# Function: `FindAngleToWeaveThroughTraffic`

> **Qualified Name:** `CCarCtrl::FindAngleToWeaveThroughTraffic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2e3c` |
| **Signature** | `float FindAngleToWeaveThroughTraffic(CVehicle * pVehicle, CPhysical * pException, float Direction, float CarOrientation, float CheckDistMult)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 305 |
| **Body Range** | `0x4b2e3c` .. `0x4b32ff` |

## Function Metadata

**Comment:**

carctrl.cpp:4080
DWARF DIE: 4f6885
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b2e3c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float FindAngleToWeaveThroughTraffic(CVehicle * pVehicle, CPhysical * pException, float Direction, float CarOrientation, float CheckDistMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: WeaveThroughCarsSectorList @ 0x4b3300 | CCarCtrl
 * CALLEE: WeaveForPed @ 0x331530 | CCarCtrl
 * CALLEE: WeaveThroughObjectsSectorList @ 0x4b3584 | CCarCtrl
 * TYPE: CPhysical * | CPhysical
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4080
   DWARF DIE: 4f6885
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CCarCtrl::FindAngleToWeaveThroughTraffic
                (CVehicle *pVehicle,CPhysical *pException,float Direction,float CarOrientation,
                float CheckDistMult)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CPhysical *pEntity;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  CMatrix *pCVar9;
  int iVar10;
  CPtrNode *pCVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint local_bc;
  float local_a8;
  float fStack_a4;
  
                    /* Unresolved local var: float RightAngle@[???]
                       Unresolved local var: float LeftAngle@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float SpeedMult@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: float LeftAngleOld@[???]
                       Unresolved local var: float RightAngleOld@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float OrientationDiff@[???]
                       Unresolved local var: float Diff1@[???]
                       Unresolved local var: float Diff2@[???] */
  fVar13 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar15 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  pCVar2 = pCVar1;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar9->tx;
  }
  fVar18 = (pCVar2->m_translate).super_RwV3d.x;
  fVar19 = (pCVar2->m_translate).super_RwV3d.y;
  fVar13 = (float)NEON_fminnm(SQRT(fVar15 * fVar15 + fVar13 * fVar13) / 0.4 + 1.0,0x40000000);
  fVar20 = fVar13 * 12.0 * CheckDistMult;
  fVar13 = fVar18 + fVar20;
  fVar15 = fVar19 + fVar20;
  iVar7 = (int)(fVar13 / 50.0 + 60.0);
  iVar10 = (int)(fVar15 / 50.0 + 60.0);
  if (0x76 < iVar7) {
    iVar7 = 0x77;
  }
  if (0x76 < iVar10) {
    iVar10 = 0x77;
  }
  local_a8 = Direction;
  fStack_a4 = Direction;
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  fVar16 = -9999.9;
  fVar14 = fVar16;
  if (Direction != -9999.9) {
    fVar18 = fVar18 - fVar20;
    fVar19 = fVar19 - fVar20;
    uVar6 = (uint)(fVar18 / 50.0 + 60.0);
    uVar8 = (uint)(fVar19 / 50.0 + 60.0);
    uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
    fVar20 = Direction;
    fVar16 = Direction;
    do {
      fVar17 = fVar16;
      fVar14 = fVar20;
      fVar16 = fVar17;
      local_bc = uVar8;
      if ((int)uVar8 <= iVar10) {
        do {
          if ((int)uVar6 <= iVar7) {
            uVar12 = uVar6;
            do {
                    /* Begin: lexical_block_3
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              uVar4 = uVar12 & 0xf | (local_bc & 0xf) << 4;
              WeaveThroughCarsSectorList
                        ((CPtrList *)(CWorld::ms_aRepeatSectors + uVar4),pVehicle,pException,fVar18,
                         fVar19,fVar13,fVar15,&fStack_a4,&local_a8);
              if ((pVehicle->AutoPilot).DrivingMode != '\x06') {
                    /* Begin: inline void WeaveThroughPedsSectorList(CPtrList * list, CVehicle *
                       pVehicle, CPhysical * pException, float MinX, float MinY, float MaxX, float
                       MaxY, float * pLeftAngle, float * pRightAngle)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
                pCVar11 = CWorld::ms_aRepeatSectors[uVar4].m_ptrListArray[1].super_CPtrList.m_pHead;
joined_r0x004b3020:
                if (pCVar11 != (CPtrNode *)0x0) {
                  do {
                    pEntity = pCVar11->m_pVoid;
                    pCVar11 = pCVar11->m_pNext;
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
                    if ((((pEntity->super_CEntity).m_nScanCode != CWorld::ms_nCurrentScanCode) &&
                        (pEntity != pException)) &&
                       (((ulong)(pEntity->super_CEntity).m_nFlags & 1) != 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                      pCVar9 = (pEntity->super_CEntity).super_CPlaceable.m_pMat;
                      (pEntity->super_CEntity).m_nScanCode = CWorld::ms_nCurrentScanCode;
                      pCVar2 = &(pEntity->super_CEntity).super_CPlaceable.m_transform;
                      if (pCVar9 != (CMatrix *)0x0) {
                        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
                      }
                      fVar14 = (pCVar2->m_translate).super_RwV3d.x;
                      if (((fVar18 < fVar14) && (fVar14 < fVar13)) &&
                         ((fVar14 = (pCVar2->m_translate).super_RwV3d.y, fVar19 < fVar14 &&
                          (fVar14 < fVar15)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                        pCVar9 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                        pCVar3 = pCVar1;
                        if (pCVar9 != (CMatrix *)0x0) {
                          pCVar3 = (CSimpleTransform *)&pCVar9->tx;
                        }
                        if (((ABS((pCVar2->m_translate).super_RwV3d.z -
                                  (pCVar3->m_translate).super_RwV3d.z) < 4.0) &&
                            (*(CVehicle **)&pEntity[4].m_vecAverageMoveSpeed.super_RwV3d != pVehicle
                            )) && ((CVehicle *)pEntity->m_pAttachToEntity != pVehicle))
                        goto code_r0x004b30d4;
                      }
                    }
                    if (pCVar11 == (CPtrNode *)0x0) break;
                  } while( true );
                }
              }
              WeaveThroughObjectsSectorList
                        (&CWorld::ms_aRepeatSectors[uVar4].m_ptrListArray[2].super_CPtrList,pVehicle
                         ,fVar18,fVar19,fVar13,fVar15,&fStack_a4,&local_a8);
              WeaveThroughCarsSectorList
                        ((CPtrList *)(CWorld::ms_aRepeatSectors + uVar4),pVehicle,pException,fVar18,
                         fVar19,fVar13,fVar15,&fStack_a4,&local_a8);
              bVar5 = (int)uVar12 < iVar7;
              uVar12 = uVar12 + 1;
            } while (bVar5);
          }
          bVar5 = (int)local_bc < iVar10;
          fVar14 = fStack_a4;
          fVar16 = local_a8;
          local_bc = local_bc + 1;
        } while (bVar5);
      }
      bVar5 = fVar20 != fVar14;
      fVar20 = fVar14;
    } while ((bVar5) || (fVar17 != fVar16));
  }
  for (fVar13 = CarOrientation - Direction; fVar13 < -3.1415927; fVar13 = fVar13 + 6.2831855) {
  }
  for (; 3.1415927 < fVar13; fVar13 = fVar13 + -6.2831855) {
  }
  for (fVar13 = Direction + fVar13 * 0.5; fVar13 < -3.1415927; fVar13 = fVar13 + 6.2831855) {
  }
  for (; 3.1415927 < fVar13; fVar13 = fVar13 + -6.2831855) {
  }
  for (fVar15 = fVar14 - fVar13; fVar15 < -3.1415927; fVar15 = fVar15 + 6.2831855) {
  }
  fVar18 = fVar16 - fVar13;
  for (; 3.1415927 < fVar15; fVar15 = fVar15 + -6.2831855) {
  }
  for (; fVar18 < -3.1415927; fVar18 = fVar18 + 6.2831855) {
  }
  fVar15 = ABS(fVar15);
  for (; 3.1415927 < fVar18; fVar18 = fVar18 + -6.2831855) {
  }
  fVar18 = ABS(fVar18);
  if (((fVar15 <= 1.5707964) || (fVar18 <= 1.5707964)) &&
     ((ABS(fVar15 - fVar18) < 0.08 || (fVar13 = fVar14, fVar18 <= fVar15)))) {
    fVar13 = fVar16;
  }
  return fVar13;
code_r0x004b30d4:
  WeaveForPed(&pEntity->super_CEntity,pVehicle,&fStack_a4,&local_a8);
  goto joined_r0x004b3020;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2e78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 1 | `0x4b2e78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4b2e78` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b2e78` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b2e78` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b2e78` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b2e78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b2e78` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100001de, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b2e78` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b2e78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b2e80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4b2e80` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b2e80` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b2e80` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b2e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b2e88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 16 | `0x4b2e90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x4b2e90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x4b2e94` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b2e94` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b2e94` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b2e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b2ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b2ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4b2ea8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 25 | `0x4b2eb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4b2eb8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a2, 8), (unique, 0x100005aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4b2eb8` | **COPY** | `(unique, 0x100005a2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x4b2eb8` | **COPY** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000616, 8)` | Direct copy/assignment of a value |
| 29 | `0x4b2eb8` | **CAST** | `(unique, 0x10000616, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x4b2ebc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point division |
| 31 | `0x4b2ec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 32 | `0x4b2ec8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8)` | Load value from memory address |
| 33 | `0x4b2ec8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x4b2ec8` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b2ec8` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b2ec8` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b2ec8` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b2ec8` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b2ec8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000416, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b2ed4` | **CALLOTHER** | `(unique, 0x1000061e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x4b2ed4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| 42 | `0x4b2edc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 43 | `0x4b2ee0` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 44 | `0x4b2ee4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 45 | `0x4b2ee8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 46 | `0x4b2eec` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 47 | `0x4b2ef0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 48 | `0x4b2ef4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 49 | `0x4b2ef8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point division |
| 50 | `0x4b2efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 51 | `0x4b2f08` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 52 | `0x4b2f10` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 53 | `0x4b2f10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4b2f10` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 55 | `0x4b2f10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4b2f1c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 57 | `0x4b2f1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4b2f1c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 59 | `0x4b2f1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4b2f2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 61 | `0x4b2f34` | **CBRANCH** | `` | `(ram, 0x4b2f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4b2f34` | **COPY** | `(unique, 0x1000060e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 63 | `0x4b2f34` | **COPY** | `(unique, 0x10000612, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 64 | `0x4b2f38` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 65 | `0x4b2f3c` | **BRANCH** | `` | `(ram, 0x4b2f48, 1)` | Unconditional jump to target address |
| 66 | `0x4b2f40` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 67 | `0x4b2f40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000060e, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4b2f40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000612, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4b2f40` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4b2f44` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 71 | `0x4b2f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000060e, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4b2f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000612, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4b2f48` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4b2f4c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc61c3f9a, 4)` | Direct copy/assignment of a value |
| 75 | `0x4b2f54` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc61c3f9a, 4)` | Floating-point inequality comparison |
| 76 | `0x4b2f5c` | **CBRANCH** | `` | `(ram, 0x4b3180, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4b2f5c` | **COPY** | `(unique, 0x100005be, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 78 | `0x4b2f60` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 79 | `0x4b2f64` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 80 | `0x4b2f6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x42480000, 4)` | Floating-point division |
| 81 | `0x4b2f70` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 82 | `0x4b2f78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 83 | `0x4b2f7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 84 | `0x4b2f80` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 85 | `0x4b2f84` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 86 | `0x4b2f88` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000622, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 87 | `0x4b2f88` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 88 | `0x4b2f88` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 89 | `0x4b2f88` | **CAST** | `(unique, 0x10000622, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 90 | `0x4b2f8c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000626, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 91 | `0x4b2f8c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 92 | `0x4b2f8c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 93 | `0x4b2f8c` | **CAST** | `(unique, 0x10000626, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 94 | `0x4b2fa4` | **COPY** | `(unique, 0x100005ca, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 95 | `0x4b2fa4` | **COPY** | `(unique, 0x100005d6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 96 | `0x4b2fa8` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x100005ca, 4), (unique, 0x100005ce, 4), (unique, 0x100005ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4b2fa8` | **MULTIEQUAL** | `(unique, 0x100005e2, 4)` | `(unique, 0x100005d6, 4), (unique, 0x100005da, 4), (unique, 0x100005de...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4b2fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4b2fa8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4b2fa8` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100005e2, 4)` | Direct copy/assignment of a value |
| 102 | `0x4b2fb8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000062a, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 103 | `0x4b2fb8` | **CBRANCH** | `` | `(ram, 0x4b3168, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4b2fb8` | **COPY** | `(unique, 0x100005c2, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 105 | `0x4b2fb8` | **COPY** | `(unique, 0x100005e6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 106 | `0x4b2fb8` | **COPY** | `(unique, 0x100005fa, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 107 | `0x4b2fb8` | **CAST** | `(unique, 0x1000062a, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 108 | `0x4b2fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100005f6, 4), (unique, 0x100005fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4b2fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4b2fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4b2fc0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4b2fcc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000062e, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 113 | `0x4b2fcc` | **CBRANCH** | `` | `(ram, 0x4b3148, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4b2fcc` | **CAST** | `(unique, 0x1000062e, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 115 | `0x4b2fd4` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000119, 4), (const, 0x4, 4)` | Left bit shift |
| 116 | `0x4b2fd4` | **INT_AND** | `(unique, 0x10000119, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf, 4)` | Bitwise AND |
| 117 | `0x4b2fd4` | **COPY** | `(unique, 0x100005ee, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 118 | `0x4b2fd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 119 | `0x4b2fd8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100005ee, 4), (unique, 0x100005f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4b2fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4b2fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4b2fd8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4b2fdc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 124 | `0x4b2fdc` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x4b2fdc` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x4b2fdc` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x4b2fe0` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4b2fe0` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000019e, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4b2fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4b2fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4b3008` | **CALL** | `` | `(ram, 0x4b3300, 8), (unique, 0x10000632, 8), (register, 0x4000, 8), (...` | Direct function call |
| 132 | `0x4b3008` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4b3008` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4b3008` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4b3008` | **CAST** | `(unique, 0x10000632, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 136 | `0x4b300c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x4b300c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4b300c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000246, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4b3010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 140 | `0x4b3014` | **CBRANCH** | `` | `(ram, 0x4b30e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4b301c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8)` | Load value from memory address |
| 142 | `0x4b301c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4b301c` | **PTRADD** | `(unique, 0x10000366, 8)` | `(unique, 0x100001a6, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4b301c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4b301c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b301c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4b301c` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4b3020` | **INT_NOTEQUAL** | `(unique, 0x1000018e, 1)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x4b3020` | **CBRANCH** | `` | `(ram, 0x4b30e8, 1), (unique, 0x1000018e, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4b3020` | **MULTIEQUAL** | `(unique, 0x10000186, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4b3020` | **MULTIEQUAL** | `(unique, 0x1000018f, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4b3020` | **MULTIEQUAL** | `(unique, 0x10000193, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4b3020` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4b3024` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8)` | Load value from memory address |
| 155 | `0x4b3024` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 156 | `0x4b3024` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000186, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4b3024` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4b3024` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4b3024` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4b302c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 161 | `0x4b302c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4b302c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000266, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4b3030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 164 | `0x4b3034` | **CBRANCH** | `` | `(ram, 0x4b3040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4b3038` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 166 | `0x4b3038` | **CBRANCH** | `` | `(ram, 0x4b3024, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4b3038` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4b3040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 169 | `0x4b3044` | **CBRANCH** | `` | `(ram, 0x4b3038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4b3048` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x4b3048` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4b3048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b304c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x4b304c` | **CBRANCH** | `` | `(ram, 0x4b3038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4b304c` | **INT_AND** | `(unique, 0x10000068, 8)` | `(unique, 0x1000063a, 8), (const, 0x1, 8)` | Bitwise AND |
| 176 | `0x4b304c` | **CAST** | `(unique, 0x1000063a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 177 | `0x4b3050` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x4b3050` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b3050` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4b3050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4b3054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 182 | `0x4b3054` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4b3054` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4b3054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000296, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4b3058` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4b3058` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4b3058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000476, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4b305c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4b3060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x4b3064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4b3064` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000592, 8), (unique, 0x1000059a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4b3064` | **COPY** | `(unique, 0x10000592, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 193 | `0x4b3064` | **COPY** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000642, 8)` | Direct copy/assignment of a value |
| 194 | `0x4b3064` | **CAST** | `(unique, 0x10000642, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 195 | `0x4b3068` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000532, 8)` | Load value from memory address |
| 196 | `0x4b3068` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4b3068` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4b3068` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4b3070` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 200 | `0x4b3070` | **CBRANCH** | `` | `(ram, 0x4b3038, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x4b3074` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 202 | `0x4b3078` | **CBRANCH** | `` | `(ram, 0x4b3038, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4b307c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x4b307c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4b307c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4b307c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4b3084` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 208 | `0x4b3084` | **CBRANCH** | `` | `(ram, 0x4b3038, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4b3088` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 210 | `0x4b308c` | **CBRANCH** | `` | `(ram, 0x4b3038, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 211 | `0x4b3090` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x4b3090` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4b3090` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4b3090` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4b3090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000542, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4b3094` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x4b3094` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4b3094` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4b3094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4b3098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4b309c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x4b30a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x4b30a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000582, 8), (unique, 0x1000058a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4b30a4` | **COPY** | `(unique, 0x10000582, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 225 | `0x4b30a4` | **COPY** | `(unique, 0x1000058a, 8)` | `(unique, 0x1000064a, 8)` | Direct copy/assignment of a value |
| 226 | `0x4b30a4` | **CAST** | `(unique, 0x1000064a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x4b30a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x4b30a8` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4b30a8` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4b30a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4b30ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 232 | `0x4b30b0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 233 | `0x4b30b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 234 | `0x4b30b8` | **CBRANCH** | `` | `(ram, 0x4b3038, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4b30bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000652, 8)` | Load value from memory address |
| 236 | `0x4b30bc` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4b30bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030e, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4b30bc` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4b30bc` | **CAST** | `(unique, 0x10000652, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 240 | `0x4b30c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 241 | `0x4b30c4` | **CBRANCH** | `` | `(ram, 0x4b3038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x4b30c8` | **LOAD** | `(unique, 0x1000065a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x4b30c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4b30c8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000065a, 8)` | Type cast without changing bit representation |
| 245 | `0x4b30cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 246 | `0x4b30d0` | **CBRANCH** | `` | `(ram, 0x4b3038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x4b30d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4b30d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4b30e0` | **CALL** | `` | `(ram, 0x331530, 8), (unique, 0x10000662, 8), (register, 0x4000, 8), (...` | Direct function call |
| 250 | `0x4b30e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000018f, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4b30e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000193, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4b30e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4b30e0` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x4b30e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000018f, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4b30e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000193, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4b30e8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4b30ec` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4b30ec` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(unique, 0x100001b6, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x4b30ec` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4b30ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000386, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x4b30f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4b30f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4b310c` | **CALL** | `` | `(ram, 0x4b3584, 8), (unique, 0x1000066a, 8), (register, 0x4000, 8), (...` | Direct function call |
| 264 | `0x4b310c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4b310c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4b310c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4b310c` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x4b3110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4b3114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4b3134` | **CALL** | `` | `(ram, 0x4b3300, 8), (unique, 0x10000672, 8), (register, 0x4000, 8), (...` | Direct function call |
| 271 | `0x4b3134` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4b3134` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4b3134` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4b3134` | **CAST** | `(unique, 0x10000672, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 275 | `0x4b3140` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 276 | `0x4b3144` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000067a, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 277 | `0x4b3144` | **CBRANCH** | `` | `(ram, 0x4b2fd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 278 | `0x4b3144` | **COPY** | `(unique, 0x100005f2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 279 | `0x4b3144` | **CAST** | `(unique, 0x1000067a, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 280 | `0x4b3148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4b3148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4b3148` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4b3154` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1, 4)` | Integer addition |
| 284 | `0x4b315c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000067e, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 285 | `0x4b315c` | **CBRANCH** | `` | `(ram, 0x4b2fc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 286 | `0x4b315c` | **COPY** | `(unique, 0x100005c6, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 287 | `0x4b315c` | **COPY** | `(unique, 0x100005ea, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 288 | `0x4b315c` | **COPY** | `(unique, 0x100005f6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 289 | `0x4b315c` | **CAST** | `(unique, 0x1000067e, 4)` | `(stack, 0xffffffffffffff44, 4)` | Type cast without changing bit representation |
| 290 | `0x4b3168` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100005c2, 4), (unique, 0x100005c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4b3168` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005e6, 4), (unique, 0x100005ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4b3168` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 293 | `0x4b3168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4b3168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4b3168` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4b3170` | **CBRANCH** | `` | `(ram, 0x4b2fa8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 297 | `0x4b3170` | **COPY** | `(unique, 0x100005ce, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 298 | `0x4b3170` | **COPY** | `(unique, 0x100005da, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 299 | `0x4b3174` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 300 | `0x4b317c` | **CBRANCH** | `` | `(ram, 0x4b2fa8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 301 | `0x4b317c` | **COPY** | `(unique, 0x100005de, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 302 | `0x4b3180` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4b3180` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100005be, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4b3180` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4b318c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 306 | `0x4b3190` | **FLOAT_LESS** | `(unique, 0x1000039a, 1)` | `(unique, 0x10000396, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 307 | `0x4b3194` | **CBRANCH** | `` | `(ram, 0x4b31ac, 1), (unique, 0x1000039a, 1)` | Conditional branch based on boolean condition |
| 308 | `0x4b3194` | **MULTIEQUAL** | `(unique, 0x10000396, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4b31a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000396, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 310 | `0x4b31b8` | **FLOAT_LESS** | `(unique, 0x1000039b, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100003be, 4)` | Floating-point less-than |
| 311 | `0x4b31b8` | **CBRANCH** | `` | `(ram, 0x4b31d0, 1), (unique, 0x1000039b, 1)` | Conditional branch based on boolean condition |
| 312 | `0x4b31b8` | **MULTIEQUAL** | `(unique, 0x100003be, 4)` | `(register, 0x5000, 4), (unique, 0x10000396, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4b31c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003be, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 314 | `0x4b31d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003be, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 315 | `0x4b31d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 316 | `0x4b31d8` | **FLOAT_LESS** | `(unique, 0x100003a4, 1)` | `(unique, 0x100003a0, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 317 | `0x4b31dc` | **CBRANCH** | `` | `(ram, 0x4b31f4, 1), (unique, 0x100003a4, 1)` | Conditional branch based on boolean condition |
| 318 | `0x4b31dc` | **MULTIEQUAL** | `(unique, 0x100003a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x4b31e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003a0, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 320 | `0x4b31f8` | **FLOAT_LESS** | `(unique, 0x100003a5, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100003c2, 4)` | Floating-point less-than |
| 321 | `0x4b31f8` | **CBRANCH** | `` | `(ram, 0x4b3210, 1), (unique, 0x100003a5, 1)` | Conditional branch based on boolean condition |
| 322 | `0x4b31f8` | **MULTIEQUAL** | `(unique, 0x100003c2, 4)` | `(register, 0x5000, 4), (unique, 0x100003a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4b3204` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003c2, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 324 | `0x4b3210` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (unique, 0x100003c2, 4)` | Floating-point subtraction |
| 325 | `0x4b3214` | **FLOAT_LESS** | `(unique, 0x100003ae, 1)` | `(unique, 0x100003aa, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 326 | `0x4b3218` | **CBRANCH** | `` | `(ram, 0x4b3230, 1), (unique, 0x100003ae, 1)` | Conditional branch based on boolean condition |
| 327 | `0x4b3218` | **MULTIEQUAL** | `(unique, 0x100003aa, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4b3224` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x100003aa, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 329 | `0x4b3234` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x100003c2, 4)` | Floating-point subtraction |
| 330 | `0x4b3238` | **FLOAT_LESS** | `(unique, 0x100003af, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100003c6, 4)` | Floating-point less-than |
| 331 | `0x4b3238` | **CBRANCH** | `` | `(ram, 0x4b3250, 1), (unique, 0x100003af, 1)` | Conditional branch based on boolean condition |
| 332 | `0x4b3238` | **MULTIEQUAL** | `(unique, 0x100003c6, 4)` | `(unique, 0x100003aa, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4b3244` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x100003c6, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 334 | `0x4b3250` | **FLOAT_LESS** | `(unique, 0x100003b8, 1)` | `(unique, 0x100003b4, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 335 | `0x4b3254` | **CBRANCH** | `` | `(ram, 0x4b326c, 1), (unique, 0x100003b8, 1)` | Conditional branch based on boolean condition |
| 336 | `0x4b3254` | **MULTIEQUAL** | `(unique, 0x100003b4, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4b3260` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x100003b4, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 338 | `0x4b3270` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(unique, 0x100003c6, 4)` | Floating-point absolute value |
| 339 | `0x4b3274` | **FLOAT_LESS** | `(unique, 0x100003b9, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100003ca, 4)` | Floating-point less-than |
| 340 | `0x4b3274` | **CBRANCH** | `` | `(ram, 0x4b328c, 1), (unique, 0x100003b9, 1)` | Conditional branch based on boolean condition |
| 341 | `0x4b3274` | **MULTIEQUAL** | `(unique, 0x100003ca, 4)` | `(unique, 0x100003b4, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4b3280` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x100003ca, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 343 | `0x4b3294` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(unique, 0x100003ca, 4)` | Floating-point absolute value |
| 344 | `0x4b329c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3fc90fdb, 4)` | Floating-point less-than-or-equal |
| 345 | `0x4b329c` | **CBRANCH** | `` | `(ram, 0x4b32a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 346 | `0x4b32a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x3fc90fdb, 4)` | Floating-point less-than-or-equal |
| 347 | `0x4b32a4` | **CBRANCH** | `` | `(ram, 0x4b32d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 348 | `0x4b32a4` | **COPY** | `(unique, 0x100005b2, 4)` | `(unique, 0x100003c2, 4)` | Direct copy/assignment of a value |
| 349 | `0x4b32b0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 350 | `0x4b32b4` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 351 | `0x4b32b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x3da3d70a, 4)` | Floating-point less-than |
| 352 | `0x4b32bc` | **CBRANCH** | `` | `(ram, 0x4b32cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 353 | `0x4b32c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 354 | `0x4b32c8` | **CBRANCH** | `` | `(ram, 0x4b32d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 355 | `0x4b32c8` | **COPY** | `(unique, 0x100005b6, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 356 | `0x4b32cc` | **COPY** | `(unique, 0x100005ba, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 357 | `0x4b32d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100005b2, 4), (unique, 0x100005b6, 4), (unique, 0x100005ba...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4b32fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 359 | `0x4b32fc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 360 | `0x4b32fc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SQRT | Floating-point square root |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (unique, 0x48400, 8) | ? | — | 502 | 5186 | 4684 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1914 | 5043 | 3129 |
| pCVar3 | (unique, 0x10000582, 8) | ? | — | 1914 | 5143 | 3229 |
| pCVar3 | (unique, 0x1000058a, 8) | ? | — | 1914 | 5144 | 3230 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1925 | 5015 | 3090 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1918 | 5040 | 3122 |
| pCVar2 | (unique, 0x10000592, 8) | ? | — | 1918 | 5145 | 3227 |
| pCVar2 | (unique, 0x1000059a, 8) | ? | — | 1918 | 5146 | 3228 |
| pCVar2 | (unique, 0x100005a2, 8) | ? | — | 1925 | 5147 | 3222 |
| pCVar2 | (unique, 0x100005aa, 8) | ? | — | 1925 | 5148 | 3223 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 5138 | 5147 | 9 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 424 | 1913 | 1489 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 245 | 1913 | 1668 |
| iVar7 | (register, 0x4048, 4) | ? | — | 214 | 1913 | 1699 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 358 | 5179 | 4821 |
| uVar6 | (register, 0x4040, 4) | ? | — | 351 | 5176 | 4825 |
| bVar5 | (unique, 0x2400, 1) | ? | — | 615 | 616 | 1 |
| bVar5 | (unique, 0x2400, 1) | ? | — | 641 | 642 | 1 |
| bVar5 | (register, 0x101, 1) | ? | — | 674 | 4288 | 3614 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 444 | 5142 | 4698 |
| fStack_a4 | (unique, 0x10000193, 4) | ? | — | 4567 | 4973 | 406 |
| fStack_a4 | (unique, 0x10000612, 4) | ? | — | 4565 | 5173 | 608 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4565 | 4578 | 13 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4577 | 4578 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4574 | 4577 | 3 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4572 | 4574 | 2 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4566 | 4573 | 7 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4566 | 4973 | 407 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4567 | 4973 | 406 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4568 | 4570 | 2 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4568 | 4569 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4569 | 4573 | 4 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4572 | 5154 | 582 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4575 | 4577 | 2 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 323 | 1354 | 1031 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 166 | 323 | 157 |
| fVar18 | (unique, 0x100003b4, 4) | ? | — | 1004 | 5081 | 4077 |
| fVar18 | (unique, 0x100003ca, 4) | ? | — | 1041 | 5081 | 4040 |
| fVar18 | (register, 0x5080, 4) | ? | — | 1078 | 4448 | 3370 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1004 | 5074 | 4070 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 947 | 5074 | 4127 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1050 | 5081 | 4031 |
| fVar18 | (register, 0x5180, 4) | ? | — | 318 | 1319 | 1001 |
| fVar18 | (register, 0x5180, 4) | ? | — | 160 | 318 | 158 |
| fVar17 | (register, 0x5020, 4) | ? | — | 4297 | 5162 | 865 |
| pVehicle | (register, 0x4000, 8) | ? | — | 480 | 5038 | 4558 |
| fVar16 | (unique, 0x100005d6, 4) | ? | — | 4162 | 5158 | 996 |
| fVar16 | (unique, 0x100005da, 4) | ? | — | 4162 | 5159 | 997 |
| fVar16 | (unique, 0x100005de, 4) | ? | — | 4162 | 5160 | 998 |
| fVar16 | (unique, 0x100005e2, 4) | ? | — | 4162 | 5161 | 999 |
| fVar16 | (unique, 0x100005e6, 4) | ? | — | 4174 | 5162 | 988 |
| fVar16 | (unique, 0x100005ea, 4) | ? | — | 4174 | 5163 | 989 |
| fVar16 | (register, 0x5020, 4) | ? | — | 947 | 5151 | 4204 |
| fVar16 | (register, 0x5020, 4) | ? | — | 294 | 5152 | 4858 |
| fVar16 | (register, 0x5020, 4) | ? | — | 4150 | 5160 | 1010 |
| Direction | (register, 0x5000, 4) | ? | — | 705 | 5173 | 4468 |
| pException | (register, 0x4008, 8) | ? | — | 480 | 1254 | 774 |
| CheckDistMult | (register, 0x5040, 4) | ? | — | 189 | 189 | 0 |
| CarOrientation | (register, 0x5020, 4) | ? | — | 705 | 705 | 0 |
| fVar20 | (unique, 0x100005ca, 4) | ? | — | 4158 | 5155 | 997 |
| fVar20 | (unique, 0x100005ce, 4) | ? | — | 4158 | 5156 | 998 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 189 | 323 | 134 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 4158 | 5153 | 995 |
| pCVar11 | (unique, 0x48700, 8) | ? | — | 504 | 4970 | 4466 |
| pCVar11 | (unique, 0x10000186, 8) | ? | — | 499 | 4970 | 4471 |
| pCVar11 | (register, 0x40c0, 8) | ? | — | 2670 | 5097 | 2427 |
| pCVar11 | (register, 0x40c0, 8) | ? | — | 498 | 4970 | 4472 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 403 | 1912 | 1509 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 262 | 1912 | 1650 |
| iVar10 | (register, 0x4050, 4) | ? | — | 230 | 1912 | 1682 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 80 | 5013 | 4933 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 1268 | 5034 | 3766 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 1371 | 5042 | 3671 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 363 | 5178 | 4815 |
| uVar8 | (register, 0x4048, 4) | ? | — | 353 | 5177 | 4824 |
| fVar15 | (unique, 0x100003aa, 4) | ? | — | 916 | 5080 | 4164 |
| fVar15 | (unique, 0x100003c6, 4) | ? | — | 953 | 5080 | 4127 |
| fVar15 | (register, 0x5020, 4) | ? | — | 73 | 87 | 14 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1035 | 4448 | 3413 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 890 | 5070 | 4180 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 916 | 5070 | 4154 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 962 | 5080 | 4118 |
| fVar15 | (register, 0x5160, 4) | ? | — | 204 | 4259 | 4055 |
| fVar14 | (unique, 0x100005be, 4) | ? | — | 4154 | 5152 | 998 |
| fVar14 | (unique, 0x100005c2, 4) | ? | — | 4155 | 5153 | 998 |
| fVar14 | (unique, 0x100005c6, 4) | ? | — | 4155 | 5154 | 999 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1301 | 4242 | 2941 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1336 | 4259 | 2923 |
| fVar14 | (register, 0x5040, 4) | ? | — | 890 | 5150 | 4260 |
| fVar14 | (register, 0x5040, 4) | ? | — | 4154 | 5156 | 1002 |
| fVar13 | (unique, 0x10000396, 4) | ? | — | 731 | 5078 | 4347 |
| fVar13 | (unique, 0x100003a0, 4) | ? | — | 828 | 5079 | 4251 |
| fVar13 | (unique, 0x100003be, 4) | ? | — | 770 | 5078 | 4308 |
| fVar13 | (unique, 0x100003c2, 4) | ? | — | 860 | 5149 | 4289 |
| fVar13 | (unique, 0x100005b2, 4) | ? | — | 4152 | 5149 | 997 |
| fVar13 | (unique, 0x100005b6, 4) | ? | — | 4152 | 5150 | 998 |
| fVar13 | (unique, 0x100005ba, 4) | ? | — | 4152 | 5151 | 999 |
| fVar13 | (register, 0x5000, 4) | ? | — | 67 | 93 | 26 |
| fVar13 | (register, 0x5000, 4) | ? | — | 184 | 5175 | 4991 |
| fVar13 | (register, 0x5000, 4) | ? | — | 779 | 5078 | 4299 |
| fVar13 | (register, 0x5000, 4) | ? | — | 705 | 5062 | 4357 |
| fVar13 | (register, 0x5000, 4) | ? | — | 731 | 5062 | 4331 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2789 | 4152 | 1363 |
| fVar13 | (register, 0x5000, 4) | ? | — | 869 | 5079 | 4210 |
| fVar13 | (register, 0x5000, 4) | ? | — | 806 | 5066 | 4260 |
| fVar13 | (register, 0x5000, 4) | ? | — | 828 | 5066 | 4238 |
| fVar13 | (register, 0x5140, 4) | ? | — | 194 | 4242 | 4048 |
| uVar12 | (unique, 0x100005ee, 4) | ? | — | 4216 | 5164 | 948 |
| uVar12 | (unique, 0x100005f2, 4) | ? | — | 4216 | 5165 | 949 |
| uVar12 | (register, 0x40c8, 4) | ? | — | 442 | 5189 | 4747 |
| local_bc | (unique, 0x100005f6, 4) | ? | — | 4518 | 5166 | 648 |
| local_bc | (unique, 0x100005fa, 4) | ? | — | 4518 | 5167 | 649 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 635 | 5190 | 4555 |
| local_a8 | (unique, 0x1000018f, 4) | ? | — | 4553 | 4972 | 419 |
| local_a8 | (unique, 0x1000060e, 4) | ? | — | 4551 | 5172 | 621 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4551 | 4564 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4563 | 4564 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4560 | 4563 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4558 | 4560 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4552 | 4559 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4552 | 4972 | 420 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4553 | 4972 | 419 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4554 | 4556 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4554 | 4555 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4555 | 4559 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4558 | 5163 | 605 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4561 | 4563 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| Direction | float | 1 |
| pException | CPhysical * | 1 |
| CheckDistMult | float | 1 |
| CarOrientation | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Direction | float | (register, 0x5000, 4) |
| fVar14 | float | (register, 0x5000, 4) |
| fVar14 | float | (register, 0x5000, 4) |
| fVar13 | float | (register, 0x5000, 4) |
| fVar13 | float | (register, 0x5000, 4) |
| fVar13 | float | (register, 0x5000, 4) |
| fVar13 | float | (register, 0x5000, 4) |
| fVar13 | float | (register, 0x5000, 4) |
| fVar13 | float | (register, 0x5000, 4) |
| fVar13 | float | (register, 0x5000, 4) |
| fVar13 | float | (register, 0x5000, 4) |
| fVar13 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x4b30a4 | PTRSUB@0x4b30a8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b2eb8 | PTRSUB@0x4b2ec8, PTRSUB@0x4b2ec8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b3064 | PTRSUB@0x4b3068, PTRSUB@0x4b307c, PTRSUB@0x4b3094 |
| iVar7 | (unique, 0x3b200, 4) | 0x4b2f10 | INT_SLESSEQUAL@0x4b2fcc, INT_SLESS@0x4b3144 |
| fStack_a4 | (unique, 0x10000193, 4) | 0x4b3020 | INDIRECT@0x4b30e0, MULTIEQUAL@0x4b30e8, MULTIEQUAL@0x4b30e8 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b2f48 | MULTIEQUAL@0x4b2fa8 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b2fa8 | MULTIEQUAL@0x4b2fc0, MULTIEQUAL@0x4b3168 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b2fc0 | MULTIEQUAL@0x4b2fd8, MULTIEQUAL@0x4b3148 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b2fd8 | INDIRECT@0x4b3008 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b30e8 | INDIRECT@0x4b310c |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b3148 | MULTIEQUAL@0x4b2fc0, COPY@0x4b315c, MULTIEQUAL@0x4b3168 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b3168 | MULTIEQUAL@0x4b2fa8, MULTIEQUAL@0x4b2fa8 |
| fVar18 | (unique, 0x100003b4, 4) | 0x4b3254 | FLOAT_LESS@0x4b3250, FLOAT_ADD@0x4b3260, MULTIEQUAL@0x4b3274 |
| fVar18 | (unique, 0x100003ca, 4) | 0x4b3274 | FLOAT_LESS@0x4b3274, FLOAT_ADD@0x4b3280, FLOAT_ABS@0x4b3294 |
| fVar16 | (unique, 0x100005e2, 4) | 0x4b2fa8 | COPY@0x4b2fa8 |
| fVar16 | (register, 0x5020, 4) | 0x4b3180 | FLOAT_SUB@0x4b3234, COPY@0x4b32cc |
| fVar16 | (register, 0x5020, 4) | 0x4b3168 | COPY@0x4b3170, FLOAT_NOTEQUAL@0x4b3174, COPY@0x4b317c, MULTIEQUAL@0x4b3180 |
| fVar20 | (register, 0x51e0, 4) | 0x4b2fa8 | COPY@0x4b2fb8, FLOAT_NOTEQUAL@0x4b3168 |
| pCVar11 | (unique, 0x10000186, 8) | 0x4b3020 | INT_NOTEQUAL@0x4b3020, MULTIEQUAL@0x4b3024 |
| pCVar11 | (register, 0x40c0, 8) | 0x4b3024 | PTRSUB@0x4b3024, PTRSUB@0x4b3024 |
| iVar10 | (unique, 0x3b200, 4) | 0x4b2f1c | INT_SLESSEQUAL@0x4b2fb8, INT_SLESS@0x4b315c |
| fVar15 | (unique, 0x100003aa, 4) | 0x4b3218 | FLOAT_LESS@0x4b3214, FLOAT_ADD@0x4b3224, MULTIEQUAL@0x4b3238 |
| fVar15 | (unique, 0x100003c6, 4) | 0x4b3238 | FLOAT_LESS@0x4b3238, FLOAT_ADD@0x4b3244, FLOAT_ABS@0x4b3270 |
| fVar14 | (register, 0x5040, 4) | 0x4b3180 | FLOAT_SUB@0x4b3210, COPY@0x4b32c8 |
| fVar14 | (register, 0x5040, 4) | 0x4b3168 | FLOAT_NOTEQUAL@0x4b3168, COPY@0x4b3170, MULTIEQUAL@0x4b3180 |
| fVar13 | (unique, 0x10000396, 4) | 0x4b3194 | FLOAT_LESS@0x4b3190, FLOAT_ADD@0x4b31a0, MULTIEQUAL@0x4b31b8 |
| fVar13 | (unique, 0x100003a0, 4) | 0x4b31dc | FLOAT_LESS@0x4b31d8, FLOAT_ADD@0x4b31e8, MULTIEQUAL@0x4b31f8 |
| fVar13 | (unique, 0x100003be, 4) | 0x4b31b8 | FLOAT_LESS@0x4b31b8, FLOAT_ADD@0x4b31c4, FLOAT_MULT@0x4b31d4 |
| fVar13 | (unique, 0x100003c2, 4) | 0x4b31f8 | FLOAT_LESS@0x4b31f8, FLOAT_ADD@0x4b3204, FLOAT_SUB@0x4b3210, FLOAT_SUB@0x4b3234, COPY@0... |
| fVar13 | (register, 0x5000, 4) | 0x4b32d0 | COPY@0x4b32fc |
| uVar12 | (register, 0x40c8, 4) | 0x4b2fd8 | INT_AND@0x4b2fd8, INT_ADD@0x4b3140, CAST@0x4b3144 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x4b2fc0 | INT_AND@0x4b2fd4, INT_ADD@0x4b3154, CAST@0x4b315c |
| local_a8 | (unique, 0x1000018f, 4) | 0x4b3020 | INDIRECT@0x4b30e0, MULTIEQUAL@0x4b30e8, MULTIEQUAL@0x4b30e8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b2f48 | MULTIEQUAL@0x4b2fa8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b2fa8 | MULTIEQUAL@0x4b2fc0, MULTIEQUAL@0x4b3168 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b2fc0 | MULTIEQUAL@0x4b2fd8, MULTIEQUAL@0x4b3148 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b2fd8 | INDIRECT@0x4b3008 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b30e8 | INDIRECT@0x4b310c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b3148 | MULTIEQUAL@0x4b2fc0, COPY@0x4b315c, MULTIEQUAL@0x4b3168 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b3168 | MULTIEQUAL@0x4b2fa8, MULTIEQUAL@0x4b2fa8 |

### SSA Def-Use Graph

Nodes: 127 | Edges: 379

## Decompiler AST

Nodes: 787 | Edges: 786

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b2e3c | — |
| block_1 | BlockNode | B1 | 0x4b2eb8 | — |
| block_2 | BlockNode | B2 | 0x4b2eb8 | — |
| block_3 | BlockNode | B3 | 0x4b2f10 | — |
| block_4 | BlockNode | B4 | 0x4b2f10 | — |
| block_5 | BlockNode | B5 | 0x4b2f1c | — |
| block_6 | BlockNode | B6 | 0x4b2f1c | — |
| block_7 | BlockNode | B7 | 0x4b2f40 | — |
| block_8 | BlockNode | B8 | 0x4b2f38 | — |
| block_9 | BlockNode | B9 | 0x4b2f48 | — |
| block_10 | BlockNode | B10 | 0x4b2f60 | — |
| block_11 | BlockNode | B11 | 0x4b2fa8 | — |
| block_12 | BlockNode | B12 | 0x4b2fc0 | — |
| block_13 | BlockNode | B13 | 0x4b2fd0 | — |
| block_14 | BlockNode | B14 | 0x4b2fd8 | — |
| block_15 | BlockNode | B15 | 0x4b3018 | — |
| block_16 | BlockNode | B16 | 0x4b3020 | — |
| block_17 | BlockNode | B17 | 0x4b3024 | — |
| block_18 | BlockNode | B18 | 0x4b3040 | — |
| block_19 | BlockNode | B19 | 0x4b3048 | — |
| block_20 | BlockNode | B20 | 0x4b3050 | — |
| block_21 | BlockNode | B21 | 0x4b3064 | — |
| block_22 | BlockNode | B22 | 0x4b3064 | — |
| block_23 | BlockNode | B23 | 0x4b3074 | — |
| block_24 | BlockNode | B24 | 0x4b307c | — |
| block_25 | BlockNode | B25 | 0x4b3088 | — |
| block_26 | BlockNode | B26 | 0x4b3090 | — |
| block_27 | BlockNode | B27 | 0x4b30a4 | — |
| block_28 | BlockNode | B28 | 0x4b30a4 | — |
| block_29 | BlockNode | B29 | 0x4b30bc | — |
| block_30 | BlockNode | B30 | 0x4b30c8 | — |
| block_31 | BlockNode | B31 | 0x4b30d4 | — |
| block_32 | BlockNode | B32 | 0x4b3038 | — |
| block_33 | BlockNode | B33 | 0x4b30e8 | — |
| block_34 | BlockNode | B34 | 0x4b3148 | — |
| block_35 | BlockNode | B35 | 0x4b3168 | — |
| block_36 | BlockNode | B36 | 0x4b3174 | — |
| block_37 | BlockNode | B37 | 0x4b3180 | — |
| block_38 | BlockNode | B38 | 0x4b3194 | — |
| block_39 | BlockNode | B39 | 0x4b31a0 | — |
| block_40 | BlockNode | B40 | 0x4b31b8 | — |
| block_41 | BlockNode | B41 | 0x4b31c4 | — |
| block_42 | BlockNode | B42 | 0x4b31d0 | — |
| block_43 | BlockNode | B43 | 0x4b31dc | — |
| block_44 | BlockNode | B44 | 0x4b31e8 | — |
| block_45 | BlockNode | B45 | 0x4b31f8 | — |
| block_46 | BlockNode | B46 | 0x4b3204 | — |
| block_47 | BlockNode | B47 | 0x4b3210 | — |
| block_48 | BlockNode | B48 | 0x4b3218 | — |
| block_49 | BlockNode | B49 | 0x4b3224 | — |
| block_50 | BlockNode | B50 | 0x4b3230 | — |
| block_51 | BlockNode | B51 | 0x4b3238 | — |
| block_52 | BlockNode | B52 | 0x4b3244 | — |
| block_53 | BlockNode | B53 | 0x4b3254 | — |
| block_54 | BlockNode | B54 | 0x4b3260 | — |
| block_55 | BlockNode | B55 | 0x4b326c | — |
| block_56 | BlockNode | B56 | 0x4b3274 | — |
| block_57 | BlockNode | B57 | 0x4b3280 | — |
| block_58 | BlockNode | B58 | 0x4b328c | — |
| block_59 | BlockNode | B59 | 0x4b32a0 | — |
| block_60 | BlockNode | B60 | 0x4b32a8 | — |
| block_61 | BlockNode | B61 | 0x4b32c0 | — |
| block_62 | BlockNode | B62 | 0x4b32cc | — |
| block_63 | BlockNode | B63 | 0x4b32d0 | — |
| stmt_0 | StmtNode | load | 0x4b2e78 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4b2e78 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b2e78 | 2 |
| expr_5 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b2e78 | 3 |
| expr_7 | ExprNode | (unique, 0x100001d6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b2e78 | 4 |
| expr_9 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b2e78 | 5 |
| expr_11 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b2e78 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c6, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b2e78 | 7 |
| expr_15 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100001de, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b2e78 | 8 |
| expr_17 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100003de, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b2e78 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004da, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4b2e80 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b2e80 | 11 |
| expr_23 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b2e80 | 12 |
| expr_25 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b2e80 | 13 |
| expr_27 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b2e80 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ea, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b2e88 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b2e90 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b2e90 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b2e94 | 18 |
| expr_37 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b2e94 | 19 |
| expr_39 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b2e94 | 20 |
| expr_41 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100003fe, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b2e94 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004fa, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b2ea0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b2ea4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b2ea8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4b2eb8 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b2eb8 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005a2, 8), (unique, 0x100005aa, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b2eb8 | 27 |
| expr_55 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b2eb8 | 28 |
| expr_57 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x10000616, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b2eb8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000616, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b2ebc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b2ec4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | load | 0x4b2ec8 | 32 |
| expr_65 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1000050a, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4b2ec8 | 33 |
| expr_67 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b2ec8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000216, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b2ec8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b2ec8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b2ec8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b2ec8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x1000040e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b2ec8 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000416, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4b2ed4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000061e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40... | — | — |
| stmt_82 | StmtNode | assignment | 0x4b2ed4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (unique, 0x1000061e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b2edc | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41400000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b2ee0 | 43 |
| expr_87 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b2ee4 | 44 |
| expr_89 | ExprNode | (register, 0x5140, 4) (register, 0x5180, 4), (register, 0x51e0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b2ee8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b2eec | 46 |
| expr_93 | ExprNode | (register, 0x5160, 4) (register, 0x51a0, 4), (register, 0x51e0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b2ef0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b2ef4 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b2ef8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x42480000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b2efc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b2f08 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b2f10 | 52 |
| expr_105 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4b2f10 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b2f10 | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b2f10 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b2f1c | 56 |
| expr_113 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4b2f1c | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b2f1c | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b2f1c | 59 |
| expr_119 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b2f2c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x4b2f34 | 61 |
| expr_123 | ExprNode | None (ram, 0x4b2f40, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b2f34 | 62 |
| expr_125 | ExprNode | (unique, 0x1000060e, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b2f34 | 63 |
| expr_127 | ExprNode | (unique, 0x10000612, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b2f38 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x4b2f3c | 65 |
| expr_131 | ExprNode | None (ram, 0x4b2f48, 1) | — | — |
| stmt_132 | StmtNode | call | 0x4b2f40 | 66 |
| expr_133 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b2f40 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x1000060e, 4), (const, 0x5c3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b2f40 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x10000612, 4), (const, 0x5c3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b2f40 | 69 |
| expr_139 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5c3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b2f44 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b2f48 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x1000060e, 4), (stack, 0xfffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x4b2f48 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x10000612, 4), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x4b2f48 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b2f4c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0xc61c3f9a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b2f54 | 75 |
| expr_151 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc61c3f9a, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4b2f5c | 76 |
| expr_153 | ExprNode | None (ram, 0x4b3180, 1), (register, 0x101, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b2f5c | 77 |
| expr_155 | ExprNode | (unique, 0x100005be, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b2f60 | 78 |
| expr_157 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x51e0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b2f64 | 79 |
| expr_159 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51e0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b2f6c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (const, 0x42480000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b2f70 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (const, 0x42480000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b2f78 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b2f7c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b2f80 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b2f84 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b2f88 | 86 |
| expr_173 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000622, 4), (const, 0x1f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b2f88 | 87 |
| expr_175 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b2f88 | 88 |
| expr_177 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b2f88 | 89 |
| expr_179 | ExprNode | (unique, 0x10000622, 4) (register, 0x4040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b2f8c | 90 |
| expr_181 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000626, 4), (const, 0x1f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b2f8c | 91 |
| expr_183 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b2f8c | 92 |
| expr_185 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b2f8c | 93 |
| expr_187 | ExprNode | (unique, 0x10000626, 4) (register, 0x4048, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b2fa4 | 94 |
| expr_189 | ExprNode | (unique, 0x100005ca, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b2fa4 | 95 |
| expr_191 | ExprNode | (unique, 0x100005d6, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b2fa8 | 96 |
| expr_193 | ExprNode | (register, 0x51e0, 4) (unique, 0x100005ca, 4), (unique, 0x100005ce, 4), (uniq... | — | — |
| stmt_194 | StmtNode | assignment | 0x4b2fa8 | 97 |
| expr_195 | ExprNode | (unique, 0x100005e2, 4) (unique, 0x100005d6, 4), (unique, 0x100005da, 4), (un... | — | — |
| stmt_196 | StmtNode | assignment | 0x4b2fa8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x4b2fa8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x4b2fa8 | 100 |
| expr_201 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b2fa8 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (unique, 0x100005e2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b2fb8 | 102 |
| expr_205 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000062a, 4), (unique, 0x3b200, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4b2fb8 | 103 |
| expr_207 | ExprNode | None (ram, 0x4b3168, 1), (unique, 0x2800, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b2fb8 | 104 |
| expr_209 | ExprNode | (unique, 0x100005c2, 4) (register, 0x51e0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b2fb8 | 105 |
| expr_211 | ExprNode | (unique, 0x100005e6, 4) (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b2fb8 | 106 |
| expr_213 | ExprNode | (unique, 0x100005fa, 4) (unique, 0x2b900, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b2fb8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000062a, 4) (unique, 0x2b900, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b2fc0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x100005f6, 4), (unique, 0x100005fa, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b2fc0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x4b2fc0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x4b2fc0 | 111 |
| expr_223 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b2fcc | 112 |
| expr_225 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000062e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4b2fcc | 113 |
| expr_227 | ExprNode | None (ram, 0x4b3148, 1), (unique, 0x2800, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b2fcc | 114 |
| expr_229 | ExprNode | (unique, 0x1000062e, 4) (unique, 0x2b900, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b2fd4 | 115 |
| expr_231 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000119, 4), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b2fd4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000119, 4) (stack, 0xffffffffffffff44, 4), (const, 0xf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b2fd4 | 117 |
| expr_235 | ExprNode | (unique, 0x100005ee, 4) (unique, 0x2b900, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b2fd8 | 118 |
| expr_237 | ExprNode | (unique, 0x24300, 4) (register, 0x40c8, 4), (const, 0xf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b2fd8 | 119 |
| expr_239 | ExprNode | (register, 0x40c8, 4) (unique, 0x100005ee, 4), (unique, 0x100005f2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b2fd8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x4b2fd8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x4b2fd8 | 122 |
| expr_245 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b2fdc | 123 |
| expr_247 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b2fdc | 124 |
| expr_249 | ExprNode | (register, 0x40b0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b2fdc | 125 |
| expr_251 | ExprNode | (register, 0x40b0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b2fdc | 126 |
| expr_253 | ExprNode | (register, 0x40b0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b2fe0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000019e, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b2fe0 | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000019e, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_258 | StmtNode | assignment | 0x4b2fe4 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b2fe8 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_262 | StmtNode | call | 0x4b3008 | 131 |
| expr_263 | ExprNode | None (ram, 0x4b3300, 8), (unique, 0x10000632, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_264 | StmtNode | assignment | 0x4b3008 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1e0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b3008 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1e0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b3008 | 134 |
| expr_269 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1e0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b3008 | 135 |
| expr_271 | ExprNode | (unique, 0x10000632, 8) (register, 0x40a8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4b300c | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b300c | 137 |
| expr_275 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b300c | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000246, 8), (const, 0x29, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b3010 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x4b3014 | 140 |
| expr_281 | ExprNode | None (ram, 0x4b30e8, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | load | 0x4b301c | 141 |
| expr_283 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000051a, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b301c | 142 |
| expr_285 | ExprNode | (unique, 0x100001a6, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b301c | 143 |
| expr_287 | ExprNode | (unique, 0x10000366, 8) (unique, 0x100001a6, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x4b301c | 144 |
| expr_289 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b301c | 145 |
| expr_291 | ExprNode | (unique, 0x1000042e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b301c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b301c | 147 |
| expr_295 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b3020 | 148 |
| expr_297 | ExprNode | (unique, 0x1000018e, 1) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x4b3020 | 149 |
| expr_299 | ExprNode | None (ram, 0x4b30e8, 1), (unique, 0x1000018e, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b3020 | 150 |
| expr_301 | ExprNode | (unique, 0x10000186, 8) (register, 0x40c0, 8), (unique, 0x48700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b3020 | 151 |
| expr_303 | ExprNode | (unique, 0x1000018f, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x4b3020 | 152 |
| expr_305 | ExprNode | (unique, 0x10000193, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x4b3020 | 153 |
| expr_307 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_308 | StmtNode | load | 0x4b3024 | 154 |
| expr_309 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000043e, 8) | — | — |
| stmt_310 | StmtNode | load | 0x4b3024 | 155 |
| expr_311 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b3024 | 156 |
| expr_313 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000186, 8), (unique, 0x48700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b3024 | 157 |
| expr_315 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b3024 | 158 |
| expr_317 | ExprNode | (unique, 0x1000043e, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b3024 | 159 |
| expr_319 | ExprNode | (unique, 0x48500, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | load | 0x4b302c | 160 |
| expr_321 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b302c | 161 |
| expr_323 | ExprNode | (unique, 0x10000266, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b302c | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000266, 8), (const, 0x48, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b3030 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_328 | StmtNode | branch | 0x4b3034 | 164 |
| expr_329 | ExprNode | None (ram, 0x4b3040, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b3038 | 165 |
| expr_331 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x4b3038 | 166 |
| expr_333 | ExprNode | None (ram, 0x4b3024, 1), (unique, 0x31400, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b3038 | 167 |
| expr_335 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_336 | StmtNode | assignment | 0x4b3040 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (register, 0x4008, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x4b3044 | 169 |
| expr_339 | ExprNode | None (ram, 0x4b3038, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | load | 0x4b3048 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b3048 | 171 |
| expr_343 | ExprNode | (unique, 0x10000276, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b3048 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b304c | 173 |
| expr_347 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x4b304c | 174 |
| expr_349 | ExprNode | None (ram, 0x4b3038, 1), (unique, 0x30c00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b304c | 175 |
| expr_351 | ExprNode | (unique, 0x10000068, 8) (unique, 0x1000063a, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b304c | 176 |
| expr_353 | ExprNode | (unique, 0x1000063a, 8) (register, 0x4048, 8) | — | — |
| stmt_354 | StmtNode | load | 0x4b3050 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b3050 | 178 |
| expr_357 | ExprNode | (unique, 0x10000286, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b3050 | 179 |
| expr_359 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b3050 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045e, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | store | 0x4b3054 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b3054 | 182 |
| expr_365 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x4f7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b3054 | 183 |
| expr_367 | ExprNode | (unique, 0x10000296, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b3054 | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000296, 8), (const, 0x48, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b3058 | 185 |
| expr_371 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b3058 | 186 |
| expr_373 | ExprNode | (unique, 0x10000476, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b3058 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000476, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b305c | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b3060 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x4b3064 | 190 |
| expr_381 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b3064 | 191 |
| expr_383 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b3064 | 192 |
| expr_385 | ExprNode | (unique, 0x10000592, 8) (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b3064 | 193 |
| expr_387 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x10000642, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b3064 | 194 |
| expr_389 | ExprNode | (unique, 0x10000642, 8) (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | load | 0x4b3068 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000532, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b3068 | 196 |
| expr_393 | ExprNode | (unique, 0x100002be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b3068 | 197 |
| expr_395 | ExprNode | (unique, 0x10000486, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b3068 | 198 |
| expr_397 | ExprNode | (unique, 0x10000532, 8) (unique, 0x10000486, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b3070 | 199 |
| expr_399 | ExprNode | (unique, 0x2b00, 1) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x4b3070 | 200 |
| expr_401 | ExprNode | None (ram, 0x4b3038, 1), (unique, 0x2b00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b3074 | 201 |
| expr_403 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x4b3078 | 202 |
| expr_405 | ExprNode | None (ram, 0x4b3038, 1), (register, 0x100, 1) | — | — |
| stmt_406 | StmtNode | load | 0x4b307c | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b307c | 204 |
| expr_409 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b307c | 205 |
| expr_411 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b307c | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048e, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b3084 | 207 |
| expr_415 | ExprNode | (unique, 0x2b00, 1) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x4b3084 | 208 |
| expr_417 | ExprNode | None (ram, 0x4b3038, 1), (unique, 0x2b00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b3088 | 209 |
| expr_419 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x4b308c | 210 |
| expr_421 | ExprNode | None (ram, 0x4b3038, 1), (register, 0x100, 1) | — | — |
| stmt_422 | StmtNode | load | 0x4b3090 | 211 |
| expr_423 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b3090 | 212 |
| expr_425 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4b3090 | 213 |
| expr_427 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b3090 | 214 |
| expr_429 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000049e, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4b3090 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000542, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | load | 0x4b3094 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b3094 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b2e78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 1 | 0x4b2e78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4b2e78 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b2e78 | (unique, 0x100001d6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b2e78 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b2e78 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b2e78 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c6, 8), (const, 0x68, 8) | inferred |
| 7 | 0x4b2e78 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x68, 8)) | (unique, 0x100003de, 8) | (unique, 0x100001de, 8), (const, 0x68, 8) | inferred |
| 8 | 0x4b2e78 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b2e78 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004da, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4b2e80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4b2e80 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b2e80 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b2e80 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b2e80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ea, 8), (const, 0x18, 8) | inferred |
| 15 | 0x4b2e88 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x4b2e90 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x4b2e90 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x4b2e94 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4b2e94 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b2e94 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4b2e94 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004fa, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4b2ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 23 | 0x4b2ea4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b2ea8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x4b2eb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4b2eb8 | (unique, 0x3b500, 8) = phi((unique, 0x100005a2, 8), (unique, 0x100005aa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a2, 8), (unique, 0x100005aa, 8) | inferred |
| 27 | 0x4b2eb8 | (unique, 0x100005a2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a2, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x4b2eb8 | (unique, 0x100005aa, 8) = copy((unique, 0x10000616, 8)) | (unique, 0x100005aa, 8) | (unique, 0x10000616, 8) | inferred |
| 29 | 0x4b2eb8 | (unique, 0x10000616, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000616, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x4b2ebc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 31 | 0x4b2ec4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 32 | 0x4b2ec8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1000050a, 8) | exact |
| 33 | 0x4b2ec8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x4b2ec8 | (unique, 0x10000216, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b2ec8 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b2ec8 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b2ec8 | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b2ec8 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b2ec8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000416, 8), (const, 0x4, 8) | inferred |
| 40 | 0x4b2ed4 | (unique, 0x1000061e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x1000061e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 41 | 0x4b2ed4 | (register, 0x5000, 4) = cast((unique, 0x1000061e, 4)) | (register, 0x5000, 4) | (unique, 0x1000061e, 4) | inferred |
| 42 | 0x4b2edc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41400000, 4) | inferred |
| 43 | 0x4b2ee0 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x4b2ee4 | (register, 0x5140, 4) = float_add((register, 0x5180, 4), (register, 0x51e0, 4)) | (register, 0x5140, 4) | (register, 0x5180, 4), (register, 0x51e0, 4) | inferred |
| 45 | 0x4b2ee8 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 46 | 0x4b2eec | (register, 0x5160, 4) = float_add((register, 0x51a0, 4), (register, 0x51e0, 4)) | (register, 0x5160, 4) | (register, 0x51a0, 4), (register, 0x51e0, 4) | inferred |
| 47 | 0x4b2ef0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 48 | 0x4b2ef4 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x4b2ef8 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x42480000, 4) | inferred |
| 50 | 0x4b2efc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 51 | 0x4b2f08 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x4b2f10 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 53 | 0x4b2f10 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 54 | 0x4b2f10 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 55 | 0x4b2f10 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 56 | 0x4b2f1c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 57 | 0x4b2f1c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 58 | 0x4b2f1c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 59 | 0x4b2f1c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 60 | 0x4b2f2c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 61 | 0x4b2f34 | if ((register, 0x108, 1)) goto (ram, 0x4b2f40, 1) |  | (ram, 0x4b2f40, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4b2f34 | (unique, 0x1000060e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000060e, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x4b2f34 | (unique, 0x10000612, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000612, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x4b2f38 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 65 | 0x4b2f3c | branch((ram, 0x4b2f48, 1)) |  | (ram, 0x4b2f48, 1) | inferred |
| 66 | 0x4b2f40 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 67 | 0x4b2f40 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000060e, 4), (const, 0x5c3, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000060e, 4), (const, 0x5c3, 4) | inferred |
| 68 | 0x4b2f40 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000612, 4), (const, 0x5c3, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000612, 4), (const, 0x5c3, 4) | inferred |
| 69 | 0x4b2f40 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5c3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5c3, 4) | inferred |
| 70 | 0x4b2f44 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 71 | 0x4b2f48 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x1000060e, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000060e, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 72 | 0x4b2f48 | (stack, 0xffffffffffffff5c, 4) = phi((unique, 0x10000612, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000612, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 73 | 0x4b2f48 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 74 | 0x4b2f4c | (register, 0x5020, 4) = copy((const, 0xc61c3f9a, 4)) | (register, 0x5020, 4) | (const, 0xc61c3f9a, 4) | inferred |
| 75 | 0x4b2f54 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xc61c3f9a, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc61c3f9a, 4) | inferred |
| 76 | 0x4b2f5c | if ((register, 0x101, 1)) goto (ram, 0x4b3180, 1) |  | (ram, 0x4b3180, 1), (register, 0x101, 1) | inferred |
| 77 | 0x4b2f5c | (unique, 0x100005be, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005be, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x4b2f60 | (register, 0x5180, 4) = float_sub((register, 0x5180, 4), (register, 0x51e0, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x51e0, 4) | inferred |
| 79 | 0x4b2f64 | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (register, 0x51e0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51e0, 4) | inferred |
| 80 | 0x4b2f6c | (register, 0x5000, 4) = float_div((register, 0x5180, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x42480000, 4) | inferred |
| 81 | 0x4b2f70 | (register, 0x5020, 4) = float_div((register, 0x51a0, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0x42480000, 4) | inferred |
| 82 | 0x4b2f78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 83 | 0x4b2f7c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 84 | 0x4b2f80 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x4b2f84 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 86 | 0x4b2f88 | (unique, 0x8100, 4) = int_sright((unique, 0x10000622, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000622, 4), (const, 0x1f, 4) | inferred |
| 87 | 0x4b2f88 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 88 | 0x4b2f88 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 89 | 0x4b2f88 | (unique, 0x10000622, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000622, 4) | (register, 0x4040, 4) | inferred |
| 90 | 0x4b2f8c | (unique, 0x8100, 4) = int_sright((unique, 0x10000626, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000626, 4), (const, 0x1f, 4) | inferred |
| 91 | 0x4b2f8c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 92 | 0x4b2f8c | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 93 | 0x4b2f8c | (unique, 0x10000626, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000626, 4) | (register, 0x4048, 4) | inferred |
| 94 | 0x4b2fa4 | (unique, 0x100005ca, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005ca, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x4b2fa4 | (unique, 0x100005d6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005d6, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x4b2fa8 | (register, 0x51e0, 4) = phi((unique, 0x100005ca, 4), (unique, 0x100005ce, 4), (unique, 0x100005ce, 4)) | (register, 0x51e0, 4) | (unique, 0x100005ca, 4), (unique, 0x100005ce, 4), (unique, 0x100005... | inferred |
| 97 | 0x4b2fa8 | (unique, 0x100005e2, 4) = phi((unique, 0x100005d6, 4), (unique, 0x100005da, 4), (unique, 0x100005de, 4)) | (unique, 0x100005e2, 4) | (unique, 0x100005d6, 4), (unique, 0x100005da, 4), (unique, 0x100005... | inferred |
| 98 | 0x4b2fa8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 99 | 0x4b2fa8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 100 | 0x4b2fa8 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 101 | 0x4b2fa8 | (register, 0x5020, 4) = copy((unique, 0x100005e2, 4)) | (register, 0x5020, 4) | (unique, 0x100005e2, 4) | inferred |
| 102 | 0x4b2fb8 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000062a, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000062a, 4), (unique, 0x3b200, 4) | inferred |
| 103 | 0x4b2fb8 | if ((unique, 0x2800, 1)) goto (ram, 0x4b3168, 1) |  | (ram, 0x4b3168, 1), (unique, 0x2800, 1) | inferred |
| 104 | 0x4b2fb8 | (unique, 0x100005c2, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100005c2, 4) | (register, 0x51e0, 4) | inferred |
| 105 | 0x4b2fb8 | (unique, 0x100005e6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005e6, 4) | (register, 0x5020, 4) | inferred |
| 106 | 0x4b2fb8 | (unique, 0x100005fa, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100005fa, 4) | (unique, 0x2b900, 4) | inferred |
| 107 | 0x4b2fb8 | (unique, 0x1000062a, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000062a, 4) | (unique, 0x2b900, 4) | inferred |
| 108 | 0x4b2fc0 | (stack, 0xffffffffffffff44, 4) = phi((unique, 0x100005f6, 4), (unique, 0x100005fa, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x100005f6, 4), (unique, 0x100005fa, 4) | inferred |
| 109 | 0x4b2fc0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 110 | 0x4b2fc0 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 111 | 0x4b2fc0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 112 | 0x4b2fcc | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000062e, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000062e, 4), (unique, 0x3b200, 4) | inferred |
| 113 | 0x4b2fcc | if ((unique, 0x2800, 1)) goto (ram, 0x4b3148, 1) |  | (ram, 0x4b3148, 1), (unique, 0x2800, 1) | inferred |
| 114 | 0x4b2fcc | (unique, 0x1000062e, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000062e, 4) | (unique, 0x2b900, 4) | inferred |
| 115 | 0x4b2fd4 | (unique, 0x7f400, 4) = int_left((unique, 0x10000119, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000119, 4), (const, 0x4, 4) | inferred |
| 116 | 0x4b2fd4 | (unique, 0x10000119, 4) = int_and((stack, 0xffffffffffffff44, 4), (const, 0xf, 4)) | (unique, 0x10000119, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xf, 4) | inferred |
| 117 | 0x4b2fd4 | (unique, 0x100005ee, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100005ee, 4) | (unique, 0x2b900, 4) | inferred |
| 118 | 0x4b2fd8 | (unique, 0x24300, 4) = int_and((register, 0x40c8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40c8, 4), (const, 0xf, 4) | inferred |
| 119 | 0x4b2fd8 | (register, 0x40c8, 4) = phi((unique, 0x100005ee, 4), (unique, 0x100005f2, 4)) | (register, 0x40c8, 4) | (unique, 0x100005ee, 4), (unique, 0x100005f2, 4) | inferred |
| 120 | 0x4b2fd8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 121 | 0x4b2fd8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 122 | 0x4b2fd8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 123 | 0x4b2fdc | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 124 | 0x4b2fdc | (register, 0x40b0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b0, 8) | (unique, 0x5a100, 4) | inferred |
| 125 | 0x4b2fdc | (register, 0x40b0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b0, 8) | (unique, 0x5a100, 4) | inferred |
| 126 | 0x4b2fdc | (register, 0x40b0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b0, 8) | (unique, 0x5a100, 4) | inferred |
| 127 | 0x4b2fe0 | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 128 | 0x4b2fe0 | (register, 0x40a8, 8) = ptradd((unique, 0x1000019e, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x1000019e, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 129 | 0x4b2fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 130 | 0x4b2fe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 131 | 0x4b3008 | (ram, 0x4b3300, 8)((unique, 0x10000632, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5180, 4), (register, 0x51a0, 4), (register, 0x5140, 4), (register, 0x5160, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x4b3300, 8), (unique, 0x10000632, 8), (register, 0x4000, 8),... | inferred |
| 132 | 0x4b3008 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e0, 4) | inferred |
| 133 | 0x4b3008 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1e0, 4) | inferred |
| 134 | 0x4b3008 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1e0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1e0, 4) | inferred |
| 135 | 0x4b3008 | (unique, 0x10000632, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000632, 8) | (register, 0x40a8, 8) | inferred |
| 136 | 0x4b300c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x4b300c | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 138 | 0x4b300c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000246, 8), (const, 0x29, 8) | inferred |
| 139 | 0x4b3010 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 140 | 0x4b3014 | if ((register, 0x108, 1)) goto (ram, 0x4b30e8, 1) |  | (ram, 0x4b30e8, 1), (register, 0x108, 1) | inferred |
| 141 | 0x4b301c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000051a, 8) | exact |
| 142 | 0x4b301c | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 143 | 0x4b301c | (unique, 0x10000366, 8) = ptradd((unique, 0x100001a6, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x10000366, 8) | (unique, 0x100001a6, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 144 | 0x4b301c | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4b301c | (unique, 0x1000042e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4b301c | (unique, 0xc200, 8) = ptradd((unique, 0x1000036e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 147 | 0x4b301c | (unique, 0x1000051a, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4b3020 | (unique, 0x1000018e, 1) = int_notequal((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 1) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4b3020 | if ((unique, 0x1000018e, 1)) goto (ram, 0x4b30e8, 1) |  | (ram, 0x4b30e8, 1), (unique, 0x1000018e, 1) | inferred |
| 150 | 0x4b3020 | (unique, 0x10000186, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8)) | (unique, 0x10000186, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8) | inferred |
| 151 | 0x4b3020 | (unique, 0x1000018f, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x1000018f, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 152 | 0x4b3020 | (unique, 0x10000193, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000193, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 153 | 0x4b3020 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 154 | 0x4b3024 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000043e, 8) | exact |
| 155 | 0x4b3024 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 156 | 0x4b3024 | (register, 0x40c0, 8) = phi((unique, 0x10000186, 8), (unique, 0x48700, 8)) | (register, 0x40c0, 8) | (unique, 0x10000186, 8), (unique, 0x48700, 8) | inferred |
| 157 | 0x4b3024 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 158 | 0x4b3024 | (unique, 0x1000043e, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4b3024 | (unique, 0x48500, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 160 | 0x4b302c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 161 | 0x4b302c | (unique, 0x10000266, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4b302c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000266, 8), (const, 0x48, 8) | inferred |
| 163 | 0x4b3030 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 164 | 0x4b3034 | if ((register, 0x108, 1)) goto (ram, 0x4b3040, 1) |  | (ram, 0x4b3040, 1), (register, 0x108, 1) | inferred |
| 165 | 0x4b3038 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4b3038 | if ((unique, 0x31400, 1)) goto (ram, 0x4b3024, 1) |  | (ram, 0x4b3024, 1), (unique, 0x31400, 1) | inferred |
| 167 | 0x4b3038 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 168 | 0x4b3040 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4008, 8) | inferred |
| 169 | 0x4b3044 | if ((register, 0x108, 1)) goto (ram, 0x4b3038, 1) |  | (ram, 0x4b3038, 1), (register, 0x108, 1) | inferred |
| 170 | 0x4b3048 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x4b3048 | (unique, 0x10000276, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4b3048 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x28, 8) | inferred |
| 173 | 0x4b304c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4b304c | if ((unique, 0x30c00, 1)) goto (ram, 0x4b3038, 1) |  | (ram, 0x4b3038, 1), (unique, 0x30c00, 1) | inferred |
| 175 | 0x4b304c | (unique, 0x10000068, 8) = int_and((unique, 0x1000063a, 8), (const, 0x1, 8)) | (unique, 0x10000068, 8) | (unique, 0x1000063a, 8), (const, 0x1, 8) | inferred |
| 176 | 0x4b304c | (unique, 0x1000063a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000063a, 8) | (register, 0x4048, 8) | inferred |
| 177 | 0x4b3050 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x4b3050 | (unique, 0x10000286, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4b3050 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4b3050 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045e, 8), (const, 0x18, 8) | inferred |
| 181 | 0x4b3054 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 182 | 0x4b3054 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4f7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4f7, 4) | inferred |
| 183 | 0x4b3054 | (unique, 0x10000296, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4b3054 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000296, 8), (const, 0x48, 8) | inferred |
| 185 | 0x4b3058 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4b3058 | (unique, 0x10000476, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4b3058 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000476, 8), (const, 0x8, 8) | inferred |
| 188 | 0x4b305c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 189 | 0x4b3060 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4b3064 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 191 | 0x4b3064 | (unique, 0x3b500, 8) = phi((unique, 0x10000592, 8), (unique, 0x1000059a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | inferred |
| 192 | 0x4b3064 | (unique, 0x10000592, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000592, 8) | (unique, 0x23700, 8) | inferred |
| 193 | 0x4b3064 | (unique, 0x1000059a, 8) = copy((unique, 0x10000642, 8)) | (unique, 0x1000059a, 8) | (unique, 0x10000642, 8) | inferred |
| 194 | 0x4b3064 | (unique, 0x10000642, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000642, 8) | (unique, 0x23700, 8) | inferred |
| 195 | 0x4b3068 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000532, 8) | exact |
| 196 | 0x4b3068 | (unique, 0x100002be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4b3068 | (unique, 0x10000486, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4b3068 | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4b3070 | (unique, 0x2b00, 1) = float_less((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x4b3070 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b3038, 1) |  | (ram, 0x4b3038, 1), (unique, 0x2b00, 1) | inferred |
| 201 | 0x4b3074 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 202 | 0x4b3078 | if ((register, 0x100, 1)) goto (ram, 0x4b3038, 1) |  | (ram, 0x4b3038, 1), (register, 0x100, 1) | inferred |
| 203 | 0x4b307c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x4b307c | (unique, 0x100002c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4b307c | (unique, 0x1000048e, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4b307c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048e, 8), (const, 0x4, 8) | inferred |
| 207 | 0x4b3084 | (unique, 0x2b00, 1) = float_less((register, 0x51a0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x4b3084 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b3038, 1) |  | (ram, 0x4b3038, 1), (unique, 0x2b00, 1) | inferred |
| 209 | 0x4b3088 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 210 | 0x4b308c | if ((register, 0x100, 1)) goto (ram, 0x4b3038, 1) |  | (ram, 0x4b3038, 1), (register, 0x100, 1) | inferred |
| 211 | 0x4b3090 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x4b3090 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4b3090 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4b3090 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4b3090 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000542, 8), (const, 0x18, 8) | inferred |
| 216 | 0x4b3094 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x4b3094 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4b3094 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4b3094 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ae, 8), (const, 0x8, 8) | inferred |
| 220 | 0x4b3098 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 221 | 0x4b309c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4b30a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 223 | 0x4b30a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000582, 8), (unique, 0x1000058a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000582, 8), (unique, 0x1000058a, 8) | inferred |
| 224 | 0x4b30a4 | (unique, 0x10000582, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000582, 8) | (unique, 0x23700, 8) | inferred |
| 225 | 0x4b30a4 | (unique, 0x1000058a, 8) = copy((unique, 0x1000064a, 8)) | (unique, 0x1000058a, 8) | (unique, 0x1000064a, 8) | inferred |
| 226 | 0x4b30a4 | (unique, 0x1000064a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000064a, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x4b30a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x4b30a8 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4b30a8 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4b30a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004be, 8), (const, 0x8, 8) | inferred |
| 231 | 0x4b30ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 232 | 0x4b30b0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 233 | 0x4b30b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 234 | 0x4b30b8 | if ((register, 0x100, 1)) goto (ram, 0x4b3038, 1) |  | (ram, 0x4b3038, 1), (register, 0x100, 1) | inferred |
| 235 | 0x4b30bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000652, 8) | exact |
| 236 | 0x4b30bc | (unique, 0x1000030e, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x1000030e, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 237 | 0x4b30bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030e, 8), (const, 0x98, 8) | inferred |
| 238 | 0x4b30bc | (unique, 0x1000031e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4b30bc | (unique, 0x10000652, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000031e, 8) | inferred |
| 240 | 0x4b30c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x4b30c4 | if ((register, 0x108, 1)) goto (ram, 0x4b3038, 1) |  | (ram, 0x4b3038, 1), (register, 0x108, 1) | inferred |
| 242 | 0x4b30c8 | (unique, 0x1000065a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000065a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x4b30c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x150, 8) | inferred |
| 244 | 0x4b30c8 | (register, 0x4040, 8) = cast((unique, 0x1000065a, 8)) | (register, 0x4040, 8) | (unique, 0x1000065a, 8) | inferred |
| 245 | 0x4b30cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 246 | 0x4b30d0 | if ((register, 0x108, 1)) goto (ram, 0x4b3038, 1) |  | (ram, 0x4b3038, 1), (register, 0x108, 1) | inferred |
| 247 | 0x4b30d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 248 | 0x4b30d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 249 | 0x4b30e0 | (ram, 0x331530, 8)((unique, 0x10000662, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x331530, 8), (unique, 0x10000662, 8), (register, 0x4000, 8),... | inferred |
| 250 | 0x4b30e0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000018f, 4), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000018f, 4), (const, 0x5bf, 4) | inferred |
| 251 | 0x4b30e0 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000193, 4), (const, 0x5bf, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000193, 4), (const, 0x5bf, 4) | inferred |
| 252 | 0x4b30e0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5bf, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5bf, 4) | inferred |
| 253 | 0x4b30e0 | (unique, 0x10000662, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000662, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 254 | 0x4b30e8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x1000018f, 4), (unique, 0x1000018f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x1000018f, 4), (unique, 0... | inferred |
| 255 | 0x4b30e8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (unique, 0x10000193, 4), (unique, 0x10000193, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (unique, 0x10000193, 4), (unique, 0... | inferred |
| 256 | 0x4b30e8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 257 | 0x4b30ec | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 258 | 0x4b30ec | (unique, 0x1000037e, 8) = ptradd((unique, 0x100001b6, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100001b6, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 259 | 0x4b30ec | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4b30ec | (unique, 0x23700, 8) = ptradd((unique, 0x10000386, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000386, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 261 | 0x4b30f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 262 | 0x4b30f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 263 | 0x4b310c | (ram, 0x4b3584, 8)((unique, 0x1000066a, 8), (register, 0x4000, 8), (register, 0x5180, 4), (register, 0x51a0, 4), (register, 0x5140, 4), (register, 0x5160, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x4b3584, 8), (unique, 0x1000066a, 8), (register, 0x4000, 8),... | inferred |
| 264 | 0x4b310c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x234, 4) | inferred |
| 265 | 0x4b310c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x234, 4) | inferred |
| 266 | 0x4b310c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x234, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x234, 4) | inferred |
| 267 | 0x4b310c | (unique, 0x1000066a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000066a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 268 | 0x4b3110 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 269 | 0x4b3114 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 270 | 0x4b3134 | (ram, 0x4b3300, 8)((unique, 0x10000672, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5180, 4), (register, 0x51a0, 4), (register, 0x5140, 4), (register, 0x5160, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x4b3300, 8), (unique, 0x10000672, 8), (register, 0x4000, 8),... | inferred |
| 271 | 0x4b3134 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x253, 4) | inferred |
| 272 | 0x4b3134 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x253, 4) | inferred |
| 273 | 0x4b3134 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x253, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x253, 4) | inferred |
| 274 | 0x4b3134 | (unique, 0x10000672, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000672, 8) | (register, 0x40a8, 8) | inferred |
| 275 | 0x4b3140 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 276 | 0x4b3144 | (unique, 0x2400, 1) = int_sless((unique, 0x1000067a, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000067a, 4), (unique, 0x3b200, 4) | inferred |
| 277 | 0x4b3144 | if ((unique, 0x2400, 1)) goto (ram, 0x4b2fd8, 1) |  | (ram, 0x4b2fd8, 1), (unique, 0x2400, 1) | inferred |
| 278 | 0x4b3144 | (unique, 0x100005f2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100005f2, 4) | (unique, 0x22f00, 4) | inferred |
| 279 | 0x4b3144 | (unique, 0x1000067a, 4) = cast((register, 0x40c8, 4)) | (unique, 0x1000067a, 4) | (register, 0x40c8, 4) | inferred |
| 280 | 0x4b3148 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 281 | 0x4b3148 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 282 | 0x4b3148 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 283 | 0x4b3154 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff44, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1, 4) | exact |
| 284 | 0x4b315c | (unique, 0x2400, 1) = int_sless((unique, 0x1000067e, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000067e, 4), (unique, 0x3b200, 4) | inferred |
| 285 | 0x4b315c | if ((unique, 0x2400, 1)) goto (ram, 0x4b2fc0, 1) |  | (ram, 0x4b2fc0, 1), (unique, 0x2400, 1) | inferred |
| 286 | 0x4b315c | (unique, 0x100005c6, 4) = copy((stack, 0xffffffffffffff5c, 4)) | (unique, 0x100005c6, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 287 | 0x4b315c | (unique, 0x100005ea, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x100005ea, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 288 | 0x4b315c | (unique, 0x100005f6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100005f6, 4) | (unique, 0x22f00, 4) | inferred |
| 289 | 0x4b315c | (unique, 0x1000067e, 4) = cast((stack, 0xffffffffffffff44, 4)) | (unique, 0x1000067e, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 290 | 0x4b3168 | (register, 0x5040, 4) = phi((unique, 0x100005c2, 4), (unique, 0x100005c6, 4)) | (register, 0x5040, 4) | (unique, 0x100005c2, 4), (unique, 0x100005c6, 4) | inferred |
| 291 | 0x4b3168 | (register, 0x5020, 4) = phi((unique, 0x100005e6, 4), (unique, 0x100005ea, 4)) | (register, 0x5020, 4) | (unique, 0x100005e6, 4), (unique, 0x100005ea, 4) | inferred |
| 292 | 0x4b3168 | (register, 0x101, 1) = float_notequal((register, 0x51e0, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x51e0, 4), (register, 0x5040, 4) | inferred |
| 293 | 0x4b3168 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 294 | 0x4b3168 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 295 | 0x4b3168 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 296 | 0x4b3170 | if ((register, 0x101, 1)) goto (ram, 0x4b2fa8, 1) |  | (ram, 0x4b2fa8, 1), (register, 0x101, 1) | inferred |
| 297 | 0x4b3170 | (unique, 0x100005ce, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005ce, 4) | (register, 0x5040, 4) | inferred |
| 298 | 0x4b3170 | (unique, 0x100005da, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005da, 4) | (register, 0x5020, 4) | inferred |
| 299 | 0x4b3174 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 300 | 0x4b317c | if ((register, 0x101, 1)) goto (ram, 0x4b2fa8, 1) |  | (ram, 0x4b2fa8, 1), (register, 0x101, 1) | inferred |
| 301 | 0x4b317c | (unique, 0x100005de, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005de, 4) | (register, 0x5020, 4) | inferred |
| 302 | 0x4b3180 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x4b3180 | (register, 0x5040, 4) = phi((unique, 0x100005be, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100005be, 4), (register, 0x5040, 4) | inferred |
| 304 | 0x4b3180 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 305 | 0x4b318c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 306 | 0x4b3190 | (unique, 0x1000039a, 1) = float_less((unique, 0x10000396, 4), (const, 0xc0490fdb, 4)) | (unique, 0x1000039a, 1) | (unique, 0x10000396, 4), (const, 0xc0490fdb, 4) | inferred |
| 307 | 0x4b3194 | if ((unique, 0x1000039a, 1)) goto (ram, 0x4b31ac, 1) |  | (ram, 0x4b31ac, 1), (unique, 0x1000039a, 1) | inferred |
| 308 | 0x4b3194 | (unique, 0x10000396, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000396, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 309 | 0x4b31a0 | (register, 0x5000, 4) = float_add((unique, 0x10000396, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000396, 4), (const, 0x40c90fdb, 4) | inferred |
| 310 | 0x4b31b8 | (unique, 0x1000039b, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100003be, 4)) | (unique, 0x1000039b, 1) | (const, 0x40490fdb, 4), (unique, 0x100003be, 4) | inferred |
| 311 | 0x4b31b8 | if ((unique, 0x1000039b, 1)) goto (ram, 0x4b31d0, 1) |  | (ram, 0x4b31d0, 1), (unique, 0x1000039b, 1) | inferred |
| 312 | 0x4b31b8 | (unique, 0x100003be, 4) = phi((register, 0x5000, 4), (unique, 0x10000396, 4)) | (unique, 0x100003be, 4) | (register, 0x5000, 4), (unique, 0x10000396, 4) | inferred |
| 313 | 0x4b31c4 | (register, 0x5000, 4) = float_add((unique, 0x100003be, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100003be, 4), (const, 0xc0c90fdb, 4) | inferred |
| 314 | 0x4b31d4 | (unique, 0x176400, 4) = float_mult((unique, 0x100003be, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100003be, 4), (const, 0x3f000000, 4) | inferred |
| 315 | 0x4b31d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 316 | 0x4b31d8 | (unique, 0x100003a4, 1) = float_less((unique, 0x100003a0, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100003a4, 1) | (unique, 0x100003a0, 4), (const, 0xc0490fdb, 4) | inferred |
| 317 | 0x4b31dc | if ((unique, 0x100003a4, 1)) goto (ram, 0x4b31f4, 1) |  | (ram, 0x4b31f4, 1), (unique, 0x100003a4, 1) | inferred |
| 318 | 0x4b31dc | (unique, 0x100003a0, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100003a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 319 | 0x4b31e8 | (register, 0x5000, 4) = float_add((unique, 0x100003a0, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100003a0, 4), (const, 0x40c90fdb, 4) | inferred |
| 320 | 0x4b31f8 | (unique, 0x100003a5, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100003c2, 4)) | (unique, 0x100003a5, 1) | (const, 0x40490fdb, 4), (unique, 0x100003c2, 4) | inferred |
| 321 | 0x4b31f8 | if ((unique, 0x100003a5, 1)) goto (ram, 0x4b3210, 1) |  | (ram, 0x4b3210, 1), (unique, 0x100003a5, 1) | inferred |
| 322 | 0x4b31f8 | (unique, 0x100003c2, 4) = phi((register, 0x5000, 4), (unique, 0x100003a0, 4)) | (unique, 0x100003c2, 4) | (register, 0x5000, 4), (unique, 0x100003a0, 4) | inferred |
| 323 | 0x4b3204 | (register, 0x5000, 4) = float_add((unique, 0x100003c2, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100003c2, 4), (const, 0xc0c90fdb, 4) | inferred |
| 324 | 0x4b3210 | (register, 0x50c0, 4) = float_sub((register, 0x5040, 4), (unique, 0x100003c2, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (unique, 0x100003c2, 4) | inferred |
| 325 | 0x4b3214 | (unique, 0x100003ae, 1) = float_less((unique, 0x100003aa, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100003ae, 1) | (unique, 0x100003aa, 4), (const, 0xc0490fdb, 4) | inferred |
| 326 | 0x4b3218 | if ((unique, 0x100003ae, 1)) goto (ram, 0x4b3230, 1) |  | (ram, 0x4b3230, 1), (unique, 0x100003ae, 1) | inferred |
| 327 | 0x4b3218 | (unique, 0x100003aa, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x100003aa, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 328 | 0x4b3224 | (register, 0x50c0, 4) = float_add((unique, 0x100003aa, 4), (const, 0x40c90fdb, 4)) | (register, 0x50c0, 4) | (unique, 0x100003aa, 4), (const, 0x40c90fdb, 4) | inferred |
| 329 | 0x4b3234 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (unique, 0x100003c2, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (unique, 0x100003c2, 4) | inferred |
| 330 | 0x4b3238 | (unique, 0x100003af, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100003c6, 4)) | (unique, 0x100003af, 1) | (const, 0x40490fdb, 4), (unique, 0x100003c6, 4) | inferred |
| 331 | 0x4b3238 | if ((unique, 0x100003af, 1)) goto (ram, 0x4b3250, 1) |  | (ram, 0x4b3250, 1), (unique, 0x100003af, 1) | inferred |
| 332 | 0x4b3238 | (unique, 0x100003c6, 4) = phi((unique, 0x100003aa, 4), (register, 0x50c0, 4)) | (unique, 0x100003c6, 4) | (unique, 0x100003aa, 4), (register, 0x50c0, 4) | inferred |
| 333 | 0x4b3244 | (register, 0x50c0, 4) = float_add((unique, 0x100003c6, 4), (const, 0xc0c90fdb, 4)) | (register, 0x50c0, 4) | (unique, 0x100003c6, 4), (const, 0xc0c90fdb, 4) | inferred |
| 334 | 0x4b3250 | (unique, 0x100003b8, 1) = float_less((unique, 0x100003b4, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100003b8, 1) | (unique, 0x100003b4, 4), (const, 0xc0490fdb, 4) | inferred |
| 335 | 0x4b3254 | if ((unique, 0x100003b8, 1)) goto (ram, 0x4b326c, 1) |  | (ram, 0x4b326c, 1), (unique, 0x100003b8, 1) | inferred |
| 336 | 0x4b3254 | (unique, 0x100003b4, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x100003b4, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 337 | 0x4b3260 | (register, 0x50a0, 4) = float_add((unique, 0x100003b4, 4), (const, 0x40c90fdb, 4)) | (register, 0x50a0, 4) | (unique, 0x100003b4, 4), (const, 0x40c90fdb, 4) | inferred |
| 338 | 0x4b3270 | (register, 0x5060, 4) = float_abs((unique, 0x100003c6, 4)) | (register, 0x5060, 4) | (unique, 0x100003c6, 4) | inferred |
| 339 | 0x4b3274 | (unique, 0x100003b9, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100003ca, 4)) | (unique, 0x100003b9, 1) | (const, 0x40490fdb, 4), (unique, 0x100003ca, 4) | inferred |
| 340 | 0x4b3274 | if ((unique, 0x100003b9, 1)) goto (ram, 0x4b328c, 1) |  | (ram, 0x4b328c, 1), (unique, 0x100003b9, 1) | inferred |
| 341 | 0x4b3274 | (unique, 0x100003ca, 4) = phi((unique, 0x100003b4, 4), (register, 0x50a0, 4)) | (unique, 0x100003ca, 4) | (unique, 0x100003b4, 4), (register, 0x50a0, 4) | inferred |
| 342 | 0x4b3280 | (register, 0x50a0, 4) = float_add((unique, 0x100003ca, 4), (const, 0xc0c90fdb, 4)) | (register, 0x50a0, 4) | (unique, 0x100003ca, 4), (const, 0xc0c90fdb, 4) | inferred |
| 343 | 0x4b3294 | (register, 0x5080, 4) = float_abs((unique, 0x100003ca, 4)) | (register, 0x5080, 4) | (unique, 0x100003ca, 4) | inferred |
| 344 | 0x4b329c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3fc90fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3fc90fdb, 4) | inferred |
| 345 | 0x4b329c | if ((unique, 0x2b00, 1)) goto (ram, 0x4b32a8, 1) |  | (ram, 0x4b32a8, 1), (unique, 0x2b00, 1) | inferred |
| 346 | 0x4b32a4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (const, 0x3fc90fdb, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (const, 0x3fc90fdb, 4) | inferred |
| 347 | 0x4b32a4 | if ((unique, 0x2800, 1)) goto (ram, 0x4b32d0, 1) |  | (ram, 0x4b32d0, 1), (unique, 0x2800, 1) | inferred |
| 348 | 0x4b32a4 | (unique, 0x100005b2, 4) = copy((unique, 0x100003c2, 4)) | (unique, 0x100005b2, 4) | (unique, 0x100003c2, 4) | inferred |
| 349 | 0x4b32b0 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 350 | 0x4b32b4 | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 351 | 0x4b32b8 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (const, 0x3da3d70a, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (const, 0x3da3d70a, 4) | inferred |
| 352 | 0x4b32bc | if ((register, 0x100, 1)) goto (ram, 0x4b32cc, 1) |  | (ram, 0x4b32cc, 1), (register, 0x100, 1) | inferred |
| 353 | 0x4b32c0 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 354 | 0x4b32c8 | if ((register, 0x100, 1)) goto (ram, 0x4b32d0, 1) |  | (ram, 0x4b32d0, 1), (register, 0x100, 1) | inferred |
| 355 | 0x4b32c8 | (unique, 0x100005b6, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005b6, 4) | (register, 0x5040, 4) | inferred |
| 356 | 0x4b32cc | (unique, 0x100005ba, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005ba, 4) | (register, 0x5020, 4) | inferred |
| 357 | 0x4b32d0 | (register, 0x5000, 4) = phi((unique, 0x100005b2, 4), (unique, 0x100005b6, 4), (unique, 0x100005ba, 4)) | (register, 0x5000, 4) | (unique, 0x100005b2, 4), (unique, 0x100005b6, 4), (unique, 0x100005... | inferred |
| 358 | 0x4b32fc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 359 | 0x4b32fc | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 360 | 0x4b32fc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 64 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2e3c\n0x4b2eb8"]
    BB1["Block 1\n0x4b2eb8\n0x4b2eb8"]
    BB2["Block 2\n0x4b2eb8\n0x4b2f10"]
    BB3["Block 3\n0x4b2f10\n0x4b2f10"]
    BB4["Block 4\n0x4b2f10\n0x4b2f1c"]
    BB5["Block 5\n0x4b2f1c\n0x4b2f1c"]
    BB6["Block 6\n0x4b2f1c\n0x4b2f34"]
    BB7["Block 7\n0x4b2f40\n0x4b2f44"]
    BB8["Block 8\n0x4b2f38\n0x4b2f3c"]
    BB9["Block 9\n0x4b2f48\n0x4b2f5c"]
    BB10["Block 10\n0x4b2f60\n0x4b2fa4"]
    BB11["Block 11\n0x4b2fa8\n0x4b2fb8"]
    BB12["Block 12\n0x4b2fc0\n0x4b2fcc"]
    BB13["Block 13\n0x4b2fd0\n0x4b2fd4"]
    BB14["Block 14\n0x4b2fd8\n0x4b3014"]
    BB15["Block 15\n0x4b3018\n0x4b3020"]
    BB16["Block 16\n0x4b3020\n0x4b3020"]
    BB17["Block 17\n0x4b3024\n0x4b3034"]
    BB18["Block 18\n0x4b3040\n0x4b3044"]
    BB19["Block 19\n0x4b3048\n0x4b304c"]
    BB20["Block 20\n0x4b3050\n0x4b3064"]
    BB21["Block 21\n0x4b3064\n0x4b3064"]
    BB22["Block 22\n0x4b3064\n0x4b3070"]
    BB23["Block 23\n0x4b3074\n0x4b3078"]
    BB24["Block 24\n0x4b307c\n0x4b3084"]
    BB25["Block 25\n0x4b3088\n0x4b308c"]
    BB26["Block 26\n0x4b3090\n0x4b30a4"]
    BB27["Block 27\n0x4b30a4\n0x4b30a4"]
    BB28["Block 28\n0x4b30a4\n0x4b30b8"]
    BB29["Block 29\n0x4b30bc\n0x4b30c4"]
    BB30["Block 30\n0x4b30c8\n0x4b30d0"]
    BB31["Block 31\n0x4b30d4\n0x4b30e4"]
    BB32["Block 32\n0x4b3038\n0x4b3038"]
    BB33["Block 33\n0x4b30e8\n0x4b3144"]
    BB34["Block 34\n0x4b3148\n0x4b315c"]
    BB35["Block 35\n0x4b3168\n0x4b3170"]
    BB36["Block 36\n0x4b3174\n0x4b317c"]
    BB37["Block 37\n0x4b3180\n0x4b3194"]
    BB38["Block 38\n0x4b3194\n0x4b3194"]
    BB39["Block 39\n0x4b31a0\n0x4b31a8"]
    BB40["Block 40\n0x4b31b8\n0x4b31b8"]
    BB41["Block 41\n0x4b31c4\n0x4b31cc"]
    BB42["Block 42\n0x4b31d0\n0x4b31dc"]
    BB43["Block 43\n0x4b31dc\n0x4b31dc"]
    BB44["Block 44\n0x4b31e8\n0x4b31f0"]
    BB45["Block 45\n0x4b31f8\n0x4b31f8"]
    BB46["Block 46\n0x4b3204\n0x4b320c"]
    BB47["Block 47\n0x4b3210\n0x4b3218"]
    BB48["Block 48\n0x4b3218\n0x4b3218"]
    BB49["Block 49\n0x4b3224\n0x4b322c"]
    BB50["Block 50\n0x4b3230\n0x4b3238"]
    BB51["Block 51\n0x4b3238\n0x4b3238"]
    BB52["Block 52\n0x4b3244\n0x4b324c"]
    BB53["Block 53\n0x4b3254\n0x4b3254"]
    BB54["Block 54\n0x4b3260\n0x4b3268"]
    BB55["Block 55\n0x4b326c\n0x4b3274"]
    BB56["Block 56\n0x4b3274\n0x4b3274"]
    BB57["Block 57\n0x4b3280\n0x4b3288"]
    BB58["Block 58\n0x4b328c\n0x4b329c"]
    BB59["Block 59\n0x4b32a0\n0x4b32a4"]
    BB60["Block 60\n0x4b32a8\n0x4b32bc"]
    BB61["Block 61\n0x4b32c0\n0x4b32c8"]
    BB62["Block 62\n0x4b32cc\n0x4b32cc"]
    BB63["Block 63\n0x4b32d0\n0x4b32fc"]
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
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB35
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB34
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB33
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB16
    BB32 -->|"branch false"| BB17
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB14
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB12
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB11
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB11
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB38
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB40
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB43
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB45
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB48
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB51
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB53
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB56
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2e3c | 0x4b2eb8 | 0 | 2 |
| 1 | 0x4b2eb8 | 0x4b2eb8 | 1 | 1 |
| 2 | 0x4b2eb8 | 0x4b2f10 | 2 | 2 |
| 3 | 0x4b2f10 | 0x4b2f10 | 1 | 1 |
| 4 | 0x4b2f10 | 0x4b2f1c | 2 | 2 |
| 5 | 0x4b2f1c | 0x4b2f1c | 1 | 1 |
| 6 | 0x4b2f1c | 0x4b2f34 | 2 | 2 |
| 7 | 0x4b2f40 | 0x4b2f44 | 1 | 1 |
| 8 | 0x4b2f38 | 0x4b2f3c | 1 | 1 |
| 9 | 0x4b2f48 | 0x4b2f5c | 2 | 2 |
| 10 | 0x4b2f60 | 0x4b2fa4 | 1 | 1 |
| 11 | 0x4b2fa8 | 0x4b2fb8 | 3 | 2 |
| 12 | 0x4b2fc0 | 0x4b2fcc | 2 | 2 |
| 13 | 0x4b2fd0 | 0x4b2fd4 | 1 | 1 |
| 14 | 0x4b2fd8 | 0x4b3014 | 2 | 2 |
| 15 | 0x4b3018 | 0x4b3020 | 1 | 1 |
| 16 | 0x4b3020 | 0x4b3020 | 2 | 2 |
| 17 | 0x4b3024 | 0x4b3034 | 2 | 2 |
| 18 | 0x4b3040 | 0x4b3044 | 1 | 2 |
| 19 | 0x4b3048 | 0x4b304c | 1 | 2 |
| 20 | 0x4b3050 | 0x4b3064 | 1 | 2 |
| 21 | 0x4b3064 | 0x4b3064 | 1 | 1 |
| 22 | 0x4b3064 | 0x4b3070 | 2 | 2 |
| 23 | 0x4b3074 | 0x4b3078 | 1 | 2 |
| 24 | 0x4b307c | 0x4b3084 | 1 | 2 |
| 25 | 0x4b3088 | 0x4b308c | 1 | 2 |
| 26 | 0x4b3090 | 0x4b30a4 | 1 | 2 |
| 27 | 0x4b30a4 | 0x4b30a4 | 1 | 1 |
| 28 | 0x4b30a4 | 0x4b30b8 | 2 | 2 |
| 29 | 0x4b30bc | 0x4b30c4 | 1 | 2 |
| 30 | 0x4b30c8 | 0x4b30d0 | 1 | 2 |
| 31 | 0x4b30d4 | 0x4b30e4 | 1 | 1 |
| 32 | 0x4b3038 | 0x4b3038 | 10 | 2 |
| 33 | 0x4b30e8 | 0x4b3144 | 3 | 2 |
| 34 | 0x4b3148 | 0x4b315c | 2 | 2 |
| 35 | 0x4b3168 | 0x4b3170 | 2 | 2 |
| 36 | 0x4b3174 | 0x4b317c | 1 | 2 |
| 37 | 0x4b3180 | 0x4b3194 | 2 | 1 |
| 38 | 0x4b3194 | 0x4b3194 | 2 | 2 |
| 39 | 0x4b31a0 | 0x4b31a8 | 1 | 1 |
| 40 | 0x4b31b8 | 0x4b31b8 | 2 | 2 |
| 41 | 0x4b31c4 | 0x4b31cc | 1 | 1 |
| 42 | 0x4b31d0 | 0x4b31dc | 1 | 1 |
| 43 | 0x4b31dc | 0x4b31dc | 2 | 2 |
| 44 | 0x4b31e8 | 0x4b31f0 | 1 | 1 |
| 45 | 0x4b31f8 | 0x4b31f8 | 2 | 2 |
| 46 | 0x4b3204 | 0x4b320c | 1 | 1 |
| 47 | 0x4b3210 | 0x4b3218 | 1 | 1 |
| 48 | 0x4b3218 | 0x4b3218 | 2 | 2 |
| 49 | 0x4b3224 | 0x4b322c | 1 | 1 |
| 50 | 0x4b3230 | 0x4b3238 | 1 | 1 |
| 51 | 0x4b3238 | 0x4b3238 | 2 | 2 |
| 52 | 0x4b3244 | 0x4b324c | 1 | 1 |
| 53 | 0x4b3254 | 0x4b3254 | 2 | 2 |
| 54 | 0x4b3260 | 0x4b3268 | 1 | 1 |
| 55 | 0x4b326c | 0x4b3274 | 1 | 1 |
| 56 | 0x4b3274 | 0x4b3274 | 2 | 2 |
| 57 | 0x4b3280 | 0x4b3288 | 1 | 1 |
| 58 | 0x4b328c | 0x4b329c | 1 | 2 |
| 59 | 0x4b32a0 | 0x4b32a4 | 1 | 2 |
| 60 | 0x4b32a8 | 0x4b32bc | 2 | 2 |
| 61 | 0x4b32c0 | 0x4b32c8 | 1 | 2 |
| 62 | 0x4b32cc | 0x4b32cc | 2 | 1 |
| 63 | 0x4b32d0 | 0x4b32fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2e3c\n0x4b2f37"]
    BB1["Block 1\n0x4b2f38\n0x4b2f3f"]
    BB2["Block 2\n0x4b2f40\n0x4b2f47"]
    BB3["Block 3\n0x4b2f48\n0x4b2f5f"]
    BB4["Block 4\n0x4b2f60\n0x4b2fa7"]
    BB5["Block 5\n0x4b2fa8\n0x4b2fbb"]
    BB6["Block 6\n0x4b2fbc\n0x4b2fbf"]
    BB7["Block 7\n0x4b2fc0\n0x4b2fcf"]
    BB8["Block 8\n0x4b2fd0\n0x4b2fd7"]
    BB9["Block 9\n0x4b2fd8\n0x4b3017"]
    BB10["Block 10\n0x4b3018\n0x4b3023"]
    BB11["Block 11\n0x4b3024\n0x4b3037"]
    BB12["Block 12\n0x4b3038\n0x4b303b"]
    BB13["Block 13\n0x4b303c\n0x4b303f"]
    BB14["Block 14\n0x4b3040\n0x4b3047"]
    BB15["Block 15\n0x4b3048\n0x4b304f"]
    BB16["Block 16\n0x4b3050\n0x4b3073"]
    BB17["Block 17\n0x4b3074\n0x4b307b"]
    BB18["Block 18\n0x4b307c\n0x4b3087"]
    BB19["Block 19\n0x4b3088\n0x4b308f"]
    BB20["Block 20\n0x4b3090\n0x4b30bb"]
    BB21["Block 21\n0x4b30bc\n0x4b30c7"]
    BB22["Block 22\n0x4b30c8\n0x4b30d3"]
    BB23["Block 23\n0x4b30d4\n0x4b30e7"]
    BB24["Block 24\n0x4b30e8\n0x4b3147"]
    BB25["Block 25\n0x4b3148\n0x4b315f"]
    BB26["Block 26\n0x4b3160\n0x4b3167"]
    BB27["Block 27\n0x4b3168\n0x4b3173"]
    BB28["Block 28\n0x4b3174\n0x4b317f"]
    BB29["Block 29\n0x4b3180\n0x4b3197"]
    BB30["Block 30\n0x4b3198\n0x4b319f"]
    BB31["Block 31\n0x4b31a0\n0x4b31ab"]
    BB32["Block 32\n0x4b31ac\n0x4b31bb"]
    BB33["Block 33\n0x4b31bc\n0x4b31c3"]
    BB34["Block 34\n0x4b31c4\n0x4b31cf"]
    BB35["Block 35\n0x4b31d0\n0x4b31df"]
    BB36["Block 36\n0x4b31e0\n0x4b31e7"]
    BB37["Block 37\n0x4b31e8\n0x4b31f3"]
    BB38["Block 38\n0x4b31f4\n0x4b31fb"]
    BB39["Block 39\n0x4b31fc\n0x4b3203"]
    BB40["Block 40\n0x4b3204\n0x4b320f"]
    BB41["Block 41\n0x4b3210\n0x4b321b"]
    BB42["Block 42\n0x4b321c\n0x4b3223"]
    BB43["Block 43\n0x4b3224\n0x4b322f"]
    BB44["Block 44\n0x4b3230\n0x4b323b"]
    BB45["Block 45\n0x4b323c\n0x4b3243"]
    BB46["Block 46\n0x4b3244\n0x4b324f"]
    BB47["Block 47\n0x4b3250\n0x4b3257"]
    BB48["Block 48\n0x4b3258\n0x4b325f"]
    BB49["Block 49\n0x4b3260\n0x4b326b"]
    BB50["Block 50\n0x4b326c\n0x4b3277"]
    BB51["Block 51\n0x4b3278\n0x4b327f"]
    BB52["Block 52\n0x4b3280\n0x4b328b"]
    BB53["Block 53\n0x4b328c\n0x4b329f"]
    BB54["Block 54\n0x4b32a0\n0x4b32a7"]
    BB55["Block 55\n0x4b32a8\n0x4b32bf"]
    BB56["Block 56\n0x4b32c0\n0x4b32cb"]
    BB57["Block 57\n0x4b32cc\n0x4b32cf"]
    BB58["Block 58\n0x4b32d0\n0x4b32ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB29
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB24
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB12
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB11
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB9
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB7
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB5
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB5
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b2e3c | 0x4b2f37 | 63 |
| 1 | 0x4b2f38 | 0x4b2f3f | 2 |
| 2 | 0x4b2f40 | 0x4b2f47 | 2 |
| 3 | 0x4b2f48 | 0x4b2f5f | 6 |
| 4 | 0x4b2f60 | 0x4b2fa7 | 18 |
| 5 | 0x4b2fa8 | 0x4b2fbb | 5 |
| 6 | 0x4b2fbc | 0x4b2fbf | 1 |
| 7 | 0x4b2fc0 | 0x4b2fcf | 4 |
| 8 | 0x4b2fd0 | 0x4b2fd7 | 2 |
| 9 | 0x4b2fd8 | 0x4b3017 | 16 |
| 10 | 0x4b3018 | 0x4b3023 | 3 |
| 11 | 0x4b3024 | 0x4b3037 | 5 |
| 12 | 0x4b3038 | 0x4b303b | 1 |
| 13 | 0x4b303c | 0x4b303f | 1 |
| 14 | 0x4b3040 | 0x4b3047 | 2 |
| 15 | 0x4b3048 | 0x4b304f | 2 |
| 16 | 0x4b3050 | 0x4b3073 | 9 |
| 17 | 0x4b3074 | 0x4b307b | 2 |
| 18 | 0x4b307c | 0x4b3087 | 3 |
| 19 | 0x4b3088 | 0x4b308f | 2 |
| 20 | 0x4b3090 | 0x4b30bb | 11 |
| 21 | 0x4b30bc | 0x4b30c7 | 3 |
| 22 | 0x4b30c8 | 0x4b30d3 | 3 |
| 23 | 0x4b30d4 | 0x4b30e7 | 5 |
| 24 | 0x4b30e8 | 0x4b3147 | 24 |
| 25 | 0x4b3148 | 0x4b315f | 6 |
| 26 | 0x4b3160 | 0x4b3167 | 2 |
| 27 | 0x4b3168 | 0x4b3173 | 3 |
| 28 | 0x4b3174 | 0x4b317f | 3 |
| 29 | 0x4b3180 | 0x4b3197 | 6 |
| 30 | 0x4b3198 | 0x4b319f | 2 |
| 31 | 0x4b31a0 | 0x4b31ab | 3 |
| 32 | 0x4b31ac | 0x4b31bb | 4 |
| 33 | 0x4b31bc | 0x4b31c3 | 2 |
| 34 | 0x4b31c4 | 0x4b31cf | 3 |
| 35 | 0x4b31d0 | 0x4b31df | 4 |
| 36 | 0x4b31e0 | 0x4b31e7 | 2 |
| 37 | 0x4b31e8 | 0x4b31f3 | 3 |
| 38 | 0x4b31f4 | 0x4b31fb | 2 |
| 39 | 0x4b31fc | 0x4b3203 | 2 |
| 40 | 0x4b3204 | 0x4b320f | 3 |
| 41 | 0x4b3210 | 0x4b321b | 3 |
| 42 | 0x4b321c | 0x4b3223 | 2 |
| 43 | 0x4b3224 | 0x4b322f | 3 |
| 44 | 0x4b3230 | 0x4b323b | 3 |
| 45 | 0x4b323c | 0x4b3243 | 2 |
| 46 | 0x4b3244 | 0x4b324f | 3 |
| 47 | 0x4b3250 | 0x4b3257 | 2 |
| 48 | 0x4b3258 | 0x4b325f | 2 |
| 49 | 0x4b3260 | 0x4b326b | 3 |
| 50 | 0x4b326c | 0x4b3277 | 3 |
| 51 | 0x4b3278 | 0x4b327f | 2 |
| 52 | 0x4b3280 | 0x4b328b | 3 |
| 53 | 0x4b328c | 0x4b329f | 5 |
| 54 | 0x4b32a0 | 0x4b32a7 | 2 |
| 55 | 0x4b32a8 | 0x4b32bf | 6 |
| 56 | 0x4b32c0 | 0x4b32cb | 3 |
| 57 | 0x4b32cc | 0x4b32cf | 1 |
| 58 | 0x4b32d0 | 0x4b32ff | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 12 | 13 |
| 14 | 15 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 35 | 36 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 58 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | Direction | float |
| parameter | pException | CPhysical * |
| parameter | CheckDistMult | float |
| parameter | CarOrientation | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x4b3300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x331530, 8) |
| call_arg | callee: (ram, 0x4b3584, 8) |
| call_arg | callee: (ram, 0x4b3300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindAngleToWeaveThroughTraffic["FindAngleToWeaveThroughTraffic"]
    SteerAICarWithPhysicsFollowPreRecordedPath_caller["SteerAICarWithPhysicsFollowPreRecordedPath"]
    SteerAICarWithPhysicsFollowPreRecordedPath_caller --> FindAngleToWeaveThroughTraffic
    SteerPlayerWhilstCruising_caller["SteerPlayerWhilstCruising"]
    SteerPlayerWhilstCruising_caller --> FindAngleToWeaveThroughTraffic
    SteerAICarWithPhysicsHeadingForTarget_caller["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysicsHeadingForTarget_caller --> FindAngleToWeaveThroughTraffic
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> FindAngleToWeaveThroughTraffic
    SteerAICarTowardsPointInEscort_caller["SteerAICarTowardsPointInEscort"]
    SteerAICarTowardsPointInEscort_caller --> FindAngleToWeaveThroughTraffic
    SteerAICarWithPhysicsFollowPath_caller["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysicsFollowPath_caller --> FindAngleToWeaveThroughTraffic
    None_callee[""]
    FindAngleToWeaveThroughTraffic -->|"call"| None_callee
    ClearScanCodes_callee["ClearScanCodes"]
    FindAngleToWeaveThroughTraffic -->|"call"| ClearScanCodes_callee
    WeaveThroughCarsSectorList_callee["WeaveThroughCarsSectorList"]
    FindAngleToWeaveThroughTraffic -->|"call"| WeaveThroughCarsSectorList_callee
    WeaveForPed_callee["WeaveForPed"]
    FindAngleToWeaveThroughTraffic -->|"call"| WeaveForPed_callee
    WeaveThroughObjectsSectorList_callee["WeaveThroughObjectsSectorList"]
    FindAngleToWeaveThroughTraffic -->|"call"| WeaveThroughObjectsSectorList_callee
    WeaveThroughCarsSectorList_callee["WeaveThroughCarsSectorList"]
    FindAngleToWeaveThroughTraffic -->|"call"| WeaveThroughCarsSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysicsFollowPreRecordedPath` | `CCarCtrl` | `0x4b972c` |
| `SteerPlayerWhilstCruising` | `CCarCtrl` | `0x4bbb14` |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |
| `SteerAICarTowardsPointInEscort` | `CCarCtrl` | `0x4ba3f0` |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b2ed4` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x4b2f40` | No | Yes | ClearScanCodes |
| `WeaveThroughCarsSectorList` | `CCarCtrl` | `0x4b3300` | `0x4b3008` | No | No |  |
| `WeaveForPed` | `CCarCtrl` | `0x331530` | `0x4b30e0` | No | Yes | WeaveForPed |
| `WeaveThroughObjectsSectorList` | `CCarCtrl` | `0x4b3584` | `0x4b310c` | No | No |  |
| `WeaveThroughCarsSectorList` | `CCarCtrl` | `0x4b3300` | `0x4b3134` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713a0` | — | — | INDIRECTION | No | Yes |
| `0x8b2a20` | — | — | DATA | No | Yes |
| `0x4b7964` | CCarCtrl::SteerAICarWithPhysicsHeadingForTarget | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8450` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9544` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9924` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba4e0` | CCarCtrl::SteerAICarTowardsPointInEscort | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc0a0` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

