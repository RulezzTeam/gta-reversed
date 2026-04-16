# Function: `DealWithBend_Racing`

> **Qualified Name:** `CCarCtrl::DealWithBend_Racing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc674` |
| **Signature** | `bool DealWithBend_Racing(CVehicle * pVehicle, CLinkAddress Link1, CLinkAddress Link2, CLinkAddress Link3, CLinkAddress Link4, Int8 InvertDirLink1, Int8 InvertDirLink2, Int8 InvertDirLink3, Int8 InvertDirLink4, float Speed, float * pTargetOrientation, float * pSpeedMultiplierBend, float * pBendAngle, float * pDistToBend, CVector * pInPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 486 |
| **Body Range** | `0x4bc674` .. `0x4bce0b` |

## Function Metadata

**Comment:**

carctrl.cpp:8648
DWARF DIE: 501148
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bc674
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool DealWithBend_Racing(CVehicle * pVehicle, CLinkAddress Link1, CLinkAddress Link2, CLinkAddress Link3, CLinkAddress Link4, Int8 InvertDirLink1, Int8 InvertDirLink2, Int8 InvertDirLink3, Int8 InvertDirLink4, float Speed, float * pTargetOrientation, float * pSpeedMultiplierBend, float * pBendAngle, float * pDistToBend, CVector * pInPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: OneWayLaneOffset @ 0x331670 | CCarPathLink
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined1 * | undefined1
 * TYPE: /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Le | /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Length: 2 Alignment: 2
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: CVector * | CVector
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:8648
   DWARF DIE: 501148
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarCtrl::DealWithBend_Racing
               (CVehicle *pVehicle,CLinkAddress Link1,CLinkAddress Link2,CLinkAddress Link3,
               CLinkAddress Link4,Int8 InvertDirLink1,Int8 InvertDirLink2,Int8 InvertDirLink3,
               Int8 InvertDirLink4,float Speed,float *pTargetOrientation,float *pSpeedMultiplierBend
               ,float *pBendAngle,float *pDistToBend,CVector *pInPoint)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  char cVar8;
  CCarPathLink *pCVar9;
  CCarPathLink *pCVar10;
  CMatrix *pCVar11;
  CCarPathLink *this;
  ulong uVar12;
  CCarPathLink *pCVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  short sVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  short sVar36;
  float X;
  float fVar37;
  
                    /* Unresolved local var: float SteerInForBend@[???]
                       Unresolved local var: CCarPathLink * pLink2@[???]
                       Unresolved local var: float Dir2X@[???]
                       Unresolved local var: float Dir2Y@[???]
                       Unresolved local var: float Orientation1@[???]
                       Unresolved local var: float Orientation2@[???]
                       Unresolved local var: float OrientationDiff@[???]
                       Unresolved local var: float MinimumTurn@[???]
                       Unresolved local var: float MinimumTurn_WideRoad@[???]
                       Unresolved local var: float Link2X@[???]
                       Unresolved local var: float Link2Y@[???]
                       Unresolved local var: float Dir1X@[???]
                       Unresolved local var: float Dir1Y@[???]
                       Unresolved local var: float CandidateA_X@[???]
                       Unresolved local var: float CandidateA_Y@[???]
                       Unresolved local var: float CandidateB_X@[???]
                       Unresolved local var: float CandidateB_Y@[???]
                       Unresolved local var: float ClosestPoint1Y@[???]
                       Unresolved local var: float OutSidePointY@[???]
                       Unresolved local var: float ClosestPoint1X@[???]
                       Unresolved local var: float OutSidePointX@[???]
                       Unresolved local var: float DiffLength@[???]
                       Unresolved local var: float SlowdownForBend@[???]
                       Unresolved local var: float ClosestPoint2X@[???]
                       Unresolved local var: float ClosestPoint2Y@[???]
                       Unresolved local var: float SteerIn@[???]
                       Unresolved local var: CCarPathLink * pLink1@[???]
                       Unresolved local var: float Link1X@[???]
                       Unresolved local var: float Link1Y@[???]
                       Unresolved local var: CVector2D Diff@[???] */
  if ((Link1.Address != 0xffff) && (Link2.Address != 0xffff)) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
    iVar4 = pVehicle->m_vehicleType;
    *pSpeedMultiplierBend = 1.0;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    if ((ThePaths.pNodes[Link1.Address >> 10] != (CPathNode *)0x0) &&
       (ThePaths.pNodes[Link2.Address >> 10] != (CPathNode *)0x0)) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar13 = ThePaths.pLinks[Link1.Address >> 10];
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
      uVar12 = (ulong)Link1.Address & 0x3ff;
      pCVar3 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
      pCVar10 = ThePaths.pLinks[Link2.Address >> 10];
      this = pCVar13 + uVar12;
      pCVar2 = pCVar3;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar11->tx;
      }
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
      uVar20 = (pCVar2->m_translate).super_RwV3d.x;
      uVar22 = (pCVar2->m_translate).super_RwV3d.y;
      uVar25 = NEON_scvtf(CONCAT44((int)this->CoorsY,(int)this->CoorsX),4);
      fVar28 = (float)uVar25 * 0.125;
      fVar29 = (float)((ulong)uVar25 >> 0x20) * 0.125;
      fVar21 = SQRT((fVar28 - (float)uVar20) * (fVar28 - (float)uVar20) +
                    (fVar29 - (float)uVar22) * (fVar29 - (float)uVar22));
      *pDistToBend = fVar21;
      if (fVar21 <= 60.0) {
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
        pCVar10 = pCVar10 + ((ulong)Link2.Address & 0x3ff);
        if (Link3.Address != 0xffff) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CCarPathLink * pLink3@[???]
                       Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
          pCVar9 = ThePaths.pLinks[Link3.Address >> 10] + ((ulong)Link3.Address & 0x3ff);
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
          uVar26 = NEON_scvtf(CONCAT44((int)pCVar9->CoorsY,(int)pCVar9->CoorsX),4);
          uVar25 = NEON_scvtf(CONCAT44((int)pCVar10->CoorsY,(int)pCVar10->CoorsX),4);
          fVar21 = -((float)uVar26 * 0.125) + (float)uVar25 * 0.125;
          fVar27 = -((float)((ulong)uVar26 >> 0x20) * 0.125) +
                   (float)((ulong)uVar25 >> 0x20) * 0.125;
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
          if (100.0 <= fVar21 * fVar21 + fVar27 * fVar27) {
            InvertDirLink3 = InvertDirLink2;
            pCVar9 = pCVar10;
          }
          pCVar10 = pCVar9;
          InvertDirLink2 = InvertDirLink3;
          if (Link4.Address != 0xffff) {
                    /* Begin: lexical_block_9_4
                       Unresolved local var: CCarPathLink * pLink4@[???]
                       Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
            pCVar10 = ThePaths.pLinks[Link4.Address >> 10] + ((ulong)Link4.Address & 0x3ff);
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
            uVar26 = NEON_scvtf(CONCAT44((int)pCVar10->CoorsY,(int)pCVar10->CoorsX),4);
            uVar25 = NEON_scvtf(CONCAT44((int)pCVar9->CoorsY,(int)pCVar9->CoorsX),4);
            fVar21 = -((float)uVar26 * 0.125) + (float)uVar25 * 0.125;
            fVar27 = -((float)((ulong)uVar26 >> 0x20) * 0.125) +
                     (float)((ulong)uVar25 >> 0x20) * 0.125;
            InvertDirLink2 = InvertDirLink4;
            if (100.0 <= fVar21 * fVar21 + fVar27 * fVar27) {
              pCVar10 = pCVar9;
              InvertDirLink2 = InvertDirLink3;
            }
          }
        }
        cVar7 = pCVar13[uVar12].DirXb;
        cVar8 = pCVar13[uVar12].DirYb;
        pCVar11 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
        sVar32 = pCVar10->CoorsX;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
        sVar36 = pCVar10->CoorsY;
        X = (float)(int)pCVar10->DirXb * 0.01 * (float)(int)InvertDirLink2;
        fVar33 = (float)(int)pCVar10->DirYb * 0.01 * (float)(int)InvertDirLink2;
        lVar14 = (ulong)(iVar4 == 10) * 4;
        fVar21 = CGeneral::GetATanOfXY(pCVar11->xy,pCVar11->yy);
        fVar27 = CGeneral::GetATanOfXY(X,fVar33);
        for (fVar21 = fVar21 - fVar27; 3.1415927 < fVar21; fVar21 = fVar21 + -6.2831855) {
        }
        for (; fVar21 < -3.1415927; fVar21 = fVar21 + 6.2831855) {
        }
        if ((*(float *)(&DAT_0083f1e8 + lVar14) <= ABS(fVar21)) &&
           (((puVar1 = &pCVar13[uVar12].field_0xb,
             (ushort)((*(ushort *)&pCVar10->field_0xb >> 3 & 7) +
                     (*(ushort *)&pCVar10->field_0xb & 7)) < 4 ||
             (*(float *)(&DAT_0083f1e0 + lVar14) <= ABS(fVar21))) ||
            ((ushort)((*(ushort *)puVar1 >> 3 & 7) + (*(ushort *)puVar1 & 7)) < 4)))) {
          fVar15 = (float)(int)sVar32 * 0.125;
          *pBendAngle = fVar21;
          uVar5 = *(ushort *)puVar1;
          fVar16 = (float)(int)sVar36 * 0.125;
          fVar34 = (float)(int)cVar7 * 0.01 * (float)(int)InvertDirLink1;
          fVar31 = (float)(int)cVar8 * 0.01 * (float)(int)InvertDirLink1;
          fVar27 = CCarPathLink::OneWayLaneOffset(this);
          uVar6 = *(ushort *)puVar1;
          fVar27 = fVar28 + fVar31 * (fVar27 + (float)(uVar5 & 7) + -1.0) * 5.4;
          fVar17 = CCarPathLink::OneWayLaneOffset(this);
          uVar5 = *(ushort *)puVar1;
          fVar35 = fVar29 - fVar34 * (fVar17 + (float)(uVar6 & 7) + -1.0) * 5.4;
          fVar17 = CCarPathLink::OneWayLaneOffset(this);
          uVar6 = *(ushort *)puVar1;
          fVar37 = fVar28 - fVar31 * (fVar17 + (float)(uVar5 >> 3 & 7) + -1.0) * 5.4;
          fVar17 = CCarPathLink::OneWayLaneOffset(this);
          fVar18 = fVar29 + fVar34 * (fVar17 + (float)(uVar6 >> 3 & 7) + -1.0) * 5.4;
          fVar30 = fVar37;
          fVar17 = fVar18;
          if ((fVar18 - fVar16) * (fVar18 - fVar16) + (fVar37 - fVar15) * (fVar37 - fVar15) <=
              (fVar35 - fVar16) * (fVar35 - fVar16) + (fVar27 - fVar15) * (fVar27 - fVar15)) {
            fVar30 = fVar27;
            fVar27 = fVar37;
            fVar17 = fVar35;
            fVar35 = fVar18;
          }
          fVar37 = fVar17 - fVar35;
          fVar18 = fVar30 - fVar27;
                    /* Begin: inline float Magnitude(CVector2D * this) */
          fVar23 = SQRT(fVar37 * fVar37 + fVar18 * fVar18);
          if (11.0 < fVar23) {
            fVar23 = 11.0 / fVar23;
            fVar30 = fVar27 + fVar23 * fVar18;
            fVar17 = fVar35 + fVar23 * fVar37;
          }
          uVar5 = *(ushort *)&pCVar10->field_0xb;
          fVar23 = *(float *)(&DAT_0083f1d8 + lVar14);
          fVar18 = CCarPathLink::OneWayLaneOffset(pCVar10);
          uVar6 = *(ushort *)&pCVar10->field_0xb;
          fVar18 = fVar15 + fVar33 * (fVar18 + (float)(uVar5 & 7) + -1.0) * 5.4;
          fVar37 = CCarPathLink::OneWayLaneOffset(pCVar10);
          uVar5 = *(ushort *)&pCVar10->field_0xb;
          fVar37 = fVar16 - X * (fVar37 + (float)(uVar6 & 7) + -1.0) * 5.4;
          fVar19 = CCarPathLink::OneWayLaneOffset(pCVar10);
          uVar6 = *(ushort *)&pCVar10->field_0xb;
          fVar15 = fVar15 - fVar33 * (fVar19 + (float)(uVar5 >> 3 & 7) + -1.0) * 5.4;
          fVar19 = CCarPathLink::OneWayLaneOffset(pCVar10);
          fVar16 = fVar16 + X * (fVar19 + (float)(uVar6 >> 3 & 7) + -1.0) * 5.4;
          fVar24 = fVar37 - fVar29;
          fVar29 = fVar16 - fVar29;
          fVar19 = fVar18 - fVar28;
          fVar28 = fVar15 - fVar28;
          if (fVar29 * fVar29 + fVar28 * fVar28 <= fVar24 * fVar24 + fVar19 * fVar19) {
            fVar37 = fVar16;
            fVar18 = fVar15;
          }
          if ((0.1 <= ABS(fVar34 - X)) || (ABS(fVar31 - fVar33) == 0.0)) {
                    /* Begin: inline void FindIntersection2Lines(float Center1X, float Center1Y,
                       float Dir1X, float Dir1Y, float Center2X, float Center2Y, float Dir2X, float
                       Dir2Y, float * pResultX, float * pResultY)
                       Unresolved local var: float Change@[???]
                       Unresolved local var: float AlongLine@[???] */
            fVar28 = fVar34 * fVar33 - fVar31 * X;
            if (fVar28 == 0.0) {
              fVar28 = 0.0;
            }
            else {
              fVar28 = (fVar33 * (fVar18 - fVar27) - X * (fVar37 - fVar35)) / fVar28;
            }
            (pInPoint->super_RwV3d).x = fVar27 + fVar28 * fVar34;
            (pInPoint->super_RwV3d).y = fVar35 + fVar28 * fVar31;
          }
          else {
            (pInPoint->super_RwV3d).x = fVar27;
            (pInPoint->super_RwV3d).y = fVar35;
          }
          fVar28 = *pDistToBend;
          fVar21 = (fVar21 + fVar21) / 3.1415927;
          if (fVar28 < fVar23) {
            fVar29 = 0.6;
            if (ABS(fVar21) <= 1.0) {
              fVar29 = ABS(fVar21) * 0.6;
            }
            *pSpeedMultiplierBend = 1.0 - (fVar29 * (fVar23 - fVar28)) / fVar23;
            fVar28 = *pDistToBend;
          }
          fVar29 = -fVar21;
          if (0.0 <= fVar21) {
            fVar29 = fVar21;
          }
          fVar33 = Speed / 30.0;
          fVar27 = 0.2;
          fVar21 = 20.0;
          if (fVar29 <= 1.0) {
            fVar21 = fVar29 * 20.0;
          }
          if (0.2 <= fVar33 || 1.0 < fVar33) {
            fVar27 = 1.0;
          }
          if (0.2 <= fVar33 && fVar33 <= 1.0) {
            fVar27 = fVar33;
          }
          if (fVar27 * fVar21 <= fVar28) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar11 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          }
          else {
            pCVar11 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            fVar30 = (pInPoint->super_RwV3d).x;
            fVar17 = (pInPoint->super_RwV3d).y;
          }
          pCVar2 = pCVar3;
          if (pCVar11 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar11->tx;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          if (pCVar11 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar11->tx;
          }
          fVar21 = CGeneral::GetATanOfXY
                             (fVar30 - (pCVar2->m_translate).super_RwV3d.x,
                              fVar17 - (pCVar3->m_translate).super_RwV3d.y);
          *pTargetOrientation = fVar21;
          return true;
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bc674` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4bc674` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4bc674` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4bc674` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4bc6bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 5 | `0x4bc6bc` | **CBRANCH** | `` | `(ram, 0x4bc954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4bc6c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 7 | `0x4bc6c8` | **CBRANCH** | `` | `(ram, 0x4bc954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4bc6d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4bc6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bc6e0` | **INT_RIGHT** | `(unique, 0x10000093, 2)` | `(register, 0x4008, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x4bc6e0` | **INT_ZEXT** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000093, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4bc6e0` | **INT_ZEXT** | `(unique, 0x10000773, 8)` | `(unique, 0x10000093, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4bc6e4` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x10, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 14 | `0x4bc6ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4bc6ec` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4bc6ec` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100002ec, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4bc6ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000504, 8), (unique, 0x1000076b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4bc6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 19 | `0x4bc6f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4bc6f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4bc6f8` | **CBRANCH** | `` | `(ram, 0x4bc950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4bc6fc` | **INT_RIGHT** | `(unique, 0x100000b1, 2)` | `(register, 0x4010, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 23 | `0x4bc6fc` | **INT_ZEXT** | `(unique, 0x1000077b, 8)` | `(unique, 0x100000b1, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4bc6fc` | **INT_ZEXT** | `(unique, 0x10000783, 8)` | `(unique, 0x100000b1, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4bc704` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x4bc704` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bc704` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x100002fc, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bc704` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000051c, 8), (unique, 0x1000077b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4bc708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x4bc708` | **CBRANCH** | `` | `(ram, 0x4bc950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4bc714` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4bc714` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bc714` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4bc714` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bc714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4bc718` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x4bc718` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4bc718` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x1000032c, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bc718` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000534, 8), (unique, 0x10000773, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4bc71c` | **INT_AND** | `(register, 0x40d0, 8)` | `(register, 0x4008, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 41 | `0x4bc724` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4bc724` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4bc724` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x100005be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bc724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000067b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bc728` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x4bc728` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bc728` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x1000033c, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4bc728` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054c, 8), (unique, 0x10000783, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4bc72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bc730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x4bc734` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4bc738` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4bc738` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000803, 8), (unique, 0x1000080b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4bc738` | **COPY** | `(unique, 0x10000803, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x4bc738` | **COPY** | `(unique, 0x1000080b, 8)` | `(unique, 0x10000899, 8)` | Direct copy/assignment of a value |
| 56 | `0x4bc738` | **CAST** | `(unique, 0x10000899, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x4bc73c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8)` | Load value from memory address |
| 58 | `0x4bc73c` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4bc740` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bc740` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x1000078b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bc740` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000793, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bc740` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4bc740` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4bc740` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x100007ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4bc740` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079b, 8)` | Load value from memory address |
| 66 | `0x4bc740` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b3, 8)` | Load value from memory address |
| 67 | `0x4bc744` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x4bc744` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4bc74c` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4bc754` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x4bc754` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 72 | `0x4bc758` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x4bc75c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 74 | `0x4bc75c` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 75 | `0x4bc75c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x4bc75c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100007bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x4bc75c` | **INT_RIGHT** | `(unique, 0x100007bb, 8)` | `(unique, 0x100008a1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x4bc75c` | **CAST** | `(unique, 0x100008a1, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 79 | `0x4bc760` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x100008a9, 4)` | Floating-point subtraction |
| 80 | `0x4bc760` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x100008ad, 4)` | Floating-point subtraction |
| 81 | `0x4bc760` | **CAST** | `(unique, 0x100008a9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 82 | `0x4bc760` | **CAST** | `(unique, 0x100008ad, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 83 | `0x4bc76c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 84 | `0x4bc76c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 85 | `0x4bc770` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 86 | `0x4bc774` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 87 | `0x4bc77c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x20, 8), (register, 0x5020, 4)` | Store value to memory address |
| 88 | `0x4bc780` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| 89 | `0x4bc780` | **CBRANCH** | `` | `(ram, 0x4bc950, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4bc784` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4010, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 91 | `0x4bc790` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4bc79c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 93 | `0x4bc79c` | **CBRANCH** | `` | `(ram, 0x4bc880, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4bc79c` | **COPY** | `(unique, 0x10000813, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 95 | `0x4bc79c` | **COPY** | `(unique, 0x1000083c, 1)` | `(register, 0x4030, 1)` | Direct copy/assignment of a value |
| 96 | `0x4bc7a0` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x100000dd, 2)` | Zero-extend integer to a larger bit-width |
| 97 | `0x4bc7a0` | **INT_RIGHT** | `(unique, 0x100000dd, 2)` | `(register, 0x4018, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 98 | `0x4bc7a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x4bc7a8` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4bc7a8` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000030c, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4bc7a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000564, 8), (unique, 0x82400, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4bc7ac` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4018, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 103 | `0x4bc7b4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8)` | Load value from memory address |
| 104 | `0x4bc7b4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4bc7bc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4bc7c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8)` | Load value from memory address |
| 107 | `0x4bc7c0` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4bc7c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x4bc7c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4bc7c8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x4bc7c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4bc7cc` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x4bc7d0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x4bc7d4` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 115 | `0x4bc7d4` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 116 | `0x4bc7d8` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x4bc7dc` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x4bc7dc` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 119 | `0x4bc7e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 120 | `0x4bc7e0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 121 | `0x4bc7e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x4bc7e0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100007c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x4bc7e0` | **INT_RIGHT** | `(unique, 0x100007c3, 8)` | `(unique, 0x100008b1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x4bc7e0` | **CAST** | `(unique, 0x100008b1, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 125 | `0x4bc7e8` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 126 | `0x4bc7ec` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 127 | `0x4bc7ec` | **FLOAT_NEG** | `(register, 0x5044, 4)` | `(register, 0x5044, 4)` | Floating-point negation (unary minus) |
| 128 | `0x4bc7f0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 129 | `0x4bc7f0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 130 | `0x4bc7f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 131 | `0x4bc7f0` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 132 | `0x4bc7f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x4bc7f0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100007cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x4bc7f0` | **INT_RIGHT** | `(unique, 0x100007cb, 8)` | `(unique, 0x100008b9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x4bc7f0` | **CAST** | `(unique, 0x100008b9, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 136 | `0x4bc7f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 137 | `0x4bc7f8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 138 | `0x4bc7fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 139 | `0x4bc804` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42c80000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 140 | `0x4bc80c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4bc80c` | **COPY** | `(unique, 0x10000869, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 142 | `0x4bc810` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4038, 1), (unique, 0x10000840, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4bc810` | **MULTIEQUAL** | `(unique, 0x10000221, 8)` | `(unique, 0x10000869, 8), (unique, 0x10000871, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4bc810` | **COPY** | `(unique, 0x10000840, 1)` | `(register, 0x4030, 1)` | Direct copy/assignment of a value |
| 145 | `0x4bc810` | **COPY** | `(unique, 0x10000871, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 146 | `0x4bc814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 147 | `0x4bc814` | **CBRANCH** | `` | `(ram, 0x4bc880, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4bc814` | **COPY** | `(unique, 0x1000081b, 8)` | `(unique, 0x10000221, 8)` | Direct copy/assignment of a value |
| 149 | `0x4bc814` | **COPY** | `(unique, 0x1000083d, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 150 | `0x4bc818` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x100000fa, 2)` | Zero-extend integer to a larger bit-width |
| 151 | `0x4bc818` | **INT_RIGHT** | `(unique, 0x100000fa, 2)` | `(register, 0x4020, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 152 | `0x4bc820` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x4bc820` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4bc820` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000031c, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4bc820` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000057c, 8), (unique, 0x82400, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4bc824` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4020, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 157 | `0x4bc82c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100003e4, 8)` | Load value from memory address |
| 158 | `0x4bc82c` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4bc834` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x4bc838` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 161 | `0x4bc838` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4bc83c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 163 | `0x4bc83c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4bc840` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x4bc844` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 166 | `0x4bc844` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000221, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4bc848` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 168 | `0x4bc84c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 169 | `0x4bc84c` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 170 | `0x4bc850` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 171 | `0x4bc854` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 172 | `0x4bc854` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 173 | `0x4bc858` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 174 | `0x4bc858` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 175 | `0x4bc858` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x4bc858` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100007d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x4bc858` | **INT_RIGHT** | `(unique, 0x100007d3, 8)` | `(unique, 0x100008c1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 178 | `0x4bc858` | **CAST** | `(unique, 0x100008c1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 179 | `0x4bc85c` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 180 | `0x4bc860` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 181 | `0x4bc860` | **FLOAT_NEG** | `(register, 0x5064, 4)` | `(register, 0x5064, 4)` | Floating-point negation (unary minus) |
| 182 | `0x4bc868` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 183 | `0x4bc868` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 184 | `0x4bc868` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x4800, 4)` | Floating-point addition |
| 185 | `0x4bc868` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x4804, 4)` | Floating-point addition |
| 186 | `0x4bc868` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x4bc868` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100007db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x4bc868` | **INT_RIGHT** | `(unique, 0x100007db, 8)` | `(unique, 0x100008c9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x4bc868` | **CAST** | `(unique, 0x100008c9, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 190 | `0x4bc86c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 191 | `0x4bc86c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 192 | `0x4bc870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 193 | `0x4bc874` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 194 | `0x4bc878` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 195 | `0x4bc878` | **COPY** | `(unique, 0x10000823, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 196 | `0x4bc878` | **COPY** | `(unique, 0x1000083b, 1)` | `(stack, 0x0, 1)` | Direct copy/assignment of a value |
| 197 | `0x4bc878` | **COPY** | `(unique, 0x1000083e, 1)` | `(unique, 0x1000083b, 1)` | Direct copy/assignment of a value |
| 198 | `0x4bc87c` | **COPY** | `(unique, 0x1000082b, 8)` | `(unique, 0x10000221, 8)` | Direct copy/assignment of a value |
| 199 | `0x4bc87c` | **COPY** | `(unique, 0x1000083f, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 200 | `0x4bc880` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000813, 8), (unique, 0x1000081b, 8), (unique, 0x10000823...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4bc880` | **MULTIEQUAL** | `(register, 0x4030, 1)` | `(unique, 0x1000083c, 1), (unique, 0x1000083d, 1), (unique, 0x1000083e...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4bc88c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x4bc88c` | **PTRADD** | `(unique, 0x100006cb, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4bc88c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4bc890` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x4bc890` | **PTRADD** | `(unique, 0x100006db, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4bc890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006db, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4bc898` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x4bc898` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4bc898` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4bc898` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4bc898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4bc89c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x4bc89c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4bc8a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x4bc8a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4bc8a4` | **LOAD** | `(register, 0x5120, 2)` | `(const, 0x1b1, 4), (unique, 0x10000424, 8)` | Load value from memory address |
| 218 | `0x4bc8a4` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4bc8a8` | **LOAD** | `(register, 0x51a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 220 | `0x4bc8a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4bc8ac` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 222 | `0x4bc8b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 223 | `0x4bc8b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x4bc8b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4bc8b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4bc8b4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4030, 1)` | Sign-extend integer to a larger bit-width |
| 227 | `0x4bc8b8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 228 | `0x4bc8b8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 229 | `0x4bc8bc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 230 | `0x4bc8bc` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 231 | `0x4bc8c0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 232 | `0x4bc8c4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 233 | `0x4bc8c8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 234 | `0x4bc8d0` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 235 | `0x4bc8d4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 236 | `0x4bc8d8` | **INT_MULT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 237 | `0x4bc8e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 238 | `0x4bc8f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x51e0, 4), (register, 0x5140, 4)` | Direct function call |
| 239 | `0x4bc8fc` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 240 | `0x4bc904` | **FLOAT_LESS** | `(unique, 0x10000590, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000058c, 4)` | Floating-point less-than |
| 241 | `0x4bc904` | **CBRANCH** | `` | `(ram, 0x4bc91c, 1), (unique, 0x10000590, 1)` | Conditional branch based on boolean condition |
| 242 | `0x4bc904` | **MULTIEQUAL** | `(unique, 0x1000058c, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4bc910` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x1000058c, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 244 | `0x4bc924` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002e4, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x4bc924` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d1, 8)` | Load value from memory address |
| 246 | `0x4bc924` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(const, 0x0, 8), (const, 0x83f1e8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4bc924` | **CAST** | `(unique, 0x100008d1, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 248 | `0x4bc928` | **FLOAT_LESS** | `(unique, 0x10000595, 1)` | `(unique, 0x10000591, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 249 | `0x4bc92c` | **CBRANCH** | `` | `(ram, 0x4bc944, 1), (unique, 0x10000595, 1)` | Conditional branch based on boolean condition |
| 250 | `0x4bc92c` | **MULTIEQUAL** | `(unique, 0x10000591, 4)` | `(unique, 0x1000058c, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4bc938` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x10000591, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 252 | `0x4bc944` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(unique, 0x10000591, 4)` | Floating-point absolute value |
| 253 | `0x4bc948` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 254 | `0x4bc94c` | **CBRANCH** | `` | `(ram, 0x4bc984, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x4bc980` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 256 | `0x4bc980` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 257 | `0x4bc980` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 258 | `0x4bc980` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 259 | `0x4bc984` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100008d9, 8)` | Load value from memory address |
| 260 | `0x4bc984` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4bc984` | **CAST** | `(unique, 0x100008d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 262 | `0x4bc990` | **PTRADD** | `(unique, 0x10000703, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4bc990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000703, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4bc994` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 265 | `0x4bc998` | **INT_RIGHT** | `(unique, 0x1000012c, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x4bc998` | **INT_AND** | `(unique, 0x100002bc, 2)` | `(unique, 0x1000012c, 2), (const, 0x7, 2)` | Bitwise AND |
| 267 | `0x4bc99c` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x100002bc, 2), (unique, 0x24300, 2)` | Integer addition |
| 268 | `0x4bc9a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100008e1, 2), (const, 0x4, 2)` | Unsigned integer less-than (<) |
| 269 | `0x4bc9a0` | **CAST** | `(unique, 0x100008e1, 2)` | `(unique, 0x23d00, 2)` | Type cast without changing bit representation |
| 270 | `0x4bc9a4` | **CBRANCH** | `` | `(ram, 0x4bc9d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 271 | `0x4bc9b0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002dc, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4bc9b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e3, 8)` | Load value from memory address |
| 273 | `0x4bc9b0` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(const, 0x0, 8), (const, 0x83f1e0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4bc9b0` | **CAST** | `(unique, 0x100008e3, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 275 | `0x4bc9b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 276 | `0x4bc9b8` | **CBRANCH** | `` | `(ram, 0x4bc9d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 277 | `0x4bc9bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008eb, 8)` | Load value from memory address |
| 278 | `0x4bc9bc` | **CAST** | `(unique, 0x100008eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 279 | `0x4bc9c0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Bitwise AND |
| 280 | `0x4bc9c4` | **INT_RIGHT** | `(unique, 0x10000135, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x4bc9c4` | **INT_AND** | `(unique, 0x100002c0, 2)` | `(unique, 0x10000135, 2), (const, 0x7, 2)` | Bitwise AND |
| 282 | `0x4bc9c8` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x100002c0, 2), (unique, 0x24300, 2)` | Integer addition |
| 283 | `0x4bc9d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100008f3, 2), (const, 0x4, 2)` | Unsigned integer less-than (<) |
| 284 | `0x4bc9d4` | **CBRANCH** | `` | `(ram, 0x4bc950, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x4bc9d4` | **CAST** | `(unique, 0x100008f3, 2)` | `(unique, 0x23d00, 2)` | Type cast without changing bit representation |
| 286 | `0x4bc9dc` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5120, 2)` | Sign-extend integer to a larger bit-width |
| 287 | `0x4bc9e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 288 | `0x4bc9e8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 289 | `0x4bc9f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 290 | `0x4bc9fc` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4028, 1)` | Sign-extend integer to a larger bit-width |
| 291 | `0x4bca04` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x18, 8), (unique, 0x10000591, 4)` | Store value to memory address |
| 292 | `0x4bca08` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 293 | `0x4bca0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8)` | Load value from memory address |
| 294 | `0x4bca0c` | **CAST** | `(unique, 0x100008f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 295 | `0x4bca10` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 2)` | Sign-extend integer to a larger bit-width |
| 296 | `0x4bca18` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 297 | `0x4bca1c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40c8, 4)` | P-code operation |
| 298 | `0x4bca1c` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 299 | `0x4bca20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 300 | `0x4bca24` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Bitwise AND |
| 301 | `0x4bca2c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 302 | `0x4bca30` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 303 | `0x4bca38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000274, 4)` | P-code operation |
| 304 | `0x4bca38` | **INT_ZEXT** | `(unique, 0x10000274, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 305 | `0x4bca48` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 306 | `0x4bca4c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 307 | `0x4bca50` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 308 | `0x4bca58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x40b0, 8)` | Direct function call |
| 309 | `0x4bca60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8)` | Load value from memory address |
| 310 | `0x4bca60` | **CAST** | `(unique, 0x100008fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 311 | `0x4bca6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 312 | `0x4bca70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 313 | `0x4bca74` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Bitwise AND |
| 314 | `0x4bca78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 315 | `0x4bca78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 316 | `0x4bca80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000278, 4)` | P-code operation |
| 317 | `0x4bca80` | **INT_ZEXT** | `(unique, 0x10000278, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 318 | `0x4bca88` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 319 | `0x4bca8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x40b0, 8)` | Direct function call |
| 320 | `0x4bca90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000905, 8)` | Load value from memory address |
| 321 | `0x4bca90` | **CAST** | `(unique, 0x10000905, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 322 | `0x4bca98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 323 | `0x4bcaa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 324 | `0x4bcaa8` | **INT_RIGHT** | `(unique, 0x100001f2, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 325 | `0x4bcaa8` | **INT_AND** | `(unique, 0x100002c4, 2)` | `(unique, 0x100001f2, 2), (const, 0x7, 2)` | Bitwise AND |
| 326 | `0x4bcaac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 327 | `0x4bcaac` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5064, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 328 | `0x4bcab0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000027c, 4)` | P-code operation |
| 329 | `0x4bcab0` | **INT_ZEXT** | `(unique, 0x1000027c, 4)` | `(unique, 0x100002c4, 2)` | Zero-extend integer to a larger bit-width |
| 330 | `0x4bcabc` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 331 | `0x4bcac0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x40b0, 8)` | Direct function call |
| 332 | `0x4bcac4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000090d, 8)` | Load value from memory address |
| 333 | `0x4bcac4` | **CAST** | `(unique, 0x1000090d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 334 | `0x4bcacc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 335 | `0x4bcad0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 336 | `0x4bcad4` | **INT_RIGHT** | `(unique, 0x100001f4, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 337 | `0x4bcad4` | **INT_AND** | `(unique, 0x100002c8, 2)` | `(unique, 0x100001f4, 2), (const, 0x7, 2)` | Bitwise AND |
| 338 | `0x4bcad8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 339 | `0x4bcad8` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 340 | `0x4bcadc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000280, 4)` | P-code operation |
| 341 | `0x4bcadc` | **INT_ZEXT** | `(unique, 0x10000280, 4)` | `(unique, 0x100002c8, 2)` | Zero-extend integer to a larger bit-width |
| 342 | `0x4bcaf0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 343 | `0x4bcaf4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x40b0, 8)` | Direct function call |
| 344 | `0x4bcb00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 345 | `0x4bcb04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 346 | `0x4bcb08` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 347 | `0x4bcb0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 348 | `0x4bcb10` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 349 | `0x4bcb14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 350 | `0x4bcb14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5064, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 351 | `0x4bcb18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 352 | `0x4bcb18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 353 | `0x4bcb1c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 354 | `0x4bcb20` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 355 | `0x4bcb24` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 356 | `0x4bcb28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 357 | `0x4bcb28` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 358 | `0x4bcb2c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 359 | `0x4bcb30` | **CBRANCH** | `` | `(ram, 0x4bcb34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 360 | `0x4bcb30` | **COPY** | `(unique, 0x10000833, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 361 | `0x4bcb30` | **COPY** | `(unique, 0x10000879, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 362 | `0x4bcb30` | **COPY** | `(unique, 0x10000881, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 363 | `0x4bcb30` | **COPY** | `(unique, 0x10000889, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 364 | `0x4bcb3c` | **COPY** | `(unique, 0x10000837, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 365 | `0x4bcb3c` | **COPY** | `(unique, 0x1000087d, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 366 | `0x4bcb3c` | **COPY** | `(unique, 0x10000885, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 367 | `0x4bcb3c` | **COPY** | `(unique, 0x1000088d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 368 | `0x4bcb40` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000245, 4)` | Floating-point subtraction |
| 369 | `0x4bcb40` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000833, 4), (unique, 0x10000837, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4bcb40` | **MULTIEQUAL** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000879, 4), (unique, 0x1000087d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4bcb40` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(unique, 0x10000881, 4), (unique, 0x10000885, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4bcb40` | **MULTIEQUAL** | `(unique, 0x10000245, 4)` | `(unique, 0x10000889, 4), (unique, 0x1000088d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4bcb44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x1000023d, 4)` | Floating-point subtraction |
| 374 | `0x4bcb48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 375 | `0x4bcb4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 376 | `0x4bcb4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 377 | `0x4bcb50` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 378 | `0x4bcb64` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41300000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 379 | `0x4bcb64` | **CBRANCH** | `` | `(ram, 0x4bcb74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x4bcb68` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x41300000, 4), (register, 0x5040, 4)` | Floating-point division |
| 381 | `0x4bcb6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 382 | `0x4bcb6c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x1000023d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 383 | `0x4bcb70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 384 | `0x4bcb70` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000245, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 385 | `0x4bcb74` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000241, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4bcb74` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4bcb7c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000915, 8)` | Load value from memory address |
| 388 | `0x4bcb7c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4bcb7c` | **CAST** | `(unique, 0x10000915, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 390 | `0x4bcb80` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002d4, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x4bcb80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000091d, 8)` | Load value from memory address |
| 392 | `0x4bcb80` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(const, 0x0, 8), (const, 0x83f1d8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4bcb80` | **CAST** | `(unique, 0x1000091d, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 394 | `0x4bcb8c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 395 | `0x4bcb94` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000028a, 4)` | P-code operation |
| 396 | `0x4bcb94` | **INT_ZEXT** | `(unique, 0x1000028a, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 397 | `0x4bcb98` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 398 | `0x4bcba0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x40a0, 8)` | Direct function call |
| 399 | `0x4bcba4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 400 | `0x4bcbac` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000925, 8)` | Load value from memory address |
| 401 | `0x4bcbac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4bcbac` | **CAST** | `(unique, 0x10000925, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 403 | `0x4bcbb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 404 | `0x4bcbb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 405 | `0x4bcbb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 406 | `0x4bcbbc` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 407 | `0x4bcbc4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000028e, 4)` | P-code operation |
| 408 | `0x4bcbc4` | **INT_ZEXT** | `(unique, 0x1000028e, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 409 | `0x4bcbc8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 410 | `0x4bcbcc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x40a0, 8)` | Direct function call |
| 411 | `0x4bcbd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point addition |
| 412 | `0x4bcbd8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000092d, 8)` | Load value from memory address |
| 413 | `0x4bcbd8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4bcbd8` | **CAST** | `(unique, 0x1000092d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 415 | `0x4bcbe4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 416 | `0x4bcbe8` | **INT_RIGHT** | `(unique, 0x100001f6, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 417 | `0x4bcbe8` | **INT_AND** | `(unique, 0x100002cc, 2)` | `(unique, 0x100001f6, 2), (const, 0x7, 2)` | Bitwise AND |
| 418 | `0x4bcbec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 419 | `0x4bcbec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 420 | `0x4bcbf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000292, 4)` | P-code operation |
| 421 | `0x4bcbf4` | **INT_ZEXT** | `(unique, 0x10000292, 4)` | `(unique, 0x100002cc, 2)` | Zero-extend integer to a larger bit-width |
| 422 | `0x4bcbfc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 423 | `0x4bcc00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x40a0, 8)` | Direct function call |
| 424 | `0x4bcc04` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000935, 8)` | Load value from memory address |
| 425 | `0x4bcc04` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4bcc04` | **CAST** | `(unique, 0x10000935, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 427 | `0x4bcc08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 428 | `0x4bcc0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 429 | `0x4bcc10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 430 | `0x4bcc10` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 431 | `0x4bcc14` | **INT_RIGHT** | `(unique, 0x100001f8, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 432 | `0x4bcc14` | **INT_AND** | `(unique, 0x100002d0, 2)` | `(unique, 0x100001f8, 2), (const, 0x7, 2)` | Bitwise AND |
| 433 | `0x4bcc18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000296, 4)` | P-code operation |
| 434 | `0x4bcc18` | **INT_ZEXT** | `(unique, 0x10000296, 4)` | `(unique, 0x100002d0, 2)` | Zero-extend integer to a larger bit-width |
| 435 | `0x4bcc24` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 436 | `0x4bcc28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x40a0, 8)` | Direct function call |
| 437 | `0x4bcc34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 438 | `0x4bcc3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 439 | `0x4bcc40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 440 | `0x4bcc40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 441 | `0x4bcc44` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 442 | `0x4bcc4c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 443 | `0x4bcc50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 444 | `0x4bcc54` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 445 | `0x4bcc5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 446 | `0x4bcc60` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 447 | `0x4bcc64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 448 | `0x4bcc64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 449 | `0x4bcc6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 450 | `0x4bcc6c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 451 | `0x4bcc70` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 452 | `0x4bcc78` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 453 | `0x4bcc7c` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 454 | `0x4bcc80` | **CBRANCH** | `` | `(ram, 0x4bcc84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 455 | `0x4bcc80` | **COPY** | `(unique, 0x10000841, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 456 | `0x4bcc80` | **COPY** | `(unique, 0x10000891, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 457 | `0x4bcc84` | **COPY** | `(unique, 0x10000845, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 458 | `0x4bcc84` | **COPY** | `(unique, 0x10000895, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 459 | `0x4bcc88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000841, 4), (unique, 0x10000845, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4bcc88` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 461 | `0x4bcc88` | **MULTIEQUAL** | `(unique, 0x10000249, 4)` | `(unique, 0x10000891, 4), (unique, 0x10000895, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4bcc8c` | **CBRANCH** | `` | `(ram, 0x4bccbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 463 | `0x4bcc90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 464 | `0x4bcc94` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 465 | `0x4bcc98` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 466 | `0x4bcc9c` | **CBRANCH** | `` | `(ram, 0x4bccbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 467 | `0x4bcca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8), (unique, 0x1000023d, 4)` | Store value to memory address |
| 468 | `0x4bcca4` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(stack, 0x28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4bcca4` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4bccac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000245, 4)` | Store value to memory address |
| 471 | `0x4bccac` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(stack, 0x28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4bccac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000474, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4bccb8` | **BRANCH** | `` | `(ram, 0x4bcd10, 1)` | Unconditional jump to target address |
| 474 | `0x4bccc0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 475 | `0x4bccc4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 476 | `0x4bccc4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 477 | `0x4bccc8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 478 | `0x4bcccc` | **CBRANCH** | `` | `(ram, 0x4bccf0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 479 | `0x4bccd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000245, 4)` | Floating-point subtraction |
| 480 | `0x4bccdc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000023d, 4)` | Floating-point subtraction |
| 481 | `0x4bcce0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 482 | `0x4bcce4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 483 | `0x4bcce4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 484 | `0x4bcce8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 485 | `0x4bccec` | **BRANCH** | `` | `(ram, 0x4bccfc, 1)` | Unconditional jump to target address |
| 486 | `0x4bccf8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 487 | `0x4bccfc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4bcd04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 489 | `0x4bcd04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000023d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 490 | `0x4bcd08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 491 | `0x4bcd08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000245, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 492 | `0x4bcd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 493 | `0x4bcd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 494 | `0x4bcd0c` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(stack, 0x28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4bcd0c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(stack, 0x28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4bcd0c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4bcd0c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000048c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4bcd10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (stack, 0x20, 8)` | Load value from memory address |
| 499 | `0x4bcd18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000591, 4), (unique, 0x10000591, 4)` | Floating-point addition |
| 500 | `0x4bcd1c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 501 | `0x4bcd20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 502 | `0x4bcd24` | **CBRANCH** | `` | `(ram, 0x4bcd5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 503 | `0x4bcd2c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 504 | `0x4bcd30` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 505 | `0x4bcd3c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 506 | `0x4bcd40` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 507 | `0x4bcd40` | **CBRANCH** | `` | `(ram, 0x4bcd44, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 508 | `0x4bcd40` | **COPY** | `(unique, 0x10000849, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 509 | `0x4bcd40` | **COPY** | `(unique, 0x1000084d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 510 | `0x4bcd44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 511 | `0x4bcd44` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000849, 4), (unique, 0x1000084d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4bcd48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 513 | `0x4bcd4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 514 | `0x4bcd50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 515 | `0x4bcd54` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x10, 8), (register, 0x5000, 4)` | Store value to memory address |
| 516 | `0x4bcd58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (stack, 0x20, 8)` | Load value from memory address |
| 517 | `0x4bcd5c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 518 | `0x4bcd5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4bcd60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 520 | `0x4bcd64` | **CBRANCH** | `` | `(ram, 0x4bcd68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 521 | `0x4bcd64` | **COPY** | `(unique, 0x10000851, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 522 | `0x4bcd64` | **COPY** | `(unique, 0x10000855, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 523 | `0x4bcd68` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000851, 4), (unique, 0x10000855, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4bcd70` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 525 | `0x4bcd74` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 526 | `0x4bcd78` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 527 | `0x4bcd84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 528 | `0x4bcd88` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 529 | `0x4bcd88` | **CBRANCH** | `` | `(ram, 0x4bcd8c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 530 | `0x4bcd88` | **COPY** | `(unique, 0x10000859, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 531 | `0x4bcd88` | **COPY** | `(unique, 0x1000085d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 532 | `0x4bcd8c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000859, 4), (unique, 0x1000085d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4bcd90` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 534 | `0x4bcd98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 535 | `0x4bcda8` | **CBRANCH** | `` | `(ram, 0x4bcdac, 1), (unique, 0x100002b1, 1)` | Conditional branch based on boolean condition |
| 536 | `0x4bcda8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 537 | `0x4bcda8` | **BOOL_OR** | `(unique, 0x100002b1, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 538 | `0x4bcdac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4bcdb0` | **CBRANCH** | `` | `(ram, 0x4bcdb4, 1), (unique, 0x100002b4, 1)` | Conditional branch based on boolean condition |
| 540 | `0x4bcdb0` | **FLOAT_LESSEQUAL** | `(unique, 0x1000020a, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 541 | `0x4bcdb0` | **BOOL_AND** | `(unique, 0x100002b4, 1)` | `(register, 0x100, 1), (unique, 0x1000020a, 1)` | Boolean AND |
| 542 | `0x4bcdb0` | **COPY** | `(unique, 0x10000861, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 543 | `0x4bcdb0` | **COPY** | `(unique, 0x10000865, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 544 | `0x4bcdb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 545 | `0x4bcdb4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000861, 4), (unique, 0x10000865, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x4bcdb8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 547 | `0x4bcdbc` | **CBRANCH** | `` | `(ram, 0x4bcdcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 548 | `0x4bcdc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x4bcdc0` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4bcdc0` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4bcdc0` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4bcdc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000713, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4bcdc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 554 | `0x4bcdc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 555 | `0x4bcdc4` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(stack, 0x28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4bcdc4` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(stack, 0x28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4bcdc4` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4bcdc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4bcdc8` | **BRANCH** | `` | `(ram, 0x4bcdd4, 1)` | Unconditional jump to target address |
| 560 | `0x4bcdcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x4bcdcc` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x4bcdcc` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x4bcdcc` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4bcdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000723, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4bcdd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4bcdd4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4bcdd4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4bcdd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4bcdd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 570 | `0x4bcddc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x4bcddc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f3, 8), (unique, 0x100007fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4bcddc` | **COPY** | `(unique, 0x100007f3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 573 | `0x4bcddc` | **COPY** | `(unique, 0x100007fb, 8)` | `(unique, 0x1000093d, 8)` | Direct copy/assignment of a value |
| 574 | `0x4bcddc` | **CAST** | `(unique, 0x1000093d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 575 | `0x4bcde0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000733, 8)` | Load value from memory address |
| 576 | `0x4bcde0` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4bcde0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4bcde0` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4bcde4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 580 | `0x4bcde8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4bcdec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 582 | `0x4bcdf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x4bcdf0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007e3, 8), (unique, 0x100007eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4bcdf0` | **COPY** | `(unique, 0x100007e3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 585 | `0x4bcdf0` | **COPY** | `(unique, 0x100007eb, 8)` | `(unique, 0x10000945, 8)` | Direct copy/assignment of a value |
| 586 | `0x4bcdf0` | **CAST** | `(unique, 0x10000945, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 587 | `0x4bcdf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 588 | `0x4bcdf4` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4bcdf4` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4bcdf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000656, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4bcdf8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 592 | `0x4bcdfc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 593 | `0x4bce04` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x5000, 4)` | Store value to memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT2FLOAT | P-code operation |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2562 | 7123 | 4561 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2557 | 7024 | 4467 |
| pCVar2 | (unique, 0x100007f3, 8) | ? | — | 2557 | 7136 | 4579 |
| pCVar2 | (unique, 0x100007fb, 8) | ? | — | 2557 | 7137 | 4580 |
| pCVar2 | (unique, 0x10000803, 8) | ? | — | 2562 | 7138 | 4576 |
| pCVar2 | (unique, 0x1000080b, 8) | ? | — | 2562 | 7139 | 4577 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 7109 | 7138 | 29 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2555 | 7026 | 4471 |
| pCVar3 | (unique, 0x100007e3, 8) | ? | — | 2555 | 7134 | 4579 |
| pCVar3 | (unique, 0x100007eb, 8) | ? | — | 2555 | 7135 | 4580 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 83 | 114 | 31 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 994 | 6868 | 5874 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 1119 | 6160 | 5041 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 1415 | 6894 | 5479 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 1507 | 6162 | 4655 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 7101 | 7189 | 88 |
| Link1 | (register, 0x4008, 2) | ? | — | 71 | 5580 | 5509 |
| pCVar10 | (unique, 0x10000813, 8) | ? | — | 3234 | 7140 | 3906 |
| pCVar10 | (unique, 0x1000081b, 8) | ? | — | 3234 | 7141 | 3907 |
| pCVar10 | (unique, 0x10000823, 8) | ? | — | 3234 | 7142 | 3908 |
| pCVar10 | (unique, 0x1000082b, 8) | ? | — | 3234 | 7143 | 3909 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 6994 | 7142 | 148 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 171 | 7086 | 6915 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 1449 | 7009 | 5560 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 6988 | 7163 | 175 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2124 | 7025 | 4901 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2098 | 3095 | 997 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2183 | 3095 | 912 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 527 | 7004 | 6477 |
| pCVar11 | (register, 0x4070, 8) | ? | — | 150 | 6983 | 6833 |
| pVehicle | (register, 0x4000, 8) | ? | — | 6974 | 7021 | 47 |
| Link3 | (register, 0x4018, 2) | ? | — | 286 | 5615 | 5329 |
| this | (register, 0x40b0, 8) | ? | — | 1073 | 7085 | 6012 |
| Link2 | (register, 0x4010, 2) | ? | — | 77 | 5585 | 5508 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 156 | 7100 | 6944 |
| InvertDirLink1 | (register, 0x4028, 1) | ? | — | 982 | 982 | 0 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 1076 | 6872 | 5796 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 1173 | 6161 | 4988 |
| uVar6 | (unique, 0x4d600, 2) | ? | — | 1468 | 6898 | 5430 |
| uVar6 | (unique, 0x4d600, 2) | ? | — | 1552 | 6163 | 4611 |
| Link4 | (register, 0x4020, 2) | ? | — | 401 | 5639 | 5238 |
| cVar7 | (unique, 0x4ab00, 1) | ? | — | 515 | 3243 | 2728 |
| InvertDirLink3 | (unique, 0x3b200, 1) | ? | — | 5556 | 7150 | 1594 |
| InvertDirLink3 | (unique, 0x10000840, 1) | ? | — | 5556 | 7151 | 1595 |
| InvertDirLink3 | (register, 0x4038, 1) | ? | — | 5556 | 5556 | 0 |
| cVar8 | (unique, 0x4ab00, 1) | ? | — | 518 | 3101 | 2583 |
| InvertDirLink2 | (unique, 0x1000083c, 1) | ? | — | 5553 | 7147 | 1594 |
| InvertDirLink2 | (unique, 0x1000083d, 1) | ? | — | 5553 | 7148 | 1595 |
| InvertDirLink2 | (unique, 0x1000083e, 1) | ? | — | 5553 | 7149 | 1596 |
| InvertDirLink2 | (unique, 0x1000083f, 1) | ? | — | 5553 | 7150 | 1597 |
| InvertDirLink2 | (register, 0x4030, 1) | ? | — | 561 | 5553 | 4992 |
| InvertDirLink2 | (register, 0x4030, 1) | ? | — | 7147 | 7151 | 4 |
| pCVar9 | (unique, 0x10000221, 8) | ? | — | 6204 | 7143 | 939 |
| pCVar9 | (unique, 0x10000869, 8) | ? | — | 6204 | 7162 | 958 |
| pCVar9 | (unique, 0x10000871, 8) | ? | — | 6204 | 7163 | 959 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 6989 | 7162 | 173 |
| Speed | (register, 0x5000, 4) | ? | — | 1947 | 1947 | 0 |
| fVar17 | (unique, 0x10000241, 4) | ? | — | 1351 | 6210 | 4859 |
| fVar17 | (unique, 0x10000881, 4) | ? | — | 6210 | 7166 | 956 |
| fVar17 | (unique, 0x10000885, 4) | ? | — | 6210 | 7167 | 957 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1117 | 1125 | 8 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1171 | 1179 | 8 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1222 | 1241 | 19 |
| fVar17 | (register, 0x5040, 4) | ? | — | 2171 | 6133 | 3962 |
| fVar17 | (register, 0x5040, 4) | ? | — | 2106 | 6133 | 4027 |
| fVar17 | (register, 0x5080, 4) | ? | — | 4582 | 6133 | 1551 |
| fVar17 | (register, 0x5080, 4) | ? | — | 1405 | 4582 | 3177 |
| InvertDirLink4 | (stack, 0x0, 1) | ? | — | 7146 | 7146 | 0 |
| fVar18 | (unique, 0x10000249, 4) | ? | — | 2250 | 6212 | 3962 |
| fVar18 | (unique, 0x10000891, 4) | ? | — | 6212 | 7170 | 958 |
| fVar18 | (unique, 0x10000895, 4) | ? | — | 6212 | 7171 | 959 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1267 | 7169 | 5902 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1356 | 1402 | 46 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1477 | 7170 | 5693 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1449 | 1450 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1550 | 1554 | 4 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1592 | 1611 | 19 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1643 | 1664 | 21 |
| pSpeedMultiplierBend | (stack, 0x10, 8) | ? | — | 98 | 1903 | 1805 |
| pTargetOrientation | (stack, 0x8, 8) | ? | — | 2180 | 2180 | 0 |
| uVar20 | (register, 0x5020, 4) | ? | — | 7127 | 7174 | 47 |
| pCVar13 | (register, 0x40d8, 8) | ? | — | 155 | 7100 | 6945 |
| pDistToBend | (stack, 0x20, 8) | ? | — | 266 | 1905 | 1639 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 599 | 1418 | 819 |
| pBendAngle | (stack, 0x18, 8) | ? | — | 987 | 987 | 0 |
| fVar15 | (register, 0x5000, 4) | ? | — | 970 | 1565 | 595 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 1565 | 7171 | 5606 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1626 | 7153 | 5527 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1015 | 1626 | 611 |
| pInPoint | (stack, 0x28, 8) | ? | — | 7010 | 7019 | 9 |
| uVar25 | (register, 0x5020, 8) | ? | — | 346 | 7177 | 6831 |
| uVar25 | (register, 0x5040, 8) | ? | — | 219 | 7173 | 6954 |
| uVar25 | (register, 0x5040, 8) | ? | — | 460 | 7179 | 6719 |
| uVar26 | (register, 0x5040, 8) | ? | — | 336 | 7176 | 6840 |
| uVar26 | (register, 0x5060, 8) | ? | — | 451 | 7178 | 6727 |
| fVar27 | (unique, 0x1000023d, 4) | ? | — | 1356 | 6209 | 4853 |
| fVar27 | (unique, 0x10000861, 4) | ? | — | 6121 | 7160 | 1039 |
| fVar27 | (unique, 0x10000865, 4) | ? | — | 6121 | 7161 | 1040 |
| fVar27 | (unique, 0x10000879, 4) | ? | — | 6209 | 7164 | 955 |
| fVar27 | (unique, 0x1000087d, 4) | ? | — | 6209 | 7165 | 956 |
| fVar27 | (register, 0x5000, 4) | ? | — | 619 | 627 | 8 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1101 | 7164 | 6063 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1073 | 1088 | 15 |
| fVar27 | (register, 0x5040, 4) | ? | — | 2078 | 6121 | 4043 |
| fVar27 | (register, 0x5044, 4) | ? | — | 355 | 366 | 11 |
| fVar27 | (register, 0x5060, 4) | ? | — | 6113 | 7160 | 1047 |
| fVar27 | (register, 0x5060, 4) | ? | — | 6113 | 6114 | 1 |
| fVar27 | (register, 0x5064, 4) | ? | — | 472 | 477 | 5 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 1953 | 6113 | 4160 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2284 | 6008 | 3724 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2266 | 6008 | 3742 |
| fVar28 | (register, 0x5000, 4) | ? | — | 6008 | 6009 | 1 |
| fVar28 | (register, 0x5000, 4) | ? | — | 6018 | 6124 | 106 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1802 | 6025 | 4223 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1905 | 6018 | 4113 |
| fVar28 | (register, 0x5040, 4) | ? | — | 2208 | 5995 | 3787 |
| fVar28 | (register, 0x5060, 4) | ? | — | 1648 | 1672 | 24 |
| fVar28 | (register, 0x5060, 4) | ? | — | 220 | 1648 | 1428 |
| fVar21 | (unique, 0x1000058c, 4) | ? | — | 645 | 7048 | 6403 |
| fVar21 | (unique, 0x10000591, 4) | ? | — | 710 | 7048 | 6338 |
| fVar21 | (unique, 0x10000859, 4) | ? | — | 6090 | 7158 | 1068 |
| fVar21 | (unique, 0x1000085d, 4) | ? | — | 6090 | 7159 | 1069 |
| fVar21 | (register, 0x5000, 4) | ? | — | 608 | 627 | 19 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2177 | 2180 | 3 |
| fVar21 | (register, 0x5020, 4) | ? | — | 248 | 269 | 21 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1814 | 7157 | 5343 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2078 | 6090 | 4012 |
| fVar21 | (register, 0x5040, 4) | ? | — | 354 | 365 | 11 |
| fVar21 | (register, 0x5060, 4) | ? | — | 471 | 476 | 5 |
| fVar21 | (register, 0x5160, 4) | ? | — | 627 | 7046 | 6419 |
| fVar21 | (register, 0x5160, 4) | ? | — | 654 | 7046 | 6392 |
| fVar21 | (register, 0x5160, 4) | ? | — | 710 | 7048 | 6338 |
| uVar22 | (register, 0x5024, 4) | ? | — | 7128 | 7175 | 47 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1419 | 6025 | 4606 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1397 | 1404 | 7 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1368 | 1397 | 29 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1627 | 1654 | 27 |
| fVar33 | (register, 0x5040, 4) | ? | — | 1947 | 7161 | 5214 |
| fVar33 | (register, 0x5140, 4) | ? | — | 594 | 2260 | 1666 |
| fVar34 | (register, 0x5140, 4) | ? | — | 1054 | 2284 | 1230 |
| fVar35 | (unique, 0x10000245, 4) | ? | — | 1351 | 6211 | 4860 |
| fVar35 | (unique, 0x10000889, 4) | ? | — | 6211 | 7168 | 957 |
| fVar35 | (unique, 0x1000088d, 4) | ? | — | 6211 | 7169 | 958 |
| fVar35 | (register, 0x5140, 4) | ? | — | 1152 | 7168 | 6016 |
| sVar36 | (register, 0x51a0, 2) | ? | — | 541 | 997 | 456 |
| fVar29 | (unique, 0x10000849, 4) | ? | — | 6047 | 7154 | 1107 |
| fVar29 | (unique, 0x1000084d, 4) | ? | — | 6047 | 7155 | 1108 |
| fVar29 | (unique, 0x10000851, 4) | ? | — | 6067 | 7156 | 1089 |
| fVar29 | (unique, 0x10000855, 4) | ? | — | 6067 | 7157 | 1090 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1980 | 6067 | 4087 |
| fVar29 | (register, 0x5040, 4) | ? | — | 1887 | 6047 | 4160 |
| fVar29 | (register, 0x5064, 4) | ? | — | 221 | 1638 | 1417 |
| fVar29 | (register, 0x50a0, 4) | ? | — | 1638 | 1659 | 21 |
| fVar30 | (unique, 0x10000833, 4) | ? | — | 4666 | 7144 | 2478 |
| fVar30 | (unique, 0x10000837, 4) | ? | — | 4666 | 7145 | 2479 |
| fVar30 | (register, 0x5020, 4) | ? | — | 2139 | 6129 | 3990 |
| fVar30 | (register, 0x5020, 4) | ? | — | 2100 | 6129 | 4029 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 4665 | 6129 | 1464 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 1356 | 4666 | 3310 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 1403 | 4665 | 3262 |
| fVar31 | (register, 0x5100, 4) | ? | — | 1059 | 2286 | 1227 |
| sVar32 | (register, 0x5120, 2) | ? | — | 535 | 947 | 412 |
| X | (register, 0x51e0, 4) | ? | — | 589 | 2255 | 1666 |
| fVar37 | (unique, 0x10000841, 4) | ? | — | 5972 | 7152 | 1180 |
| fVar37 | (unique, 0x10000845, 4) | ? | — | 5972 | 7153 | 1181 |
| fVar37 | (register, 0x5000, 4) | ? | — | 2245 | 5972 | 3727 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1534 | 7152 | 5618 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1494 | 1495 | 1 |
| fVar37 | (register, 0x5020, 4) | ? | — | 1351 | 1404 | 53 |
| fVar37 | (register, 0x51e0, 4) | ? | — | 1198 | 7165 | 5967 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Link1 | /DWARF/pathfind.h/CLinkAddress pack() Structure CLinkAddress {    0   UInt16   2   Address   "" } Length: 2 Alignment: 2  | 1 |
| pVehicle | CVehicle * | 1 |
| Link3 | /DWARF/pathfind.h/CLinkAddress pack() Structure CLinkAddress {    0   UInt16   2   Address   "" } Length: 2 Alignment: 2  | 1 |
| Link2 | /DWARF/pathfind.h/CLinkAddress pack() Structure CLinkAddress {    0   UInt16   2   Address   "" } Length: 2 Alignment: 2  | 1 |
| InvertDirLink1 | typedef Int8 char | 1 |
| Link4 | /DWARF/pathfind.h/CLinkAddress pack() Structure CLinkAddress {    0   UInt16   2   Address   "" } Length: 2 Alignment: 2  | 1 |
| InvertDirLink3 | typedef Int8 char | 3 |
| InvertDirLink2 | typedef Int8 char | 6 |
| Speed | float | 1 |
| InvertDirLink4 | typedef Int8 char | 1 |
| pSpeedMultiplierBend | float * | 1 |
| pTargetOrientation | float * | 1 |
| pDistToBend | float * | 1 |
| pBendAngle | float * | 1 |
| pInPoint | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bc738 | PTRSUB@0x4bc740, PTRSUB@0x4bc740 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bcddc | PTRSUB@0x4bcde0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4bcdf0 | PTRSUB@0x4bcdf4 |
| pCVar10 | (register, 0x40a0, 8) | 0x4bc880 | PTRSUB@0x4bc89c, PTRSUB@0x4bc8a0, PTRSUB@0x4bc8a4, PTRSUB@0x4bc8a8, PTRSUB@0x4bc984, PT... |
| pCVar11 | (register, 0x4040, 8) | 0x4bcdd4 | PTRSUB@0x4bcdd4, INT_NOTEQUAL@0x4bcdd8, PTRSUB@0x4bcde8, INT_NOTEQUAL@0x4bcdec |
| InvertDirLink3 | (unique, 0x3b200, 1) | 0x4bc810 | COPY@0x4bc814, COPY@0x4bc87c |
| InvertDirLink2 | (register, 0x4030, 1) | 0x4bc880 | INT_SEXT@0x4bc8b4 |
| pCVar9 | (unique, 0x10000221, 8) | 0x4bc810 | COPY@0x4bc814, PTRSUB@0x4bc82c, PTRSUB@0x4bc844, COPY@0x4bc87c |
| fVar17 | (unique, 0x10000241, 4) | 0x4bcb40 | FLOAT_SUB@0x4bcb40, MULTIEQUAL@0x4bcb74 |
| fVar17 | (register, 0x5040, 4) | 0x4bcdd4 | FLOAT_SUB@0x4bcdf8 |
| fVar17 | (register, 0x5080, 4) | 0x4bcb74 | MULTIEQUAL@0x4bcdd4 |
| fVar18 | (unique, 0x10000249, 4) | 0x4bcc88 | FLOAT_SUB@0x4bccdc |
| fVar27 | (unique, 0x1000023d, 4) | 0x4bcb40 | FLOAT_SUB@0x4bcb44, FLOAT_ADD@0x4bcb6c, FLOAT_SUB@0x4bccdc, FLOAT_ADD@0x4bcd04, STORE@0... |
| fVar27 | (register, 0x5040, 4) | 0x4bcdb4 | FLOAT_MULT@0x4bcdb4 |
| fVar27 | (register, 0x5060, 4) | 0x4bcdac | COPY@0x4bcdb0 |
| fVar28 | (register, 0x5000, 4) | 0x4bccfc | FLOAT_MULT@0x4bcd04, FLOAT_MULT@0x4bcd08 |
| fVar28 | (register, 0x5000, 4) | 0x4bcd5c | FLOAT_LESSEQUAL@0x4bcdb8 |
| fVar21 | (unique, 0x1000058c, 4) | 0x4bc904 | FLOAT_LESS@0x4bc904, FLOAT_ADD@0x4bc910, MULTIEQUAL@0x4bc92c |
| fVar21 | (unique, 0x10000591, 4) | 0x4bc92c | FLOAT_LESS@0x4bc928, FLOAT_ADD@0x4bc938, FLOAT_ABS@0x4bc944, STORE@0x4bca04, FLOAT_ADD@... |
| fVar21 | (register, 0x5020, 4) | 0x4bcd8c | FLOAT_MULT@0x4bcdb4 |
| fVar35 | (unique, 0x10000245, 4) | 0x4bcb40 | FLOAT_SUB@0x4bcb40, FLOAT_ADD@0x4bcb70, FLOAT_SUB@0x4bccd8, FLOAT_ADD@0x4bcd08, STORE@0... |
| fVar29 | (register, 0x5020, 4) | 0x4bcd68 | FLOAT_MULT@0x4bcd84, FLOAT_LESSEQUAL@0x4bcd88 |
| fVar29 | (register, 0x5040, 4) | 0x4bcd44 | FLOAT_MULT@0x4bcd48 |
| fVar30 | (register, 0x5020, 4) | 0x4bcdd4 | FLOAT_SUB@0x4bcde4 |
| fVar30 | (register, 0x50a0, 4) | 0x4bcb74 | MULTIEQUAL@0x4bcdd4 |
| fVar30 | (register, 0x50a0, 4) | 0x4bcb40 | FLOAT_SUB@0x4bcb44, MULTIEQUAL@0x4bcb74 |
| fVar37 | (register, 0x5000, 4) | 0x4bcc88 | FLOAT_SUB@0x4bccd8 |

### SSA Def-Use Graph

Nodes: 170 | Edges: 489

## Decompiler AST

Nodes: 1246 | Edges: 1245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bc674 | — |
| block_1 | BlockNode | B1 | 0x4bc6c0 | — |
| block_2 | BlockNode | B2 | 0x4bc6cc | — |
| block_3 | BlockNode | B3 | 0x4bc6fc | — |
| block_4 | BlockNode | B4 | 0x4bc70c | — |
| block_5 | BlockNode | B5 | 0x4bc738 | — |
| block_6 | BlockNode | B6 | 0x4bc738 | — |
| block_7 | BlockNode | B7 | 0x4bc784 | — |
| block_8 | BlockNode | B8 | 0x4bc7a0 | — |
| block_9 | BlockNode | B9 | 0x4bc80c | — |
| block_10 | BlockNode | B10 | 0x4bc810 | — |
| block_11 | BlockNode | B11 | 0x4bc818 | — |
| block_12 | BlockNode | B12 | 0x4bc878 | — |
| block_13 | BlockNode | B13 | 0x4bc880 | — |
| block_14 | BlockNode | B14 | 0x4bc904 | — |
| block_15 | BlockNode | B15 | 0x4bc910 | — |
| block_16 | BlockNode | B16 | 0x4bc91c | — |
| block_17 | BlockNode | B17 | 0x4bc92c | — |
| block_18 | BlockNode | B18 | 0x4bc938 | — |
| block_19 | BlockNode | B19 | 0x4bc944 | — |
| block_20 | BlockNode | B20 | 0x4bc984 | — |
| block_21 | BlockNode | B21 | 0x4bc9a8 | — |
| block_22 | BlockNode | B22 | 0x4bc9bc | — |
| block_23 | BlockNode | B23 | 0x4bc9d8 | — |
| block_24 | BlockNode | B24 | 0x4bcb30 | — |
| block_25 | BlockNode | B25 | 0x4bcb40 | — |
| block_26 | BlockNode | B26 | 0x4bcb68 | — |
| block_27 | BlockNode | B27 | 0x4bcb74 | — |
| block_28 | BlockNode | B28 | 0x4bcc80 | — |
| block_29 | BlockNode | B29 | 0x4bcc88 | — |
| block_30 | BlockNode | B30 | 0x4bcc90 | — |
| block_31 | BlockNode | B31 | 0x4bccbc | — |
| block_32 | BlockNode | B32 | 0x4bccf0 | — |
| block_33 | BlockNode | B33 | 0x4bccd0 | — |
| block_34 | BlockNode | B34 | 0x4bccfc | — |
| block_35 | BlockNode | B35 | 0x4bcca0 | — |
| block_36 | BlockNode | B36 | 0x4bcd10 | — |
| block_37 | BlockNode | B37 | 0x4bcd28 | — |
| block_38 | BlockNode | B38 | 0x4bcd40 | — |
| block_39 | BlockNode | B39 | 0x4bcd44 | — |
| block_40 | BlockNode | B40 | 0x4bcd5c | — |
| block_41 | BlockNode | B41 | 0x4bcd64 | — |
| block_42 | BlockNode | B42 | 0x4bcd68 | — |
| block_43 | BlockNode | B43 | 0x4bcd88 | — |
| block_44 | BlockNode | B44 | 0x4bcd8c | — |
| block_45 | BlockNode | B45 | 0x4bcda8 | — |
| block_46 | BlockNode | B46 | 0x4bcdac | — |
| block_47 | BlockNode | B47 | 0x4bcdb0 | — |
| block_48 | BlockNode | B48 | 0x4bcdb4 | — |
| block_49 | BlockNode | B49 | 0x4bcdcc | — |
| block_50 | BlockNode | B50 | 0x4bcdc0 | — |
| block_51 | BlockNode | B51 | 0x4bcdd4 | — |
| block_52 | BlockNode | B52 | 0x4bcddc | — |
| block_53 | BlockNode | B53 | 0x4bcddc | — |
| block_54 | BlockNode | B54 | 0x4bcdf0 | — |
| block_55 | BlockNode | B55 | 0x4bc954 | — |
| block_56 | BlockNode | B56 | 0x4bc954 | — |
| stmt_0 | StmtNode | assignment | 0x4bc674 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bc674 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bc674 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bc674 | 3 |
| expr_7 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bc6bc | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x4bc6bc | 5 |
| expr_11 | ExprNode | None (ram, 0x4bc954, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bc6c8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x4bc6c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x4bc954, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4bc6d4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bc6d4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bc6e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000093, 2) (register, 0x4008, 2), (const, 0xa, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bc6e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000076b, 8) (unique, 0x10000093, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bc6e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000773, 8) (unique, 0x10000093, 2) | — | — |
| stmt_26 | StmtNode | store | 0x4bc6e4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (stack, 0x10, 8), (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4bc6ec | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bc6ec | 15 |
| expr_31 | ExprNode | (unique, 0x100002ec, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bc6ec | 16 |
| expr_33 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100002ec, 8), (const, 0x1008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bc6ec | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000504, 8), (unique, 0x1000076b, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x4bc6f0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bc6f4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bc6f8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4bc6f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x4bc950, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bc6fc | 22 |
| expr_45 | ExprNode | (unique, 0x100000b1, 2) (register, 0x4010, 2), (const, 0xa, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bc6fc | 23 |
| expr_47 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x100000b1, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bc6fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000783, 8) (unique, 0x100000b1, 2) | — | — |
| stmt_50 | StmtNode | load | 0x4bc704 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bc704 | 26 |
| expr_53 | ExprNode | (unique, 0x100002fc, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bc704 | 27 |
| expr_55 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x100002fc, 8), (const, 0x1008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bc704 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051c, 8), (unique, 0x1000077b, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x4bc708 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4bc708 | 30 |
| expr_61 | ExprNode | None (ram, 0x4bc950, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4bc714 | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bc714 | 32 |
| expr_65 | ExprNode | (unique, 0x10000364, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bc714 | 33 |
| expr_67 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bc714 | 34 |
| expr_69 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x100005a6, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bc714 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000066b, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4bc718 | 36 |
| expr_73 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bc718 | 37 |
| expr_75 | ExprNode | (unique, 0x1000032c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bc718 | 38 |
| expr_77 | ExprNode | (unique, 0x10000534, 8) (unique, 0x1000032c, 8), (const, 0x1248, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bc718 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000534, 8), (unique, 0x10000773, 8), (const,... | — | — |
| stmt_80 | StmtNode | assignment | 0x4bc71c | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 8), (const, 0x3ff, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bc724 | 41 |
| expr_83 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bc724 | 42 |
| expr_85 | ExprNode | (unique, 0x100005be, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bc724 | 43 |
| expr_87 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x100005be, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bc724 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000067b, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4bc728 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bc728 | 46 |
| expr_93 | ExprNode | (unique, 0x1000033c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bc728 | 47 |
| expr_95 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x1000033c, 8), (const, 0x1248, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bc728 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000054c, 8), (unique, 0x10000783, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x4bc72c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bc730 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bc734 | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | branch | 0x4bc738 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bc738 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000803, 8), (unique, 0x1000080b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bc738 | 54 |
| expr_109 | ExprNode | (unique, 0x10000803, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bc738 | 55 |
| expr_111 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x10000899, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bc738 | 56 |
| expr_113 | ExprNode | (unique, 0x10000899, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4bc73c | 57 |
| expr_115 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000039c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bc73c | 58 |
| expr_117 | ExprNode | (unique, 0x1000039c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bc740 | 59 |
| expr_119 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bc740 | 60 |
| expr_121 | ExprNode | (unique, 0x10000793, 8) (unique, 0x1000078b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bc740 | 61 |
| expr_123 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x10000793, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bc740 | 62 |
| expr_125 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bc740 | 63 |
| expr_127 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x100007a3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bc740 | 64 |
| expr_129 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x100007ab, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4bc740 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000079b, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4bc740 | 66 |
| expr_133 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100007b3, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4bc744 | 67 |
| expr_135 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bc744 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bc74c | 69 |
| expr_139 | ExprNode | (register, 0x4068, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bc754 | 70 |
| expr_141 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bc754 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 8) (register, 0x4060, 4), (register, 0x4068, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4bc758 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 8) (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bc75c | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bc75c | 74 |
| expr_149 | ExprNode | (register, 0x5064, 4) (register, 0x5044, 4), (const, 0x3e000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bc75c | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bc75c | 76 |
| expr_153 | ExprNode | (register, 0x5044, 4) (unique, 0x100007bb, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bc75c | 77 |
| expr_155 | ExprNode | (unique, 0x100007bb, 8) (unique, 0x100008a1, 8), (const, 0x20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bc75c | 78 |
| expr_157 | ExprNode | (unique, 0x100008a1, 8) (register, 0x5040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bc760 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x100008a9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bc760 | 80 |
| expr_161 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (unique, 0x100008ad, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bc760 | 81 |
| expr_163 | ExprNode | (unique, 0x100008a9, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bc760 | 82 |
| expr_165 | ExprNode | (unique, 0x100008ad, 4) (register, 0x5024, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bc76c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bc76c | 84 |
| expr_169 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bc770 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bc774 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | store | 0x4bc77c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (stack, 0x20, 8), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bc780 | 88 |
| expr_177 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4bc780 | 89 |
| expr_179 | ExprNode | None (ram, 0x4bc950, 1), (unique, 0x2800, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bc784 | 90 |
| expr_181 | ExprNode | (register, 0x4060, 8) (register, 0x4010, 8), (const, 0x3ff, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bc790 | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x4bc79c | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 2), (const, 0xffff, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x4bc79c | 93 |
| expr_187 | ExprNode | None (ram, 0x4bc880, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bc79c | 94 |
| expr_189 | ExprNode | (unique, 0x10000813, 8) (register, 0x40a0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bc79c | 95 |
| expr_191 | ExprNode | (unique, 0x1000083c, 1) (register, 0x4030, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bc7a0 | 96 |
| expr_193 | ExprNode | (unique, 0x82400, 8) (unique, 0x100000dd, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bc7a0 | 97 |
| expr_195 | ExprNode | (unique, 0x100000dd, 2) (register, 0x4018, 2), (const, 0xa, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4bc7a8 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bc7a8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000030c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bc7a8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000030c, 8), (const, 0x1248, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bc7a8 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000564, 8), (unique, 0x82400, 8), (const, 0x... | — | — |
| stmt_204 | StmtNode | assignment | 0x4bc7ac | 102 |
| expr_205 | ExprNode | (register, 0x4058, 8) (register, 0x4018, 8), (const, 0x3ff, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4bc7b4 | 103 |
| expr_207 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100003bc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bc7b4 | 104 |
| expr_209 | ExprNode | (unique, 0x100003bc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bc7bc | 105 |
| expr_211 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | load | 0x4bc7c0 | 106 |
| expr_213 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100003c4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bc7c0 | 107 |
| expr_215 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4bc7c4 | 108 |
| expr_217 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bc7c4 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4bc7c8 | 110 |
| expr_221 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bc7c8 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bc7cc | 112 |
| expr_225 | ExprNode | (register, 0x4068, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bc7d0 | 113 |
| expr_227 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bc7d4 | 114 |
| expr_229 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bc7d4 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 8) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_232 | StmtNode | call | 0x4bc7d8 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 8) (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bc7dc | 117 |
| expr_235 | ExprNode | (register, 0x4070, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bc7dc | 118 |
| expr_237 | ExprNode | (register, 0x5020, 8) (register, 0x4070, 4), (register, 0x4068, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bc7e0 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bc7e0 | 120 |
| expr_241 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (const, 0x3e000000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bc7e0 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bc7e0 | 122 |
| expr_245 | ExprNode | (register, 0x5044, 4) (unique, 0x100007c3, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bc7e0 | 123 |
| expr_247 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x100008b1, 8), (const, 0x20, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bc7e0 | 124 |
| expr_249 | ExprNode | (unique, 0x100008b1, 8) (register, 0x5040, 8) | — | — |
| stmt_250 | StmtNode | call | 0x4bc7e8 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 8) (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bc7ec | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bc7ec | 127 |
| expr_255 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bc7f0 | 128 |
| expr_257 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bc7f0 | 129 |
| expr_259 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (const, 0x3e000000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bc7f0 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bc7f0 | 131 |
| expr_263 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bc7f0 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bc7f0 | 133 |
| expr_267 | ExprNode | (register, 0x5024, 4) (unique, 0x100007cb, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bc7f0 | 134 |
| expr_269 | ExprNode | (unique, 0x100007cb, 8) (unique, 0x100008b9, 8), (const, 0x20, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bc7f0 | 135 |
| expr_271 | ExprNode | (unique, 0x100008b9, 8) (register, 0x5020, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bc7f8 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4bc7f8 | 137 |
| expr_275 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bc7fc | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bc804 | 139 |
| expr_279 | ExprNode | (register, 0x100, 1) (const, 0x42c80000, 4), (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4bc80c | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bc80c | 141 |
| expr_283 | ExprNode | (unique, 0x10000869, 8) (register, 0x4050, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bc810 | 142 |
| expr_285 | ExprNode | (unique, 0x3b200, 1) (register, 0x4038, 1), (unique, 0x10000840, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bc810 | 143 |
| expr_287 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000869, 8), (unique, 0x10000871, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bc810 | 144 |
| expr_289 | ExprNode | (unique, 0x10000840, 1) (register, 0x4030, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bc810 | 145 |
| expr_291 | ExprNode | (unique, 0x10000871, 8) (register, 0x40a0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bc814 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 2), (const, 0xffff, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x4bc814 | 147 |
| expr_295 | ExprNode | None (ram, 0x4bc880, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bc814 | 148 |
| expr_297 | ExprNode | (unique, 0x1000081b, 8) (unique, 0x10000221, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bc814 | 149 |
| expr_299 | ExprNode | (unique, 0x1000083d, 1) (unique, 0x3b200, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bc818 | 150 |
| expr_301 | ExprNode | (unique, 0x82400, 8) (unique, 0x100000fa, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bc818 | 151 |
| expr_303 | ExprNode | (unique, 0x100000fa, 2) (register, 0x4020, 2), (const, 0xa, 8) | — | — |
| stmt_304 | StmtNode | load | 0x4bc820 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bc820 | 153 |
| expr_307 | ExprNode | (unique, 0x1000031c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bc820 | 154 |
| expr_309 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x1000031c, 8), (const, 0x1248, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bc820 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000057c, 8), (unique, 0x82400, 8), (const, 0x... | — | — |
| stmt_312 | StmtNode | assignment | 0x4bc824 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 8) (register, 0x4020, 8), (const, 0x3ff, 8) | — | — |
| stmt_314 | StmtNode | load | 0x4bc82c | 157 |
| expr_315 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100003e4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bc82c | 158 |
| expr_317 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bc834 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_320 | StmtNode | load | 0x4bc838 | 160 |
| expr_321 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100003ec, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bc838 | 161 |
| expr_323 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4bc83c | 162 |
| expr_325 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bc83c | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bc840 | 164 |
| expr_329 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_330 | StmtNode | load | 0x4bc844 | 165 |
| expr_331 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bc844 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000221, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4bc848 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bc84c | 168 |
| expr_337 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bc84c | 169 |
| expr_339 | ExprNode | (register, 0x5060, 8) (register, 0x4060, 4), (register, 0x4050, 4) | — | — |
| stmt_340 | StmtNode | call | 0x4bc850 | 170 |
| expr_341 | ExprNode | (register, 0x5060, 8) (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bc854 | 171 |
| expr_343 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x4bc854 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 8) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bc858 | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3e000000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4bc858 | 174 |
| expr_349 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (const, 0x3e000000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bc858 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bc858 | 176 |
| expr_353 | ExprNode | (register, 0x5064, 4) (unique, 0x100007d3, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bc858 | 177 |
| expr_355 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x100008c1, 8), (const, 0x20, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bc858 | 178 |
| expr_357 | ExprNode | (unique, 0x100008c1, 8) (register, 0x5060, 8) | — | — |
| stmt_358 | StmtNode | call | 0x4bc85c | 179 |
| expr_359 | ExprNode | (register, 0x5040, 8) (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bc860 | 180 |
| expr_361 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bc860 | 181 |
| expr_363 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bc868 | 182 |
| expr_365 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bc868 | 183 |
| expr_367 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (const, 0x3e000000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4bc868 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x4800, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bc868 | 185 |
| expr_371 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x4804, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bc868 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bc868 | 187 |
| expr_375 | ExprNode | (register, 0x5044, 4) (unique, 0x100007db, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bc868 | 188 |
| expr_377 | ExprNode | (unique, 0x100007db, 8) (unique, 0x100008c9, 8), (const, 0x20, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bc868 | 189 |
| expr_379 | ExprNode | (unique, 0x100008c9, 8) (register, 0x5040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bc86c | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4bc86c | 191 |
| expr_383 | ExprNode | (register, 0x5004, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bc870 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bc874 | 193 |
| expr_387 | ExprNode | (register, 0x100, 1) (const, 0x42c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x4bc878 | 194 |
| expr_389 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bc878 | 195 |
| expr_391 | ExprNode | (unique, 0x10000823, 8) (register, 0x4048, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bc878 | 196 |
| expr_393 | ExprNode | (unique, 0x1000083b, 1) (stack, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bc878 | 197 |
| expr_395 | ExprNode | (unique, 0x1000083e, 1) (unique, 0x1000083b, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4bc87c | 198 |
| expr_397 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x10000221, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bc87c | 199 |
| expr_399 | ExprNode | (unique, 0x1000083f, 1) (unique, 0x3b200, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bc880 | 200 |
| expr_401 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000813, 8), (unique, 0x1000081b, 8), (uniq... | — | — |
| stmt_402 | StmtNode | assignment | 0x4bc880 | 201 |
| expr_403 | ExprNode | (register, 0x4030, 1) (unique, 0x1000083c, 1), (unique, 0x1000083d, 1), (uniq... | — | — |
| stmt_404 | StmtNode | load | 0x4bc88c | 202 |
| expr_405 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4bc88c | 203 |
| expr_407 | ExprNode | (unique, 0x100006cb, 8) (register, 0x40d8, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_408 | StmtNode | assignment | 0x4bc88c | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006cb, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | load | 0x4bc890 | 205 |
| expr_411 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4bc890 | 206 |
| expr_413 | ExprNode | (unique, 0x100006db, 8) (register, 0x40d8, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_414 | StmtNode | assignment | 0x4bc890 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006db, 8), (const, 0x9, 8) | — | — |
| stmt_416 | StmtNode | load | 0x4bc898 | 208 |
| expr_417 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4bc898 | 209 |
| expr_419 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bc898 | 210 |
| expr_421 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4bc898 | 211 |
| expr_423 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x100005ee, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4bc898 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006eb, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | load | 0x4bc89c | 213 |
| expr_427 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bc89c | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | load | 0x4bc8a0 | 215 |
| expr_431 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4bc8a0 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x9, 8) | — | — |
| stmt_434 | StmtNode | load | 0x4bc8a4 | 217 |
| expr_435 | ExprNode | (register, 0x5120, 2) (const, 0x1b1, 4), (unique, 0x10000424, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4bc8a4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000424, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | load | 0x4bc8a8 | 219 |
| expr_439 | ExprNode | (register, 0x51a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4bc8a8 | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bc674 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x4bc674 | (register, 0x4010, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 8) | (register, 0x4010, 2) | inferred |
| 2 | 0x4bc674 | (register, 0x4018, 8) = int_zext((register, 0x4018, 2)) | (register, 0x4018, 8) | (register, 0x4018, 2) | inferred |
| 3 | 0x4bc674 | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 4 | 0x4bc6bc | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 5 | 0x4bc6bc | if ((unique, 0x31500, 1)) goto (ram, 0x4bc954, 1) |  | (ram, 0x4bc954, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4bc6c8 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 7 | 0x4bc6c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4bc954, 1) |  | (ram, 0x4bc954, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4bc6d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4bc6d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 10 | 0x4bc6e0 | (unique, 0x10000093, 2) = int_right((register, 0x4008, 2), (const, 0xa, 8)) | (unique, 0x10000093, 2) | (register, 0x4008, 2), (const, 0xa, 8) | inferred |
| 11 | 0x4bc6e0 | (unique, 0x1000076b, 8) = int_zext((unique, 0x10000093, 2)) | (unique, 0x1000076b, 8) | (unique, 0x10000093, 2) | inferred |
| 12 | 0x4bc6e0 | (unique, 0x10000773, 8) = int_zext((unique, 0x10000093, 2)) | (unique, 0x10000773, 8) | (unique, 0x10000093, 2) | inferred |
| 13 | 0x4bc6e4 | *((stack, 0x10, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (stack, 0x10, 8), (const, 0x3f800000, 4) | exact |
| 14 | 0x4bc6ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4bc6ec | (unique, 0x100002ec, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002ec, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 16 | 0x4bc6ec | (unique, 0x10000504, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x1008, 8)) | (unique, 0x10000504, 8) | (unique, 0x100002ec, 8), (const, 0x1008, 8) | inferred |
| 17 | 0x4bc6ec | (unique, 0xc200, 8) = ptradd((unique, 0x10000504, 8), (unique, 0x1000076b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000504, 8), (unique, 0x1000076b, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4bc6f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 19 | 0x4bc6f4 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 20 | 0x4bc6f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4bc6f8 | if ((unique, 0x31600, 1)) goto (ram, 0x4bc950, 1) |  | (ram, 0x4bc950, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4bc6fc | (unique, 0x100000b1, 2) = int_right((register, 0x4010, 2), (const, 0xa, 8)) | (unique, 0x100000b1, 2) | (register, 0x4010, 2), (const, 0xa, 8) | inferred |
| 23 | 0x4bc6fc | (unique, 0x1000077b, 8) = int_zext((unique, 0x100000b1, 2)) | (unique, 0x1000077b, 8) | (unique, 0x100000b1, 2) | inferred |
| 24 | 0x4bc6fc | (unique, 0x10000783, 8) = int_zext((unique, 0x100000b1, 2)) | (unique, 0x10000783, 8) | (unique, 0x100000b1, 2) | inferred |
| 25 | 0x4bc704 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x4bc704 | (unique, 0x100002fc, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002fc, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 27 | 0x4bc704 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x1008, 8)) | (unique, 0x1000051c, 8) | (unique, 0x100002fc, 8), (const, 0x1008, 8) | inferred |
| 28 | 0x4bc704 | (unique, 0xc200, 8) = ptradd((unique, 0x1000051c, 8), (unique, 0x1000077b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051c, 8), (unique, 0x1000077b, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4bc708 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4bc708 | if ((unique, 0x31600, 1)) goto (ram, 0x4bc950, 1) |  | (ram, 0x4bc950, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x4bc714 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4bc714 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4bc714 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4bc714 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4bc714 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066b, 8), (const, 0x18, 8) | inferred |
| 36 | 0x4bc718 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x4bc718 | (unique, 0x1000032c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000032c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 38 | 0x4bc718 | (unique, 0x10000534, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x1248, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000032c, 8), (const, 0x1248, 8) | inferred |
| 39 | 0x4bc718 | (unique, 0xe300, 8) = ptradd((unique, 0x10000534, 8), (unique, 0x10000773, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000534, 8), (unique, 0x10000773, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4bc71c | (register, 0x40d0, 8) = int_and((register, 0x4008, 8), (const, 0x3ff, 8)) | (register, 0x40d0, 8) | (register, 0x4008, 8), (const, 0x3ff, 8) | inferred |
| 41 | 0x4bc724 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4bc724 | (unique, 0x100005be, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4bc724 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (unique, 0x100005be, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4bc724 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000067b, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4bc728 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x4bc728 | (unique, 0x1000033c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000033c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 47 | 0x4bc728 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x1248, 8)) | (unique, 0x1000054c, 8) | (unique, 0x1000033c, 8), (const, 0x1248, 8) | inferred |
| 48 | 0x4bc728 | (unique, 0xe300, 8) = ptradd((unique, 0x1000054c, 8), (unique, 0x10000783, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000054c, 8), (unique, 0x10000783, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4bc72c | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 50 | 0x4bc730 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4bc734 | (register, 0x40b0, 8) = ptradd((register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8)) | (register, 0x40b0, 8) | (register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8) | inferred |
| 52 | 0x4bc738 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4bc738 | (unique, 0x3b500, 8) = phi((unique, 0x10000803, 8), (unique, 0x1000080b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000803, 8), (unique, 0x1000080b, 8) | inferred |
| 54 | 0x4bc738 | (unique, 0x10000803, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000803, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x4bc738 | (unique, 0x1000080b, 8) = copy((unique, 0x10000899, 8)) | (unique, 0x1000080b, 8) | (unique, 0x10000899, 8) | inferred |
| 56 | 0x4bc738 | (unique, 0x10000899, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000899, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x4bc73c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000039c, 8) | exact |
| 58 | 0x4bc73c | (unique, 0x1000039c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4bc740 | (unique, 0x1000078b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000078b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4bc740 | (unique, 0x10000793, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0x1000078b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bc740 | (unique, 0x1000079b, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (unique, 0x10000793, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4bc740 | (unique, 0x100007a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4bc740 | (unique, 0x100007ab, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (unique, 0x100007a3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4bc740 | (unique, 0x100007b3, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x4, 8)) | (unique, 0x100007b3, 8) | (unique, 0x100007ab, 8), (const, 0x4, 8) | inferred |
| 65 | 0x4bc740 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000079b, 8) | exact |
| 66 | 0x4bc740 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100007b3, 8) | exact |
| 67 | 0x4bc744 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x4bc744 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 69 | 0x4bc74c | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 70 | 0x4bc754 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 71 | 0x4bc754 | (register, 0x5040, 8) = piece((register, 0x4060, 4), (register, 0x4068, 4)) | (register, 0x5040, 8) | (register, 0x4060, 4), (register, 0x4068, 4) | inferred |
| 72 | 0x4bc758 | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 73 | 0x4bc75c | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 74 | 0x4bc75c | (register, 0x5064, 4) = float_mult((register, 0x5044, 4), (const, 0x3e000000, 4)) | (register, 0x5064, 4) | (register, 0x5044, 4), (const, 0x3e000000, 4) | inferred |
| 75 | 0x4bc75c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 76 | 0x4bc75c | (register, 0x5044, 4) = subpiece((unique, 0x100007bb, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100007bb, 8), (const, 0x0, 4) | inferred |
| 77 | 0x4bc75c | (unique, 0x100007bb, 8) = int_right((unique, 0x100008a1, 8), (const, 0x20, 4)) | (unique, 0x100007bb, 8) | (unique, 0x100008a1, 8), (const, 0x20, 4) | inferred |
| 78 | 0x4bc75c | (unique, 0x100008a1, 8) = cast((register, 0x5040, 8)) | (unique, 0x100008a1, 8) | (register, 0x5040, 8) | inferred |
| 79 | 0x4bc760 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x100008a9, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x100008a9, 4) | inferred |
| 80 | 0x4bc760 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x100008ad, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x100008ad, 4) | inferred |
| 81 | 0x4bc760 | (unique, 0x100008a9, 4) = cast((register, 0x5020, 4)) | (unique, 0x100008a9, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x4bc760 | (unique, 0x100008ad, 4) = cast((register, 0x5024, 4)) | (unique, 0x100008ad, 4) | (register, 0x5024, 4) | inferred |
| 83 | 0x4bc76c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x4bc76c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 85 | 0x4bc770 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 86 | 0x4bc774 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x4bc77c | *((stack, 0x20, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (stack, 0x20, 8), (register, 0x5020, 4) | exact |
| 88 | 0x4bc780 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x42700000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 89 | 0x4bc780 | if ((unique, 0x2800, 1)) goto (ram, 0x4bc950, 1) |  | (ram, 0x4bc950, 1), (unique, 0x2800, 1) | inferred |
| 90 | 0x4bc784 | (register, 0x4060, 8) = int_and((register, 0x4010, 8), (const, 0x3ff, 8)) | (register, 0x4060, 8) | (register, 0x4010, 8), (const, 0x3ff, 8) | inferred |
| 91 | 0x4bc790 | (register, 0x40a0, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0xe, 8)) | (register, 0x40a0, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0xe, 8) | inferred |
| 92 | 0x4bc79c | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4018, 2), (const, 0xffff, 2) | inferred |
| 93 | 0x4bc79c | if ((unique, 0x31500, 1)) goto (ram, 0x4bc880, 1) |  | (ram, 0x4bc880, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x4bc79c | (unique, 0x10000813, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000813, 8) | (register, 0x40a0, 8) | inferred |
| 95 | 0x4bc79c | (unique, 0x1000083c, 1) = copy((register, 0x4030, 1)) | (unique, 0x1000083c, 1) | (register, 0x4030, 1) | inferred |
| 96 | 0x4bc7a0 | (unique, 0x82400, 8) = int_zext((unique, 0x100000dd, 2)) | (unique, 0x82400, 8) | (unique, 0x100000dd, 2) | inferred |
| 97 | 0x4bc7a0 | (unique, 0x100000dd, 2) = int_right((register, 0x4018, 2), (const, 0xa, 8)) | (unique, 0x100000dd, 2) | (register, 0x4018, 2), (const, 0xa, 8) | inferred |
| 98 | 0x4bc7a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x4bc7a8 | (unique, 0x1000030c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000030c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 100 | 0x4bc7a8 | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x1248, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000030c, 8), (const, 0x1248, 8) | inferred |
| 101 | 0x4bc7a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000564, 8), (unique, 0x82400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000564, 8), (unique, 0x82400, 8), (const, 0x8, 8) | inferred |
| 102 | 0x4bc7ac | (register, 0x4058, 8) = int_and((register, 0x4018, 8), (const, 0x3ff, 8)) | (register, 0x4058, 8) | (register, 0x4018, 8), (const, 0x3ff, 8) | inferred |
| 103 | 0x4bc7b4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100003bc, 8) | exact |
| 104 | 0x4bc7b4 | (unique, 0x100003bc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4bc7bc | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0xe, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0xe, 8) | inferred |
| 106 | 0x4bc7c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100003c4, 8) | exact |
| 107 | 0x4bc7c0 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4bc7c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x4bc7c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 110 | 0x4bc7c8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x4bc7c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 112 | 0x4bc7cc | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 113 | 0x4bc7d0 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 114 | 0x4bc7d4 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 115 | 0x4bc7d4 | (register, 0x5040, 8) = piece((register, 0x4060, 4), (register, 0x4058, 4)) | (register, 0x5040, 8) | (register, 0x4060, 4), (register, 0x4058, 4) | inferred |
| 116 | 0x4bc7d8 | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 117 | 0x4bc7dc | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 118 | 0x4bc7dc | (register, 0x5020, 8) = piece((register, 0x4070, 4), (register, 0x4068, 4)) | (register, 0x5020, 8) | (register, 0x4070, 4), (register, 0x4068, 4) | inferred |
| 119 | 0x4bc7e0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 120 | 0x4bc7e0 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (const, 0x3e000000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (const, 0x3e000000, 4) | inferred |
| 121 | 0x4bc7e0 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 122 | 0x4bc7e0 | (register, 0x5044, 4) = subpiece((unique, 0x100007c3, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100007c3, 8), (const, 0x0, 4) | inferred |
| 123 | 0x4bc7e0 | (unique, 0x100007c3, 8) = int_right((unique, 0x100008b1, 8), (const, 0x20, 4)) | (unique, 0x100007c3, 8) | (unique, 0x100008b1, 8), (const, 0x20, 4) | inferred |
| 124 | 0x4bc7e0 | (unique, 0x100008b1, 8) = cast((register, 0x5040, 8)) | (unique, 0x100008b1, 8) | (register, 0x5040, 8) | inferred |
| 125 | 0x4bc7e8 | (register, 0x5020, 8) = (const, 0xc8, 4)((register, 0x5020, 8), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | inferred |
| 126 | 0x4bc7ec | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 127 | 0x4bc7ec | (register, 0x5044, 4) = float_neg((register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4) | inferred |
| 128 | 0x4bc7f0 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 129 | 0x4bc7f0 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (const, 0x3e000000, 4) | inferred |
| 130 | 0x4bc7f0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 131 | 0x4bc7f0 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 132 | 0x4bc7f0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 133 | 0x4bc7f0 | (register, 0x5024, 4) = subpiece((unique, 0x100007cb, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100007cb, 8), (const, 0x0, 4) | inferred |
| 134 | 0x4bc7f0 | (unique, 0x100007cb, 8) = int_right((unique, 0x100008b9, 8), (const, 0x20, 4)) | (unique, 0x100007cb, 8) | (unique, 0x100008b9, 8), (const, 0x20, 4) | inferred |
| 135 | 0x4bc7f0 | (unique, 0x100008b9, 8) = cast((register, 0x5020, 8)) | (unique, 0x100008b9, 8) | (register, 0x5020, 8) | inferred |
| 136 | 0x4bc7f8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 137 | 0x4bc7f8 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 138 | 0x4bc7fc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 139 | 0x4bc804 | (register, 0x100, 1) = float_lessequal((const, 0x42c80000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x42c80000, 4), (register, 0x5040, 4) | inferred |
| 140 | 0x4bc80c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 141 | 0x4bc80c | (unique, 0x10000869, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000869, 8) | (register, 0x4050, 8) | inferred |
| 142 | 0x4bc810 | (unique, 0x3b200, 1) = phi((register, 0x4038, 1), (unique, 0x10000840, 1)) | (unique, 0x3b200, 1) | (register, 0x4038, 1), (unique, 0x10000840, 1) | inferred |
| 143 | 0x4bc810 | (unique, 0x10000221, 8) = phi((unique, 0x10000869, 8), (unique, 0x10000871, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000869, 8), (unique, 0x10000871, 8) | inferred |
| 144 | 0x4bc810 | (unique, 0x10000840, 1) = copy((register, 0x4030, 1)) | (unique, 0x10000840, 1) | (register, 0x4030, 1) | inferred |
| 145 | 0x4bc810 | (unique, 0x10000871, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000871, 8) | (register, 0x40a0, 8) | inferred |
| 146 | 0x4bc814 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4020, 2), (const, 0xffff, 2) | inferred |
| 147 | 0x4bc814 | if ((unique, 0x31500, 1)) goto (ram, 0x4bc880, 1) |  | (ram, 0x4bc880, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x4bc814 | (unique, 0x1000081b, 8) = copy((unique, 0x10000221, 8)) | (unique, 0x1000081b, 8) | (unique, 0x10000221, 8) | inferred |
| 149 | 0x4bc814 | (unique, 0x1000083d, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x1000083d, 1) | (unique, 0x3b200, 1) | inferred |
| 150 | 0x4bc818 | (unique, 0x82400, 8) = int_zext((unique, 0x100000fa, 2)) | (unique, 0x82400, 8) | (unique, 0x100000fa, 2) | inferred |
| 151 | 0x4bc818 | (unique, 0x100000fa, 2) = int_right((register, 0x4020, 2), (const, 0xa, 8)) | (unique, 0x100000fa, 2) | (register, 0x4020, 2), (const, 0xa, 8) | inferred |
| 152 | 0x4bc820 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x4bc820 | (unique, 0x1000031c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000031c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 154 | 0x4bc820 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x1248, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000031c, 8), (const, 0x1248, 8) | inferred |
| 155 | 0x4bc820 | (unique, 0xc200, 8) = ptradd((unique, 0x1000057c, 8), (unique, 0x82400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057c, 8), (unique, 0x82400, 8), (const, 0x8, 8) | inferred |
| 156 | 0x4bc824 | (register, 0x4050, 8) = int_and((register, 0x4020, 8), (const, 0x3ff, 8)) | (register, 0x4050, 8) | (register, 0x4020, 8), (const, 0x3ff, 8) | inferred |
| 157 | 0x4bc82c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100003e4, 8) | exact |
| 158 | 0x4bc82c | (unique, 0x100003e4, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4bc834 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0xe, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0xe, 8) | inferred |
| 160 | 0x4bc838 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 161 | 0x4bc838 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4bc83c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 163 | 0x4bc83c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 164 | 0x4bc840 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 165 | 0x4bc844 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 166 | 0x4bc844 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000221, 8), (const, 0x2, 8) | inferred |
| 167 | 0x4bc848 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 168 | 0x4bc84c | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 169 | 0x4bc84c | (register, 0x5060, 8) = piece((register, 0x4060, 4), (register, 0x4050, 4)) | (register, 0x5060, 8) | (register, 0x4060, 4), (register, 0x4050, 4) | inferred |
| 170 | 0x4bc850 | (register, 0x5060, 8) = (const, 0xc8, 4)((register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | inferred |
| 171 | 0x4bc854 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 172 | 0x4bc854 | (register, 0x5040, 8) = piece((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x5040, 8) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 173 | 0x4bc858 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 174 | 0x4bc858 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (const, 0x3e000000, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (const, 0x3e000000, 4) | inferred |
| 175 | 0x4bc858 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 176 | 0x4bc858 | (register, 0x5064, 4) = subpiece((unique, 0x100007d3, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100007d3, 8), (const, 0x0, 4) | inferred |
| 177 | 0x4bc858 | (unique, 0x100007d3, 8) = int_right((unique, 0x100008c1, 8), (const, 0x20, 4)) | (unique, 0x100007d3, 8) | (unique, 0x100008c1, 8), (const, 0x20, 4) | inferred |
| 178 | 0x4bc858 | (unique, 0x100008c1, 8) = cast((register, 0x5060, 8)) | (unique, 0x100008c1, 8) | (register, 0x5060, 8) | inferred |
| 179 | 0x4bc85c | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 180 | 0x4bc860 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 181 | 0x4bc860 | (register, 0x5064, 4) = float_neg((register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4) | inferred |
| 182 | 0x4bc868 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 183 | 0x4bc868 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (const, 0x3e000000, 4) | inferred |
| 184 | 0x4bc868 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x4800, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x4800, 4) | inferred |
| 185 | 0x4bc868 | (register, 0x5064, 4) = float_add((register, 0x5064, 4), (register, 0x4804, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x4804, 4) | inferred |
| 186 | 0x4bc868 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 187 | 0x4bc868 | (register, 0x5044, 4) = subpiece((unique, 0x100007db, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100007db, 8), (const, 0x0, 4) | inferred |
| 188 | 0x4bc868 | (unique, 0x100007db, 8) = int_right((unique, 0x100008c9, 8), (const, 0x20, 4)) | (unique, 0x100007db, 8) | (unique, 0x100008c9, 8), (const, 0x20, 4) | inferred |
| 189 | 0x4bc868 | (unique, 0x100008c9, 8) = cast((register, 0x5040, 8)) | (unique, 0x100008c9, 8) | (register, 0x5040, 8) | inferred |
| 190 | 0x4bc86c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 191 | 0x4bc86c | (register, 0x5004, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5004, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 192 | 0x4bc870 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 193 | 0x4bc874 | (register, 0x100, 1) = float_lessequal((const, 0x42c80000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42c80000, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x4bc878 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 195 | 0x4bc878 | (unique, 0x10000823, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000823, 8) | (register, 0x4048, 8) | inferred |
| 196 | 0x4bc878 | (unique, 0x1000083b, 1) = copy((stack, 0x0, 1)) | (unique, 0x1000083b, 1) | (stack, 0x0, 1) | inferred |
| 197 | 0x4bc878 | (unique, 0x1000083e, 1) = copy((unique, 0x1000083b, 1)) | (unique, 0x1000083e, 1) | (unique, 0x1000083b, 1) | inferred |
| 198 | 0x4bc87c | (unique, 0x1000082b, 8) = copy((unique, 0x10000221, 8)) | (unique, 0x1000082b, 8) | (unique, 0x10000221, 8) | inferred |
| 199 | 0x4bc87c | (unique, 0x1000083f, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x1000083f, 1) | (unique, 0x3b200, 1) | inferred |
| 200 | 0x4bc880 | (register, 0x40a0, 8) = phi((unique, 0x10000813, 8), (unique, 0x1000081b, 8), (unique, 0x10000823, 8), (unique, 0x1000082b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000813, 8), (unique, 0x1000081b, 8), (unique, 0x100008... | inferred |
| 201 | 0x4bc880 | (register, 0x4030, 1) = phi((unique, 0x1000083c, 1), (unique, 0x1000083d, 1), (unique, 0x1000083e, 1), (unique, 0x1000083f, 1)) | (register, 0x4030, 1) | (unique, 0x1000083c, 1), (unique, 0x1000083d, 1), (unique, 0x100008... | inferred |
| 202 | 0x4bc88c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x4bc88c | (unique, 0x100006cb, 8) = ptradd((register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8)) | (unique, 0x100006cb, 8) | (register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8) | inferred |
| 204 | 0x4bc88c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006cb, 8), (const, 0x8, 8) | inferred |
| 205 | 0x4bc890 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x4bc890 | (unique, 0x100006db, 8) = ptradd((register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8)) | (unique, 0x100006db, 8) | (register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8) | inferred |
| 207 | 0x4bc890 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006db, 8), (const, 0x9, 8) | inferred |
| 208 | 0x4bc898 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x4bc898 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4bc898 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4bc898 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4bc898 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006eb, 8), (const, 0x18, 8) | inferred |
| 213 | 0x4bc89c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x4bc89c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 215 | 0x4bc8a0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x4bc8a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x9, 8) | inferred |
| 217 | 0x4bc8a4 | (register, 0x5120, 2) = *((const, 0x1b1, 4)) | (register, 0x5120, 2) | (const, 0x1b1, 4), (unique, 0x10000424, 8) | exact |
| 218 | 0x4bc8a4 | (unique, 0x10000424, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4bc8a8 | (register, 0x51a0, 2) = *((const, 0x1b1, 4)) | (register, 0x51a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 220 | 0x4bc8a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 221 | 0x4bc8ac | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 222 | 0x4bc8b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 223 | 0x4bc8b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x4bc8b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 225 | 0x4bc8b0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 226 | 0x4bc8b4 | (unique, 0x7c200, 4) = int_sext((register, 0x4030, 1)) | (unique, 0x7c200, 4) | (register, 0x4030, 1) | inferred |
| 227 | 0x4bc8b8 | (register, 0x5060, 4) = int2float((register, 0x4058, 4)) | (register, 0x5060, 4) | (register, 0x4058, 4) | inferred |
| 228 | 0x4bc8b8 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 229 | 0x4bc8bc | (register, 0x5080, 4) = int2float((register, 0x4068, 4)) | (register, 0x5080, 4) | (register, 0x4068, 4) | inferred |
| 230 | 0x4bc8bc | (register, 0x4068, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4068, 4) | (unique, 0x4ab00, 1) | inferred |
| 231 | 0x4bc8c0 | (register, 0x5040, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5040, 4) | (unique, 0x7c200, 4) | inferred |
| 232 | 0x4bc8c4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 233 | 0x4bc8c8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 234 | 0x4bc8d0 | (register, 0x51e0, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 235 | 0x4bc8d4 | (register, 0x5140, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x4bc8d8 | (register, 0x40e0, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x40e0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 237 | 0x4bc8e0 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 238 | 0x4bc8f0 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x51e0, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x51e0, 4), (register, 0x5140, 4) | inferred |
| 239 | 0x4bc8fc | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x4bc904 | (unique, 0x10000590, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x1000058c, 4)) | (unique, 0x10000590, 1) | (const, 0x40490fdb, 4), (unique, 0x1000058c, 4) | inferred |
| 241 | 0x4bc904 | if ((unique, 0x10000590, 1)) goto (ram, 0x4bc91c, 1) |  | (ram, 0x4bc91c, 1), (unique, 0x10000590, 1) | inferred |
| 242 | 0x4bc904 | (unique, 0x1000058c, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x1000058c, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 243 | 0x4bc910 | (register, 0x5160, 4) = float_add((unique, 0x1000058c, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5160, 4) | (unique, 0x1000058c, 4), (const, 0xc0c90fdb, 4) | inferred |
| 244 | 0x4bc924 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100002e4, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002e4, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 245 | 0x4bc924 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008d1, 8) | exact |
| 246 | 0x4bc924 | (unique, 0x100002e4, 8) = ptrsub((const, 0x0, 8), (const, 0x83f1e8, 8)) | (unique, 0x100002e4, 8) | (const, 0x0, 8), (const, 0x83f1e8, 8) | inferred |
| 247 | 0x4bc924 | (unique, 0x100008d1, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100008d1, 8) | (unique, 0x1a5b00, 8) | inferred |
| 248 | 0x4bc928 | (unique, 0x10000595, 1) = float_less((unique, 0x10000591, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000595, 1) | (unique, 0x10000591, 4), (const, 0xc0490fdb, 4) | inferred |
| 249 | 0x4bc92c | if ((unique, 0x10000595, 1)) goto (ram, 0x4bc944, 1) |  | (ram, 0x4bc944, 1), (unique, 0x10000595, 1) | inferred |
| 250 | 0x4bc92c | (unique, 0x10000591, 4) = phi((unique, 0x1000058c, 4), (register, 0x5160, 4)) | (unique, 0x10000591, 4) | (unique, 0x1000058c, 4), (register, 0x5160, 4) | inferred |
| 251 | 0x4bc938 | (register, 0x5160, 4) = float_add((unique, 0x10000591, 4), (const, 0x40c90fdb, 4)) | (register, 0x5160, 4) | (unique, 0x10000591, 4), (const, 0x40c90fdb, 4) | inferred |
| 252 | 0x4bc944 | (register, 0x5020, 4) = float_abs((unique, 0x10000591, 4)) | (register, 0x5020, 4) | (unique, 0x10000591, 4) | inferred |
| 253 | 0x4bc948 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 254 | 0x4bc94c | if ((register, 0x100, 1)) goto (ram, 0x4bc984, 1) |  | (ram, 0x4bc984, 1), (register, 0x100, 1) | inferred |
| 255 | 0x4bc980 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 256 | 0x4bc980 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 257 | 0x4bc980 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 258 | 0x4bc980 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 259 | 0x4bc984 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100008d9, 8) | exact |
| 260 | 0x4bc984 | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xb, 8) | inferred |
| 261 | 0x4bc984 | (unique, 0x100008d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100008d9, 8) | (unique, 0xcb00, 8) | inferred |
| 262 | 0x4bc990 | (unique, 0x10000703, 8) = ptradd((register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8)) | (unique, 0x10000703, 8) | (register, 0x40d8, 8), (register, 0x40d0, 8), (const, 0xe, 8) | inferred |
| 263 | 0x4bc990 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000703, 8), (const, 0xb, 8)) | (unique, 0x23700, 8) | (unique, 0x10000703, 8), (const, 0xb, 8) | inferred |
| 264 | 0x4bc994 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 265 | 0x4bc998 | (unique, 0x1000012c, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x1000012c, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 266 | 0x4bc998 | (unique, 0x100002bc, 2) = int_and((unique, 0x1000012c, 2), (const, 0x7, 2)) | (unique, 0x100002bc, 2) | (unique, 0x1000012c, 2), (const, 0x7, 2) | inferred |
| 267 | 0x4bc99c | (unique, 0x23d00, 2) = (unique, 0x100002bc, 2) + (unique, 0x24300, 2) | (unique, 0x23d00, 2) | (unique, 0x100002bc, 2), (unique, 0x24300, 2) | exact |
| 268 | 0x4bc9a0 | (register, 0x105, 1) = int_less((unique, 0x100008e1, 2), (const, 0x4, 2)) | (register, 0x105, 1) | (unique, 0x100008e1, 2), (const, 0x4, 2) | inferred |
| 269 | 0x4bc9a0 | (unique, 0x100008e1, 2) = cast((unique, 0x23d00, 2)) | (unique, 0x100008e1, 2) | (unique, 0x23d00, 2) | inferred |
| 270 | 0x4bc9a4 | if ((register, 0x105, 1)) goto (ram, 0x4bc9d8, 1) |  | (ram, 0x4bc9d8, 1), (register, 0x105, 1) | inferred |
| 271 | 0x4bc9b0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100002dc, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002dc, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 272 | 0x4bc9b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008e3, 8) | exact |
| 273 | 0x4bc9b0 | (unique, 0x100002dc, 8) = ptrsub((const, 0x0, 8), (const, 0x83f1e0, 8)) | (unique, 0x100002dc, 8) | (const, 0x0, 8), (const, 0x83f1e0, 8) | inferred |
| 274 | 0x4bc9b0 | (unique, 0x100008e3, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100008e3, 8) | (unique, 0x1a5b00, 8) | inferred |
| 275 | 0x4bc9b4 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 276 | 0x4bc9b8 | if ((register, 0x100, 1)) goto (ram, 0x4bc9d8, 1) |  | (ram, 0x4bc9d8, 1), (register, 0x100, 1) | inferred |
| 277 | 0x4bc9bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100008eb, 8) | exact |
| 278 | 0x4bc9bc | (unique, 0x100008eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008eb, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x4bc9c0 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7, 2) | inferred |
| 280 | 0x4bc9c4 | (unique, 0x10000135, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x10000135, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 281 | 0x4bc9c4 | (unique, 0x100002c0, 2) = int_and((unique, 0x10000135, 2), (const, 0x7, 2)) | (unique, 0x100002c0, 2) | (unique, 0x10000135, 2), (const, 0x7, 2) | inferred |
| 282 | 0x4bc9c8 | (unique, 0x23d00, 2) = (unique, 0x100002c0, 2) + (unique, 0x24300, 2) | (unique, 0x23d00, 2) | (unique, 0x100002c0, 2), (unique, 0x24300, 2) | exact |
| 283 | 0x4bc9d4 | (unique, 0x1d00, 1) = int_less((unique, 0x100008f3, 2), (const, 0x4, 2)) | (unique, 0x1d00, 1) | (unique, 0x100008f3, 2), (const, 0x4, 2) | inferred |
| 284 | 0x4bc9d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4bc950, 1) |  | (ram, 0x4bc950, 1), (unique, 0x1d00, 1) | inferred |
| 285 | 0x4bc9d4 | (unique, 0x100008f3, 2) = cast((unique, 0x23d00, 2)) | (unique, 0x100008f3, 2) | (unique, 0x23d00, 2) | inferred |
| 286 | 0x4bc9dc | (register, 0x5000, 4) = int_sext((register, 0x5120, 2)) | (register, 0x5000, 4) | (register, 0x5120, 2) | inferred |
| 287 | 0x4bc9e4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 288 | 0x4bc9e8 | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 289 | 0x4bc9f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 290 | 0x4bc9fc | (unique, 0x7c200, 4) = int_sext((register, 0x4028, 1)) | (unique, 0x7c200, 4) | (register, 0x4028, 1) | inferred |
| 291 | 0x4bca04 | *((stack, 0x18, 8)) = (unique, 0x10000591, 4) |  | (const, 0x1b1, 4), (stack, 0x18, 8), (unique, 0x10000591, 4) | exact |
| 292 | 0x4bca08 | (register, 0x50a0, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x50a0, 4) | (unique, 0x7c200, 4) | inferred |
| 293 | 0x4bca0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100008f5, 8) | exact |
| 294 | 0x4bca0c | (unique, 0x100008f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008f5, 8) | (unique, 0x23700, 8) | inferred |
| 295 | 0x4bca10 | (register, 0x5020, 4) = int_sext((register, 0x51a0, 2)) | (register, 0x5020, 4) | (register, 0x51a0, 2) | inferred |
| 296 | 0x4bca18 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 297 | 0x4bca1c | (register, 0x5040, 4) = int2float((register, 0x40c8, 4)) | (register, 0x5040, 4) | (register, 0x40c8, 4) | inferred |
| 298 | 0x4bca1c | (register, 0x40c8, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40c8, 4) | (unique, 0x4ab00, 1) | inferred |
| 299 | 0x4bca20 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 300 | 0x4bca24 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7, 2) | inferred |
| 301 | 0x4bca2c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3c23d70a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3c23d70a, 4) | inferred |
| 302 | 0x4bca30 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 303 | 0x4bca38 | (register, 0x5000, 4) = int2float((unique, 0x10000274, 4)) | (register, 0x5000, 4) | (unique, 0x10000274, 4) | inferred |
| 304 | 0x4bca38 | (unique, 0x10000274, 4) = int_zext((unique, 0x24300, 2)) | (unique, 0x10000274, 4) | (unique, 0x24300, 2) | inferred |
| 305 | 0x4bca48 | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 306 | 0x4bca4c | (register, 0x5100, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 307 | 0x4bca50 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 308 | 0x4bca58 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x40b0, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x40b0, 8) | inferred |
| 309 | 0x4bca60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100008fd, 8) | exact |
| 310 | 0x4bca60 | (unique, 0x100008fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008fd, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x4bca6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 312 | 0x4bca70 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 313 | 0x4bca74 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7, 2) | inferred |
| 314 | 0x4bca78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 315 | 0x4bca78 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 316 | 0x4bca80 | (register, 0x5000, 4) = int2float((unique, 0x10000278, 4)) | (register, 0x5000, 4) | (unique, 0x10000278, 4) | inferred |
| 317 | 0x4bca80 | (unique, 0x10000278, 4) = int_zext((unique, 0x24300, 2)) | (unique, 0x10000278, 4) | (unique, 0x24300, 2) | inferred |
| 318 | 0x4bca88 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 319 | 0x4bca8c | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x40b0, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x40b0, 8) | inferred |
| 320 | 0x4bca90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000905, 8) | exact |
| 321 | 0x4bca90 | (unique, 0x10000905, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000905, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x4bca98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 323 | 0x4bcaa0 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x4bcaa8 | (unique, 0x100001f2, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x100001f2, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 325 | 0x4bcaa8 | (unique, 0x100002c4, 2) = int_and((unique, 0x100001f2, 2), (const, 0x7, 2)) | (unique, 0x100002c4, 2) | (unique, 0x100001f2, 2), (const, 0x7, 2) | inferred |
| 326 | 0x4bcaac | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 327 | 0x4bcaac | (register, 0x5140, 4) = float_sub((register, 0x5064, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5064, 4), (unique, 0x190f00, 4) | inferred |
| 328 | 0x4bcab0 | (register, 0x5000, 4) = int2float((unique, 0x1000027c, 4)) | (register, 0x5000, 4) | (unique, 0x1000027c, 4) | inferred |
| 329 | 0x4bcab0 | (unique, 0x1000027c, 4) = int_zext((unique, 0x100002c4, 2)) | (unique, 0x1000027c, 4) | (unique, 0x100002c4, 2) | inferred |
| 330 | 0x4bcabc | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 331 | 0x4bcac0 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x40b0, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x40b0, 8) | inferred |
| 332 | 0x4bcac4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000090d, 8) | exact |
| 333 | 0x4bcac4 | (unique, 0x1000090d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000090d, 8) | (unique, 0x23700, 8) | inferred |
| 334 | 0x4bcacc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 335 | 0x4bcad0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x4bcad4 | (unique, 0x100001f4, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x100001f4, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 337 | 0x4bcad4 | (unique, 0x100002c8, 2) = int_and((unique, 0x100001f4, 2), (const, 0x7, 2)) | (unique, 0x100002c8, 2) | (unique, 0x100001f4, 2), (const, 0x7, 2) | inferred |
| 338 | 0x4bcad8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 339 | 0x4bcad8 | (register, 0x51e0, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 340 | 0x4bcadc | (register, 0x5000, 4) = int2float((unique, 0x10000280, 4)) | (register, 0x5000, 4) | (unique, 0x10000280, 4) | inferred |
| 341 | 0x4bcadc | (unique, 0x10000280, 4) = int_zext((unique, 0x100002c8, 2)) | (unique, 0x10000280, 4) | (unique, 0x100002c8, 2) | inferred |
| 342 | 0x4bcaf0 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 343 | 0x4bcaf4 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x40b0, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x40b0, 8) | inferred |
| 344 | 0x4bcb00 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 345 | 0x4bcb04 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 346 | 0x4bcb08 | (register, 0x5040, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x4bcb0c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 348 | 0x4bcb10 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 349 | 0x4bcb14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 350 | 0x4bcb14 | (register, 0x5000, 4) = float_add((register, 0x5064, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5064, 4), (unique, 0x176400, 4) | inferred |
| 351 | 0x4bcb18 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 352 | 0x4bcb18 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 353 | 0x4bcb1c | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x4bcb20 | (register, 0x5060, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x4bcb24 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 356 | 0x4bcb28 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 357 | 0x4bcb28 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 358 | 0x4bcb2c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 359 | 0x4bcb30 | if ((register, 0x100, 1)) goto (ram, 0x4bcb34, 1) |  | (ram, 0x4bcb34, 1), (register, 0x100, 1) | inferred |
| 360 | 0x4bcb30 | (unique, 0x10000833, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000833, 4) | (register, 0x51e0, 4) | inferred |
| 361 | 0x4bcb30 | (unique, 0x10000879, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000879, 4) | (register, 0x5000, 4) | inferred |
| 362 | 0x4bcb30 | (unique, 0x10000881, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000881, 4) | (register, 0x5000, 4) | inferred |
| 363 | 0x4bcb30 | (unique, 0x10000889, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000889, 4) | (register, 0x5140, 4) | inferred |
| 364 | 0x4bcb3c | (unique, 0x10000837, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000837, 4) | (register, 0x5000, 4) | inferred |
| 365 | 0x4bcb3c | (unique, 0x1000087d, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000087d, 4) | (register, 0x51e0, 4) | inferred |
| 366 | 0x4bcb3c | (unique, 0x10000885, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000885, 4) | (register, 0x5140, 4) | inferred |
| 367 | 0x4bcb3c | (unique, 0x1000088d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000088d, 4) | (register, 0x5000, 4) | inferred |
| 368 | 0x4bcb40 | (register, 0x5020, 4) = float_sub((unique, 0x10000241, 4), (unique, 0x10000245, 4)) | (register, 0x5020, 4) | (unique, 0x10000241, 4), (unique, 0x10000245, 4) | inferred |
| 369 | 0x4bcb40 | (register, 0x50a0, 4) = phi((unique, 0x10000833, 4), (unique, 0x10000837, 4)) | (register, 0x50a0, 4) | (unique, 0x10000833, 4), (unique, 0x10000837, 4) | inferred |
| 370 | 0x4bcb40 | (unique, 0x1000023d, 4) = phi((unique, 0x10000879, 4), (unique, 0x1000087d, 4)) | (unique, 0x1000023d, 4) | (unique, 0x10000879, 4), (unique, 0x1000087d, 4) | inferred |
| 371 | 0x4bcb40 | (unique, 0x10000241, 4) = phi((unique, 0x10000881, 4), (unique, 0x10000885, 4)) | (unique, 0x10000241, 4) | (unique, 0x10000881, 4), (unique, 0x10000885, 4) | inferred |
| 372 | 0x4bcb40 | (unique, 0x10000245, 4) = phi((unique, 0x10000889, 4), (unique, 0x1000088d, 4)) | (unique, 0x10000245, 4) | (unique, 0x10000889, 4), (unique, 0x1000088d, 4) | inferred |
| 373 | 0x4bcb44 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (unique, 0x1000023d, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x1000023d, 4) | inferred |
| 374 | 0x4bcb48 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 375 | 0x4bcb4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 376 | 0x4bcb4c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 377 | 0x4bcb50 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 378 | 0x4bcb64 | (unique, 0x2b00, 1) = float_less((const, 0x41300000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x41300000, 4), (register, 0x5040, 4) | inferred |
| 379 | 0x4bcb64 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bcb74, 1) |  | (ram, 0x4bcb74, 1), (unique, 0x2b00, 1) | inferred |
| 380 | 0x4bcb68 | (register, 0x5040, 4) = float_div((const, 0x41300000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x41300000, 4), (register, 0x5040, 4) | inferred |
| 381 | 0x4bcb6c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 382 | 0x4bcb6c | (register, 0x50a0, 4) = float_add((unique, 0x1000023d, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (unique, 0x1000023d, 4), (unique, 0x176400, 4) | inferred |
| 383 | 0x4bcb70 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 384 | 0x4bcb70 | (register, 0x5080, 4) = float_add((unique, 0x10000245, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (unique, 0x10000245, 4), (unique, 0x176400, 4) | inferred |
| 385 | 0x4bcb74 | (register, 0x5080, 4) = phi((unique, 0x10000241, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x10000241, 4), (register, 0x5080, 4) | inferred |
| 386 | 0x4bcb74 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 387 | 0x4bcb7c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000915, 8) | exact |
| 388 | 0x4bcb7c | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xb, 8) | inferred |
| 389 | 0x4bcb7c | (unique, 0x10000915, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000915, 8) | (unique, 0xcb00, 8) | inferred |
| 390 | 0x4bcb80 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100002d4, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002d4, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 391 | 0x4bcb80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000091d, 8) | exact |
| 392 | 0x4bcb80 | (unique, 0x100002d4, 8) = ptrsub((const, 0x0, 8), (const, 0x83f1d8, 8)) | (unique, 0x100002d4, 8) | (const, 0x0, 8), (const, 0x83f1d8, 8) | inferred |
| 393 | 0x4bcb80 | (unique, 0x1000091d, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x1000091d, 8) | (unique, 0x1a5b00, 8) | inferred |
| 394 | 0x4bcb8c | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 395 | 0x4bcb94 | (register, 0x5000, 4) = int2float((unique, 0x1000028a, 4)) | (register, 0x5000, 4) | (unique, 0x1000028a, 4) | inferred |
| 396 | 0x4bcb94 | (unique, 0x1000028a, 4) = int_zext((unique, 0x24300, 2)) | (unique, 0x1000028a, 4) | (unique, 0x24300, 2) | inferred |
| 397 | 0x4bcb98 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 398 | 0x4bcba0 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x40a0, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x40a0, 8) | inferred |
| 399 | 0x4bcba4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 400 | 0x4bcbac | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000925, 8) | exact |
| 401 | 0x4bcbac | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xb, 8) | inferred |
| 402 | 0x4bcbac | (unique, 0x10000925, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000925, 8) | (unique, 0xcb00, 8) | inferred |
| 403 | 0x4bcbb4 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 404 | 0x4bcbb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 405 | 0x4bcbb8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 406 | 0x4bcbbc | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 407 | 0x4bcbc4 | (register, 0x5000, 4) = int2float((unique, 0x1000028e, 4)) | (register, 0x5000, 4) | (unique, 0x1000028e, 4) | inferred |
| 408 | 0x4bcbc4 | (unique, 0x1000028e, 4) = int_zext((unique, 0x24300, 2)) | (unique, 0x1000028e, 4) | (unique, 0x24300, 2) | inferred |
| 409 | 0x4bcbc8 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 410 | 0x4bcbcc | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x40a0, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x40a0, 8) | inferred |
| 411 | 0x4bcbd0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 412 | 0x4bcbd8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000092d, 8) | exact |
| 413 | 0x4bcbd8 | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xb, 8) | inferred |
| 414 | 0x4bcbd8 | (unique, 0x1000092d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000092d, 8) | (unique, 0xcb00, 8) | inferred |
| 415 | 0x4bcbe4 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 416 | 0x4bcbe8 | (unique, 0x100001f6, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x100001f6, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 417 | 0x4bcbe8 | (unique, 0x100002cc, 2) = int_and((unique, 0x100001f6, 2), (const, 0x7, 2)) | (unique, 0x100002cc, 2) | (unique, 0x100001f6, 2), (const, 0x7, 2) | inferred |
| 418 | 0x4bcbec | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 419 | 0x4bcbec | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 420 | 0x4bcbf4 | (register, 0x5000, 4) = int2float((unique, 0x10000292, 4)) | (register, 0x5000, 4) | (unique, 0x10000292, 4) | inferred |
| 421 | 0x4bcbf4 | (unique, 0x10000292, 4) = int_zext((unique, 0x100002cc, 2)) | (unique, 0x10000292, 4) | (unique, 0x100002cc, 2) | inferred |
| 422 | 0x4bcbfc | (register, 0x51a0, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 423 | 0x4bcc00 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x40a0, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x40a0, 8) | inferred |
| 424 | 0x4bcc04 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000935, 8) | exact |
| 425 | 0x4bcc04 | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xb, 8) | inferred |
| 426 | 0x4bcc04 | (unique, 0x10000935, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000935, 8) | (unique, 0xcb00, 8) | inferred |
| 427 | 0x4bcc08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 428 | 0x4bcc0c | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 429 | 0x4bcc10 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 430 | 0x4bcc10 | (register, 0x51a0, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 431 | 0x4bcc14 | (unique, 0x100001f8, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x100001f8, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 432 | 0x4bcc14 | (unique, 0x100002d0, 2) = int_and((unique, 0x100001f8, 2), (const, 0x7, 2)) | (unique, 0x100002d0, 2) | (unique, 0x100001f8, 2), (const, 0x7, 2) | inferred |
| 433 | 0x4bcc18 | (register, 0x5000, 4) = int2float((unique, 0x10000296, 4)) | (register, 0x5000, 4) | (unique, 0x10000296, 4) | inferred |
| 434 | 0x4bcc18 | (unique, 0x10000296, 4) = int_zext((unique, 0x100002d0, 2)) | (unique, 0x10000296, 4) | (unique, 0x100002d0, 2) | inferred |
| 435 | 0x4bcc24 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 436 | 0x4bcc28 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x40a0, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x40a0, 8) | inferred |
| 437 | 0x4bcc34 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 438 | 0x4bcc3c | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 439 | 0x4bcc40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 440 | 0x4bcc40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 441 | 0x4bcc44 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5064, 4) | inferred |
| 442 | 0x4bcc4c | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5064, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5064, 4) | inferred |
| 443 | 0x4bcc50 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 444 | 0x4bcc54 | (register, 0x5060, 4) = float_sub((register, 0x51a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x5060, 4) | inferred |
| 445 | 0x4bcc5c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 446 | 0x4bcc60 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 447 | 0x4bcc64 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 448 | 0x4bcc64 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 449 | 0x4bcc6c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 450 | 0x4bcc6c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 451 | 0x4bcc70 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 452 | 0x4bcc78 | (register, 0x5080, 4) = float_sub((register, 0x5140, 4), (register, 0x51e0, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (register, 0x51e0, 4) | inferred |
| 453 | 0x4bcc7c | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 454 | 0x4bcc80 | if ((register, 0x100, 1)) goto (ram, 0x4bcc84, 1) |  | (ram, 0x4bcc84, 1), (register, 0x100, 1) | inferred |
| 455 | 0x4bcc80 | (unique, 0x10000841, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000841, 4) | (register, 0x5000, 4) | inferred |
| 456 | 0x4bcc80 | (unique, 0x10000891, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000891, 4) | (register, 0x5000, 4) | inferred |
| 457 | 0x4bcc84 | (unique, 0x10000845, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000845, 4) | (register, 0x5000, 4) | inferred |
| 458 | 0x4bcc84 | (unique, 0x10000895, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000895, 4) | (register, 0x51a0, 4) | inferred |
| 459 | 0x4bcc88 | (register, 0x5000, 4) = phi((unique, 0x10000841, 4), (unique, 0x10000845, 4)) | (register, 0x5000, 4) | (unique, 0x10000841, 4), (unique, 0x10000845, 4) | inferred |
| 460 | 0x4bcc88 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5080, 4) | inferred |
| 461 | 0x4bcc88 | (unique, 0x10000249, 4) = phi((unique, 0x10000891, 4), (unique, 0x10000895, 4)) | (unique, 0x10000249, 4) | (unique, 0x10000891, 4), (unique, 0x10000895, 4) | inferred |
| 462 | 0x4bcc8c | if ((register, 0x100, 1)) goto (ram, 0x4bccbc, 1) |  | (ram, 0x4bccbc, 1), (register, 0x100, 1) | inferred |
| 463 | 0x4bcc90 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 464 | 0x4bcc94 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 465 | 0x4bcc98 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 466 | 0x4bcc9c | if ((register, 0x101, 1)) goto (ram, 0x4bccbc, 1) |  | (ram, 0x4bccbc, 1), (register, 0x101, 1) | inferred |
| 467 | 0x4bcca4 | *((unique, 0x100005fe, 8)) = (unique, 0x1000023d, 4) |  | (const, 0x1b1, 4), (unique, 0x100005fe, 8), (unique, 0x1000023d, 4) | exact |
| 468 | 0x4bcca4 | (unique, 0x1000046c, 8) = ptrsub((stack, 0x28, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (stack, 0x28, 8), (const, 0x0, 8) | inferred |
| 469 | 0x4bcca4 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 470 | 0x4bccac | *((unique, 0xc000, 8)) = (unique, 0x10000245, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000245, 4) | exact |
| 471 | 0x4bccac | (unique, 0x10000474, 8) = ptrsub((stack, 0x28, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (stack, 0x28, 8), (const, 0x0, 8) | inferred |
| 472 | 0x4bccac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000474, 8), (const, 0x4, 8) | inferred |
| 473 | 0x4bccb8 | branch((ram, 0x4bcd10, 1)) |  | (ram, 0x4bcd10, 1) | inferred |
| 474 | 0x4bccc0 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x51e0, 4) | inferred |
| 475 | 0x4bccc4 | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 476 | 0x4bccc4 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 477 | 0x4bccc8 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 478 | 0x4bcccc | if ((register, 0x101, 1)) goto (ram, 0x4bccf0, 1) |  | (ram, 0x4bccf0, 1), (register, 0x101, 1) | inferred |
| 479 | 0x4bccd8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000245, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000245, 4) | inferred |
| 480 | 0x4bccdc | (register, 0x5020, 4) = float_sub((unique, 0x10000249, 4), (unique, 0x1000023d, 4)) | (register, 0x5020, 4) | (unique, 0x10000249, 4), (unique, 0x1000023d, 4) | inferred |
| 481 | 0x4bcce0 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 482 | 0x4bcce4 | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 483 | 0x4bcce4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 484 | 0x4bcce8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 485 | 0x4bccec | branch((ram, 0x4bccfc, 1)) |  | (ram, 0x4bccfc, 1) | inferred |
| 486 | 0x4bccf8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 487 | 0x4bccfc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 488 | 0x4bcd04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 489 | 0x4bcd04 | (register, 0x5020, 4) = float_add((unique, 0x1000023d, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x1000023d, 4), (unique, 0x176400, 4) | inferred |
| 490 | 0x4bcd08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 491 | 0x4bcd08 | (register, 0x5000, 4) = float_add((unique, 0x10000245, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x10000245, 4), (unique, 0x176400, 4) | inferred |
| 492 | 0x4bcd0c | *((unique, 0x1000060e, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060e, 8), (register, 0x5020, 4) | exact |
| 493 | 0x4bcd0c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 494 | 0x4bcd0c | (unique, 0x10000484, 8) = ptrsub((stack, 0x28, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (stack, 0x28, 8), (const, 0x0, 8) | inferred |
| 495 | 0x4bcd0c | (unique, 0x1000048c, 8) = ptrsub((stack, 0x28, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (stack, 0x28, 8), (const, 0x0, 8) | inferred |
| 496 | 0x4bcd0c | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 497 | 0x4bcd0c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000048c, 8), (const, 0x4, 8) | inferred |
| 498 | 0x4bcd10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (stack, 0x20, 8) | exact |
| 499 | 0x4bcd18 | (register, 0x5020, 4) = float_add((unique, 0x10000591, 4), (unique, 0x10000591, 4)) | (register, 0x5020, 4) | (unique, 0x10000591, 4), (unique, 0x10000591, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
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
| 0 | InvertDirLink4 | typedef Int8 char | parameter | 0 | 0 | 0 |
| 8 | pTargetOrientation | float * | parameter | 0 | 0 | 0 |
| 16 | pSpeedMultiplierBend | float * | parameter | 0 | 0 | 0 |
| 24 | pBendAngle | float * | parameter | 0 | 0 | 0 |
| 32 | pDistToBend | float * | parameter | 0 | 0 | 0 |
| 40 | pInPoint | CVector * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc674\n0x4bc6bc"]
    BB1["Block 1\n0x4bc6c0\n0x4bc6c8"]
    BB2["Block 2\n0x4bc6cc\n0x4bc6f8"]
    BB3["Block 3\n0x4bc6fc\n0x4bc708"]
    BB4["Block 4\n0x4bc70c\n0x4bc738"]
    BB5["Block 5\n0x4bc738\n0x4bc738"]
    BB6["Block 6\n0x4bc738\n0x4bc780"]
    BB7["Block 7\n0x4bc784\n0x4bc79c"]
    BB8["Block 8\n0x4bc7a0\n0x4bc80c"]
    BB9["Block 9\n0x4bc80c\n0x4bc810"]
    BB10["Block 10\n0x4bc810\n0x4bc814"]
    BB11["Block 11\n0x4bc818\n0x4bc878"]
    BB12["Block 12\n0x4bc878\n0x4bc87c"]
    BB13["Block 13\n0x4bc880\n0x4bc904"]
    BB14["Block 14\n0x4bc904\n0x4bc904"]
    BB15["Block 15\n0x4bc910\n0x4bc918"]
    BB16["Block 16\n0x4bc91c\n0x4bc92c"]
    BB17["Block 17\n0x4bc92c\n0x4bc92c"]
    BB18["Block 18\n0x4bc938\n0x4bc940"]
    BB19["Block 19\n0x4bc944\n0x4bc94c"]
    BB20["Block 20\n0x4bc984\n0x4bc9a4"]
    BB21["Block 21\n0x4bc9a8\n0x4bc9b8"]
    BB22["Block 22\n0x4bc9bc\n0x4bc9d4"]
    BB23["Block 23\n0x4bc9d8\n0x4bcb30"]
    BB24["Block 24\n0x4bcb30\n0x4bcb3c"]
    BB25["Block 25\n0x4bcb40\n0x4bcb64"]
    BB26["Block 26\n0x4bcb68\n0x4bcb70"]
    BB27["Block 27\n0x4bcb74\n0x4bcc80"]
    BB28["Block 28\n0x4bcc80\n0x4bcc84"]
    BB29["Block 29\n0x4bcc88\n0x4bcc8c"]
    BB30["Block 30\n0x4bcc90\n0x4bcc9c"]
    BB31["Block 31\n0x4bccbc\n0x4bcccc"]
    BB32["Block 32\n0x4bccf0\n0x4bccf8"]
    BB33["Block 33\n0x4bccd0\n0x4bccec"]
    BB34["Block 34\n0x4bccfc\n0x4bcd0c"]
    BB35["Block 35\n0x4bcca0\n0x4bccb8"]
    BB36["Block 36\n0x4bcd10\n0x4bcd24"]
    BB37["Block 37\n0x4bcd28\n0x4bcd40"]
    BB38["Block 38\n0x4bcd40\n0x4bcd40"]
    BB39["Block 39\n0x4bcd44\n0x4bcd58"]
    BB40["Block 40\n0x4bcd5c\n0x4bcd64"]
    BB41["Block 41\n0x4bcd64\n0x4bcd64"]
    BB42["Block 42\n0x4bcd68\n0x4bcd88"]
    BB43["Block 43\n0x4bcd88\n0x4bcd88"]
    BB44["Block 44\n0x4bcd8c\n0x4bcda8"]
    BB45["Block 45\n0x4bcda8\n0x4bcda8"]
    BB46["Block 46\n0x4bcdac\n0x4bcdb0"]
    BB47["Block 47\n0x4bcdb0\n0x4bcdb0"]
    BB48["Block 48\n0x4bcdb4\n0x4bcdbc"]
    BB49["Block 49\n0x4bcdcc\n0x4bcdd0"]
    BB50["Block 50\n0x4bcdc0\n0x4bcdc8"]
    BB51["Block 51\n0x4bcdd4\n0x4bcddc"]
    BB52["Block 52\n0x4bcddc\n0x4bcddc"]
    BB53["Block 53\n0x4bcddc\n0x4bcdf0"]
    BB54["Block 54\n0x4bcdf0\n0x4bcdf0"]
    BB55["Block 55\n0x4bc954\n0x4bce08"]
    BB56["Block 56\n0x4bc954\n0x4bc980"]
    BB0 -->|"branch false"| BB56
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB56
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB56
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB56
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB56
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB56
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB56
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc674 | 0x4bc6bc | 0 | 2 |
| 1 | 0x4bc6c0 | 0x4bc6c8 | 1 | 2 |
| 2 | 0x4bc6cc | 0x4bc6f8 | 1 | 2 |
| 3 | 0x4bc6fc | 0x4bc708 | 1 | 2 |
| 4 | 0x4bc70c | 0x4bc738 | 1 | 2 |
| 5 | 0x4bc738 | 0x4bc738 | 1 | 1 |
| 6 | 0x4bc738 | 0x4bc780 | 2 | 2 |
| 7 | 0x4bc784 | 0x4bc79c | 1 | 2 |
| 8 | 0x4bc7a0 | 0x4bc80c | 1 | 2 |
| 9 | 0x4bc80c | 0x4bc810 | 1 | 1 |
| 10 | 0x4bc810 | 0x4bc814 | 2 | 2 |
| 11 | 0x4bc818 | 0x4bc878 | 1 | 2 |
| 12 | 0x4bc878 | 0x4bc87c | 1 | 1 |
| 13 | 0x4bc880 | 0x4bc904 | 4 | 1 |
| 14 | 0x4bc904 | 0x4bc904 | 2 | 2 |
| 15 | 0x4bc910 | 0x4bc918 | 1 | 1 |
| 16 | 0x4bc91c | 0x4bc92c | 1 | 1 |
| 17 | 0x4bc92c | 0x4bc92c | 2 | 2 |
| 18 | 0x4bc938 | 0x4bc940 | 1 | 1 |
| 19 | 0x4bc944 | 0x4bc94c | 1 | 2 |
| 20 | 0x4bc984 | 0x4bc9a4 | 1 | 2 |
| 21 | 0x4bc9a8 | 0x4bc9b8 | 1 | 2 |
| 22 | 0x4bc9bc | 0x4bc9d4 | 1 | 2 |
| 23 | 0x4bc9d8 | 0x4bcb30 | 3 | 2 |
| 24 | 0x4bcb30 | 0x4bcb3c | 1 | 1 |
| 25 | 0x4bcb40 | 0x4bcb64 | 2 | 2 |
| 26 | 0x4bcb68 | 0x4bcb70 | 1 | 1 |
| 27 | 0x4bcb74 | 0x4bcc80 | 2 | 2 |
| 28 | 0x4bcc80 | 0x4bcc84 | 1 | 1 |
| 29 | 0x4bcc88 | 0x4bcc8c | 2 | 2 |
| 30 | 0x4bcc90 | 0x4bcc9c | 1 | 2 |
| 31 | 0x4bccbc | 0x4bcccc | 2 | 2 |
| 32 | 0x4bccf0 | 0x4bccf8 | 1 | 1 |
| 33 | 0x4bccd0 | 0x4bccec | 1 | 1 |
| 34 | 0x4bccfc | 0x4bcd0c | 2 | 1 |
| 35 | 0x4bcca0 | 0x4bccb8 | 1 | 1 |
| 36 | 0x4bcd10 | 0x4bcd24 | 2 | 2 |
| 37 | 0x4bcd28 | 0x4bcd40 | 1 | 2 |
| 38 | 0x4bcd40 | 0x4bcd40 | 1 | 1 |
| 39 | 0x4bcd44 | 0x4bcd58 | 2 | 1 |
| 40 | 0x4bcd5c | 0x4bcd64 | 2 | 2 |
| 41 | 0x4bcd64 | 0x4bcd64 | 1 | 1 |
| 42 | 0x4bcd68 | 0x4bcd88 | 2 | 2 |
| 43 | 0x4bcd88 | 0x4bcd88 | 1 | 1 |
| 44 | 0x4bcd8c | 0x4bcda8 | 2 | 2 |
| 45 | 0x4bcda8 | 0x4bcda8 | 1 | 1 |
| 46 | 0x4bcdac | 0x4bcdb0 | 2 | 2 |
| 47 | 0x4bcdb0 | 0x4bcdb0 | 1 | 1 |
| 48 | 0x4bcdb4 | 0x4bcdbc | 2 | 2 |
| 49 | 0x4bcdcc | 0x4bcdd0 | 1 | 1 |
| 50 | 0x4bcdc0 | 0x4bcdc8 | 1 | 1 |
| 51 | 0x4bcdd4 | 0x4bcddc | 2 | 2 |
| 52 | 0x4bcddc | 0x4bcddc | 1 | 1 |
| 53 | 0x4bcddc | 0x4bcdf0 | 2 | 2 |
| 54 | 0x4bcdf0 | 0x4bcdf0 | 1 | 1 |
| 55 | 0x4bc954 | 0x4bce08 | 2 | 0 |
| 56 | 0x4bc954 | 0x4bc980 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc674\n0x4bc6bf"]
    BB1["Block 1\n0x4bc6c0\n0x4bc6cb"]
    BB2["Block 2\n0x4bc6cc\n0x4bc6fb"]
    BB3["Block 3\n0x4bc6fc\n0x4bc70b"]
    BB4["Block 4\n0x4bc70c\n0x4bc783"]
    BB5["Block 5\n0x4bc784\n0x4bc79f"]
    BB6["Block 6\n0x4bc7a0\n0x4bc817"]
    BB7["Block 7\n0x4bc818\n0x4bc87f"]
    BB8["Block 8\n0x4bc880\n0x4bc907"]
    BB9["Block 9\n0x4bc908\n0x4bc90f"]
    BB10["Block 10\n0x4bc910\n0x4bc91b"]
    BB11["Block 11\n0x4bc91c\n0x4bc92f"]
    BB12["Block 12\n0x4bc930\n0x4bc937"]
    BB13["Block 13\n0x4bc938\n0x4bc943"]
    BB14["Block 14\n0x4bc944\n0x4bc94f"]
    BB15["Block 15\n0x4bc950\n0x4bc953"]
    BB16["Block 16\n0x4bc954\n0x4bc983"]
    BB17["Block 17\n0x4bc984\n0x4bc9a7"]
    BB18["Block 18\n0x4bc9a8\n0x4bc9bb"]
    BB19["Block 19\n0x4bc9bc\n0x4bc9d7"]
    BB20["Block 20\n0x4bc9d8\n0x4bcb67"]
    BB21["Block 21\n0x4bcb68\n0x4bcb73"]
    BB22["Block 22\n0x4bcb74\n0x4bcc8f"]
    BB23["Block 23\n0x4bcc90\n0x4bcc9f"]
    BB24["Block 24\n0x4bcca0\n0x4bccbb"]
    BB25["Block 25\n0x4bccbc\n0x4bcccf"]
    BB26["Block 26\n0x4bccd0\n0x4bccef"]
    BB27["Block 27\n0x4bccf0\n0x4bccfb"]
    BB28["Block 28\n0x4bccfc\n0x4bcd0f"]
    BB29["Block 29\n0x4bcd10\n0x4bcd27"]
    BB30["Block 30\n0x4bcd28\n0x4bcd5b"]
    BB31["Block 31\n0x4bcd5c\n0x4bcdbf"]
    BB32["Block 32\n0x4bcdc0\n0x4bcdcb"]
    BB33["Block 33\n0x4bcdcc\n0x4bcdd3"]
    BB34["Block 34\n0x4bcdd4\n0x4bce0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bc674 | 0x4bc6bf | 19 |
| 1 | 0x4bc6c0 | 0x4bc6cb | 3 |
| 2 | 0x4bc6cc | 0x4bc6fb | 12 |
| 3 | 0x4bc6fc | 0x4bc70b | 4 |
| 4 | 0x4bc70c | 0x4bc783 | 30 |
| 5 | 0x4bc784 | 0x4bc79f | 7 |
| 6 | 0x4bc7a0 | 0x4bc817 | 30 |
| 7 | 0x4bc818 | 0x4bc87f | 26 |
| 8 | 0x4bc880 | 0x4bc907 | 34 |
| 9 | 0x4bc908 | 0x4bc90f | 2 |
| 10 | 0x4bc910 | 0x4bc91b | 3 |
| 11 | 0x4bc91c | 0x4bc92f | 5 |
| 12 | 0x4bc930 | 0x4bc937 | 2 |
| 13 | 0x4bc938 | 0x4bc943 | 3 |
| 14 | 0x4bc944 | 0x4bc94f | 3 |
| 15 | 0x4bc950 | 0x4bc953 | 1 |
| 16 | 0x4bc954 | 0x4bc983 | 12 |
| 17 | 0x4bc984 | 0x4bc9a7 | 9 |
| 18 | 0x4bc9a8 | 0x4bc9bb | 5 |
| 19 | 0x4bc9bc | 0x4bc9d7 | 7 |
| 20 | 0x4bc9d8 | 0x4bcb67 | 100 |
| 21 | 0x4bcb68 | 0x4bcb73 | 3 |
| 22 | 0x4bcb74 | 0x4bcc8f | 71 |
| 23 | 0x4bcc90 | 0x4bcc9f | 4 |
| 24 | 0x4bcca0 | 0x4bccbb | 7 |
| 25 | 0x4bccbc | 0x4bcccf | 5 |
| 26 | 0x4bccd0 | 0x4bccef | 8 |
| 27 | 0x4bccf0 | 0x4bccfb | 3 |
| 28 | 0x4bccfc | 0x4bcd0f | 5 |
| 29 | 0x4bcd10 | 0x4bcd27 | 6 |
| 30 | 0x4bcd28 | 0x4bcd5b | 13 |
| 31 | 0x4bcd5c | 0x4bcdbf | 25 |
| 32 | 0x4bcdc0 | 0x4bcdcb | 3 |
| 33 | 0x4bcdcc | 0x4bcdd3 | 2 |
| 34 | 0x4bcdd4 | 0x4bce0b | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 7 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 30 | 35 |
| 29 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 53 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Link1 | /DWARF/pathfind.h/CLinkAddress pack()... |
| parameter | pVehicle | CVehicle * |
| parameter | Link3 | /DWARF/pathfind.h/CLinkAddress pack()... |
| parameter | Link2 | /DWARF/pathfind.h/CLinkAddress pack()... |
| parameter | InvertDirLink1 | typedef Int8 char |
| parameter | Link4 | /DWARF/pathfind.h/CLinkAddress pack()... |
| parameter | InvertDirLink3 | typedef Int8 char |
| parameter | InvertDirLink2 | typedef Int8 char |
| parameter | Speed | float |
| parameter | InvertDirLink4 | typedef Int8 char |
| parameter | pSpeedMultiplierBend | float * |
| parameter | pTargetOrientation | float * |
| parameter | pDistToBend | float * |
| parameter | pBendAngle | float * |
| parameter | pInPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (stack, 0x20, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (stack, 0x18, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| global_write | addr: (unique, 0x100005fe, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000060e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (stack, 0x10, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (stack, 0x8, 8) |

## Call Graph

```mermaid
flowchart LR
    DealWithBend_Racing["DealWithBend_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> DealWithBend_Racing
    None_callee[""]
    DealWithBend_Racing -->|"call"| None_callee
    None_callee[""]
    DealWithBend_Racing -->|"call"| None_callee
    None_callee[""]
    DealWithBend_Racing -->|"call"| None_callee
    None_callee[""]
    DealWithBend_Racing -->|"call"| None_callee
    None_callee[""]
    DealWithBend_Racing -->|"call"| None_callee
    GetATanOfXY_callee["GetATanOfXY"]
    DealWithBend_Racing -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    DealWithBend_Racing -->|"call"| GetATanOfXY_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    DealWithBend_Racing -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    DealWithBend_Racing -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    DealWithBend_Racing -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    DealWithBend_Racing -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    DealWithBend_Racing -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    DealWithBend_Racing -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    DealWithBend_Racing -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    DealWithBend_Racing -->|"call"| OneWayLaneOffset_callee
    GetATanOfXY_callee["GetATanOfXY"]
    DealWithBend_Racing -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4bc758` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4bc7d8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4bc7e8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4bc850` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4bc85c` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bc8e0` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bc8f0` | No | Yes | GetATanOfXY |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bca58` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bca8c` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bcac0` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bcaf4` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bcba0` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bcbcc` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bcc00` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4bcc28` | No | Yes | OneWayLaneOffset |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bcdfc` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871530` | — | — | INDIRECTION | No | Yes |
| `0x8b3380` | — | — | DATA | No | Yes |
| `0x4b9078` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

