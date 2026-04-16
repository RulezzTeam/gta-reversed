# Function: `IsThisAnAppropriateNode`

> **Qualified Name:** `CCarCtrl::IsThisAnAppropriateNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b47e0` |
| **Signature** | `bool IsThisAnAppropriateNode(CVehicle * pVehicle, CNodeAddress VeryOldNode, CNodeAddress OldNode, CNodeAddress CandidateNode, bool bGoingAgainstTraffic, bool bGoingDownOneWayStreet)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 333 |
| **Body Range** | `0x4b47e0` .. `0x4b4d13` |

## Function Metadata

**Comment:**

carctrl.cpp:4911
DWARF DIE: 4f8c36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b47e0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool IsThisAnAppropriateNode(CVehicle * pVehicle, CNodeAddress VeryOldNode, CNodeAddress OldNode, CNodeAddress CandidateNode, bool bGoingAgainstTraffic, bool bGoingDownOneWayStreet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * TYPE: int | int
 * TYPE: CPathNode * | CPathNode
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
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
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CColModel * | CColModel
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4911
   DWARF DIE: 4f8c36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarCtrl::IsThisAnAppropriateNode
               (CVehicle *pVehicle,CNodeAddress VeryOldNode,CNodeAddress OldNode,
               CNodeAddress CandidateNode,bool bGoingAgainstTraffic,bool bGoingDownOneWayStreet)

{
  uint8 *puVar1;
  uint uVar2;
  CSimpleTransform *pCVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  Bool8 BVar9;
  CColModel *pCVar10;
  int iVar11;
  CPathNode *pCVar12;
  long lVar13;
  uint8 *puVar14;
  CPathNode *pCVar15;
  CMatrix *pCVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  CVector CVar22;
  CVector local_60;
  CVector local_50;
  
                    /* Unresolved local var: Int16 Num@[???]
                       Unresolved local var: CPathNode * pOldNode@[???]
                       Unresolved local var: CPathNode * pCandidateNode@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  pCVar15 = ThePaths.pNodes[CandidateNode.Region];
  if (pCVar15 != (CPathNode *)0x0) {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
    uVar6 = (uint)CandidateNode >> 0x10;
    if ((((uint)VeryOldNode & 0xffff) != ((uint)CandidateNode & 0xffff)) ||
       ((uint)VeryOldNode >> 0x10 != uVar6)) {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      pCVar12 = ThePaths.pNodes[OldNode.Region];
      uVar7 = (uint)OldNode >> 0x10;
      uVar4 = *(ushort *)&pCVar12[uVar7].field_0x20;
      uVar5 = *(ushort *)&pCVar15[uVar6].field_0x20;
      uVar2 = (uint)*(uint3 *)&pCVar15[uVar6].field_0x20;
      if ((((uVar2 ^ uVar4) >> 7 & 1) == 0) ||
         ((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b)) {
        switch(((uint)(byte)pCVar15[uVar6].field_0x22 << 0x10) >> 0x14) {
        case 1:
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          if (((pVehicle->VehicleCreatedBy != '\x02') &&
              ((pVehicle->pDriver == (CPed *)0x0 || (pVehicle->pDriver->CharCreatedBy != '\x02'))))
             && (*(char *)((long)&CModelInfo::ms_modelInfoPtrs
                                  [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex][1].
                                  m_pColModel + 5) != '\x05')) {
            if (!bGoingAgainstTraffic) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
              local_60.super_RwV3d.x = (float)(int)pCVar15[uVar6].CoorsX * 0.125;
              local_60.super_RwV3d.y = (float)(int)pCVar15[uVar6].CoorsY * 0.125;
              local_60.super_RwV3d.z = (float)(int)pCVar15[uVar6].CoorsZ * 0.125;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              local_50.super_RwV3d.x =
                   local_60.super_RwV3d.x - (float)(int)pCVar12[uVar7].CoorsX * 0.125;
              local_50.super_RwV3d.y =
                   local_60.super_RwV3d.y - (float)(int)pCVar12[uVar7].CoorsY * 0.125;
              local_50.super_RwV3d.z =
                   local_60.super_RwV3d.z - (float)(int)pCVar12[uVar7].CoorsZ * 0.125;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar16 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar3 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar16 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar16->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              local_60.super_RwV3d.x = local_60.super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
              local_60.super_RwV3d.y = local_60.super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
              local_60.super_RwV3d.z = local_60.super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
              CVar22 = CrossProduct(&local_50,&local_60);
              if (CVar22.super_RwV3d.z < 0.0) break;
            }
            BVar9 = CVehicle::IsLawEnforcementVehicle(pVehicle);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            if (((BVar9 == '\0') &&
                (*(char *)((long)&CModelInfo::ms_modelInfoPtrs
                                  [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex][1].
                                  m_pColModel + 5) != '\x05')) &&
               ((pVehicle->pDriver == (CPed *)0x0 || (pVehicle->pDriver->m_nPedType != 0x14)))) {
                    /* Begin: inline bool IsAnyoneParking(void)
                       Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
              iVar11 = CPools::ms_pVehiclePool->m_nSize;
              if (iVar11 != 0) {
                puVar14 = CPools::ms_pVehiclePool->m_aFlags + iVar11;
                lVar13 = (long)iVar11 * 0xc68;
                do {
                  puVar14 = puVar14 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                  if ((((-1 < (char)*puVar14) &&
                       (puVar1 = CPools::ms_pVehiclePool->m_aStorage[-1] + lVar13,
                       puVar1 != (uint8 *)0x0)) && (uVar2 = puVar1[0x4ea] - 0x2d, uVar2 < 6)) &&
                     ((0x33U >> (ulong)(uVar2 & 0x1f) & 1) != 0)) goto LAB_004b4bfc;
                  iVar11 = iVar11 + -1;
                  lVar13 = lVar13 + -0xc68;
                } while (iVar11 != 0);
              }
LAB_004b4c90:
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
              local_50.super_RwV3d.x = (float)(int)pCVar15[uVar6].CoorsX * 0.125;
              local_50.super_RwV3d.y = (float)(int)pCVar15[uVar6].CoorsY * 0.125;
              local_50.super_RwV3d.z = (float)(int)pCVar15[uVar6].CoorsZ * 0.125;
              CWorld::FindObjectsKindaColliding
                        (&local_50,5.0,true,(Int16 *)&local_60,2,(CEntity **)0x0,false,true,false,
                         false,false);
              bVar8 = local_60.super_RwV3d.x._0_2_ == 0;
              goto LAB_004b4c00;
            }
          }
          break;
        case 2:
          if ((pVehicle->VehicleCreatedBy != '\x02') &&
             ((pVehicle->pDriver == (CPed *)0x0 || (pVehicle->pDriver->CharCreatedBy != '\x02')))) {
            if (!bGoingAgainstTraffic) {
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
              pCVar16 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              if (pCVar16 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
                fVar21 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                         m_heading;
                    /* Begin: inline float Cos(float f) */
                fVar20 = cosf(fVar21);
                    /* Begin: inline float Sin(float f) */
                fVar21 = sinf(fVar21);
                uVar17 = (ulong)(uint)fVar21;
              }
              else {
                fVar20 = pCVar16->xx;
                uVar17._0_4_ = pCVar16->yx;
                uVar17._4_4_ = pCVar16->zx;
              }
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar3 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar16 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar16->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar19 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
              uVar18 = NEON_scvtf(CONCAT44((int)pCVar15[uVar6].CoorsZ,(int)pCVar15[uVar6].CoorsY),4)
              ;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              if ((float)uVar17 * (-(float)uVar19 + (float)uVar18 * 0.125) +
                  ((float)(int)pCVar15[uVar6].CoorsX * 0.125 - (pCVar3->m_translate).super_RwV3d.x)
                  * fVar20 +
                  (float)(uVar17 >> 0x20) *
                  (-(float)((ulong)uVar19 >> 0x20) + (float)((ulong)uVar18 >> 0x20) * 0.125) < 0.0)
              break;
            }
            BVar9 = CVehicle::IsLawEnforcementVehicle(pVehicle);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            if (((BVar9 == '\0') &&
                (*(char *)((long)&CModelInfo::ms_modelInfoPtrs
                                  [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex][1].
                                  m_pColModel + 5) != '\x05')) &&
               ((pVehicle->pDriver == (CPed *)0x0 || (pVehicle->pDriver->m_nPedType != 0x14)))) {
                    /* Begin: inline bool IsAnyoneParking(void)
                       Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
              iVar11 = CPools::ms_pVehiclePool->m_nSize;
              if (iVar11 != 0) {
                puVar14 = CPools::ms_pVehiclePool->m_aFlags + iVar11;
                lVar13 = (long)iVar11 * 0xc68;
                do {
                  puVar14 = puVar14 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                  if ((((-1 < (char)*puVar14) &&
                       (puVar1 = CPools::ms_pVehiclePool->m_aStorage[-1] + lVar13,
                       puVar1 != (uint8 *)0x0)) && (uVar2 = puVar1[0x4ea] - 0x2d, uVar2 < 6)) &&
                     ((0x33U >> (ulong)(uVar2 & 0x1f) & 1) != 0)) goto LAB_004b4bfc;
                  iVar11 = iVar11 + -1;
                  lVar13 = lVar13 + -0xc68;
                } while (iVar11 != 0);
              }
              goto LAB_004b4c90;
            }
          }
          break;
        default:
switchD_004b4890_caseD_3:
          if ((((pVehicle->VehicleCreatedBy != '\x02') ||
               (((uVar5 & 0x400) == 0 || ((pVehicle->AutoPilot).Mission != '\x01')))) ||
              ((uVar4 >> 10 & 1) != 0)) && (((uVar5 & 0x10) == 0 || ((uVar4 >> 4 & 1) != 0)))) {
            bVar8 = ((byte)((uVar2 & (uint)((uVar4 & 0x20) == 0) << 5) >> 5) | bGoingAgainstTraffic)
                    ^ 1;
            goto LAB_004b4c00;
          }
          break;
        case 5:
        case 10:
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          if ((!bGoingAgainstTraffic) &&
             (2.0 <= (CModelInfo::ms_modelInfoPtrs
                      [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z))
          goto switchD_004b4890_caseD_3;
          break;
        case 8:
        case 9:
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          if ((((!bGoingAgainstTraffic) &&
               (pCVar10 = CModelInfo::ms_modelInfoPtrs
                          [(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel,
               (pCVar10->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z <= 1.5)) &&
              ((pCVar10->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x <= 2.0)) &&
             ((pCVar10->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y <= 4.0))
          goto switchD_004b4890_caseD_3;
        }
      }
    }
  }
LAB_004b4bfc:
  bVar8 = 0;
LAB_004b4c00:
  return (bool)(bVar8 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b4804` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4b4804` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4b4808` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4b4808` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b4808` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000378, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b4808` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005c8, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4b480c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4b480c` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4b4810` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000c28, 4), (const, 0xffff, 4)` | Bitwise AND |
| 9 | `0x4b4810` | **CAST** | `(unique, 0x10000c28, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 10 | `0x4b4814` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000c2c, 4), (const, 0xffff, 4)` | Bitwise AND |
| 11 | `0x4b4814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 12 | `0x4b4814` | **CAST** | `(unique, 0x10000c2c, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 13 | `0x4b4818` | **INT_RIGHT** | `(unique, 0x10000143, 4)` | `(unique, 0x10000c30, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 14 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b50, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b58, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b78, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4b4818` | **INT_ZEXT** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4b4818` | **CAST** | `(unique, 0x10000c30, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 26 | `0x4b481c` | **CBRANCH** | `` | `(ram, 0x4b482c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4b4820` | **INT_RIGHT** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000c34, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 28 | `0x4b4820` | **CAST** | `(unique, 0x10000c34, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 29 | `0x4b4824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000015f, 4), (unique, 0x10000143, 4)` | Integer inequality comparison (!=) |
| 30 | `0x4b4828` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4b482c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4b482c` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x4b4830` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4b4830` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b4830` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000388, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b4830` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005e0, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4b4834` | **INT_RIGHT** | `(unique, 0x10000197, 4)` | `(unique, 0x10000c38, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 38 | `0x4b4834` | **INT_ZEXT** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000197, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4b4834` | **INT_ZEXT** | `(unique, 0x10000ba8, 8)` | `(unique, 0x10000197, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4b4834` | **INT_ZEXT** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000197, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4b4834` | **INT_ZEXT** | `(unique, 0x10000bb8, 8)` | `(unique, 0x10000197, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4b4834` | **CAST** | `(unique, 0x10000c38, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 43 | `0x4b4844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x4b4844` | **PTRADD** | `(unique, 0x100007f0, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b48, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4b4844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f0, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b484c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c3c, 8)` | Load value from memory address |
| 47 | `0x4b484c` | **PTRADD** | `(unique, 0x10000800, 8)` | `(register, 0x4050, 8), (unique, 0x10000ba0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4b484c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000800, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4b484c` | **CAST** | `(unique, 0x10000c3c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 50 | `0x4b4850` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c44, 8)` | Load value from memory address |
| 51 | `0x4b4850` | **LOAD** | `(unique, 0x1000033f, 3)` | `(const, 0x1b1, 4), (unique, 0x10000c4c, 8)` | Load value from memory address |
| 52 | `0x4b4850` | **PTRADD** | `(unique, 0x10000810, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b50, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4b4850` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000810, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b4850` | **CAST** | `(unique, 0x10000c44, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 55 | `0x4b4850` | **CAST** | `(unique, 0x10000c4c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x4b4854` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x4b4858` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4068, 4), (const, 0x10, 4)` | Left bit shift |
| 58 | `0x4b4858` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000033f, 3)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4b4858` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x10000c54, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4b4858` | **CAST** | `(unique, 0x10000c54, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 61 | `0x4b485c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x28400, 4), (register, 0x4058, 4)` | Bitwise exclusive OR |
| 62 | `0x4b4860` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x3fe00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x4b4860` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 64 | `0x4b4860` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x4b4860` | **CBRANCH** | `` | `(ram, 0x4b4870, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4b4864` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x4b4864` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4b4864` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4b4864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000600, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4b4868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 71 | `0x4b486c` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4b4870` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x28200, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x4b4890` | **BRANCHIND** | `` | `(unique, 0x81900, 4)` | Indirect (computed) branch; target from register/memory |
| 74 | `0x4b4894` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x1000034d, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4b4894` | **BOOL_NEGATE** | `(unique, 0x1000034d, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 76 | `0x4b489c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x4b489c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x4b489c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b489c` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b489c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000610, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b48a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 82 | `0x4b48a8` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b48a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000398, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4b48ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x4b48ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b48b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x4b48b0` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b48b0` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b48b0` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000830, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b48b0` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x10000a90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b48b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b48b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 93 | `0x4b48b8` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4b48bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x4b48bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4b48c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 97 | `0x4b48c4` | **CBRANCH** | `` | `(ram, 0x4b48dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4b48c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000370, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 99 | `0x4b48c8` | **CBRANCH** | `` | `(ram, 0x4b48dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4b48c8` | **INT_AND** | `(unique, 0x10000370, 2)` | `(unique, 0x4a500, 2), (const, 0x400, 2)` | Bitwise AND |
| 101 | `0x4b48cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x4b48cc` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b48cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000400, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b48d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 105 | `0x4b48d4` | **CBRANCH** | `` | `(ram, 0x4b48dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4b48d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002f6, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 107 | `0x4b48d8` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4b48d8` | **INT_RIGHT** | `(unique, 0x100002f4, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x4b48d8` | **INT_AND** | `(unique, 0x100002f6, 2)` | `(unique, 0x100002f4, 2), (const, 0x1, 2)` | Bitwise AND |
| 110 | `0x4b48dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000372, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 111 | `0x4b48dc` | **CBRANCH** | `` | `(ram, 0x4b48e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4b48dc` | **INT_AND** | `(unique, 0x10000372, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise AND |
| 113 | `0x4b48e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000302, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 114 | `0x4b48e0` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4b48e0` | **INT_RIGHT** | `(unique, 0x10000300, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x4b48e0` | **INT_AND** | `(unique, 0x10000302, 2)` | `(unique, 0x10000300, 2), (const, 0x1, 2)` | Bitwise AND |
| 117 | `0x4b48e4` | **INT_EQUAL** | `(unique, 0x1000030d, 1)` | `(unique, 0x1000030e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 118 | `0x4b48e4` | **INT_AND** | `(unique, 0x1000030e, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise AND |
| 119 | `0x4b48ec` | **INT_RIGHT** | `(unique, 0x24900, 4)` | `(unique, 0x10000314, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x4b48ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000030d, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x4b48ec` | **INT_LEFT** | `(unique, 0x10000310, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Left bit shift |
| 122 | `0x4b48ec` | **INT_AND** | `(unique, 0x10000314, 4)` | `(unique, 0x28400, 4), (unique, 0x10000310, 4)` | Bitwise AND |
| 123 | `0x4b48f0` | **INT_OR** | `(unique, 0x10000374, 1)` | `(unique, 0x10000376, 1), (register, 0x4020, 1)` | Bitwise OR |
| 124 | `0x4b48f4` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x10000374, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 125 | `0x4b48f4` | **SUBPIECE** | `(unique, 0x10000376, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x4b48f8` | **BRANCH** | `` | `(ram, 0x4b4c00, 1)` | Unconditional jump to target address |
| 127 | `0x4b48fc` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x10000352, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4b48fc` | **BOOL_NEGATE** | `(unique, 0x10000352, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 129 | `0x4b4904` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 130 | `0x4b4904` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x4b4904` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4b4904` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4b4904` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000640, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4b4910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 135 | `0x4b4910` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4b4910` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4b4914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x4b4914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4b4918` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x4b4918` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4b4918` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4b4918` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(unique, 0x10000848, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4b4918` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x10000aa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4b4918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b08, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4b4920` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| 146 | `0x4b4920` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4b4924` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000858, 8)` | Load value from memory address |
| 148 | `0x4b4924` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4b4924` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4b4924` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4b4924` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4b4924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000860, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4b4930` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 154 | `0x4b4930` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 155 | `0x4b4934` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x4b4934` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4b4934` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4b4934` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000870, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4b4934` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000ab8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4b4934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b18, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4b4940` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point less-than-or-equal |
| 162 | `0x4b4940` | **CBRANCH** | `` | `(ram, 0x4b48bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4b4948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x4b4948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4b494c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 166 | `0x4b4950` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4b4954` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x4b4954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4b4958` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x4b4958` | **CBRANCH** | `` | `(ram, 0x4b4968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x4b495c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x4b495c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b4960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 174 | `0x4b4964` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4b496c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 176 | `0x4b496c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 177 | `0x4b496c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b496c` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b496c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000690, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4b4974` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 181 | `0x4b4974` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4b4974` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a8, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x4b4978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x4b4978` | **PTRADD** | `(unique, 0x100006a0, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4b4978` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4b4978` | **INT_ADD** | `(unique, 0x10000c92, 8)` | `(unique, 0x10000c8a, 8), (const, 0x5, 8)` | Integer addition |
| 187 | `0x4b4978` | **CAST** | `(unique, 0x10000c8a, 8)` | `(unique, 0x100006a8, 8)` | Type cast without changing bit representation |
| 188 | `0x4b4978` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 189 | `0x4b497c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 190 | `0x4b4980` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4b4984` | **CBRANCH** | `` | `(ram, 0x4b4a44, 1), (unique, 0x1000035b, 1)` | Conditional branch based on boolean condition |
| 192 | `0x4b4984` | **BOOL_NEGATE** | `(unique, 0x1000035b, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 193 | `0x4b4994` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 194 | `0x4b4994` | **PTRADD** | `(unique, 0x100008e8, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b58, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4b4994` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4b4998` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 197 | `0x4b4998` | **PTRADD** | `(unique, 0x100008f8, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b60, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4b4998` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008f8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4b499c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 200 | `0x4b499c` | **PTRADD** | `(unique, 0x10000908, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b68, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4b499c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000908, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4b49a0` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 203 | `0x4b49a0` | **PTRADD** | `(unique, 0x10000918, 8)` | `(register, 0x4050, 8), (unique, 0x10000ba8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4b49a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000918, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4b49a4` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 206 | `0x4b49a4` | **PTRADD** | `(unique, 0x10000928, 8)` | `(register, 0x4050, 8), (unique, 0x10000bb0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4b49a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000928, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4b49a8` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 209 | `0x4b49a8` | **PTRADD** | `(unique, 0x10000938, 8)` | `(register, 0x4050, 8), (unique, 0x10000bb8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4b49a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000938, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4b49ac` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 212 | `0x4b49b4` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 213 | `0x4b49c0` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 214 | `0x4b49c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 215 | `0x4b49cc` | **INT2FLOAT** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000005b, 4)` | P-code operation |
| 216 | `0x4b49cc` | **INT_SEXT** | `(unique, 0x1000005b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 217 | `0x4b49d0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 218 | `0x4b49d4` | **INT2FLOAT** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000d7, 4)` | P-code operation |
| 219 | `0x4b49d4` | **INT_SEXT** | `(unique, 0x100000d7, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x4b49d8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 221 | `0x4b49dc` | **INT2FLOAT** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000115, 4)` | P-code operation |
| 222 | `0x4b49dc` | **INT_SEXT** | `(unique, 0x10000115, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 223 | `0x4b49e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 224 | `0x4b49e4` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 225 | `0x4b49e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 226 | `0x4b49ec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100000f7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 227 | `0x4b49ec` | **FLOAT_SUB** | `(unique, 0x100000fb, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 228 | `0x4b49f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 229 | `0x4b49f0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x1000009f, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 230 | `0x4b49f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000012d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 231 | `0x4b49f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 232 | `0x4b4a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x4b4a00` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4b4a00` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4b4a00` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4b4a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000948, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4b4a04` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4b4a04` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4b4a04` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4b4a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000958, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4b4a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4b4a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4b4a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4b4a14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 245 | `0x4b4a18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4b4a18` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bf8, 8), (unique, 0x10000c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4b4a18` | **COPY** | `(unique, 0x10000bf8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 248 | `0x4b4a18` | **COPY** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000c9a, 8)` | Direct copy/assignment of a value |
| 249 | `0x4b4a18` | **CAST** | `(unique, 0x10000c9a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 250 | `0x4b4a1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000968, 8)` | Load value from memory address |
| 251 | `0x4b4a1c` | **LOAD** | `(unique, 0x100000ff, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 252 | `0x4b4a1c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4b4a1c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4b4a1c` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4b4a1c` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4b4a1c` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4b4a1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4b4a20` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x4b4a20` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4b4a20` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4b4a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4b4a24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 263 | `0x4b4a28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000ff, 4)` | Floating-point subtraction |
| 264 | `0x4b4a2c` | **FLOAT_SUB** | `(unique, 0x100000a3, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 265 | `0x4b4a38` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 266 | `0x4b4a38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4b4a38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4b4a38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000a3, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4b4a38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000fb, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4b4a38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x50a0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4b4a38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4b4a38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4b4a3c` | **SUBPIECE** | `(unique, 0x1000006f, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x4b4a3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000006f, 4), (const, 0x0, 4)` | Floating-point less-than |
| 275 | `0x4b4a40` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 276 | `0x4b4a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4b4a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4b4a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4b4a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4b4a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4b4a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4b4a44` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4b4a48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 284 | `0x4b4a48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4b4a48` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4b4a48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4b4a48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4b4a48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4b4a48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4b4a48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4b4a50` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 292 | `0x4b4a50` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4b4a54` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 294 | `0x4b4a54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 295 | `0x4b4a54` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4b4a54` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4b4a54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000700, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4b4a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 299 | `0x4b4a58` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4b4a58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003b0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x4b4a5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 302 | `0x4b4a5c` | **PTRADD** | `(unique, 0x10000710, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4b4a5c` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4b4a5c` | **INT_ADD** | `(unique, 0x10000caa, 8)` | `(unique, 0x10000ca2, 8), (const, 0x5, 8)` | Integer addition |
| 305 | `0x4b4a5c` | **CAST** | `(unique, 0x10000ca2, 8)` | `(unique, 0x10000718, 8)` | Type cast without changing bit representation |
| 306 | `0x4b4a5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000caa, 8)` | Type cast without changing bit representation |
| 307 | `0x4b4a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 308 | `0x4b4a64` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x4b4a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x4b4a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4b4a6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 312 | `0x4b4a6c` | **CBRANCH** | `` | `(ram, 0x4b4a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 313 | `0x4b4a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x4b4a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4b4a74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 316 | `0x4b4a78` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x4b4a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x4b4a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4b4a8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 320 | `0x4b4a8c` | **CBRANCH** | `` | `(ram, 0x4b4c90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 321 | `0x4b4a90` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x4b4a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4b4a94` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 324 | `0x4b4a9c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0xc68, 8)` | Integer multiplication |
| 325 | `0x4b4aa0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x4b4aa4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 327 | `0x4b4aa8` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000318, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x4b4aac` | **COPY** | `(unique, 0x10000c08, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 329 | `0x4b4ab0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 330 | `0x4b4ab0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4b4ab0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000c08, 8), (unique, 0x10000c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4b4ab0` | **MULTIEQUAL** | `(unique, 0x10000318, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4b4ab4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000cb2, 1)` | Signed integer less-than (<) |
| 334 | `0x4b4ab4` | **CBRANCH** | `` | `(ram, 0x4b4ae0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x4b4ab4` | **CAST** | `(unique, 0x10000cb2, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 336 | `0x4b4ab8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8)` | Load value from memory address |
| 337 | `0x4b4ab8` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4b4abc` | **PTRADD** | `(unique, 0x10000728, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x4b4abc` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4b4abc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000730, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x4b4ac0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 342 | `0x4b4ac0` | **CBRANCH** | `` | `(ram, 0x4b4ae0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 343 | `0x4b4ac4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x4b4ac4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 345 | `0x4b4ac8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x2d, 4)` | Integer subtraction |
| 346 | `0x4b4ac8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x4b4acc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 348 | `0x4b4ad0` | **CBRANCH** | `` | `(ram, 0x4b4ae0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 349 | `0x4b4ad8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 350 | `0x4b4ad8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 351 | `0x4b4ad8` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x33, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 352 | `0x4b4adc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 353 | `0x4b4adc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 354 | `0x4b4adc` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 355 | `0x4b4ae0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 356 | `0x4b4aec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 357 | `0x4b4aec` | **CBRANCH** | `` | `(ram, 0x4b4ab0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 358 | `0x4b4aec` | **COPY** | `(unique, 0x10000c10, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 359 | `0x4b4af4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 360 | `0x4b4af4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4b4af8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 362 | `0x4b4afc` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x4b4b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x4b4b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4b4b04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 366 | `0x4b4b04` | **CBRANCH** | `` | `(ram, 0x4b4b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 367 | `0x4b4b08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 368 | `0x4b4b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4b4b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 370 | `0x4b4b10` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x4b4b14` | **CBRANCH** | `` | `(ram, 0x4b4bbc, 1), (unique, 0x10000367, 1)` | Conditional branch based on boolean condition |
| 372 | `0x4b4b14` | **BOOL_NEGATE** | `(unique, 0x10000367, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 373 | `0x4b4b18` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x4b4b18` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4b4b18` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4b4b18` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4b4b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000988, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4b4b1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 379 | `0x4b4b1c` | **CBRANCH** | `` | `(ram, 0x4b4b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 380 | `0x4b4b20` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000520, 8)` | Load value from memory address |
| 381 | `0x4b4b20` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4b4b24` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4b4b24` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4b4b24` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 385 | `0x4b4b24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc0, 8)` | Load value from memory address |
| 386 | `0x4b4b24` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc8, 8)` | Load value from memory address |
| 387 | `0x4b4b28` | **BRANCH** | `` | `(ram, 0x4b4b50, 1)` | Unconditional jump to target address |
| 388 | `0x4b4b2c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x4b4b2c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4b4b2c` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4b4b2c` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4b4b2c` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000998, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4b4b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4b4b34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 395 | `0x4b4b34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4b4b34` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4b4b34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4b4b34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4b4b40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 400 | `0x4b4b40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4b4b40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4b4b40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4b4b40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4b4b4c` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10000c55, 4)` | Zero-extend integer to a larger bit-width |
| 405 | `0x4b4b4c` | **CAST** | `(unique, 0x10000c55, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 406 | `0x4b4b50` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4b4b50` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4b4b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4b4b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4b4b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4b4b50` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4b4b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4b4b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 414 | `0x4b4b60` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4b4b60` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4b4b60` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4b4b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4b4b64` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 419 | `0x4b4b64` | **PTRADD** | `(unique, 0x100009e8, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b70, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x4b4b64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4b4b68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x4b4b68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000be8, 8), (unique, 0x10000bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4b4b68` | **COPY** | `(unique, 0x10000be8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 424 | `0x4b4b68` | **COPY** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000c59, 8)` | Direct copy/assignment of a value |
| 425 | `0x4b4b68` | **CAST** | `(unique, 0x10000c59, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 426 | `0x4b4b6c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 427 | `0x4b4b6c` | **PTRADD** | `(unique, 0x100009f8, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b78, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x4b4b6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009f8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4b4b70` | **LOAD** | `(unique, 0x10000103, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a08, 8)` | Load value from memory address |
| 430 | `0x4b4b70` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4b4b70` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4b4b70` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4b4b74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 434 | `0x4b4b74` | **PTRADD** | `(unique, 0x10000a10, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b80, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x4b4b74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a10, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4b4b78` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c61, 8)` | Load value from memory address |
| 437 | `0x4b4b78` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4b4b78` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4b4b78` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000778, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4b4b78` | **CAST** | `(unique, 0x10000c61, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 441 | `0x4b4b7c` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 442 | `0x4b4b84` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 443 | `0x4b4b88` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 444 | `0x4b4b88` | **FLOAT_SUB** | `(unique, 0x100000af, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000103, 4)` | Floating-point subtraction |
| 445 | `0x4b4b8c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 446 | `0x4b4b90` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 447 | `0x4b4b90` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 448 | `0x4b4b98` | **FLOAT_NEG** | `(unique, 0x10000107, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 449 | `0x4b4b98` | **FLOAT_NEG** | `(register, 0x5084, 4)` | `(register, 0x50a4, 4)` | Floating-point negation (unary minus) |
| 450 | `0x4b4b98` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x4b4b98` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000bd0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x4b4b98` | **INT_RIGHT** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000c69, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 453 | `0x4b4b98` | **CAST** | `(unique, 0x10000c69, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 454 | `0x4b4b9c` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 455 | `0x4b4ba0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 456 | `0x4b4ba0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 457 | `0x4b4ba0` | **FLOAT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000107, 4), (register, 0x4800, 4)` | Floating-point addition |
| 458 | `0x4b4ba0` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x4804, 4)` | Floating-point addition |
| 459 | `0x4b4ba0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x4b4ba0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000bd8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 461 | `0x4b4ba0` | **INT_RIGHT** | `(unique, 0x10000bd8, 8)` | `(unique, 0x10000c71, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 462 | `0x4b4ba0` | **CAST** | `(unique, 0x10000c71, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 463 | `0x4b4ba4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x1000010b, 4)` | Floating-point multiplication |
| 464 | `0x4b4ba4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 465 | `0x4b4ba4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 466 | `0x4b4ba4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000be0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x4b4ba4` | **INT_RIGHT** | `(unique, 0x10000be0, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 468 | `0x4b4ba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000af, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 469 | `0x4b4ba8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 470 | `0x4b4bb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 471 | `0x4b4bb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 472 | `0x4b4bb8` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 473 | `0x4b4bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x4b4bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4b4bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x4b4bbc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x4b4bc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 478 | `0x4b4bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4b4bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4b4bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4b4bc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4b4bc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 483 | `0x4b4bc8` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 484 | `0x4b4bd0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 485 | `0x4b4bd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 486 | `0x4b4bd0` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4b4bd0` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4b4bd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000788, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4b4bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 490 | `0x4b4bd8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4b4bd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003b8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x4b4bdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 493 | `0x4b4bdc` | **PTRADD** | `(unique, 0x10000798, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x4b4bdc` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000798, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4b4bdc` | **INT_ADD** | `(unique, 0x10000c81, 8)` | `(unique, 0x10000c79, 8), (const, 0x5, 8)` | Integer addition |
| 496 | `0x4b4bdc` | **CAST** | `(unique, 0x10000c79, 8)` | `(unique, 0x100007a0, 8)` | Type cast without changing bit representation |
| 497 | `0x4b4bdc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c81, 8)` | Type cast without changing bit representation |
| 498 | `0x4b4be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 499 | `0x4b4be4` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 500 | `0x4b4be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x4b4be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4b4bec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 503 | `0x4b4bec` | **CBRANCH** | `` | `(ram, 0x4b4c1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 504 | `0x4b4bf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x4b4bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x4b4bf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 507 | `0x4b4bf8` | **CBRANCH** | `` | `(ram, 0x4b4c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 508 | `0x4b4bfc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 509 | `0x4b4bfc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4b4c00` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x3f800, 1), (register, 0x4040, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4b4c00` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4b4c10` | **INT_AND** | `(unique, 0x10000cbb, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise AND |
| 513 | `0x4b4c10` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000cbb, 1)` | Type cast without changing bit representation |
| 514 | `0x4b4c18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 515 | `0x4b4c18` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 516 | `0x4b4c28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 517 | `0x4b4c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4b4c2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 519 | `0x4b4c2c` | **CBRANCH** | `` | `(ram, 0x4b4c90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 520 | `0x4b4c30` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 521 | `0x4b4c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4b4c34` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 523 | `0x4b4c3c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0xc68, 8)` | Integer multiplication |
| 524 | `0x4b4c40` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x4b4c44` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 526 | `0x4b4c48` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000324, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x4b4c4c` | **COPY** | `(unique, 0x10000c18, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 528 | `0x4b4c50` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 529 | `0x4b4c50` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4b4c50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000c18, 8), (unique, 0x10000c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4b4c50` | **MULTIEQUAL** | `(unique, 0x10000324, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4b4c54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000c89, 1)` | Signed integer less-than (<) |
| 533 | `0x4b4c54` | **CBRANCH** | `` | `(ram, 0x4b4c80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 534 | `0x4b4c54` | **CAST** | `(unique, 0x10000c89, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 535 | `0x4b4c58` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 536 | `0x4b4c58` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4b4c5c` | **PTRADD** | `(unique, 0x100007b0, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x4b4c5c` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x100007b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4b4c5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x4b4c60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 541 | `0x4b4c60` | **CBRANCH** | `` | `(ram, 0x4b4c80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 542 | `0x4b4c64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x4b4c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 544 | `0x4b4c68` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x2d, 4)` | Integer subtraction |
| 545 | `0x4b4c68` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 546 | `0x4b4c6c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 547 | `0x4b4c70` | **CBRANCH** | `` | `(ram, 0x4b4c80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 548 | `0x4b4c78` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 549 | `0x4b4c78` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 550 | `0x4b4c78` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x33, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 551 | `0x4b4c7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 552 | `0x4b4c7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 553 | `0x4b4c7c` | **CBRANCH** | `` | `(ram, 0x4b4bfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 554 | `0x4b4c80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 555 | `0x4b4c8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 556 | `0x4b4c8c` | **CBRANCH** | `` | `(ram, 0x4b4c50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 557 | `0x4b4c8c` | **COPY** | `(unique, 0x10000c20, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 558 | `0x4b4c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4b4c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4b4c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4b4c90` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4b4c98` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 563 | `0x4b4c98` | **PTRADD** | `(unique, 0x10000a60, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b88, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x4b4c98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a60, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4b4c9c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 566 | `0x4b4c9c` | **PTRADD** | `(unique, 0x10000a70, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b90, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x4b4c9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a70, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4b4ca0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 569 | `0x4b4ca0` | **PTRADD** | `(unique, 0x10000a80, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b98, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x4b4ca0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a80, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4b4ca8` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 572 | `0x4b4cac` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 573 | `0x4b4cb4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 574 | `0x4b4cb8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 575 | `0x4b4cbc` | **INT2FLOAT** | `(unique, 0x100000b7, 4)` | `(unique, 0x1000004f, 4)` | P-code operation |
| 576 | `0x4b4cbc` | **INT_SEXT** | `(unique, 0x1000004f, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 577 | `0x4b4cc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 578 | `0x4b4cc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 579 | `0x4b4cc8` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 580 | `0x4b4cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4b4cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4b4d00` | **CALL** | `` | `(ram, 0x325800, 8), (unique, 0x23700, 8), (const, 0x40a00000, 4), (co...` | Direct function call |
| 583 | `0x4b4d00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4b4d00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4b4d00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4b4d00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4b4d00` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4b4d00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000bb, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4b4d00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4b4d00` | **CAST** | `(unique, 0x10000cb3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 591 | `0x4b4d04` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x4b4d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 593 | `0x4b4d10` | **BRANCH** | `` | `(ram, 0x4b4c00, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 722 | 3617 | 2895 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 1322 | 3563 | 2241 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 787 | 3617 | 2830 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 1387 | 3563 | 2176 |
| iVar11 | (register, 0x4048, 4) | ? | — | 787 | 3617 | 2830 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1387 | 3563 | 2176 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 102 | 4147 | 4045 |
| lVar13 | (unique, 0x10000c08, 8) | ? | — | 3692 | 4240 | 548 |
| lVar13 | (unique, 0x10000c10, 8) | ? | — | 3692 | 4241 | 549 |
| lVar13 | (unique, 0x10000c18, 8) | ? | — | 3697 | 4242 | 545 |
| lVar13 | (unique, 0x10000c20, 8) | ? | — | 3697 | 4243 | 546 |
| lVar13 | (register, 0x4050, 8) | ? | — | 738 | 4100 | 3362 |
| lVar13 | (register, 0x4050, 8) | ? | — | 1338 | 4083 | 2745 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 734 | 3698 | 2964 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 1334 | 3693 | 2359 |
| puVar14 | (unique, 0x10000318, 8) | ? | — | 1339 | 3693 | 2354 |
| puVar14 | (unique, 0x10000324, 8) | ? | — | 739 | 3698 | 2959 |
| puVar14 | (register, 0x4058, 8) | ? | — | 739 | 3698 | 2959 |
| puVar14 | (register, 0x4058, 8) | ? | — | 1339 | 3693 | 2354 |
| pCVar15 | (register, 0x40a0, 8) | ? | — | 46 | 4188 | 4142 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1170 | 3997 | 2827 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 516 | 4229 | 3713 |
| uVar17 | (register, 0x5020, 8) | ? | — | 2693 | 4235 | 1542 |
| uVar17 | (register, 0x5020, 8) | ? | — | 2782 | 4230 | 1448 |
| uVar17 | (register, 0x5020, 8) | ? | — | 2732 | 2782 | 50 |
| uVar18 | (register, 0x5060, 8) | ? | — | 625 | 4257 | 3632 |
| uVar19 | (register, 0x50a0, 8) | ? | — | 581 | 4256 | 3675 |
| fVar20 | (register, 0x5000, 4) | ? | — | 938 | 3579 | 2641 |
| fVar20 | (register, 0x5100, 4) | ? | — | 638 | 3579 | 2941 |
| fVar20 | (register, 0x5100, 4) | ? | — | 520 | 3579 | 3059 |
| fVar21 | (register, 0x5000, 4) | ? | — | 946 | 4253 | 3307 |
| fVar21 | (register, 0x5120, 4) | ? | — | 929 | 946 | 17 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 1253 | 2841 | 1588 |
| pVehicle | (register, 0x4000, 8) | ? | — | 667 | 4029 | 3362 |
| OldNode | (register, 0x4010, 4) | ? | — | 1477 | 4248 | 2771 |
| VeryOldNode | (register, 0x4008, 4) | ? | — | 4244 | 4247 | 3 |
| bGoingAgainstTraffic | (register, 0x4020, 1) | ? | — | 290 | 3931 | 3641 |
| CandidateNode | (register, 0x4018, 4) | ? | — | 1476 | 4246 | 2770 |
| bGoingDownOneWayStreet | (register, 0x4028, 1) | ? | — | — | — | — |
| local_50 | (unique, 0x100000bb, 4) | ? | — | 865 | 3799 | 2934 |
| local_50 | (register, 0x5000, 4) | ? | — | 1162 | 3797 | 2635 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3801 | 3801 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3797 | 3801 | 4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3798 | 3801 | 3 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3798 | 3798 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3799 | 3799 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 758 | 4100 | 3342 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1358 | 4083 | 2725 |
| local_60 | (unique, 0x1000009f, 4) | ? | — | 1147 | 1236 | 89 |
| local_60 | (register, 0x5020, 4) | ? | — | 1236 | 3749 | 2513 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3746 | 3756 | 10 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3749 | 3753 | 4 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3750 | 3753 | 3 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3750 | 3754 | 4 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3746 | 3747 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3747 | 3755 | 8 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3755 | 3756 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3748 | 3756 | 8 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3748 | 3754 | 6 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3751 | 3754 | 3 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 3751 | 3751 | 0 |
| uVar2 | (unique, 0x28400, 4) | ? | — | 155 | 3691 | 3536 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 763 | 778 | 15 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 1363 | 1378 | 15 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1735 | 4024 | 2289 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1738 | 4001 | 2263 |
| pCVar3 | (unique, 0x10000be8, 8) | ? | — | 1735 | 4236 | 2501 |
| pCVar3 | (unique, 0x10000bf0, 8) | ? | — | 1735 | 4237 | 2502 |
| pCVar3 | (unique, 0x10000bf8, 8) | ? | — | 1738 | 4238 | 2500 |
| pCVar3 | (unique, 0x10000c00, 8) | ? | — | 1738 | 4239 | 2501 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 122 | 3689 | 3567 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 125 | 3945 | 3820 |
| uVar6 | (unique, 0x10000143, 4) | ? | — | 84 | 4223 | 4139 |
| uVar7 | (unique, 0x10000197, 4) | ? | — | 3430 | 4227 | 797 |
| bVar8 | (unique, 0x3f800, 1) | ? | — | 292 | 3939 | 3647 |
| bVar8 | (register, 0x108, 1) | ? | — | 921 | 3939 | 3018 |
| bVar8 | (register, 0x4040, 1) | ? | — | 323 | 3939 | 3616 |
| bVar8 | (register, 0x4040, 1) | ? | — | 3937 | 3939 | 2 |
| BVar9 | (register, 0x4000, 1) | ? | — | 667 | 670 | 3 |
| BVar9 | (register, 0x4000, 1) | ? | — | 1271 | 1274 | 3 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 401 | 4060 | 3659 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| OldNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| VeryOldNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| bGoingAgainstTraffic | bool | 1 |
| CandidateNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| bGoingDownOneWayStreet | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar9 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar9 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar11 | (register, 0x4048, 4) | 0x4b4c50 | INT_ADD@0x4b4c80 |
| iVar11 | (register, 0x4048, 4) | 0x4b4ab0 | INT_ADD@0x4b4ae0 |
| lVar13 | (register, 0x4050, 8) | 0x4b4c50 | INT_ADD@0x4b4c44, PTRADD@0x4b4c5c |
| lVar13 | (register, 0x4050, 8) | 0x4b4ab0 | INT_ADD@0x4b4aa4, PTRADD@0x4b4abc |
| puVar14 | (unique, 0x10000318, 8) | 0x4b4ab0 | PTRADD@0x4b4aa8 |
| puVar14 | (unique, 0x10000324, 8) | 0x4b4c50 | PTRADD@0x4b4c48 |
| uVar17 | (register, 0x5020, 8) | 0x4b4b50 | SUBPIECE@0x4b4ba4, INT_RIGHT@0x4b4ba4 |
| fVar20 | (register, 0x5100, 4) | 0x4b4b50 | FLOAT_MULT@0x4b4ba8 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4b4a44 | INDIRECT@0x4b4a48 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x4b4a44 | INDIRECT@0x4b4a48 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x4b4b50 | MULTIEQUAL@0x4b4bbc |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x4b4bbc | INDIRECT@0x4b4bc0 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x4b4c90 | INDIRECT@0x4b4d00 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4b4b68 | PTRSUB@0x4b4b70, PTRSUB@0x4b4b78 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4b4a18 | PTRSUB@0x4b4a1c, PTRSUB@0x4b4a1c, PTRSUB@0x4b4a20 |
| bVar8 | (register, 0x4040, 1) | 0x4b4c00 | INT_AND@0x4b4c10 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 246

## Decompiler AST

Nodes: 1251 | Edges: 1250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b47e0 | — |
| block_1 | BlockNode | B1 | 0x4b4810 | — |
| block_2 | BlockNode | B2 | 0x4b4820 | — |
| block_3 | BlockNode | B3 | 0x4b482c | — |
| block_4 | BlockNode | B4 | 0x4b4864 | — |
| block_5 | BlockNode | B5 | 0x4b4870 | — |
| block_6 | BlockNode | B6 | 0x4b48fc | — |
| block_7 | BlockNode | B7 | 0x4b4900 | — |
| block_8 | BlockNode | B8 | 0x4b4924 | — |
| block_9 | BlockNode | B9 | 0x4b4934 | — |
| block_10 | BlockNode | B10 | 0x4b4894 | — |
| block_11 | BlockNode | B11 | 0x4b4898 | — |
| block_12 | BlockNode | B12 | 0x4b48bc | — |
| block_13 | BlockNode | B13 | 0x4b48c8 | — |
| block_14 | BlockNode | B14 | 0x4b48cc | — |
| block_15 | BlockNode | B15 | 0x4b48d8 | — |
| block_16 | BlockNode | B16 | 0x4b48dc | — |
| block_17 | BlockNode | B17 | 0x4b48e0 | — |
| block_18 | BlockNode | B18 | 0x4b48e4 | — |
| block_19 | BlockNode | B19 | 0x4b4af4 | — |
| block_20 | BlockNode | B20 | 0x4b4b00 | — |
| block_21 | BlockNode | B21 | 0x4b4b08 | — |
| block_22 | BlockNode | B22 | 0x4b4b14 | — |
| block_23 | BlockNode | B23 | 0x4b4b18 | — |
| block_24 | BlockNode | B24 | 0x4b4b2c | — |
| block_25 | BlockNode | B25 | 0x4b4b20 | — |
| block_26 | BlockNode | B26 | 0x4b4b50 | — |
| block_27 | BlockNode | B27 | 0x4b4b68 | — |
| block_28 | BlockNode | B28 | 0x4b4b68 | — |
| block_29 | BlockNode | B29 | 0x4b4bbc | — |
| block_30 | BlockNode | B30 | 0x4b4bcc | — |
| block_31 | BlockNode | B31 | 0x4b4be8 | — |
| block_32 | BlockNode | B32 | 0x4b4bf0 | — |
| block_33 | BlockNode | B33 | 0x4b4c1c | — |
| block_34 | BlockNode | B34 | 0x4b4c30 | — |
| block_35 | BlockNode | B35 | 0x4b4c50 | — |
| block_36 | BlockNode | B36 | 0x4b4c58 | — |
| block_37 | BlockNode | B37 | 0x4b4c64 | — |
| block_38 | BlockNode | B38 | 0x4b4c74 | — |
| block_39 | BlockNode | B39 | 0x4b4c80 | — |
| block_40 | BlockNode | B40 | 0x4b4948 | — |
| block_41 | BlockNode | B41 | 0x4b4954 | — |
| block_42 | BlockNode | B42 | 0x4b495c | — |
| block_43 | BlockNode | B43 | 0x4b4968 | — |
| block_44 | BlockNode | B44 | 0x4b4984 | — |
| block_45 | BlockNode | B45 | 0x4b4988 | — |
| block_46 | BlockNode | B46 | 0x4b4a18 | — |
| block_47 | BlockNode | B47 | 0x4b4a18 | — |
| block_48 | BlockNode | B48 | 0x4b4a44 | — |
| block_49 | BlockNode | B49 | 0x4b4a54 | — |
| block_50 | BlockNode | B50 | 0x4b4a68 | — |
| block_51 | BlockNode | B51 | 0x4b4a70 | — |
| block_52 | BlockNode | B52 | 0x4b4a7c | — |
| block_53 | BlockNode | B53 | 0x4b4a90 | — |
| block_54 | BlockNode | B54 | 0x4b4ab0 | — |
| block_55 | BlockNode | B55 | 0x4b4ab8 | — |
| block_56 | BlockNode | B56 | 0x4b4ac4 | — |
| block_57 | BlockNode | B57 | 0x4b4ad4 | — |
| block_58 | BlockNode | B58 | 0x4b4ae0 | — |
| block_59 | BlockNode | B59 | 0x4b4c90 | — |
| block_60 | BlockNode | B60 | 0x4b4bfc | — |
| block_61 | BlockNode | B61 | 0x4b4c00 | — |
| stmt_0 | StmtNode | assignment | 0x4b4804 | 0 |
| expr_1 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b4804 | 1 |
| expr_3 | ExprNode | (unique, 0xa700, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4b4808 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b4808 | 3 |
| expr_7 | ExprNode | (unique, 0x10000378, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b4808 | 4 |
| expr_9 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000378, 8), (const, 0x1008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b4808 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c8, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x4b480c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4b480c | 7 |
| expr_15 | ExprNode | None (ram, 0x4b4bfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b4810 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000c28, 4), (const, 0xffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b4810 | 9 |
| expr_19 | ExprNode | (unique, 0x10000c28, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b4814 | 10 |
| expr_21 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000c2c, 4), (const, 0xffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b4814 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (unique, 0x9700, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b4814 | 12 |
| expr_25 | ExprNode | (unique, 0x10000c2c, 4) (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b4818 | 13 |
| expr_27 | ExprNode | (unique, 0x10000143, 4) (unique, 0x10000c30, 4), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b4818 | 14 |
| expr_29 | ExprNode | (unique, 0x10000b48, 8) (unique, 0x10000143, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b4818 | 15 |
| expr_31 | ExprNode | (unique, 0x10000b50, 8) (unique, 0x10000143, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b4818 | 16 |
| expr_33 | ExprNode | (unique, 0x10000b58, 8) (unique, 0x10000143, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b4818 | 17 |
| expr_35 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x10000143, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b4818 | 18 |
| expr_37 | ExprNode | (unique, 0x10000b68, 8) (unique, 0x10000143, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b4818 | 19 |
| expr_39 | ExprNode | (unique, 0x10000b70, 8) (unique, 0x10000143, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b4818 | 20 |
| expr_41 | ExprNode | (unique, 0x10000b78, 8) (unique, 0x10000143, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b4818 | 21 |
| expr_43 | ExprNode | (unique, 0x10000b80, 8) (unique, 0x10000143, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b4818 | 22 |
| expr_45 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x10000143, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b4818 | 23 |
| expr_47 | ExprNode | (unique, 0x10000b90, 8) (unique, 0x10000143, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b4818 | 24 |
| expr_49 | ExprNode | (unique, 0x10000b98, 8) (unique, 0x10000143, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b4818 | 25 |
| expr_51 | ExprNode | (unique, 0x10000c30, 4) (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4b481c | 26 |
| expr_53 | ExprNode | None (ram, 0x4b482c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b4820 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x10000c34, 4), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b4820 | 28 |
| expr_57 | ExprNode | (unique, 0x10000c34, 4) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b4824 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x1000015f, 4), (unique, 0x10000143, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4b4828 | 30 |
| expr_61 | ExprNode | None (ram, 0x4b4bfc, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b482c | 31 |
| expr_63 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b482c | 32 |
| expr_65 | ExprNode | (unique, 0xa700, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4b4830 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b4830 | 34 |
| expr_69 | ExprNode | (unique, 0x10000388, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b4830 | 35 |
| expr_71 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000388, 8), (const, 0x1008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b4830 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e0, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | assignment | 0x4b4834 | 37 |
| expr_75 | ExprNode | (unique, 0x10000197, 4) (unique, 0x10000c38, 4), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b4834 | 38 |
| expr_77 | ExprNode | (unique, 0x10000ba0, 8) (unique, 0x10000197, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b4834 | 39 |
| expr_79 | ExprNode | (unique, 0x10000ba8, 8) (unique, 0x10000197, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b4834 | 40 |
| expr_81 | ExprNode | (unique, 0x10000bb0, 8) (unique, 0x10000197, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b4834 | 41 |
| expr_83 | ExprNode | (unique, 0x10000bb8, 8) (unique, 0x10000197, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b4834 | 42 |
| expr_85 | ExprNode | (unique, 0x10000c38, 4) (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | load | 0x4b4844 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b4844 | 44 |
| expr_89 | ExprNode | (unique, 0x100007f0, 8) (register, 0x40a0, 8), (unique, 0x10000b48, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x4b4844 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007f0, 8), (const, 0x22, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4b484c | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000c3c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b484c | 47 |
| expr_95 | ExprNode | (unique, 0x10000800, 8) (register, 0x4050, 8), (unique, 0x10000ba0, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x4b484c | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000800, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b484c | 49 |
| expr_99 | ExprNode | (unique, 0x10000c3c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4b4850 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000c44, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4b4850 | 51 |
| expr_103 | ExprNode | (unique, 0x1000033f, 3) (const, 0x1b1, 4), (unique, 0x10000c4c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b4850 | 52 |
| expr_105 | ExprNode | (unique, 0x10000810, 8) (register, 0x40a0, 8), (unique, 0x10000b50, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x4b4850 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000810, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b4850 | 54 |
| expr_109 | ExprNode | (unique, 0x10000c44, 8) (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b4850 | 55 |
| expr_111 | ExprNode | (unique, 0x10000c4c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b4854 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b4858 | 57 |
| expr_115 | ExprNode | (unique, 0x28200, 4) (register, 0x4068, 4), (const, 0x10, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b4858 | 58 |
| expr_117 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000033f, 3) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b4858 | 59 |
| expr_119 | ExprNode | (register, 0x4068, 4) (unique, 0x10000c54, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b4858 | 60 |
| expr_121 | ExprNode | (unique, 0x10000c54, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b485c | 61 |
| expr_123 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x28400, 4), (register, 0x4058, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b4860 | 62 |
| expr_125 | ExprNode | (unique, 0x30900, 4) (unique, 0x3fe00, 4), (const, 0x7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b4860 | 63 |
| expr_127 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b4860 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4b4860 | 65 |
| expr_131 | ExprNode | None (ram, 0x4b4870, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4b4864 | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b4864 | 67 |
| expr_135 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b4864 | 68 |
| expr_137 | ExprNode | (unique, 0x10000600, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b4864 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000600, 8), (const, 0x32, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b4868 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x4b486c | 71 |
| expr_143 | ExprNode | None (ram, 0x4b4bfc, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b4870 | 72 |
| expr_145 | ExprNode | (unique, 0x81900, 4) (unique, 0x28200, 4), (const, 0x14, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4b4890 | 73 |
| expr_147 | ExprNode | None (unique, 0x81900, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4b4894 | 74 |
| expr_149 | ExprNode | None (ram, 0x4b4bfc, 1), (unique, 0x1000034d, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b4894 | 75 |
| expr_151 | ExprNode | (unique, 0x1000034d, 1) (register, 0x4020, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4b489c | 76 |
| expr_153 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b489c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b489c | 78 |
| expr_157 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b489c | 79 |
| expr_159 | ExprNode | (unique, 0x10000610, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b489c | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000610, 8), (const, 0x32, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4b48a8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b48a8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000398, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b48a8 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000398, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | load | 0x4b48ac | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b48ac | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4b48b0 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b48b0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000628, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b48b0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000830, 8) (unique, 0x10000628, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b48b0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000a90, 8) (unique, 0x10000830, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b48b0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000af8, 8) (unique, 0x10000a90, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b48b0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000af8, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b48b4 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4b48b8 | 93 |
| expr_187 | ExprNode | None (ram, 0x4b4bfc, 1), (register, 0x100, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4b48bc | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b48bc | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b48c0 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x4b48c4 | 97 |
| expr_195 | ExprNode | None (ram, 0x4b48dc, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b48c8 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000370, 2), (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x4b48c8 | 99 |
| expr_199 | ExprNode | None (ram, 0x4b48dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b48c8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000370, 2) (unique, 0x4a500, 2), (const, 0x400, 2) | — | — |
| stmt_202 | StmtNode | load | 0x4b48cc | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b48cc | 102 |
| expr_205 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b48cc | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000400, 8), (const, 0x2a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b48d0 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x4b48d4 | 105 |
| expr_211 | ExprNode | None (ram, 0x4b48dc, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b48d8 | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002f6, 2), (const, 0x0, 2) | — | — |
| stmt_214 | StmtNode | branch | 0x4b48d8 | 107 |
| expr_215 | ExprNode | None (ram, 0x4b4bfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b48d8 | 108 |
| expr_217 | ExprNode | (unique, 0x100002f4, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b48d8 | 109 |
| expr_219 | ExprNode | (unique, 0x100002f6, 2) (unique, 0x100002f4, 2), (const, 0x1, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b48dc | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000372, 2), (const, 0x0, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x4b48dc | 111 |
| expr_223 | ExprNode | None (ram, 0x4b48e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b48dc | 112 |
| expr_225 | ExprNode | (unique, 0x10000372, 2) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b48e0 | 113 |
| expr_227 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000302, 2), (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x4b48e0 | 114 |
| expr_229 | ExprNode | None (ram, 0x4b4bfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b48e0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000300, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b48e0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000302, 2) (unique, 0x10000300, 2), (const, 0x1, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b48e4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000030d, 1) (unique, 0x1000030e, 2), (const, 0x0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b48e4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000030e, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b48ec | 119 |
| expr_239 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000314, 4), (const, 0x5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b48ec | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (unique, 0x1000030d, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b48ec | 121 |
| expr_243 | ExprNode | (unique, 0x10000310, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b48ec | 122 |
| expr_245 | ExprNode | (unique, 0x10000314, 4) (unique, 0x28400, 4), (unique, 0x10000310, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b48f0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000374, 1) (unique, 0x10000376, 1), (register, 0x4020, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b48f4 | 124 |
| expr_249 | ExprNode | (unique, 0x3f800, 1) (unique, 0x10000374, 1), (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b48f4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000376, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x4b48f8 | 126 |
| expr_253 | ExprNode | None (ram, 0x4b4c00, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x4b48fc | 127 |
| expr_255 | ExprNode | None (ram, 0x4b4bfc, 1), (unique, 0x10000352, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b48fc | 128 |
| expr_257 | ExprNode | (unique, 0x10000352, 1) (register, 0x4020, 1) | — | — |
| stmt_258 | StmtNode | load | 0x4b4904 | 129 |
| expr_259 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b4904 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b4904 | 131 |
| expr_263 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b4904 | 132 |
| expr_265 | ExprNode | (unique, 0x10000640, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b4904 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000640, 8), (const, 0x32, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4b4910 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b4910 | 135 |
| expr_271 | ExprNode | (unique, 0x100003a0, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b4910 | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003a0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_274 | StmtNode | load | 0x4b4914 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b4914 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4b4918 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b4918 | 140 |
| expr_281 | ExprNode | (unique, 0x10000658, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b4918 | 141 |
| expr_283 | ExprNode | (unique, 0x10000848, 8) (unique, 0x10000658, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b4918 | 142 |
| expr_285 | ExprNode | (unique, 0x10000aa0, 8) (unique, 0x10000848, 8), (const, 0xc, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b4918 | 143 |
| expr_287 | ExprNode | (unique, 0x10000b08, 8) (unique, 0x10000aa0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b4918 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b08, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b4920 | 145 |
| expr_291 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x4b4920 | 146 |
| expr_293 | ExprNode | None (ram, 0x4b4bfc, 1), (unique, 0x2800, 1) | — | — |
| stmt_294 | StmtNode | load | 0x4b4924 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000858, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b4924 | 148 |
| expr_297 | ExprNode | (unique, 0x10000668, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b4924 | 149 |
| expr_299 | ExprNode | (unique, 0x10000678, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b4924 | 150 |
| expr_301 | ExprNode | (unique, 0x10000858, 8) (unique, 0x10000678, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b4924 | 151 |
| expr_303 | ExprNode | (unique, 0x10000860, 8) (unique, 0x10000668, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b4924 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000860, 8), (const, 0xc, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b4930 | 153 |
| expr_307 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x4b4930 | 154 |
| expr_309 | ExprNode | None (ram, 0x4b4bfc, 1), (unique, 0x2800, 1) | — | — |
| stmt_310 | StmtNode | load | 0x4b4934 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b4934 | 156 |
| expr_313 | ExprNode | (unique, 0x10000680, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b4934 | 157 |
| expr_315 | ExprNode | (unique, 0x10000870, 8) (unique, 0x10000680, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b4934 | 158 |
| expr_317 | ExprNode | (unique, 0x10000ab8, 8) (unique, 0x10000870, 8), (const, 0xc, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b4934 | 159 |
| expr_319 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x10000ab8, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b4934 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b18, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b4940 | 161 |
| expr_323 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4b4940 | 162 |
| expr_325 | ExprNode | None (ram, 0x4b48bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_326 | StmtNode | load | 0x4b4948 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b4948 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b494c | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x4b4950 | 166 |
| expr_333 | ExprNode | None (ram, 0x4b4bfc, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | load | 0x4b4954 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b4954 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b4958 | 169 |
| expr_339 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x4b4958 | 170 |
| expr_341 | ExprNode | None (ram, 0x4b4968, 1), (unique, 0x31600, 1) | — | — |
| stmt_342 | StmtNode | load | 0x4b495c | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b495c | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x548, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b4960 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x4b4964 | 174 |
| expr_349 | ExprNode | None (ram, 0x4b4bfc, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x4b496c | 175 |
| expr_351 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b496c | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b496c | 177 |
| expr_355 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b496c | 178 |
| expr_357 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b496c | 179 |
| expr_359 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000690, 8), (const, 0x32, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4b4974 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b4974 | 181 |
| expr_363 | ExprNode | (unique, 0x100003a8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b4974 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003a8, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_366 | StmtNode | load | 0x4b4978 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b4978 | 184 |
| expr_369 | ExprNode | (unique, 0x100006a0, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b4978 | 185 |
| expr_371 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100006a0, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b4978 | 186 |
| expr_373 | ExprNode | (unique, 0x10000c92, 8) (unique, 0x10000c8a, 8), (const, 0x5, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b4978 | 187 |
| expr_375 | ExprNode | (unique, 0x10000c8a, 8) (unique, 0x100006a8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b4978 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c92, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b497c | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x4b4980 | 190 |
| expr_381 | ExprNode | None (ram, 0x4b4bfc, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x4b4984 | 191 |
| expr_383 | ExprNode | None (ram, 0x4b4a44, 1), (unique, 0x1000035b, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b4984 | 192 |
| expr_385 | ExprNode | (unique, 0x1000035b, 1) (register, 0x4020, 1) | — | — |
| stmt_386 | StmtNode | load | 0x4b4994 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b4994 | 194 |
| expr_389 | ExprNode | (unique, 0x100008e8, 8) (register, 0x40a0, 8), (unique, 0x10000b58, 8), (cons... | — | — |
| stmt_390 | StmtNode | assignment | 0x4b4994 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008e8, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4b4998 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b4998 | 197 |
| expr_395 | ExprNode | (unique, 0x100008f8, 8) (register, 0x40a0, 8), (unique, 0x10000b60, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x4b4998 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008f8, 8), (const, 0x12, 8) | — | — |
| stmt_398 | StmtNode | load | 0x4b499c | 199 |
| expr_399 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b499c | 200 |
| expr_401 | ExprNode | (unique, 0x10000908, 8) (register, 0x40a0, 8), (unique, 0x10000b68, 8), (cons... | — | — |
| stmt_402 | StmtNode | assignment | 0x4b499c | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000908, 8), (const, 0x14, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4b49a0 | 202 |
| expr_405 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b49a0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000918, 8) (register, 0x4050, 8), (unique, 0x10000ba8, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x4b49a0 | 204 |
| expr_409 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000918, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | load | 0x4b49a4 | 205 |
| expr_411 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b49a4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000928, 8) (register, 0x4050, 8), (unique, 0x10000bb0, 8), (cons... | — | — |
| stmt_414 | StmtNode | assignment | 0x4b49a4 | 207 |
| expr_415 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000928, 8), (const, 0x12, 8) | — | — |
| stmt_416 | StmtNode | load | 0x4b49a8 | 208 |
| expr_417 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b49a8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000938, 8) (register, 0x4050, 8), (unique, 0x10000bb8, 8), (cons... | — | — |
| stmt_420 | StmtNode | assignment | 0x4b49a8 | 210 |
| expr_421 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000938, 8), (const, 0x14, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4b49ac | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b49b4 | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x4b49c0 | 213 |
| expr_427 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b49c8 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4b49cc | 215 |
| expr_431 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b49cc | 216 |
| expr_433 | ExprNode | (unique, 0x1000005b, 4) (register, 0x5040, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b49d0 | 217 |
| expr_435 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4b49d4 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b4804 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 1 | 0x4b4804 | (unique, 0xa700, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4b4808 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4b4808 | (unique, 0x10000378, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000378, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 4 | 0x4b4808 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x1008, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000378, 8), (const, 0x1008, 8) | inferred |
| 5 | 0x4b4808 | (unique, 0xc200, 8) = ptradd((unique, 0x100005c8, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c8, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4b480c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b480c | if ((unique, 0x31600, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4b4810 | (unique, 0x24300, 4) = int_and((unique, 0x10000c28, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000c28, 4), (const, 0xffff, 4) | inferred |
| 9 | 0x4b4810 | (unique, 0x10000c28, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000c28, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x4b4814 | (unique, 0x9700, 4) = int_and((unique, 0x10000c2c, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000c2c, 4), (const, 0xffff, 4) | inferred |
| 11 | 0x4b4814 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x9700, 4) | inferred |
| 12 | 0x4b4814 | (unique, 0x10000c2c, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000c2c, 4) | (register, 0x4018, 4) | inferred |
| 13 | 0x4b4818 | (unique, 0x10000143, 4) = int_right((unique, 0x10000c30, 4), (const, 0x10, 8)) | (unique, 0x10000143, 4) | (unique, 0x10000c30, 4), (const, 0x10, 8) | inferred |
| 14 | 0x4b4818 | (unique, 0x10000b48, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b48, 8) | (unique, 0x10000143, 4) | inferred |
| 15 | 0x4b4818 | (unique, 0x10000b50, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b50, 8) | (unique, 0x10000143, 4) | inferred |
| 16 | 0x4b4818 | (unique, 0x10000b58, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b58, 8) | (unique, 0x10000143, 4) | inferred |
| 17 | 0x4b4818 | (unique, 0x10000b60, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b60, 8) | (unique, 0x10000143, 4) | inferred |
| 18 | 0x4b4818 | (unique, 0x10000b68, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b68, 8) | (unique, 0x10000143, 4) | inferred |
| 19 | 0x4b4818 | (unique, 0x10000b70, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b70, 8) | (unique, 0x10000143, 4) | inferred |
| 20 | 0x4b4818 | (unique, 0x10000b78, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b78, 8) | (unique, 0x10000143, 4) | inferred |
| 21 | 0x4b4818 | (unique, 0x10000b80, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b80, 8) | (unique, 0x10000143, 4) | inferred |
| 22 | 0x4b4818 | (unique, 0x10000b88, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b88, 8) | (unique, 0x10000143, 4) | inferred |
| 23 | 0x4b4818 | (unique, 0x10000b90, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b90, 8) | (unique, 0x10000143, 4) | inferred |
| 24 | 0x4b4818 | (unique, 0x10000b98, 8) = int_zext((unique, 0x10000143, 4)) | (unique, 0x10000b98, 8) | (unique, 0x10000143, 4) | inferred |
| 25 | 0x4b4818 | (unique, 0x10000c30, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000c30, 4) | (register, 0x4018, 4) | inferred |
| 26 | 0x4b481c | if ((register, 0x108, 1)) goto (ram, 0x4b482c, 1) |  | (ram, 0x4b482c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4b4820 | (unique, 0x1000015f, 4) = int_right((unique, 0x10000c34, 4), (const, 0x10, 8)) | (unique, 0x1000015f, 4) | (unique, 0x10000c34, 4), (const, 0x10, 8) | inferred |
| 28 | 0x4b4820 | (unique, 0x10000c34, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000c34, 4) | (register, 0x4008, 4) | inferred |
| 29 | 0x4b4824 | (register, 0x108, 1) = int_notequal((unique, 0x1000015f, 4), (unique, 0x10000143, 4)) | (register, 0x108, 1) | (unique, 0x1000015f, 4), (unique, 0x10000143, 4) | inferred |
| 30 | 0x4b4828 | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4b482c | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 32 | 0x4b482c | (unique, 0xa700, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4b4830 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4b4830 | (unique, 0x10000388, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000388, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 35 | 0x4b4830 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x1008, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000388, 8), (const, 0x1008, 8) | inferred |
| 36 | 0x4b4830 | (unique, 0xc200, 8) = ptradd((unique, 0x100005e0, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e0, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4b4834 | (unique, 0x10000197, 4) = int_right((unique, 0x10000c38, 4), (const, 0x10, 8)) | (unique, 0x10000197, 4) | (unique, 0x10000c38, 4), (const, 0x10, 8) | inferred |
| 38 | 0x4b4834 | (unique, 0x10000ba0, 8) = int_zext((unique, 0x10000197, 4)) | (unique, 0x10000ba0, 8) | (unique, 0x10000197, 4) | inferred |
| 39 | 0x4b4834 | (unique, 0x10000ba8, 8) = int_zext((unique, 0x10000197, 4)) | (unique, 0x10000ba8, 8) | (unique, 0x10000197, 4) | inferred |
| 40 | 0x4b4834 | (unique, 0x10000bb0, 8) = int_zext((unique, 0x10000197, 4)) | (unique, 0x10000bb0, 8) | (unique, 0x10000197, 4) | inferred |
| 41 | 0x4b4834 | (unique, 0x10000bb8, 8) = int_zext((unique, 0x10000197, 4)) | (unique, 0x10000bb8, 8) | (unique, 0x10000197, 4) | inferred |
| 42 | 0x4b4834 | (unique, 0x10000c38, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000c38, 4) | (register, 0x4010, 4) | inferred |
| 43 | 0x4b4844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x4b4844 | (unique, 0x100007f0, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000b48, 8), (const, 0x28, 8)) | (unique, 0x100007f0, 8) | (register, 0x40a0, 8), (unique, 0x10000b48, 8), (const, 0x28, 8) | inferred |
| 45 | 0x4b4844 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007f0, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007f0, 8), (const, 0x22, 8) | inferred |
| 46 | 0x4b484c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000c3c, 8) | exact |
| 47 | 0x4b484c | (unique, 0x10000800, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000ba0, 8), (const, 0x28, 8)) | (unique, 0x10000800, 8) | (register, 0x4050, 8), (unique, 0x10000ba0, 8), (const, 0x28, 8) | inferred |
| 48 | 0x4b484c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000800, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000800, 8), (const, 0x20, 8) | inferred |
| 49 | 0x4b484c | (unique, 0x10000c3c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000c3c, 8) | (unique, 0xbe00, 8) | inferred |
| 50 | 0x4b4850 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000c44, 8) | exact |
| 51 | 0x4b4850 | (unique, 0x1000033f, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000033f, 3) | (const, 0x1b1, 4), (unique, 0x10000c4c, 8) | exact |
| 52 | 0x4b4850 | (unique, 0x10000810, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000b50, 8), (const, 0x28, 8)) | (unique, 0x10000810, 8) | (register, 0x40a0, 8), (unique, 0x10000b50, 8), (const, 0x28, 8) | inferred |
| 53 | 0x4b4850 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000810, 8), (const, 0x20, 8) | inferred |
| 54 | 0x4b4850 | (unique, 0x10000c44, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000c44, 8) | (unique, 0xbe00, 8) | inferred |
| 55 | 0x4b4850 | (unique, 0x10000c4c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000c4c, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x4b4854 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 57 | 0x4b4858 | (unique, 0x28200, 4) = int_left((register, 0x4068, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4068, 4), (const, 0x10, 4) | inferred |
| 58 | 0x4b4858 | (unique, 0x28400, 4) = int_zext((unique, 0x1000033f, 3)) | (unique, 0x28400, 4) | (unique, 0x1000033f, 3) | inferred |
| 59 | 0x4b4858 | (register, 0x4068, 4) = int_zext((unique, 0x10000c54, 1)) | (register, 0x4068, 4) | (unique, 0x10000c54, 1) | inferred |
| 60 | 0x4b4858 | (unique, 0x10000c54, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c54, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x4b485c | (unique, 0x3fe00, 4) = int_xor((unique, 0x28400, 4), (register, 0x4058, 4)) | (unique, 0x3fe00, 4) | (unique, 0x28400, 4), (register, 0x4058, 4) | inferred |
| 62 | 0x4b4860 | (unique, 0x30900, 4) = int_right((unique, 0x3fe00, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x3fe00, 4), (const, 0x7, 4) | inferred |
| 63 | 0x4b4860 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 64 | 0x4b4860 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x4b4860 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b4870, 1) |  | (ram, 0x4b4870, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x4b4864 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x4b4864 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4b4864 | (unique, 0x10000600, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4b4864 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000600, 8), (const, 0x32, 8) | inferred |
| 70 | 0x4b4868 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 71 | 0x4b486c | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4b4870 | (unique, 0x81900, 4) = int_right((unique, 0x28200, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (unique, 0x28200, 4), (const, 0x14, 4) | inferred |
| 73 | 0x4b4890 | goto *((unique, 0x81900, 4)) |  | (unique, 0x81900, 4) | inferred |
| 74 | 0x4b4894 | if ((unique, 0x1000034d, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x1000034d, 1) | inferred |
| 75 | 0x4b4894 | (unique, 0x1000034d, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x1000034d, 1) | (register, 0x4020, 1) | inferred |
| 76 | 0x4b489c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x4b489c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 78 | 0x4b489c | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4b489c | (unique, 0x10000610, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4b489c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000610, 8), (const, 0x32, 8) | inferred |
| 81 | 0x4b48a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 82 | 0x4b48a8 | (unique, 0x10000398, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000398, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 83 | 0x4b48a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000398, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000398, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 84 | 0x4b48ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x4b48ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 86 | 0x4b48b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x4b48b0 | (unique, 0x10000628, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4b48b0 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000628, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4b48b0 | (unique, 0x10000a90, 8) = ptrsub((unique, 0x10000830, 8), (const, 0xc, 8)) | (unique, 0x10000a90, 8) | (unique, 0x10000830, 8), (const, 0xc, 8) | inferred |
| 90 | 0x4b48b0 | (unique, 0x10000af8, 8) = ptrsub((unique, 0x10000a90, 8), (const, 0x0, 8)) | (unique, 0x10000af8, 8) | (unique, 0x10000a90, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4b48b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000af8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000af8, 8), (const, 0x8, 8) | inferred |
| 92 | 0x4b48b4 | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x4b48b8 | if ((register, 0x100, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x100, 1) | inferred |
| 94 | 0x4b48bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x4b48bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 96 | 0x4b48c0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 97 | 0x4b48c4 | if ((register, 0x108, 1)) goto (ram, 0x4b48dc, 1) |  | (ram, 0x4b48dc, 1), (register, 0x108, 1) | inferred |
| 98 | 0x4b48c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000370, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000370, 2), (const, 0x0, 2) | inferred |
| 99 | 0x4b48c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b48dc, 1) |  | (ram, 0x4b48dc, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x4b48c8 | (unique, 0x10000370, 2) = int_and((unique, 0x4a500, 2), (const, 0x400, 2)) | (unique, 0x10000370, 2) | (unique, 0x4a500, 2), (const, 0x400, 2) | inferred |
| 101 | 0x4b48cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x4b48cc | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 103 | 0x4b48cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000400, 8), (const, 0x2a, 8) | inferred |
| 104 | 0x4b48d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 105 | 0x4b48d4 | if ((register, 0x108, 1)) goto (ram, 0x4b48dc, 1) |  | (ram, 0x4b48dc, 1), (register, 0x108, 1) | inferred |
| 106 | 0x4b48d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002f6, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100002f6, 2), (const, 0x0, 2) | inferred |
| 107 | 0x4b48d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x4b48d8 | (unique, 0x100002f4, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x100002f4, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 109 | 0x4b48d8 | (unique, 0x100002f6, 2) = int_and((unique, 0x100002f4, 2), (const, 0x1, 2)) | (unique, 0x100002f6, 2) | (unique, 0x100002f4, 2), (const, 0x1, 2) | inferred |
| 110 | 0x4b48dc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000372, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000372, 2), (const, 0x0, 2) | inferred |
| 111 | 0x4b48dc | if ((unique, 0x30c00, 1)) goto (ram, 0x4b48e4, 1) |  | (ram, 0x4b48e4, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x4b48dc | (unique, 0x10000372, 2) = int_and((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x10000372, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 113 | 0x4b48e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000302, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000302, 2), (const, 0x0, 2) | inferred |
| 114 | 0x4b48e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x30c00, 1) | inferred |
| 115 | 0x4b48e0 | (unique, 0x10000300, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x10000300, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 116 | 0x4b48e0 | (unique, 0x10000302, 2) = int_and((unique, 0x10000300, 2), (const, 0x1, 2)) | (unique, 0x10000302, 2) | (unique, 0x10000300, 2), (const, 0x1, 2) | inferred |
| 117 | 0x4b48e4 | (unique, 0x1000030d, 1) = int_equal((unique, 0x1000030e, 2), (const, 0x0, 2)) | (unique, 0x1000030d, 1) | (unique, 0x1000030e, 2), (const, 0x0, 2) | inferred |
| 118 | 0x4b48e4 | (unique, 0x1000030e, 2) = int_and((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x1000030e, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 119 | 0x4b48ec | (unique, 0x24900, 4) = int_right((unique, 0x10000314, 4), (const, 0x5, 4)) | (unique, 0x24900, 4) | (unique, 0x10000314, 4), (const, 0x5, 4) | inferred |
| 120 | 0x4b48ec | (register, 0x4040, 4) = int_zext((unique, 0x1000030d, 1)) | (register, 0x4040, 4) | (unique, 0x1000030d, 1) | inferred |
| 121 | 0x4b48ec | (unique, 0x10000310, 4) = int_left((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x10000310, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 122 | 0x4b48ec | (unique, 0x10000314, 4) = int_and((unique, 0x28400, 4), (unique, 0x10000310, 4)) | (unique, 0x10000314, 4) | (unique, 0x28400, 4), (unique, 0x10000310, 4) | inferred |
| 123 | 0x4b48f0 | (unique, 0x10000374, 1) = int_or((unique, 0x10000376, 1), (register, 0x4020, 1)) | (unique, 0x10000374, 1) | (unique, 0x10000376, 1), (register, 0x4020, 1) | inferred |
| 124 | 0x4b48f4 | (unique, 0x3f800, 1) = int_xor((unique, 0x10000374, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x10000374, 1), (const, 0x1, 1) | inferred |
| 125 | 0x4b48f4 | (unique, 0x10000376, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x10000376, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 126 | 0x4b48f8 | branch((ram, 0x4b4c00, 1)) |  | (ram, 0x4b4c00, 1) | inferred |
| 127 | 0x4b48fc | if ((unique, 0x10000352, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x10000352, 1) | inferred |
| 128 | 0x4b48fc | (unique, 0x10000352, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x10000352, 1) | (register, 0x4020, 1) | inferred |
| 129 | 0x4b4904 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 130 | 0x4b4904 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 131 | 0x4b4904 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4b4904 | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4b4904 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000640, 8), (const, 0x32, 8) | inferred |
| 134 | 0x4b4910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 135 | 0x4b4910 | (unique, 0x100003a0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100003a0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 136 | 0x4b4910 | (unique, 0xe300, 8) = ptradd((unique, 0x100003a0, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a0, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 137 | 0x4b4914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x4b4914 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 139 | 0x4b4918 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x4b4918 | (unique, 0x10000658, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4b4918 | (unique, 0x10000848, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (unique, 0x10000658, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4b4918 | (unique, 0x10000aa0, 8) = ptrsub((unique, 0x10000848, 8), (const, 0xc, 8)) | (unique, 0x10000aa0, 8) | (unique, 0x10000848, 8), (const, 0xc, 8) | inferred |
| 143 | 0x4b4918 | (unique, 0x10000b08, 8) = ptrsub((unique, 0x10000aa0, 8), (const, 0x0, 8)) | (unique, 0x10000b08, 8) | (unique, 0x10000aa0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4b4918 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b08, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b08, 8), (const, 0x8, 8) | inferred |
| 145 | 0x4b4920 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 146 | 0x4b4920 | if ((unique, 0x2800, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x2800, 1) | inferred |
| 147 | 0x4b4924 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000858, 8) | exact |
| 148 | 0x4b4924 | (unique, 0x10000668, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4b4924 | (unique, 0x10000678, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4b4924 | (unique, 0x10000858, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x10000678, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4b4924 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000668, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4b4924 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000860, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000860, 8), (const, 0xc, 8) | inferred |
| 153 | 0x4b4930 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 154 | 0x4b4930 | if ((unique, 0x2800, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x2800, 1) | inferred |
| 155 | 0x4b4934 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x4b4934 | (unique, 0x10000680, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4b4934 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000680, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4b4934 | (unique, 0x10000ab8, 8) = ptrsub((unique, 0x10000870, 8), (const, 0xc, 8)) | (unique, 0x10000ab8, 8) | (unique, 0x10000870, 8), (const, 0xc, 8) | inferred |
| 159 | 0x4b4934 | (unique, 0x10000b18, 8) = ptrsub((unique, 0x10000ab8, 8), (const, 0x0, 8)) | (unique, 0x10000b18, 8) | (unique, 0x10000ab8, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4b4934 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b18, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b18, 8), (const, 0x4, 8) | inferred |
| 161 | 0x4b4940 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 162 | 0x4b4940 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b48bc, 1) |  | (ram, 0x4b48bc, 1), (unique, 0x2b00, 1) | inferred |
| 163 | 0x4b4948 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x4b4948 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 165 | 0x4b494c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 166 | 0x4b4950 | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |
| 167 | 0x4b4954 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x4b4954 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 169 | 0x4b4958 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4b4958 | if ((unique, 0x31600, 1)) goto (ram, 0x4b4968, 1) |  | (ram, 0x4b4968, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x4b495c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x4b495c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x548, 8) | inferred |
| 173 | 0x4b4960 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 174 | 0x4b4964 | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |
| 175 | 0x4b496c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 176 | 0x4b496c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 177 | 0x4b496c | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4b496c | (unique, 0x10000690, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4b496c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000690, 8), (const, 0x32, 8) | inferred |
| 180 | 0x4b4974 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 181 | 0x4b4974 | (unique, 0x100003a8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100003a8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 182 | 0x4b4974 | (unique, 0xe300, 8) = ptradd((unique, 0x100003a8, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a8, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 183 | 0x4b4978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x4b4978 | (unique, 0x100006a0, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100006a0, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 185 | 0x4b4978 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x30, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x30, 8) | inferred |
| 186 | 0x4b4978 | (unique, 0x10000c92, 8) = (unique, 0x10000c8a, 8) + (const, 0x5, 8) | (unique, 0x10000c92, 8) | (unique, 0x10000c8a, 8), (const, 0x5, 8) | exact |
| 187 | 0x4b4978 | (unique, 0x10000c8a, 8) = cast((unique, 0x100006a8, 8)) | (unique, 0x10000c8a, 8) | (unique, 0x100006a8, 8) | inferred |
| 188 | 0x4b4978 | (unique, 0xbc00, 8) = cast((unique, 0x10000c92, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c92, 8) | inferred |
| 189 | 0x4b497c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 190 | 0x4b4980 | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |
| 191 | 0x4b4984 | if ((unique, 0x1000035b, 1)) goto (ram, 0x4b4a44, 1) |  | (ram, 0x4b4a44, 1), (unique, 0x1000035b, 1) | inferred |
| 192 | 0x4b4984 | (unique, 0x1000035b, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x1000035b, 1) | (register, 0x4020, 1) | inferred |
| 193 | 0x4b4994 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 194 | 0x4b4994 | (unique, 0x100008e8, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000b58, 8), (const, 0x28, 8)) | (unique, 0x100008e8, 8) | (register, 0x40a0, 8), (unique, 0x10000b58, 8), (const, 0x28, 8) | inferred |
| 195 | 0x4b4994 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008e8, 8), (const, 0x10, 8) | inferred |
| 196 | 0x4b4998 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 197 | 0x4b4998 | (unique, 0x100008f8, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000b60, 8), (const, 0x28, 8)) | (unique, 0x100008f8, 8) | (register, 0x40a0, 8), (unique, 0x10000b60, 8), (const, 0x28, 8) | inferred |
| 198 | 0x4b4998 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008f8, 8), (const, 0x12, 8) | inferred |
| 199 | 0x4b499c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 200 | 0x4b499c | (unique, 0x10000908, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000b68, 8), (const, 0x28, 8)) | (unique, 0x10000908, 8) | (register, 0x40a0, 8), (unique, 0x10000b68, 8), (const, 0x28, 8) | inferred |
| 201 | 0x4b499c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000908, 8), (const, 0x14, 8) | inferred |
| 202 | 0x4b49a0 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 203 | 0x4b49a0 | (unique, 0x10000918, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000ba8, 8), (const, 0x28, 8)) | (unique, 0x10000918, 8) | (register, 0x4050, 8), (unique, 0x10000ba8, 8), (const, 0x28, 8) | inferred |
| 204 | 0x4b49a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000918, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000918, 8), (const, 0x10, 8) | inferred |
| 205 | 0x4b49a4 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 206 | 0x4b49a4 | (unique, 0x10000928, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000bb0, 8), (const, 0x28, 8)) | (unique, 0x10000928, 8) | (register, 0x4050, 8), (unique, 0x10000bb0, 8), (const, 0x28, 8) | inferred |
| 207 | 0x4b49a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000928, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000928, 8), (const, 0x12, 8) | inferred |
| 208 | 0x4b49a8 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 209 | 0x4b49a8 | (unique, 0x10000938, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000bb8, 8), (const, 0x28, 8)) | (unique, 0x10000938, 8) | (register, 0x4050, 8), (unique, 0x10000bb8, 8), (const, 0x28, 8) | inferred |
| 210 | 0x4b49a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000938, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000938, 8), (const, 0x14, 8) | inferred |
| 211 | 0x4b49ac | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 212 | 0x4b49b4 | (register, 0x5060, 4) = int_sext((register, 0x5060, 2)) | (register, 0x5060, 4) | (register, 0x5060, 2) | inferred |
| 213 | 0x4b49c0 | (register, 0x50a0, 4) = int_sext((register, 0x50a0, 2)) | (register, 0x50a0, 4) | (register, 0x50a0, 2) | inferred |
| 214 | 0x4b49c8 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 215 | 0x4b49cc | (unique, 0x1000009b, 4) = int2float((unique, 0x1000005b, 4)) | (unique, 0x1000009b, 4) | (unique, 0x1000005b, 4) | inferred |
| 216 | 0x4b49cc | (unique, 0x1000005b, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000005b, 4) | (register, 0x5040, 2) | inferred |
| 217 | 0x4b49d0 | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 218 | 0x4b49d4 | (unique, 0x100000f7, 4) = int2float((unique, 0x100000d7, 4)) | (unique, 0x100000f7, 4) | (unique, 0x100000d7, 4) | inferred |
| 219 | 0x4b49d4 | (unique, 0x100000d7, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000d7, 4) | (register, 0x5080, 2) | inferred |
| 220 | 0x4b49d8 | (register, 0x50a0, 4) = int2float((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 221 | 0x4b49dc | (unique, 0x1000012d, 4) = int2float((unique, 0x10000115, 4)) | (unique, 0x1000012d, 4) | (unique, 0x10000115, 4) | inferred |
| 222 | 0x4b49dc | (unique, 0x10000115, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000115, 4) | (register, 0x50c0, 2) | inferred |
| 223 | 0x4b49e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 224 | 0x4b49e4 | (unique, 0x1000009f, 4) = float_mult((unique, 0x1000009b, 4), (const, 0x3e000000, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000009b, 4), (const, 0x3e000000, 4) | inferred |
| 225 | 0x4b49e8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 226 | 0x4b49ec | (unique, 0x190f00, 4) = float_mult((unique, 0x100000f7, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x100000f7, 4), (const, 0x3e000000, 4) | inferred |
| 227 | 0x4b49ec | (unique, 0x100000fb, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (unique, 0x100000fb, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 228 | 0x4b49f0 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 229 | 0x4b49f0 | (register, 0x50a0, 4) = float_sub((unique, 0x1000009f, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (unique, 0x1000009f, 4), (unique, 0x190f00, 4) | inferred |
| 230 | 0x4b49f4 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000012d, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000012d, 4), (const, 0x3e000000, 4) | inferred |
| 231 | 0x4b49f4 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 232 | 0x4b4a00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x4b4a00 | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4b4a00 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4b4a00 | (unique, 0x10000948, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x10000948, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4b4a00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000948, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000948, 8), (const, 0x18, 8) | inferred |
| 237 | 0x4b4a04 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4b4a04 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4b4a04 | (unique, 0x10000958, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x0, 8)) | (unique, 0x10000958, 8) | (unique, 0x100006c8, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4b4a04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000958, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000958, 8), (const, 0x8, 8) | inferred |
| 241 | 0x4b4a08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 242 | 0x4b4a0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 243 | 0x4b4a10 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 244 | 0x4b4a14 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4b4a18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 246 | 0x4b4a18 | (unique, 0x3b500, 8) = phi((unique, 0x10000bf8, 8), (unique, 0x10000c00, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bf8, 8), (unique, 0x10000c00, 8) | inferred |
| 247 | 0x4b4a18 | (unique, 0x10000bf8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bf8, 8) | (unique, 0x23700, 8) | inferred |
| 248 | 0x4b4a18 | (unique, 0x10000c00, 8) = copy((unique, 0x10000c9a, 8)) | (unique, 0x10000c00, 8) | (unique, 0x10000c9a, 8) | inferred |
| 249 | 0x4b4a18 | (unique, 0x10000c9a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c9a, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x4b4a1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000968, 8) | exact |
| 251 | 0x4b4a1c | (unique, 0x100000ff, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ff, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 252 | 0x4b4a1c | (unique, 0x10000490, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4b4a1c | (unique, 0x10000498, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4b4a1c | (unique, 0x100006d8, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 255 | 0x4b4a1c | (unique, 0x100006e0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4b4a1c | (unique, 0x10000968, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x0, 8)) | (unique, 0x10000968, 8) | (unique, 0x100006d8, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4b4a1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e0, 8), (const, 0x4, 8) | inferred |
| 258 | 0x4b4a20 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x4b4a20 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4b4a20 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4b4a20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f0, 8), (const, 0x8, 8) | inferred |
| 262 | 0x4b4a24 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 263 | 0x4b4a28 | (register, 0x5020, 4) = float_sub((unique, 0x1000009f, 4), (unique, 0x100000ff, 4)) | (register, 0x5020, 4) | (unique, 0x1000009f, 4), (unique, 0x100000ff, 4) | inferred |
| 264 | 0x4b4a2c | (unique, 0x100000a3, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x100000a3, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 265 | 0x4b4a38 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x4b4a38 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x4e5, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x4e5, 4) | inferred |
| 267 | 0x4b4a38 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x4e5, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x4e5, 4) | inferred |
| 268 | 0x4b4a38 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100000a3, 4), (const, 0x4e5, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100000a3, 4), (const, 0x4e5, 4) | inferred |
| 269 | 0x4b4a38 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100000fb, 4), (const, 0x4e5, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100000fb, 4), (const, 0x4e5, 4) | inferred |
| 270 | 0x4b4a38 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x50a0, 4), (const, 0x4e5, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x50a0, 4), (const, 0x4e5, 4) | inferred |
| 271 | 0x4b4a38 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x4e5, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x4e5, 4) | inferred |
| 272 | 0x4b4a38 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4e5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4e5, 4) | inferred |
| 273 | 0x4b4a3c | (unique, 0x1000006f, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (unique, 0x1000006f, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 274 | 0x4b4a3c | (register, 0x100, 1) = float_less((unique, 0x1000006f, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x1000006f, 4), (const, 0x0, 4) | inferred |
| 275 | 0x4b4a40 | if ((register, 0x100, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x100, 1) | inferred |
| 276 | 0x4b4a44 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 277 | 0x4b4a44 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 278 | 0x4b4a44 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 279 | 0x4b4a44 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 280 | 0x4b4a44 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 281 | 0x4b4a44 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 282 | 0x4b4a44 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 283 | 0x4b4a48 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 284 | 0x4b4a48 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x4f7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x4f7, 4) | inferred |
| 285 | 0x4b4a48 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4f7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4f7, 4) | inferred |
| 286 | 0x4b4a48 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4f7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4f7, 4) | inferred |
| 287 | 0x4b4a48 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x4f7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x4f7, 4) | inferred |
| 288 | 0x4b4a48 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x4f7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x4f7, 4) | inferred |
| 289 | 0x4b4a48 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4f7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4f7, 4) | inferred |
| 290 | 0x4b4a48 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4f7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4f7, 4) | inferred |
| 291 | 0x4b4a50 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 292 | 0x4b4a50 | if ((unique, 0x31300, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x31300, 1) | inferred |
| 293 | 0x4b4a54 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 294 | 0x4b4a54 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 295 | 0x4b4a54 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4b4a54 | (unique, 0x10000700, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4b4a54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000700, 8), (const, 0x32, 8) | inferred |
| 298 | 0x4b4a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 299 | 0x4b4a58 | (unique, 0x100003b0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100003b0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 300 | 0x4b4a58 | (unique, 0xe300, 8) = ptradd((unique, 0x100003b0, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b0, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 301 | 0x4b4a5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 302 | 0x4b4a5c | (unique, 0x10000710, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000710, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 303 | 0x4b4a5c | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x30, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (const, 0x30, 8) | inferred |
| 304 | 0x4b4a5c | (unique, 0x10000caa, 8) = (unique, 0x10000ca2, 8) + (const, 0x5, 8) | (unique, 0x10000caa, 8) | (unique, 0x10000ca2, 8), (const, 0x5, 8) | exact |
| 305 | 0x4b4a5c | (unique, 0x10000ca2, 8) = cast((unique, 0x10000718, 8)) | (unique, 0x10000ca2, 8) | (unique, 0x10000718, 8) | inferred |
| 306 | 0x4b4a5c | (unique, 0xbc00, 8) = cast((unique, 0x10000caa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000caa, 8) | inferred |
| 307 | 0x4b4a60 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 308 | 0x4b4a64 | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |
| 309 | 0x4b4a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x4b4a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 311 | 0x4b4a6c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4b4a6c | if ((unique, 0x31600, 1)) goto (ram, 0x4b4a7c, 1) |  | (ram, 0x4b4a7c, 1), (unique, 0x31600, 1) | inferred |
| 313 | 0x4b4a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x4b4a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 315 | 0x4b4a74 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 316 | 0x4b4a78 | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |
| 317 | 0x4b4a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x4b4a88 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 319 | 0x4b4a8c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 320 | 0x4b4a8c | if ((unique, 0x31500, 1)) goto (ram, 0x4b4c90, 1) |  | (ram, 0x4b4c90, 1), (unique, 0x31500, 1) | inferred |
| 321 | 0x4b4a90 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x4b4a90 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 323 | 0x4b4a94 | (register, 0x4058, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 324 | 0x4b4a9c | (register, 0x4050, 8) = int_mult((register, 0x4058, 8), (const, 0xc68, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 325 | 0x4b4aa0 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 326 | 0x4b4aa4 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffff398, 8) | exact |
| 327 | 0x4b4aa8 | (register, 0x4058, 8) = ptradd((unique, 0x10000318, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (unique, 0x10000318, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 328 | 0x4b4aac | (unique, 0x10000c08, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000c08, 8) | (register, 0x4050, 8) | inferred |
| 329 | 0x4b4ab0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 330 | 0x4b4ab0 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 331 | 0x4b4ab0 | (register, 0x4050, 8) = phi((unique, 0x10000c08, 8), (unique, 0x10000c10, 8)) | (register, 0x4050, 8) | (unique, 0x10000c08, 8), (unique, 0x10000c10, 8) | inferred |
| 332 | 0x4b4ab0 | (unique, 0x10000318, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (unique, 0x10000318, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 333 | 0x4b4ab4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000cb2, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000cb2, 1) | inferred |
| 334 | 0x4b4ab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b4ae0, 1) |  | (ram, 0x4b4ae0, 1), (unique, 0x30c00, 1) | inferred |
| 335 | 0x4b4ab4 | (unique, 0x10000cb2, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000cb2, 1) | (unique, 0x4ab00, 1) | inferred |
| 336 | 0x4b4ab8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100004f0, 8) | exact |
| 337 | 0x4b4ab8 | (unique, 0x100004f0, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4b4abc | (unique, 0x10000728, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000728, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 339 | 0x4b4abc | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4b4abc | (unique, 0x24100, 8) = ptradd((unique, 0x10000730, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000730, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 341 | 0x4b4ac0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4b4ac0 | if ((unique, 0x31600, 1)) goto (ram, 0x4b4ae0, 1) |  | (ram, 0x4b4ae0, 1), (unique, 0x31600, 1) | inferred |
| 343 | 0x4b4ac4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8) | inferred |
| 344 | 0x4b4ac4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 345 | 0x4b4ac8 | (unique, 0x78c00, 4) = (register, 0x4068, 4) - (const, 0x2d, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0x2d, 4) | exact |
| 346 | 0x4b4ac8 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 347 | 0x4b4acc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 348 | 0x4b4ad0 | if ((register, 0x105, 1)) goto (ram, 0x4b4ae0, 1) |  | (ram, 0x4b4ae0, 1), (register, 0x105, 1) | inferred |
| 349 | 0x4b4ad8 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 350 | 0x4b4ad8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 351 | 0x4b4ad8 | (unique, 0x50400, 4) = int_right((const, 0x33, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x33, 4), (unique, 0x50200, 8) | inferred |
| 352 | 0x4b4adc | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 353 | 0x4b4adc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 354 | 0x4b4adc | if ((unique, 0x30c00, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x30c00, 1) | inferred |
| 355 | 0x4b4ae0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 356 | 0x4b4aec | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 357 | 0x4b4aec | if ((unique, 0x31300, 1)) goto (ram, 0x4b4ab0, 1) |  | (ram, 0x4b4ab0, 1), (unique, 0x31300, 1) | inferred |
| 358 | 0x4b4aec | (unique, 0x10000c10, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000c10, 8) | (register, 0x4050, 8) | inferred |
| 359 | 0x4b4af4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 360 | 0x4b4af4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 361 | 0x4b4af8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 362 | 0x4b4afc | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |
| 363 | 0x4b4b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x4b4b00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 365 | 0x4b4b04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 366 | 0x4b4b04 | if ((unique, 0x31600, 1)) goto (ram, 0x4b4b14, 1) |  | (ram, 0x4b4b14, 1), (unique, 0x31600, 1) | inferred |
| 367 | 0x4b4b08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 368 | 0x4b4b08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 369 | 0x4b4b0c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 370 | 0x4b4b10 | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |
| 371 | 0x4b4b14 | if ((unique, 0x10000367, 1)) goto (ram, 0x4b4bbc, 1) |  | (ram, 0x4b4bbc, 1), (unique, 0x10000367, 1) | inferred |
| 372 | 0x4b4b14 | (unique, 0x10000367, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x10000367, 1) | (register, 0x4020, 1) | inferred |
| 373 | 0x4b4b18 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x4b4b18 | (unique, 0x10000510, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x4b4b18 | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4b4b18 | (unique, 0x10000988, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x0, 8)) | (unique, 0x10000988, 8) | (unique, 0x10000740, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4b4b18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000988, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000988, 8), (const, 0x18, 8) | inferred |
| 378 | 0x4b4b1c | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 379 | 0x4b4b1c | if ((unique, 0x31600, 1)) goto (ram, 0x4b4b2c, 1) |  | (ram, 0x4b4b2c, 1), (unique, 0x31600, 1) | inferred |
| 380 | 0x4b4b20 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000520, 8) | exact |
| 381 | 0x4b4b20 | (unique, 0x10000520, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4b4b24 | (unique, 0x10000bc0, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x10000bc0, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 383 | 0x4b4b24 | (unique, 0x10000bc8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x10000bc8, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 384 | 0x4b4b24 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 385 | 0x4b4b24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000bc0, 8) | exact |
| 386 | 0x4b4b24 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000bc8, 8) | exact |
| 387 | 0x4b4b28 | branch((ram, 0x4b4b50, 1)) |  | (ram, 0x4b4b50, 1) | inferred |
| 388 | 0x4b4b2c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x4b4b2c | (unique, 0x10000530, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x4b4b2c | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4b4b2c | (unique, 0x10000998, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x0, 8)) | (unique, 0x10000998, 8) | (unique, 0x10000750, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4b4b2c | (unique, 0x10000ae0, 8) = ptrsub((unique, 0x10000998, 8), (const, 0x8, 8)) | (unique, 0x10000ae0, 8) | (unique, 0x10000998, 8), (const, 0x8, 8) | inferred |
| 393 | 0x4b4b2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ae0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae0, 8), (const, 0xc, 8) | inferred |
| 394 | 0x4b4b34 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 395 | 0x4b4b34 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3aa, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3aa, 4) | inferred |
| 396 | 0x4b4b34 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3aa, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3aa, 4) | inferred |
| 397 | 0x4b4b34 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3aa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3aa, 4) | inferred |
| 398 | 0x4b4b34 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3aa, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3aa, 4) | inferred |
| 399 | 0x4b4b40 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 400 | 0x4b4b40 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3b2, 4) | inferred |
| 401 | 0x4b4b40 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3b2, 4) | inferred |
| 402 | 0x4b4b40 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3b2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3b2, 4) | inferred |
| 403 | 0x4b4b40 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3b2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3b2, 4) | inferred |
| 404 | 0x4b4b4c | (register, 0x5020, 8) = int_zext((unique, 0x10000c55, 4)) | (register, 0x5020, 8) | (unique, 0x10000c55, 4) | inferred |
| 405 | 0x4b4b4c | (unique, 0x10000c55, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000c55, 4) | (register, 0x5000, 4) | inferred |
| 406 | 0x4b4b50 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 407 | 0x4b4b50 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 408 | 0x4b4b50 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 409 | 0x4b4b50 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 410 | 0x4b4b50 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 411 | 0x4b4b50 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 412 | 0x4b4b58 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 413 | 0x4b4b5c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4b4b60 | (unique, 0x10000548, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4b4b60 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000548, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4b4b60 | (unique, 0x100009d8, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x0, 8)) | (unique, 0x100009d8, 8) | (unique, 0x10000760, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4b4b60 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009d8, 8), (const, 0x8, 8) | inferred |
| 418 | 0x4b4b64 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 419 | 0x4b4b64 | (unique, 0x100009e8, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000b70, 8), (const, 0x28, 8)) | (unique, 0x100009e8, 8) | (register, 0x40a0, 8), (unique, 0x10000b70, 8), (const, 0x28, 8) | inferred |
| 420 | 0x4b4b64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009e8, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009e8, 8), (const, 0x10, 8) | inferred |
| 421 | 0x4b4b68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 422 | 0x4b4b68 | (unique, 0x3b500, 8) = phi((unique, 0x10000be8, 8), (unique, 0x10000bf0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000be8, 8), (unique, 0x10000bf0, 8) | inferred |
| 423 | 0x4b4b68 | (unique, 0x10000be8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000be8, 8) | (unique, 0x23700, 8) | inferred |
| 424 | 0x4b4b68 | (unique, 0x10000bf0, 8) = copy((unique, 0x10000c59, 8)) | (unique, 0x10000bf0, 8) | (unique, 0x10000c59, 8) | inferred |
| 425 | 0x4b4b68 | (unique, 0x10000c59, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c59, 8) | (unique, 0x23700, 8) | inferred |
| 426 | 0x4b4b6c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 427 | 0x4b4b6c | (unique, 0x100009f8, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000b78, 8), (const, 0x28, 8)) | (unique, 0x100009f8, 8) | (register, 0x40a0, 8), (unique, 0x10000b78, 8), (const, 0x28, 8) | inferred |
| 428 | 0x4b4b6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009f8, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009f8, 8), (const, 0x12, 8) | inferred |
| 429 | 0x4b4b70 | (unique, 0x10000103, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000103, 4) | (const, 0x1b1, 4), (unique, 0x10000a08, 8) | exact |
| 430 | 0x4b4b70 | (unique, 0x10000558, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 431 | 0x4b4b70 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 432 | 0x4b4b70 | (unique, 0x10000a08, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x0, 8)) | (unique, 0x10000a08, 8) | (unique, 0x10000770, 8), (const, 0x0, 8) | inferred |
| 433 | 0x4b4b74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 434 | 0x4b4b74 | (unique, 0x10000a10, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000b80, 8), (const, 0x28, 8)) | (unique, 0x10000a10, 8) | (register, 0x40a0, 8), (unique, 0x10000b80, 8), (const, 0x28, 8) | inferred |
| 435 | 0x4b4b74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a10, 8), (const, 0x14, 8) | inferred |
| 436 | 0x4b4b78 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000c61, 8) | exact |
| 437 | 0x4b4b78 | (unique, 0x10000560, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 438 | 0x4b4b78 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 439 | 0x4b4b78 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000778, 8), (const, 0x4, 8) | inferred |
| 440 | 0x4b4b78 | (unique, 0x10000c61, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000c61, 8) | (unique, 0xcb00, 8) | inferred |
| 441 | 0x4b4b7c | (register, 0x5060, 4) = int_sext((register, 0x5060, 2)) | (register, 0x5060, 4) | (register, 0x5060, 2) | inferred |
| 442 | 0x4b4b84 | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 443 | 0x4b4b88 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 444 | 0x4b4b88 | (unique, 0x100000af, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x10000103, 4)) | (unique, 0x100000af, 4) | (unique, 0x199c00, 4), (unique, 0x10000103, 4) | inferred |
| 445 | 0x4b4b8c | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 446 | 0x4b4b90 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 447 | 0x4b4b90 | (register, 0x5060, 8) = piece((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x5060, 8) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 448 | 0x4b4b98 | (unique, 0x10000107, 4) = float_neg((register, 0x50a0, 4)) | (unique, 0x10000107, 4) | (register, 0x50a0, 4) | inferred |
| 449 | 0x4b4b98 | (register, 0x5084, 4) = float_neg((register, 0x50a4, 4)) | (register, 0x5084, 4) | (register, 0x50a4, 4) | inferred |
| 450 | 0x4b4b98 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 451 | 0x4b4b98 | (register, 0x50a4, 4) = subpiece((unique, 0x10000bd0, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000bd0, 8), (const, 0x0, 4) | inferred |
| 452 | 0x4b4b98 | (unique, 0x10000bd0, 8) = int_right((unique, 0x10000c69, 8), (const, 0x20, 4)) | (unique, 0x10000bd0, 8) | (unique, 0x10000c69, 8), (const, 0x20, 4) | inferred |
| 453 | 0x4b4b98 | (unique, 0x10000c69, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000c69, 8) | (register, 0x50a0, 8) | inferred |
| 454 | 0x4b4b9c | (register, 0x5060, 8) = (const, 0xc8, 4)((register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | inferred |
| 455 | 0x4b4ba0 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 456 | 0x4b4ba0 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (const, 0x3e000000, 4) | inferred |
| 457 | 0x4b4ba0 | (unique, 0x1000010b, 4) = float_add((unique, 0x10000107, 4), (register, 0x4800, 4)) | (unique, 0x1000010b, 4) | (unique, 0x10000107, 4), (register, 0x4800, 4) | inferred |
| 458 | 0x4b4ba0 | (register, 0x5084, 4) = float_add((register, 0x5084, 4), (register, 0x4804, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x4804, 4) | inferred |
| 459 | 0x4b4ba0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 460 | 0x4b4ba0 | (register, 0x5064, 4) = subpiece((unique, 0x10000bd8, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000bd8, 8), (const, 0x0, 4) | inferred |
| 461 | 0x4b4ba0 | (unique, 0x10000bd8, 8) = int_right((unique, 0x10000c71, 8), (const, 0x20, 4)) | (unique, 0x10000bd8, 8) | (unique, 0x10000c71, 8), (const, 0x20, 4) | inferred |
| 462 | 0x4b4ba0 | (unique, 0x10000c71, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000c71, 8) | (register, 0x5060, 8) | inferred |
| 463 | 0x4b4ba4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000010b, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x1000010b, 4) | inferred |
| 464 | 0x4b4ba4 | (register, 0x5004, 4) = float_mult((register, 0x5024, 4), (register, 0x5084, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5084, 4) | inferred |
| 465 | 0x4b4ba4 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 466 | 0x4b4ba4 | (register, 0x5024, 4) = subpiece((unique, 0x10000be0, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000be0, 8), (const, 0x0, 4) | inferred |
| 467 | 0x4b4ba4 | (unique, 0x10000be0, 8) = int_right((register, 0x5020, 8), (const, 0x20, 4)) | (unique, 0x10000be0, 8) | (register, 0x5020, 8), (const, 0x20, 4) | inferred |
| 468 | 0x4b4ba8 | (unique, 0x176400, 4) = float_mult((unique, 0x100000af, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (unique, 0x100000af, 4), (register, 0x5100, 4) | inferred |
| 469 | 0x4b4ba8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 470 | 0x4b4bb0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 471 | 0x4b4bb4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 472 | 0x4b4bb8 | if ((register, 0x100, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x100, 1) | inferred |
| 473 | 0x4b4bbc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 474 | 0x4b4bbc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 475 | 0x4b4bbc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 476 | 0x4b4bbc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 477 | 0x4b4bc0 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 478 | 0x4b4bc0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x29b, 4) | inferred |
| 479 | 0x4b4bc0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x29b, 4) | inferred |
| 480 | 0x4b4bc0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x29b, 4) | inferred |
| 481 | 0x4b4bc0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x29b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x29b, 4) | inferred |
| 482 | 0x4b4bc8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 483 | 0x4b4bc8 | if ((unique, 0x31300, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (unique, 0x31300, 1) | inferred |
| 484 | 0x4b4bd0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 485 | 0x4b4bd0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 486 | 0x4b4bd0 | (unique, 0x10000570, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x4b4bd0 | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 488 | 0x4b4bd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000788, 8), (const, 0x32, 8) | inferred |
| 489 | 0x4b4bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 490 | 0x4b4bd8 | (unique, 0x100003b8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100003b8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 491 | 0x4b4bd8 | (unique, 0xe300, 8) = ptradd((unique, 0x100003b8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 492 | 0x4b4bdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 493 | 0x4b4bdc | (unique, 0x10000798, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000798, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 494 | 0x4b4bdc | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x30, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000798, 8), (const, 0x30, 8) | inferred |
| 495 | 0x4b4bdc | (unique, 0x10000c81, 8) = (unique, 0x10000c79, 8) + (const, 0x5, 8) | (unique, 0x10000c81, 8) | (unique, 0x10000c79, 8), (const, 0x5, 8) | exact |
| 496 | 0x4b4bdc | (unique, 0x10000c79, 8) = cast((unique, 0x100007a0, 8)) | (unique, 0x10000c79, 8) | (unique, 0x100007a0, 8) | inferred |
| 497 | 0x4b4bdc | (unique, 0xbc00, 8) = cast((unique, 0x10000c81, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c81, 8) | inferred |
| 498 | 0x4b4be0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 499 | 0x4b4be4 | if ((register, 0x108, 1)) goto (ram, 0x4b4bfc, 1) |  | (ram, 0x4b4bfc, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x4b47e0\n0x4b480c"]
    BB1["Block 1\n0x4b4810\n0x4b481c"]
    BB2["Block 2\n0x4b4820\n0x4b4828"]
    BB3["Block 3\n0x4b482c\n0x4b4860"]
    BB4["Block 4\n0x4b4864\n0x4b486c"]
    BB5["Block 5\n0x4b4870\n0x4b4890"]
    BB6["Block 6\n0x4b48fc\n0x4b48fc"]
    BB7["Block 7\n0x4b4900\n0x4b4920"]
    BB8["Block 8\n0x4b4924\n0x4b4930"]
    BB9["Block 9\n0x4b4934\n0x4b4940"]
    BB10["Block 10\n0x4b4894\n0x4b4894"]
    BB11["Block 11\n0x4b4898\n0x4b48b8"]
    BB12["Block 12\n0x4b48bc\n0x4b48c4"]
    BB13["Block 13\n0x4b48c8\n0x4b48c8"]
    BB14["Block 14\n0x4b48cc\n0x4b48d4"]
    BB15["Block 15\n0x4b48d8\n0x4b48d8"]
    BB16["Block 16\n0x4b48dc\n0x4b48dc"]
    BB17["Block 17\n0x4b48e0\n0x4b48e0"]
    BB18["Block 18\n0x4b48e4\n0x4b48f8"]
    BB19["Block 19\n0x4b4af4\n0x4b4afc"]
    BB20["Block 20\n0x4b4b00\n0x4b4b04"]
    BB21["Block 21\n0x4b4b08\n0x4b4b10"]
    BB22["Block 22\n0x4b4b14\n0x4b4b14"]
    BB23["Block 23\n0x4b4b18\n0x4b4b1c"]
    BB24["Block 24\n0x4b4b2c\n0x4b4b4c"]
    BB25["Block 25\n0x4b4b20\n0x4b4b28"]
    BB26["Block 26\n0x4b4b50\n0x4b4b68"]
    BB27["Block 27\n0x4b4b68\n0x4b4b68"]
    BB28["Block 28\n0x4b4b68\n0x4b4bb8"]
    BB29["Block 29\n0x4b4bbc\n0x4b4bc8"]
    BB30["Block 30\n0x4b4bcc\n0x4b4be4"]
    BB31["Block 31\n0x4b4be8\n0x4b4bec"]
    BB32["Block 32\n0x4b4bf0\n0x4b4bf8"]
    BB33["Block 33\n0x4b4c1c\n0x4b4c2c"]
    BB34["Block 34\n0x4b4c30\n0x4b4c4c"]
    BB35["Block 35\n0x4b4c50\n0x4b4c54"]
    BB36["Block 36\n0x4b4c58\n0x4b4c60"]
    BB37["Block 37\n0x4b4c64\n0x4b4c70"]
    BB38["Block 38\n0x4b4c74\n0x4b4c7c"]
    BB39["Block 39\n0x4b4c80\n0x4b4c8c"]
    BB40["Block 40\n0x4b4948\n0x4b4950"]
    BB41["Block 41\n0x4b4954\n0x4b4958"]
    BB42["Block 42\n0x4b495c\n0x4b4964"]
    BB43["Block 43\n0x4b4968\n0x4b4980"]
    BB44["Block 44\n0x4b4984\n0x4b4984"]
    BB45["Block 45\n0x4b4988\n0x4b4a18"]
    BB46["Block 46\n0x4b4a18\n0x4b4a18"]
    BB47["Block 47\n0x4b4a18\n0x4b4a40"]
    BB48["Block 48\n0x4b4a44\n0x4b4a50"]
    BB49["Block 49\n0x4b4a54\n0x4b4a64"]
    BB50["Block 50\n0x4b4a68\n0x4b4a6c"]
    BB51["Block 51\n0x4b4a70\n0x4b4a78"]
    BB52["Block 52\n0x4b4a7c\n0x4b4a8c"]
    BB53["Block 53\n0x4b4a90\n0x4b4aac"]
    BB54["Block 54\n0x4b4ab0\n0x4b4ab4"]
    BB55["Block 55\n0x4b4ab8\n0x4b4ac0"]
    BB56["Block 56\n0x4b4ac4\n0x4b4ad0"]
    BB57["Block 57\n0x4b4ad4\n0x4b4adc"]
    BB58["Block 58\n0x4b4ae0\n0x4b4aec"]
    BB59["Block 59\n0x4b4c90\n0x4b4d10"]
    BB60["Block 60\n0x4b4bfc\n0x4b4bfc"]
    BB61["Block 61\n0x4b4c00\n0x4b4c18"]
    BB0 -->|"branch false"| BB60
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB60
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB60
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB40
    BB5 -->|"switch case"| BB19
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB60
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB60
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB60
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB60
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB60
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB60
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB60
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB60
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB61
    BB19 -->|"branch false"| BB60
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB60
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB60
    BB29 -->|"branch false"| BB60
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB60
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB60
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB59
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB60
    BB39 -->|"branch false"| BB59
    BB39 -->|"branch true"| BB35
    BB40 -->|"branch false"| BB60
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB60
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB60
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB60
    BB48 -->|"branch false"| BB60
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB60
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB60
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB59
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB60
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB54
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b47e0 | 0x4b480c | 0 | 2 |
| 1 | 0x4b4810 | 0x4b481c | 1 | 2 |
| 2 | 0x4b4820 | 0x4b4828 | 1 | 2 |
| 3 | 0x4b482c | 0x4b4860 | 2 | 2 |
| 4 | 0x4b4864 | 0x4b486c | 1 | 2 |
| 5 | 0x4b4870 | 0x4b4890 | 2 | 5 |
| 6 | 0x4b48fc | 0x4b48fc | 1 | 2 |
| 7 | 0x4b4900 | 0x4b4920 | 1 | 2 |
| 8 | 0x4b4924 | 0x4b4930 | 1 | 2 |
| 9 | 0x4b4934 | 0x4b4940 | 1 | 2 |
| 10 | 0x4b4894 | 0x4b4894 | 1 | 2 |
| 11 | 0x4b4898 | 0x4b48b8 | 1 | 2 |
| 12 | 0x4b48bc | 0x4b48c4 | 3 | 2 |
| 13 | 0x4b48c8 | 0x4b48c8 | 1 | 2 |
| 14 | 0x4b48cc | 0x4b48d4 | 1 | 2 |
| 15 | 0x4b48d8 | 0x4b48d8 | 1 | 2 |
| 16 | 0x4b48dc | 0x4b48dc | 4 | 2 |
| 17 | 0x4b48e0 | 0x4b48e0 | 1 | 2 |
| 18 | 0x4b48e4 | 0x4b48f8 | 2 | 1 |
| 19 | 0x4b4af4 | 0x4b4afc | 1 | 2 |
| 20 | 0x4b4b00 | 0x4b4b04 | 1 | 2 |
| 21 | 0x4b4b08 | 0x4b4b10 | 1 | 2 |
| 22 | 0x4b4b14 | 0x4b4b14 | 2 | 2 |
| 23 | 0x4b4b18 | 0x4b4b1c | 1 | 2 |
| 24 | 0x4b4b2c | 0x4b4b4c | 1 | 1 |
| 25 | 0x4b4b20 | 0x4b4b28 | 1 | 1 |
| 26 | 0x4b4b50 | 0x4b4b68 | 2 | 2 |
| 27 | 0x4b4b68 | 0x4b4b68 | 1 | 1 |
| 28 | 0x4b4b68 | 0x4b4bb8 | 2 | 2 |
| 29 | 0x4b4bbc | 0x4b4bc8 | 2 | 2 |
| 30 | 0x4b4bcc | 0x4b4be4 | 1 | 2 |
| 31 | 0x4b4be8 | 0x4b4bec | 1 | 2 |
| 32 | 0x4b4bf0 | 0x4b4bf8 | 1 | 2 |
| 33 | 0x4b4c1c | 0x4b4c2c | 2 | 2 |
| 34 | 0x4b4c30 | 0x4b4c4c | 1 | 1 |
| 35 | 0x4b4c50 | 0x4b4c54 | 2 | 2 |
| 36 | 0x4b4c58 | 0x4b4c60 | 1 | 2 |
| 37 | 0x4b4c64 | 0x4b4c70 | 1 | 2 |
| 38 | 0x4b4c74 | 0x4b4c7c | 1 | 2 |
| 39 | 0x4b4c80 | 0x4b4c8c | 4 | 2 |
| 40 | 0x4b4948 | 0x4b4950 | 1 | 2 |
| 41 | 0x4b4954 | 0x4b4958 | 1 | 2 |
| 42 | 0x4b495c | 0x4b4964 | 1 | 2 |
| 43 | 0x4b4968 | 0x4b4980 | 2 | 2 |
| 44 | 0x4b4984 | 0x4b4984 | 1 | 2 |
| 45 | 0x4b4988 | 0x4b4a18 | 1 | 2 |
| 46 | 0x4b4a18 | 0x4b4a18 | 1 | 1 |
| 47 | 0x4b4a18 | 0x4b4a40 | 2 | 2 |
| 48 | 0x4b4a44 | 0x4b4a50 | 2 | 2 |
| 49 | 0x4b4a54 | 0x4b4a64 | 1 | 2 |
| 50 | 0x4b4a68 | 0x4b4a6c | 1 | 2 |
| 51 | 0x4b4a70 | 0x4b4a78 | 1 | 2 |
| 52 | 0x4b4a7c | 0x4b4a8c | 2 | 2 |
| 53 | 0x4b4a90 | 0x4b4aac | 1 | 1 |
| 54 | 0x4b4ab0 | 0x4b4ab4 | 2 | 2 |
| 55 | 0x4b4ab8 | 0x4b4ac0 | 1 | 2 |
| 56 | 0x4b4ac4 | 0x4b4ad0 | 1 | 2 |
| 57 | 0x4b4ad4 | 0x4b4adc | 1 | 2 |
| 58 | 0x4b4ae0 | 0x4b4aec | 4 | 2 |
| 59 | 0x4b4c90 | 0x4b4d10 | 4 | 1 |
| 60 | 0x4b4bfc | 0x4b4bfc | 26 | 1 |
| 61 | 0x4b4c00 | 0x4b4c18 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x4b47e0\n0x4b480f"]
    BB1["Block 1\n0x4b4810\n0x4b481f"]
    BB2["Block 2\n0x4b4820\n0x4b482b"]
    BB3["Block 3\n0x4b482c\n0x4b4863"]
    BB4["Block 4\n0x4b4864\n0x4b486f"]
    BB5["Block 5\n0x4b4870\n0x4b487f"]
    BB6["Block 6\n0x4b4880\n0x4b488f"]
    BB7["Block 7\n0x4b4890\n0x4b4893"]
    BB8["Block 8\n0x4b4894\n0x4b4897"]
    BB9["Block 9\n0x4b4898\n0x4b48bb"]
    BB10["Block 10\n0x4b48bc\n0x4b48c7"]
    BB11["Block 11\n0x4b48c8\n0x4b48cb"]
    BB12["Block 12\n0x4b48cc\n0x4b48d7"]
    BB13["Block 13\n0x4b48d8\n0x4b48db"]
    BB14["Block 14\n0x4b48dc\n0x4b48df"]
    BB15["Block 15\n0x4b48e0\n0x4b48e3"]
    BB16["Block 16\n0x4b48e4\n0x4b48fb"]
    BB17["Block 17\n0x4b48fc\n0x4b48ff"]
    BB18["Block 18\n0x4b4900\n0x4b4923"]
    BB19["Block 19\n0x4b4924\n0x4b4933"]
    BB20["Block 20\n0x4b4934\n0x4b4943"]
    BB21["Block 21\n0x4b4944\n0x4b4947"]
    BB22["Block 22\n0x4b4948\n0x4b4953"]
    BB23["Block 23\n0x4b4954\n0x4b495b"]
    BB24["Block 24\n0x4b495c\n0x4b4967"]
    BB25["Block 25\n0x4b4968\n0x4b4983"]
    BB26["Block 26\n0x4b4984\n0x4b4987"]
    BB27["Block 27\n0x4b4988\n0x4b4a43"]
    BB28["Block 28\n0x4b4a44\n0x4b4a53"]
    BB29["Block 29\n0x4b4a54\n0x4b4a67"]
    BB30["Block 30\n0x4b4a68\n0x4b4a6f"]
    BB31["Block 31\n0x4b4a70\n0x4b4a7b"]
    BB32["Block 32\n0x4b4a7c\n0x4b4a8f"]
    BB33["Block 33\n0x4b4a90\n0x4b4aaf"]
    BB34["Block 34\n0x4b4ab0\n0x4b4ab7"]
    BB35["Block 35\n0x4b4ab8\n0x4b4ac3"]
    BB36["Block 36\n0x4b4ac4\n0x4b4ad3"]
    BB37["Block 37\n0x4b4ad4\n0x4b4adf"]
    BB38["Block 38\n0x4b4ae0\n0x4b4aef"]
    BB39["Block 39\n0x4b4af0\n0x4b4af3"]
    BB40["Block 40\n0x4b4af4\n0x4b4aff"]
    BB41["Block 41\n0x4b4b00\n0x4b4b07"]
    BB42["Block 42\n0x4b4b08\n0x4b4b13"]
    BB43["Block 43\n0x4b4b14\n0x4b4b17"]
    BB44["Block 44\n0x4b4b18\n0x4b4b1f"]
    BB45["Block 45\n0x4b4b20\n0x4b4b2b"]
    BB46["Block 46\n0x4b4b2c\n0x4b4b4f"]
    BB47["Block 47\n0x4b4b50\n0x4b4bbb"]
    BB48["Block 48\n0x4b4bbc\n0x4b4bcb"]
    BB49["Block 49\n0x4b4bcc\n0x4b4be7"]
    BB50["Block 50\n0x4b4be8\n0x4b4bef"]
    BB51["Block 51\n0x4b4bf0\n0x4b4bfb"]
    BB52["Block 52\n0x4b4bfc\n0x4b4bff"]
    BB53["Block 53\n0x4b4c00\n0x4b4c1b"]
    BB54["Block 54\n0x4b4c1c\n0x4b4c2f"]
    BB55["Block 55\n0x4b4c30\n0x4b4c4f"]
    BB56["Block 56\n0x4b4c50\n0x4b4c57"]
    BB57["Block 57\n0x4b4c58\n0x4b4c63"]
    BB58["Block 58\n0x4b4c64\n0x4b4c73"]
    BB59["Block 59\n0x4b4c74\n0x4b4c7f"]
    BB60["Block 60\n0x4b4c80\n0x4b4c8f"]
    BB61["Block 61\n0x4b4c90\n0x4b4d13"]
    BB0 -->|"CONDITIONAL JUMP"| BB52
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB52
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB52
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB22
    BB7 -->|"COMPUTED JUMP"| BB40
    BB7 -->|"COMPUTED JUMP"| BB10
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB52
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB52
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB52
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB52
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB53
    BB17 -->|"CONDITIONAL JUMP"| BB52
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB52
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB52
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB10
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB52
    BB22 -->|"CONDITIONAL JUMP"| BB52
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB52
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB52
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB52
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB52
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB52
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB52
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB61
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB52
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB34
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB61
    BB40 -->|"CONDITIONAL JUMP"| BB52
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB52
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB52
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB56
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b47e0 | 0x4b480f | 12 |
| 1 | 0x4b4810 | 0x4b481f | 4 |
| 2 | 0x4b4820 | 0x4b482b | 3 |
| 3 | 0x4b482c | 0x4b4863 | 14 |
| 4 | 0x4b4864 | 0x4b486f | 3 |
| 5 | 0x4b4870 | 0x4b487f | 4 |
| 6 | 0x4b4880 | 0x4b488f | 4 |
| 7 | 0x4b4890 | 0x4b4893 | 1 |
| 8 | 0x4b4894 | 0x4b4897 | 1 |
| 9 | 0x4b4898 | 0x4b48bb | 9 |
| 10 | 0x4b48bc | 0x4b48c7 | 3 |
| 11 | 0x4b48c8 | 0x4b48cb | 1 |
| 12 | 0x4b48cc | 0x4b48d7 | 3 |
| 13 | 0x4b48d8 | 0x4b48db | 1 |
| 14 | 0x4b48dc | 0x4b48df | 1 |
| 15 | 0x4b48e0 | 0x4b48e3 | 1 |
| 16 | 0x4b48e4 | 0x4b48fb | 6 |
| 17 | 0x4b48fc | 0x4b48ff | 1 |
| 18 | 0x4b4900 | 0x4b4923 | 9 |
| 19 | 0x4b4924 | 0x4b4933 | 4 |
| 20 | 0x4b4934 | 0x4b4943 | 4 |
| 21 | 0x4b4944 | 0x4b4947 | 1 |
| 22 | 0x4b4948 | 0x4b4953 | 3 |
| 23 | 0x4b4954 | 0x4b495b | 2 |
| 24 | 0x4b495c | 0x4b4967 | 3 |
| 25 | 0x4b4968 | 0x4b4983 | 7 |
| 26 | 0x4b4984 | 0x4b4987 | 1 |
| 27 | 0x4b4988 | 0x4b4a43 | 47 |
| 28 | 0x4b4a44 | 0x4b4a53 | 4 |
| 29 | 0x4b4a54 | 0x4b4a67 | 5 |
| 30 | 0x4b4a68 | 0x4b4a6f | 2 |
| 31 | 0x4b4a70 | 0x4b4a7b | 3 |
| 32 | 0x4b4a7c | 0x4b4a8f | 5 |
| 33 | 0x4b4a90 | 0x4b4aaf | 8 |
| 34 | 0x4b4ab0 | 0x4b4ab7 | 2 |
| 35 | 0x4b4ab8 | 0x4b4ac3 | 3 |
| 36 | 0x4b4ac4 | 0x4b4ad3 | 4 |
| 37 | 0x4b4ad4 | 0x4b4adf | 3 |
| 38 | 0x4b4ae0 | 0x4b4aef | 4 |
| 39 | 0x4b4af0 | 0x4b4af3 | 1 |
| 40 | 0x4b4af4 | 0x4b4aff | 3 |
| 41 | 0x4b4b00 | 0x4b4b07 | 2 |
| 42 | 0x4b4b08 | 0x4b4b13 | 3 |
| 43 | 0x4b4b14 | 0x4b4b17 | 1 |
| 44 | 0x4b4b18 | 0x4b4b1f | 2 |
| 45 | 0x4b4b20 | 0x4b4b2b | 3 |
| 46 | 0x4b4b2c | 0x4b4b4f | 9 |
| 47 | 0x4b4b50 | 0x4b4bbb | 27 |
| 48 | 0x4b4bbc | 0x4b4bcb | 4 |
| 49 | 0x4b4bcc | 0x4b4be7 | 7 |
| 50 | 0x4b4be8 | 0x4b4bef | 2 |
| 51 | 0x4b4bf0 | 0x4b4bfb | 3 |
| 52 | 0x4b4bfc | 0x4b4bff | 1 |
| 53 | 0x4b4c00 | 0x4b4c1b | 7 |
| 54 | 0x4b4c1c | 0x4b4c2f | 5 |
| 55 | 0x4b4c30 | 0x4b4c4f | 8 |
| 56 | 0x4b4c50 | 0x4b4c57 | 2 |
| 57 | 0x4b4c58 | 0x4b4c63 | 3 |
| 58 | 0x4b4c64 | 0x4b4c73 | 4 |
| 59 | 0x4b4c74 | 0x4b4c7f | 3 |
| 60 | 0x4b4c80 | 0x4b4c8f | 4 |
| 61 | 0x4b4c90 | 0x4b4d13 | 33 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 5 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 35 | 39 |
| 5 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 54 | 58 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 5 | 0..4 | 40, 19, 12, 10, 6 | out_edges=5 |
| jump_table_candidate | 5 | 0x4b4890 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | OldNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | VeryOldNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | bGoingAgainstTraffic | bool |
| parameter | CandidateNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | bGoingDownOneWayStreet | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x326170, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x325800, 8) |

## Call Graph

```mermaid
flowchart LR
    IsThisAnAppropriateNode["IsThisAnAppropriateNode"]
    PickNextNodeRandomly_caller["PickNextNodeRandomly"]
    PickNextNodeRandomly_caller --> IsThisAnAppropriateNode
    PickNextNodeForPlayer_caller["PickNextNodeForPlayer"]
    PickNextNodeForPlayer_caller --> IsThisAnAppropriateNode
    CrossProduct_callee["CrossProduct"]
    IsThisAnAppropriateNode -->|"call"| CrossProduct_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    IsThisAnAppropriateNode -->|"call"| IsLawEnforcementVehicle_callee
    cosf_callee["cosf"]
    IsThisAnAppropriateNode -->|"call"| cosf_callee
    sinf_callee["sinf"]
    IsThisAnAppropriateNode -->|"call"| sinf_callee
    None_callee[""]
    IsThisAnAppropriateNode -->|"call"| None_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    IsThisAnAppropriateNode -->|"call"| IsLawEnforcementVehicle_callee
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    IsThisAnAppropriateNode -->|"call"| FindObjectsKindaColliding_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickNextNodeRandomly` | `CCarCtrl` | `0x4ae158` |
| `PickNextNodeForPlayer` | `CCarCtrl` | `0x4b4fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x4b4a38` | No | Yes | CrossProduct |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x4b4a48` | No | Yes | IsLawEnforcementVehicle |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4b4b34` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4b4b40` | No | Yes | sinf |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4b4b9c` | No | No |  |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x4b4bc0` | No | Yes | IsLawEnforcementVehicle |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x4b4d00` | No | Yes | FindObjectsKindaColliding |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713d8` | — | — | INDIRECTION | No | Yes |
| `0x8b2c88` | — | — | DATA | No | Yes |
| `0x4ae560` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b52ec` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

