# Function: `PreprocessHierarchy`

> **Qualified Name:** `CVehicleModelInfo::PreprocessHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e3b0` |
| **Signature** | `void PreprocessHierarchy(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 377 |
| **Body Range** | `0x55e3b0` .. `0x55e993` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1310
DWARF DIE: 814c90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreprocessHierarchy(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55e3b0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void PreprocessHierarchy(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * CALLEE: GetFirstObject @ 0x32e6f0 | (global)
 * CALLEE: GetSecondObject @ 0x3240f0 | (global)
 * CALLEE: RpClumpRemoveAtomic @ 0x329c40 | (global)
 * CALLEE: SetVehicleComponentFlags @ 0x55f9e8 | CVehicleModelInfo
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: GetFrameHierarchyId @ 0x326b80 | CVisibilityPlugins
 * CALLEE: Set @ 0x32d060 | CQuaternion
 * CALLEE: RwFrameRemoveChild @ 0x32cb30 | (global)
 * CALLEE: GetFirstChild @ 0x32cc00 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RwFrameAddChild @ 0x32f970 | (global)
 * TYPE: VehicleType | VehicleType
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: RwObjectNameIdAssocation * | RwObjectNameIdAssocation
 * TYPE: void * | void
 * TYPE: CVehicleStructure * | CVehicleStructure
 * TYPE: uint | uint
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwObject * | RwObject
 * TYPE: RwFrame * | RwFrame
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: long * | long
 * TYPE: UpgradePosnDesc * | UpgradePosnDesc
 * TYPE: CVector * | CVector
 */

/* VehicleModelInfo.cpp:1310
   DWARF DIE: 814c90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreprocessHierarchy(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::PreprocessHierarchy(CVehicleModelInfo *this)

{
  long *plVar1;
  UpgradePosnDesc *pUVar2;
  RwMatrix *mat;
  RwReal RVar3;
  int iVar4;
  char cVar5;
  VehicleType VVar6;
  int16 iVar7;
  RpAtomic *pRVar8;
  RpAtomic *pRVar9;
  RwV3d *pointsOut;
  u_native uVar10;
  RwObject *pRVar11;
  RwFrame *pRVar12;
  RwObjectNameIdAssocation *pRVar13;
  void *pvVar14;
  CVehicleStructure *pCVar15;
  uint uVar16;
  CVector *pCVar17;
  long lVar18;
  long lVar19;
  RpAtomic *local_90;
  RpAtomic *local_88;
  long local_80;
  long local_78;
  char *local_70;
  RwFrame *local_68;
  
                    /* Unresolved local var: float DOUBLE_WHEEL_POS_MULT@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: RpAtomic * pParentCloneAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: RpAtomic * pParentWheelAtomic@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: VehicleDesc * pVehicle@[???]
                       Unresolved local var: tHandlingData * pHandling@[???] */
  this->m_numDoors = '\0';
  VVar6 = this->m_vehicleType;
  iVar7 = this->m_handlingId;
  pRVar13 = ms_vehicleDescs[VVar6].pAssocArray;
  if (pRVar13->pName != (char *)0x0) {
    local_90 = (RpAtomic *)0x0;
    local_88 = (RpAtomic *)0x0;
    lVar19 = 0;
    do {
      uVar16 = pRVar13[lVar19].flags;
      if ((uVar16 & 0x20208) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwObjectNameAssoc nameAssoc@[???] */
        local_68 = (RwFrame *)0x0;
        local_70 = pRVar13[lVar19].pName;
        RwFrameForAllChildren
                  (((this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject)->parent,
                   CClumpModelInfo::FindFrameFromNameWithoutIdCB,&local_70);
        pRVar12 = local_68;
        if (local_68 != (RwFrame *)0x0) {
          pRVar13 = ms_vehicleDescs[VVar6].pAssocArray;
          if ((pRVar13[lVar19].flags >> 3 & 1) == 0) {
            if ((pRVar13[lVar19].flags >> 0x11 & 1) == 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RpAtomic * pAtomic1@[???]
                       Unresolved local var: RpAtomic * pAtomic2@[???] */
              pRVar8 = (RpAtomic *)GetFirstObject(local_68);
              pRVar9 = (RpAtomic *)GetSecondObject(pRVar12);
              RpClumpRemoveAtomic((RpClump *)
                                  (this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
                                  pRVar8);
              if ((*(byte *)((long)&pRVar8->geometry->flags + 1) >> 2 & 1) == 0) {
                SetVehicleComponentFlags
                          (this,pRVar12,ms_vehicleDescs[VVar6].pAssocArray[lVar19].flags);
                this->m_pStructure->m_pXtraAtomicLOD[this->m_pStructure->m_numXtraAtomics] =
                     (RpAtomic *)0x0;
                pRVar9 = pRVar8;
              }
              else {
                RpClumpRemoveAtomic((RpClump *)
                                    (this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
                                    pRVar9);
                SetVehicleComponentFlags
                          (this,pRVar12,ms_vehicleDescs[VVar6].pAssocArray[lVar19].flags);
                this->m_pStructure->m_pXtraAtomicLOD[this->m_pStructure->m_numXtraAtomics] = pRVar8;
              }
              pCVar15 = this->m_pStructure;
              cVar5 = pCVar15->m_numXtraAtomics;
              pCVar15->m_numXtraAtomics = cVar5 + '\x01';
              pCVar15->m_pXtraAtomic[cVar5] = pRVar9;
              RwFrameRemoveChild(pRVar12);
            }
            else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: int32 parentId@[???] */
              iVar4 = pRVar13[lVar19].hierId;
              mat = &local_68->modelling;
              uVar10 = CVisibilityPlugins::GetFrameHierarchyId((local_68->object).parent);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
              RVar3 = (pRVar12->modelling).pos.z;
              local_78 = CONCAT44(local_78._4_4_,RVar3);
              local_80._0_4_ = (pRVar12->modelling).pos.x;
              local_80._4_4_ = (pRVar12->modelling).pos.y;
              pCVar15 = this->m_pStructure;
              pCVar15->m_upgrades[iVar4].posn.super_RwV3d.z = RVar3;
              pUVar2 = pCVar15->m_upgrades + iVar4;
              (pUVar2->posn).super_RwV3d.x = (RwReal)(undefined4)local_80;
              (pUVar2->posn).super_RwV3d.y = (RwReal)local_80._4_4_;
              CQuaternion::Set(&this->m_pStructure->m_upgrades[iVar4].quat,mat);
              this->m_pStructure->m_upgrades[iVar4].parentCompId = (int32)uVar10;
            }
          }
          else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
            RVar3 = (local_68->modelling).pos.z;
            local_78 = CONCAT44(local_78._4_4_,RVar3);
            local_80._0_4_ = (local_68->modelling).pos.x;
            local_80._4_4_ = (local_68->modelling).pos.y;
            pCVar17 = this->m_pStructure->m_positions + pRVar13[lVar19].hierId;
            (pCVar17->super_RwV3d).z = RVar3;
            (pCVar17->super_RwV3d).x = (RwReal)(undefined4)local_80;
            (pCVar17->super_RwV3d).y = (RwReal)local_80._4_4_;
            pvVar14 = (local_68->object).parent;
            if (pvVar14 != (void *)0x0) {
              for (; *(long *)((long)pvVar14 + 8) != 0; pvVar14 = *(void **)((long)pvVar14 + 8)) {
                pointsOut = &this->m_pStructure->m_positions
                             [ms_vehicleDescs[VVar6].pAssocArray[lVar19].hierId].super_RwV3d;
                RwV3dTransformPoints(pointsOut,pointsOut,1,(RwMatrix *)((long)pvVar14 + 0x20));
              }
            }
            RwFrameDestroy(local_68);
          }
        }
        pRVar13 = ms_vehicleDescs[VVar6].pAssocArray;
        uVar16 = pRVar13[lVar19].flags;
      }
      if ((uVar16 & 0x110000) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwObjectIdAssoc assoc@[???] */
        local_68 = (RwFrame *)0x0;
        local_70 = (char *)CONCAT44(local_70._4_4_,pRVar13[lVar19].hierId);
        RwFrameForAllChildren
                  (((this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject)->parent,
                   CClumpModelInfo::FindFrameFromIdCB,&local_70);
        for (pRVar12 = local_68; pRVar9 = local_90, pRVar12 != (RwFrame *)0x0;
            pRVar12 = GetFirstChild(pRVar12)) {
          pRVar11 = GetFirstObject(pRVar12);
          if (pRVar11 != (RwObject *)0x0) {
            uVar16 = ms_vehicleDescs[VVar6].pAssocArray[lVar19].flags;
            pRVar8 = (RpAtomic *)GetFirstObject(pRVar12);
            pRVar9 = pRVar8;
            if ((uVar16 & 0x10000) != 0) {
              pRVar9 = local_90;
              local_88 = pRVar8;
            }
            break;
          }
        }
        local_90 = pRVar9;
        pRVar13 = ms_vehicleDescs[VVar6].pAssocArray;
      }
      lVar19 = lVar19 + 1;
    } while (pRVar13[lVar19].pName != (char *)0x0);
    if (pRVar13->pName != (char *)0x0) {
      lVar19 = 8;
      do {
        if ((*(uint *)((long)&pRVar13->pName + lVar19 + 4) & 0x20208) == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwObjectIdAssoc assoc@[???] */
          local_68 = (RwFrame *)0x0;
          local_70 = (char *)CONCAT44(local_70._4_4_,*(undefined4 *)((long)&pRVar13->pName + lVar19)
                                     );
          RwFrameForAllChildren
                    (((this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject)->parent,
                     CClumpModelInfo::FindFrameFromIdCB,&local_70);
          if (local_68 != (RwFrame *)0x0) {
            uVar16 = *(uint *)((long)&(ms_vehicleDescs[VVar6].pAssocArray)->pName + lVar19 + 4);
            if ((uVar16 >> 4 & 1) != 0) {
              this->m_numDoors = this->m_numDoors + '\x01';
              uVar16 = *(uint *)((long)&(ms_vehicleDescs[VVar6].pAssocArray)->pName + lVar19 + 4);
            }
            if ((uVar16 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RpAtomic *[2] pAtomics@[DW_OP_breg31(sp): +32] */
              local_80 = 0;
              local_78 = 0;
              RwFrameForAllChildren(local_68,CollapseFramesCB,local_68);
              RwFrameUpdateObjects(local_68);
              RwFrameForAllObjects(local_68,GetOkAndDamagedAtomicCB,&local_80);
              if ((local_80 != 0) && (local_78 != 0)) {
                lVar18 = *(long *)(local_80 + 0x70);
                *(long *)(local_78 + 0x70) = lVar18;
                if (lVar18 == 0) {
                  *(code **)(local_78 + 0x70) = AtomicDefaultRenderCallBack;
                }
                this->m_pStructure->m_nFlagDamageModelsAvailable =
                     this->m_pStructure->m_nFlagDamageModelsAvailable |
                     1 << (ulong)(*(uint *)((long)&(ms_vehicleDescs[VVar6].pAssocArray)->pName +
                                           lVar19) & 0x1f);
              }
              uVar16 = *(uint32 *)((long)&(ms_vehicleDescs[VVar6].pAssocArray)->pName + lVar19 + 4);
            }
            SetVehicleComponentFlags(this,local_68,uVar16);
            uVar16 = *(uint *)((long)&(ms_vehicleDescs[VVar6].pAssocArray)->pName + lVar19 + 4);
            if ((uVar16 & 0x10004) == 0) {
              if ((local_90 != (RpAtomic *)0x0) && ((uVar16 >> 0x15 & 1) != 0)) {
                pRVar9 = RpAtomicClone(local_90);
                RpAtomicSetFrame(pRVar9,local_68);
LAB_0055e908:
                RpClumpAddAtomic((RpClump *)
                                 (this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
                                 pRVar9);
LAB_0055e940:
                CVisibilityPlugins::SetAtomicRenderCallback
                          (pRVar9,CVisibilityPlugins::RenderWheelAtomicCB);
              }
            }
            else if (local_88 != (RpAtomic *)0x0) {
              if ((uVar16 >> 0x10 & 1) != 0) {
                RwFrameForAllChildren(local_68,CollapseFramesCB,local_68);
                RwFrameUpdateObjects(local_68);
                pRVar9 = local_88;
                goto LAB_0055e940;
              }
              pRVar9 = RpAtomicClone(local_88);
              RpAtomicSetFrame(pRVar9,local_68);
              RpClumpAddAtomic((RpClump *)
                               (this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,pRVar9
                              );
              CVisibilityPlugins::SetAtomicRenderCallback
                        (pRVar9,CVisibilityPlugins::RenderWheelAtomicCB);
              iVar4 = *(int *)((long)&(ms_vehicleDescs[VVar6].pAssocArray)->pName + lVar19);
              if (((iVar4 != 2) && (iVar4 != 5)) &&
                 ((*(byte *)((long)&mod_HandlingManager.m_aHandlingData[(byte)iVar7].mFlags + 3) >>
                   5 & 1) != 0)) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: RwFrame * pExtraFrame@[???]
                       Unresolved local var: RwMatrix * pExtraMatrix@[???] */
                pRVar9 = RpAtomicClone(local_88);
                pRVar12 = RwFrameCreate();
                RpAtomicSetFrame(pRVar9,pRVar12);
                RwFrameAddChild(local_68,pRVar12);
                (pRVar12->modelling).at.z = 1.0;
                (pRVar12->modelling).up.x = 0.0;
                (pRVar12->modelling).up.y = 1.0;
                (pRVar12->modelling).right.x = 1.0;
                (pRVar12->modelling).right.y = 0.0;
                (pRVar12->modelling).right.z = 0.0;
                (pRVar12->modelling).at.x = 0.0;
                (pRVar12->modelling).at.y = 0.0;
                (pRVar12->modelling).up.z = 0.0;
                (pRVar12->modelling).pos.y = 0.0;
                (pRVar12->modelling).pos.z = 0.0;
                (pRVar12->modelling).flags = (pRVar12->modelling).flags | 0x20003;
                (pRVar12->modelling).pos.x = -0.2875;
                goto LAB_0055e908;
              }
            }
          }
        }
        pRVar13 = ms_vehicleDescs[VVar6].pAssocArray;
        plVar1 = (long *)((long)&pRVar13->hierId + lVar19);
        lVar19 = lVar19 + 0x10;
      } while (*plVar1 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55e3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x55e3d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55e3dc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x55e3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x55e3dc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x55e3e4` | **LOAD** | `(unique, 0x10000bc2, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x55e3e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x55e3e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55e3e4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000bc2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x55e3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8)` | Load value from memory address |
| 24 | `0x55e3e8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55e3e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b9, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x55e3e8` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55e3ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000712, 8)` | Load value from memory address |
| 28 | `0x55e3ec` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55e3f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x55e3f4` | **CBRANCH** | `` | `(ram, 0x55e974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x55e3f8` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x55e3f8` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x55e410` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x55e420` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x55e420` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x55e420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x55e420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x55e420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x55e420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x55e420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x55e424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x55e424` | **PTRADD** | `(unique, 0x1000071a, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x55e424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x55e428` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x20208, 4)` | Bitwise AND |
| 45 | `0x55e42c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x55e42c` | **CBRANCH** | `` | `(ram, 0x55e62c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x55e430` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x55e438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b12, 8)` | Load value from memory address |
| 49 | `0x55e438` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x55e438` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x55e43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x55e448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x55e448` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55e448` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55e448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000732, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x55e44c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x55e44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x55e450` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000179, 8), (...` | Direct function call |
| 59 | `0x55e450` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x55e450` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x55e450` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x55e450` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x55e450` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0x55bd18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x55e450` | **COPY** | `(unique, 0x10000d04, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 65 | `0x55e458` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x55e458` | **CBRANCH** | `` | `(ram, 0x55e620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x55e45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000742, 8)` | Load value from memory address |
| 68 | `0x55e45c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x55e45c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c1, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x55e45c` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x55e464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x55e464` | **PTRADD** | `(unique, 0x1000076a, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x55e464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x55e468` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x55e468` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 76 | `0x55e468` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x55e468` | **CBRANCH** | `` | `(ram, 0x55e4d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x55e46c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x55e46c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 80 | `0x55e46c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x55e46c` | **CBRANCH** | `` | `(ram, 0x55e54c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x55e474` | **CALL** | `(unique, 0x10000da4, 8)` | `(ram, 0x32e6f0, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 83 | `0x55e474` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x55e474` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x55e474` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x55e474` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x55e474` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000da4, 8)` | Type cast without changing bit representation |
| 88 | `0x55e480` | **CALL** | `(unique, 0x10000dac, 8)` | `(ram, 0x3240f0, 8), (unique, 0x10000d04, 8)` | Direct function call |
| 89 | `0x55e480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x55e480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x55e480` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x55e480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x55e480` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000dac, 8)` | Type cast without changing bit representation |
| 94 | `0x55e484` | **LOAD** | `(unique, 0x10000db4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x55e484` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x55e484` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x55e484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x55e484` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000db4, 8)` | Type cast without changing bit representation |
| 99 | `0x55e494` | **CALL** | `` | `(ram, 0x329c40, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x55e494` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x55e494` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x55e494` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x55e494` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x55e498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x55e498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x55e49c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x55e49c` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x55e49c` | **INT_ADD** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000dbc, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x55e49c` | **CAST** | `(unique, 0x10000dbc, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 110 | `0x55e49c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dc4, 8)` | Type cast without changing bit representation |
| 111 | `0x55e4a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000150, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x55e4a0` | **CBRANCH** | `` | `(ram, 0x55e5bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x55e4a0` | **INT_RIGHT** | `(unique, 0x1000014f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x55e4a0` | **INT_AND** | `(unique, 0x10000150, 1)` | `(unique, 0x1000014f, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0x55e4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8)` | Load value from memory address |
| 116 | `0x55e4a4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x55e4a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c9, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x55e4a4` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x55e4b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x55e4b4` | **PTRADD** | `(unique, 0x1000079a, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x55e4b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x55e4b8` | **CALL** | `` | `(ram, 0x55f9e8, 8), (register, 0x4000, 8), (unique, 0x10000d04, 8), (...` | Direct function call |
| 123 | `0x55e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x55e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x55e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x55e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x55e4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x55e4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x55e4c4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x55e4c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 131 | `0x55e4c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x55e4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 133 | `0x55e4cc` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4040, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x55e4cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f1, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x55e4d0` | **BRANCH** | `` | `(ram, 0x55e5f0, 1)` | Unconditional jump to target address |
| 136 | `0x55e4d0` | **COPY** | `(unique, 0x10000d1c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 137 | `0x55e4d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x55e4d4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x55e4d4` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x10000301, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x55e4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x55e4d8` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x55e4d8` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 143 | `0x55e4dc` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x55e4dc` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(unique, 0x10000bc4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x55e4dc` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000bcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x55e4dc` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x55e4dc` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(unique, 0x10000bdc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x55e4dc` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000be4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x55e4dc` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 150 | `0x55e4dc` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd4, 8)` | Load value from memory address |
| 151 | `0x55e4dc` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bec, 8)` | Load value from memory address |
| 152 | `0x55e4e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x55e4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x55e4e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x55e4e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x55e4e8` | **PTRADD** | `(unique, 0x100007ca, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x55e4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x55e4f0` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x55e4f0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000329, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x55e4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 161 | `0x55e4f4` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x55e4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x55e4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfc, 8), (unique, 0x10000d64, 4)` | Store value to memory address |
| 164 | `0x55e4f8` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x55e4f8` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000bf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x55e4f8` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x55e4f8` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000c04, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x55e4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0c, 8), (unique, 0x10000d68, 4)` | Store value to memory address |
| 169 | `0x55e4f8` | **CAST** | `(unique, 0x10000d64, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 170 | `0x55e4f8` | **CAST** | `(unique, 0x10000d68, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 171 | `0x55e4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x55e4fc` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x55e4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x55e500` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x55e500` | **CBRANCH** | `` | `(ram, 0x55e534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x55e508` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000802, 8)` | Load value from memory address |
| 177 | `0x55e508` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x55e508` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d1, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x55e508` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x55e50c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x55e50c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x55e510` | **INT_ADD** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000d7c, 8), (const, 0x20, 8)` | Integer addition |
| 183 | `0x55e510` | **CAST** | `(unique, 0x10000d7c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 184 | `0x55e510` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d84, 8)` | Type cast without changing bit representation |
| 185 | `0x55e51c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x55e51c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x55e51c` | **PTRADD** | `(unique, 0x10000812, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x55e51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000812, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x55e524` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x55e524` | **PTRADD** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000361, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x55e524` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000d8c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x55e52c` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 193 | `0x55e52c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x55e52c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x55e52c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x55e52c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x55e530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d94, 8)` | Load value from memory address |
| 198 | `0x55e530` | **CAST** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000d74, 8)` | Type cast without changing bit representation |
| 199 | `0x55e534` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x55e534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x55e534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x55e534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x55e534` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x55e538` | **INT_ADD** | `(unique, 0x10000d74, 8)` | `(unique, 0x10000d6c, 8), (const, 0x8, 8)` | Integer addition |
| 205 | `0x55e538` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 206 | `0x55e538` | **CAST** | `(unique, 0x10000d6c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 207 | `0x55e538` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000d74, 8)` | Type cast without changing bit representation |
| 208 | `0x55e53c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x55e53c` | **CBRANCH** | `` | `(ram, 0x55e508, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 210 | `0x55e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x55e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x55e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x55e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x55e544` | **CALL** | `` | `(ram, 0x31ade0, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 215 | `0x55e544` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x55e544` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x55e544` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x55e544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x55e548` | **BRANCH** | `` | `(ram, 0x55e620, 1)` | Unconditional jump to target address |
| 220 | `0x55e550` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x55e550` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x55e550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x55e554` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x55e554` | **PTRADD** | `(unique, 0x1000083a, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x55e554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x55e554` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x55e554` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x55e554` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 229 | `0x55e554` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 230 | `0x55e558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x55e55c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326b80, 8), (register, 0x4000, 8)` | Direct function call |
| 232 | `0x55e55c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x55e55c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x55e55c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x55e55c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x55e560` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x55e560` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000d04, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x55e560` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x10000389, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x55e560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000084a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x55e570` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x55e570` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 242 | `0x55e574` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000d04, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x55e574` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(unique, 0x10000c14, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x55e574` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000c1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x55e574` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000d04, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x55e574` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000c2c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x55e574` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x55e574` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 249 | `0x55e574` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c24, 8)` | Load value from memory address |
| 250 | `0x55e574` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c3c, 8)` | Load value from memory address |
| 251 | `0x55e580` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x55e580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x55e588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 254 | `0x55e588` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4050, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x55e588` | **PTRADD** | `(unique, 0x10000862, 8)` | `(unique, 0x100003c9, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x55e588` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x10000862, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x55e588` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(unique, 0x1000086a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x55e588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b42, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x55e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c54, 8), (unique, 0x10000d9c, 4)` | Store value to memory address |
| 260 | `0x55e58c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4050, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x55e58c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003e1, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x55e58c` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x55e58c` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10000c44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x55e58c` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0x10000c4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x55e58c` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x55e58c` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x10000c5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x55e58c` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(unique, 0x10000c64, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x55e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6c, 8), (unique, 0x10000da0, 4)` | Store value to memory address |
| 269 | `0x55e58c` | **CAST** | `(unique, 0x10000d9c, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 270 | `0x55e58c` | **CAST** | `(unique, 0x10000da0, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 271 | `0x55e590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x55e590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x55e59c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4040, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x55e59c` | **PTRADD** | `(unique, 0x10000882, 8)` | `(unique, 0x10000409, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x55e59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000882, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x55e5a0` | **CALL** | `` | `(ram, 0x32d060, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 277 | `0x55e5a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4048, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x55e5a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x55e5a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x55e5a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x55e5a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x55e5a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x55e5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 284 | `0x55e5b4` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x55e5b4` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4040, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x55e5b4` | **PTRADD** | `(unique, 0x10000892, 8)` | `(unique, 0x10000431, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x55e5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000892, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x55e5b8` | **BRANCH** | `` | `(ram, 0x55e618, 1)` | Unconditional jump to target address |
| 289 | `0x55e5bc` | **LOAD** | `(unique, 0x10000dcc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x55e5bc` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x55e5bc` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x55e5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a2, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x55e5bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000dcc, 8)` | Type cast without changing bit representation |
| 294 | `0x55e5c4` | **CALL** | `` | `(ram, 0x329c40, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 295 | `0x55e5c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x55e5c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x55e5c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x55e5c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x55e5c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8)` | Load value from memory address |
| 300 | `0x55e5c8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x55e5c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d9, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x55e5c8` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x55e5d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x55e5d8` | **PTRADD** | `(unique, 0x100008c2, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x55e5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x55e5dc` | **CALL** | `` | `(ram, 0x55f9e8, 8), (register, 0x4000, 8), (unique, 0x10000d04, 8), (...` | Direct function call |
| 307 | `0x55e5dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x55e5dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x55e5dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x55e5dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x55e5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x55e5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x55e5e4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x55e5e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 315 | `0x55e5e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x55e5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 317 | `0x55e5ec` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4040, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x55e5ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000479, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x55e5f0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000d1c, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x55e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x55e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x55e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x55e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x55e5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x55e5f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x55e600` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x55e600` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 328 | `0x55e600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x55e604` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer addition |
| 330 | `0x55e60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 331 | `0x55e60c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x55e610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 333 | `0x55e610` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4040, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x55e610` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004b1, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x55e614` | **CALL** | `` | `(ram, 0x32cb30, 8), (unique, 0x10000d04, 8)` | Direct function call |
| 336 | `0x55e614` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x55e614` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x55e614` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x55e614` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x55e620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e2, 8)` | Load value from memory address |
| 341 | `0x55e620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x55e620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x55e620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x55e620` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x55e620` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e1, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x55e620` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x55e628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x55e628` | **PTRADD** | `(unique, 0x100008ea, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x55e628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ea, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x55e62c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (const, 0x110000, 4)` | Bitwise AND |
| 351 | `0x55e62c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x55e62c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x55e62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x55e62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x55e62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x55e630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 357 | `0x55e630` | **CBRANCH** | `` | `(ram, 0x55e6bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 358 | `0x55e634` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 359 | `0x55e63c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x55e63c` | **PTRADD** | `(unique, 0x10000902, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x55e63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000902, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x55e640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x55e648` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 364 | `0x55e648` | **PIECE** | `(unique, 0x10000dd4, 8)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x48f00, 4)` | Concatenate two values into a larger one |
| 365 | `0x55e648` | **CAST** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000dd4, 8)` | Type cast without changing bit representation |
| 366 | `0x55e64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x55e64c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x55e64c` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x55e64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000912, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x55e650` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x55e650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x55e654` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000181, 8), (...` | Direct function call |
| 373 | `0x55e654` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x55e654` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x55e654` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x55e654` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x55e654` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x55bd90, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x55e65c` | **INT_NOTEQUAL** | `(unique, 0x100006c9, 1)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 379 | `0x55e65c` | **CBRANCH** | `` | `(ram, 0x55e6b8, 1), (unique, 0x100006c9, 1)` | Conditional branch based on boolean condition |
| 380 | `0x55e65c` | **MULTIEQUAL** | `(unique, 0x100006ca, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x55e65c` | **MULTIEQUAL** | `(unique, 0x100006d2, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x55e65c` | **MULTIEQUAL** | `(unique, 0x100006da, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x55e65c` | **MULTIEQUAL** | `(unique, 0x100006e2, 8)` | `(unique, 0x10000d5c, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x55e65c` | **MULTIEQUAL** | `(unique, 0x100006ea, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x55e65c` | **COPY** | `(unique, 0x10000d24, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 386 | `0x55e65c` | **COPY** | `(unique, 0x10000d44, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 387 | `0x55e65c` | **COPY** | `(unique, 0x10000d5c, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 388 | `0x55e664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (unique, 0x100006e2, 8)` | Direct function call |
| 389 | `0x55e664` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100006ca, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x55e664` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100006d2, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x55e664` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100006da, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x55e664` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100006ea, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x55e668` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x55e668` | **CBRANCH** | `` | `(ram, 0x55e680, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 395 | `0x55e670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cc00, 8), (unique, 0x100006e2, 8)` | Direct function call |
| 396 | `0x55e670` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x55e670` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x55e670` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x55e670` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x55e680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000922, 8)` | Load value from memory address |
| 401 | `0x55e680` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x55e680` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e9, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x55e680` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x55e68c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 405 | `0x55e68c` | **PTRADD** | `(unique, 0x10000932, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x55e68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000932, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x55e690` | **CALL** | `(unique, 0x10000ddc, 8)` | `(ram, 0x32e6f0, 8), (unique, 0x100006e2, 8)` | Direct function call |
| 408 | `0x55e690` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x55e690` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x55e690` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x55e690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x55e690` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ddc, 8)` | Type cast without changing bit representation |
| 413 | `0x55e694` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Bitwise AND |
| 414 | `0x55e694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 415 | `0x55e6a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 416 | `0x55e6a4` | **COPY** | `(unique, 0x10000d2c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 417 | `0x55e6a4` | **COPY** | `(unique, 0x10000d4c, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 418 | `0x55e6b0` | **COPY** | `(unique, 0x10000d34, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 419 | `0x55e6b0` | **COPY** | `(unique, 0x10000d54, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 420 | `0x55e6b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000942, 8)` | Load value from memory address |
| 421 | `0x55e6b8` | **MULTIEQUAL** | `(unique, 0x10000d3c, 8)` | `(unique, 0x10000d24, 8), (unique, 0x10000d2c, 8), (unique, 0x10000d34...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x55e6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000d44, 8), (unique, 0x10000d4c, 8), (unique, 0x10000d54...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x55e6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100006ca, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x55e6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100006d2, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x55e6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100006da, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x55e6b8` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x55e6b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f1, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x55e6b8` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x55e6b8` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000d3c, 8)` | Direct copy/assignment of a value |
| 430 | `0x55e6bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 431 | `0x55e6bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x55e6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x55e6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x55e6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x55e6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x55e6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x55e6c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b6a, 8)` | Load value from memory address |
| 438 | `0x55e6c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x55e6c4` | **PTRSUB** | `(unique, 0x10000b6a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x55e6c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 441 | `0x55e6c8` | **CBRANCH** | `` | `(ram, 0x55e420, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 442 | `0x55e6cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000952, 8)` | Load value from memory address |
| 443 | `0x55e6cc` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x55e6d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 445 | `0x55e6d4` | **CBRANCH** | `` | `(ram, 0x55e974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 446 | `0x55e704` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 447 | `0x55e718` | **BRANCH** | `` | `(ram, 0x55e950, 1)` | Unconditional jump to target address |
| 448 | `0x55e71c` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 449 | `0x55e720` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 450 | `0x55e720` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x55e720` | **INT_ADD** | `(unique, 0x10000dfc, 8)` | `(unique, 0x10000df4, 8), (register, 0x40c8, 8)` | Integer addition |
| 452 | `0x55e720` | **CAST** | `(unique, 0x10000df4, 8)` | `(unique, 0x1000095a, 8)` | Type cast without changing bit representation |
| 453 | `0x55e720` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000dfc, 8)` | Type cast without changing bit representation |
| 454 | `0x55e724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x55e72c` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x55e72c` | **PIECE** | `(unique, 0x10000e04, 8)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x49a00, 4)` | Concatenate two values into a larger one |
| 457 | `0x55e72c` | **CAST** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000e04, 8)` | Type cast without changing bit representation |
| 458 | `0x55e730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x55e730` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x55e730` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x55e730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x55e734` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x55e734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x55e738` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000189, 8), (...` | Direct function call |
| 465 | `0x55e738` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x55e738` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x55e738` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x55e738` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x55e738` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0x55bd90, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x55e740` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 471 | `0x55e740` | **CBRANCH** | `` | `(ram, 0x55e960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x55e744` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097a, 8)` | Load value from memory address |
| 473 | `0x55e744` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x55e744` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f9, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x55e744` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x55e74c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 477 | `0x55e74c` | **INT_ADD** | `(unique, 0x10000982, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 478 | `0x55e74c` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x55e74c` | **INT_ADD** | `(unique, 0x10000e14, 8)` | `(unique, 0x10000e0c, 8), (unique, 0x10000982, 8)` | Integer addition |
| 480 | `0x55e74c` | **CAST** | `(unique, 0x10000e0c, 8)` | `(unique, 0x1000098a, 8)` | Type cast without changing bit representation |
| 481 | `0x55e74c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e14, 8)` | Type cast without changing bit representation |
| 482 | `0x55e750` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 483 | `0x55e750` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 484 | `0x55e750` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 485 | `0x55e750` | **CBRANCH** | `` | `(ram, 0x55e76c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 486 | `0x55e754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 487 | `0x55e754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x55e758` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 489 | `0x55e75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 490 | `0x55e75c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x55e760` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000099a, 8)` | Load value from memory address |
| 492 | `0x55e760` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x55e760` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000201, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x55e760` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x55e768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 496 | `0x55e768` | **INT_ADD** | `(unique, 0x100009a2, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 497 | `0x55e768` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x55e768` | **INT_ADD** | `(unique, 0x10000e24, 8)` | `(unique, 0x10000e1c, 8), (unique, 0x100009a2, 8)` | Integer addition |
| 499 | `0x55e768` | **CAST** | `(unique, 0x10000e1c, 8)` | `(unique, 0x100009aa, 8)` | Type cast without changing bit representation |
| 500 | `0x55e768` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e24, 8)` | Type cast without changing bit representation |
| 501 | `0x55e76c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 502 | `0x55e76c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 503 | `0x55e76c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 504 | `0x55e76c` | **CBRANCH** | `` | `(ram, 0x55e7f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 505 | `0x55e76c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x55e77c` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 507 | `0x55e77c` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 508 | `0x55e780` | **CALL** | `` | `(ram, 0x326b70, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x100001...` | Direct function call |
| 509 | `0x55e780` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x55e780` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x55e780` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x55e780` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x55e780` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0x55f2e4, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x55e788` | **CALL** | `` | `(ram, 0x321f90, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 515 | `0x55e788` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x55e788` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x55e788` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x55e788` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x55e798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x55e79c` | **CALL** | `` | `(ram, 0x327a40, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x100001...` | Direct function call |
| 521 | `0x55e79c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x55e79c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x55e79c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x55e79c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x55e79c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0x55f9a0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x55e7a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 527 | `0x55e7a4` | **CBRANCH** | `` | `(ram, 0x55e7e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 528 | `0x55e7ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 529 | `0x55e7ac` | **CBRANCH** | `` | `(ram, 0x55e7e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 530 | `0x55e7b0` | **INT_ADD** | `(unique, 0x10000e2c, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x70, 8)` | Integer addition |
| 531 | `0x55e7b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x55e7b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e2c, 8)` | Type cast without changing bit representation |
| 533 | `0x55e7b4` | **INT_ADD** | `(unique, 0x10000e34, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x70, 8)` | Integer addition |
| 534 | `0x55e7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 535 | `0x55e7b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e34, 8)` | Type cast without changing bit representation |
| 536 | `0x55e7b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 537 | `0x55e7b8` | **CBRANCH** | `` | `(ram, 0x55e7c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 538 | `0x55e7c4` | **INT_ADD** | `(unique, 0x10000e3c, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x70, 8)` | Integer addition |
| 539 | `0x55e7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000171, 8)` | Store value to memory address |
| 540 | `0x55e7c4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x55e7c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3c, 8)` | Type cast without changing bit representation |
| 542 | `0x55e7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ba, 8)` | Load value from memory address |
| 543 | `0x55e7c8` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x55e7c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000209, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x55e7c8` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x55e7cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x55e7cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x55e7d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 549 | `0x55e7d4` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x55e7d4` | **INT_ADD** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10000e44, 8), (register, 0x40c8, 8)` | Integer addition |
| 551 | `0x55e7d4` | **CAST** | `(unique, 0x10000e44, 8)` | `(unique, 0x100009c2, 8)` | Type cast without changing bit representation |
| 552 | `0x55e7d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000e4c, 8)` | Type cast without changing bit representation |
| 553 | `0x55e7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 554 | `0x55e7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x35c, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x55e7dc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 556 | `0x55e7dc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 557 | `0x55e7dc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 558 | `0x55e7e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 559 | `0x55e7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 560 | `0x55e7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x35c, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x55e7e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009d2, 8)` | Load value from memory address |
| 562 | `0x55e7e8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x55e7e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000211, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x55e7e8` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x55e7f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 566 | `0x55e7f4` | **INT_ADD** | `(unique, 0x100009da, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 567 | `0x55e7f4` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x55e7f4` | **INT_ADD** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000e54, 8), (unique, 0x100009da, 8)` | Integer addition |
| 569 | `0x55e7f4` | **CAST** | `(unique, 0x10000e54, 8)` | `(unique, 0x100009e2, 8)` | Type cast without changing bit representation |
| 570 | `0x55e7f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5c, 8)` | Type cast without changing bit representation |
| 571 | `0x55e7f8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x55e7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x55e7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x55e7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x55e7f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x55e800` | **CALL** | `` | `(ram, 0x55f9e8, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff98...` | Direct function call |
| 577 | `0x55e800` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x55e800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x55e800` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x55e800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x55e804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8)` | Load value from memory address |
| 582 | `0x55e804` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x55e804` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000219, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x55e804` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x55e80c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x55e80c` | **INT_ADD** | `(unique, 0x100009fa, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 587 | `0x55e80c` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x55e80c` | **INT_ADD** | `(unique, 0x10000e6c, 8)` | `(unique, 0x10000e64, 8), (unique, 0x100009fa, 8)` | Integer addition |
| 589 | `0x55e80c` | **CAST** | `(unique, 0x10000e64, 8)` | `(unique, 0x10000a02, 8)` | Type cast without changing bit representation |
| 590 | `0x55e80c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e6c, 8)` | Type cast without changing bit representation |
| 591 | `0x55e810` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x10004, 4)` | Bitwise AND |
| 592 | `0x55e814` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 593 | `0x55e814` | **CBRANCH** | `` | `(ram, 0x55e8ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 594 | `0x55e818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 595 | `0x55e818` | **CBRANCH** | `` | `(ram, 0x55e960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 596 | `0x55e81c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 597 | `0x55e81c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 598 | `0x55e81c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 599 | `0x55e81c` | **CBRANCH** | `` | `(ram, 0x55e924, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 600 | `0x55e824` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 601 | `0x55e824` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x55e824` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x55e824` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x55e824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x55e830` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff98...` | Direct function call |
| 606 | `0x55e830` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x55e830` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x55e830` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x55e830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x55e834` | **LOAD** | `(unique, 0x10000e74, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x55e834` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x55e834` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x55e834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a12, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x55e834` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e74, 8)` | Type cast without changing bit representation |
| 615 | `0x55e83c` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 616 | `0x55e83c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x55e83c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x55e83c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x55e83c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x55e854` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8)` | Direct function call |
| 621 | `0x55e854` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x55e854` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x55e854` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x55e854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x55e854` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0x7f9ea0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x55e858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a22, 8)` | Load value from memory address |
| 627 | `0x55e858` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x55e858` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000221, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x55e858` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x55e85c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 631 | `0x55e85c` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x55e85c` | **INT_ADD** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000e7c, 8), (register, 0x40c8, 8)` | Integer addition |
| 633 | `0x55e85c` | **CAST** | `(unique, 0x10000e7c, 8)` | `(unique, 0x10000a2a, 8)` | Type cast without changing bit representation |
| 634 | `0x55e85c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000e84, 8)` | Type cast without changing bit representation |
| 635 | `0x55e860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 636 | `0x55e864` | **CBRANCH** | `` | `(ram, 0x55e960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 637 | `0x55e868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 638 | `0x55e86c` | **CBRANCH** | `` | `(ram, 0x55e960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 639 | `0x55e874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 640 | `0x55e874` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x55e874` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000231, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x55e874` | **PTRADD** | `(unique, 0x10000a3a, 8)` | `(unique, 0x100006b9, 8), (register, 0x4050, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x55e874` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000a3a, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x55e874` | **INT_ADD** | `(unique, 0x10000e94, 8)` | `(unique, 0x10000e8c, 8), (const, 0x3, 8)` | Integer addition |
| 645 | `0x55e874` | **CAST** | `(unique, 0x10000e8c, 8)` | `(unique, 0x10000a42, 8)` | Type cast without changing bit representation |
| 646 | `0x55e874` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e94, 8)` | Type cast without changing bit representation |
| 647 | `0x55e878` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000152, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 648 | `0x55e878` | **CBRANCH** | `` | `(ram, 0x55e960, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 649 | `0x55e878` | **INT_RIGHT** | `(unique, 0x10000151, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 650 | `0x55e878` | **INT_AND** | `(unique, 0x10000152, 1)` | `(unique, 0x10000151, 1), (const, 0x1, 1)` | Bitwise AND |
| 651 | `0x55e880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 652 | `0x55e880` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x55e880` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x55e880` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x55e880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x55e888` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 657 | `0x55e888` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x55e888` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x55e888` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x55e888` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x55e898` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 662 | `0x55e898` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x55e898` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x55e898` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x55e898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x55e8a4` | **CALL** | `` | `(ram, 0x32f970, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4000...` | Direct function call |
| 667 | `0x55e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x55e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x55e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x55e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x55e8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 672 | `0x55e8ac` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x55e8ac` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(unique, 0x100005c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x55e8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a52, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x55e8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 676 | `0x55e8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 677 | `0x55e8b0` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x55e8b0` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x55e8b0` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x55e8b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x55e8b0` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(unique, 0x100005f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x55e8b0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000a6a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x55e8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a7a, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 684 | `0x55e8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x55e8b4` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x55e8b4` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(unique, 0x10000609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x55e8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c84, 8), (const, 0x0, 4)` | Store value to memory address |
| 688 | `0x55e8b8` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x55e8b8` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(unique, 0x10000c74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x55e8b8` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000c7c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x55e8b8` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x55e8b8` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000c8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x55e8b8` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000c94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x55e8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9c, 8), (const, 0x0, 4)` | Store value to memory address |
| 695 | `0x55e8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb4, 8), (const, 0x0, 4)` | Store value to memory address |
| 696 | `0x55e8bc` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x55e8bc` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(unique, 0x10000ca4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x55e8bc` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000cac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x55e8bc` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x55e8bc` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000cbc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x55e8bc` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(unique, 0x10000cc4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x55e8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ccc, 8), (const, 0x0, 4)` | Store value to memory address |
| 703 | `0x55e8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 704 | `0x55e8c0` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x55e8c0` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000631, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x55e8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x55e8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce4, 8), (const, 0x0, 4)` | Store value to memory address |
| 708 | `0x55e8c4` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x55e8c4` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0x10000cd4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x55e8c4` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(unique, 0x10000cdc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x55e8c4` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x55e8c4` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000cec, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x55e8c4` | **PTRSUB** | `(unique, 0x10000cfc, 8)` | `(unique, 0x10000cf4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x55e8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cfc, 8), (const, 0x0, 4)` | Store value to memory address |
| 715 | `0x55e8c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 716 | `0x55e8c8` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x55e8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000651, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x55e8d0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 719 | `0x55e8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 720 | `0x55e8d4` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x55e8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000661, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x55e8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000681, 8), (const, 0xbe933333, 4)` | Store value to memory address |
| 723 | `0x55e8e0` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x55e8e0` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x55e8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000671, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x55e8e8` | **BRANCH** | `` | `(ram, 0x55e908, 1)` | Unconditional jump to target address |
| 727 | `0x55e8ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 728 | `0x55e8ec` | **CBRANCH** | `` | `(ram, 0x55e960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 729 | `0x55e8f0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 730 | `0x55e8f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 731 | `0x55e8f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 732 | `0x55e8f0` | **CBRANCH** | `` | `(ram, 0x55e960, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 733 | `0x55e8f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (stack, 0xffffffffffffff70, 8)` | Direct function call |
| 734 | `0x55e8f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x55e8f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x55e8f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x55e8f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x55e904` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff98...` | Direct function call |
| 739 | `0x55e904` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x55e904` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x55e904` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x55e904` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x55e908` | **LOAD** | `(unique, 0x10000e9c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 744 | `0x55e908` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x55e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x55e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x55e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x55e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x55e908` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x55e908` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x55e908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad2, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x55e908` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e9c, 8)` | Type cast without changing bit representation |
| 753 | `0x55e910` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x40d0, 8)` | Direct function call |
| 754 | `0x55e910` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x55e910` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x55e910` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x55e910` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x55e920` | **BRANCH** | `` | `(ram, 0x55e940, 1)` | Unconditional jump to target address |
| 759 | `0x55e920` | **COPY** | `(unique, 0x10000d0c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 760 | `0x55e930` | **CALL** | `` | `(ram, 0x326b70, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x100001...` | Direct function call |
| 761 | `0x55e930` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x55e930` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x55e930` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x55e930` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x55e930` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0x55f2e4, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x55e938` | **CALL** | `` | `(ram, 0x321f90, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 767 | `0x55e938` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x55e938` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x55e938` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x55e938` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x55e93c` | **COPY** | `(unique, 0x10000d14, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 772 | `0x55e940` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000d0c, 8), (unique, 0x10000d14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x55e940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x55e940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x55e940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x55e940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x55e948` | **CALL** | `` | `(ram, 0x32b420, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8)` | Direct function call |
| 778 | `0x55e948` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x55e948` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x55e948` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x55e948` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x55e948` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0x7f9ea0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x55e94c` | **BRANCH** | `` | `(ram, 0x55e960, 1)` | Unconditional jump to target address |
| 784 | `0x55e950` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x55e950` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x55e950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x55e950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x55e950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x55e954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 790 | `0x55e954` | **INT_ADD** | `(unique, 0x10000699, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 791 | `0x55e954` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x55e954` | **INT_ADD** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000de4, 8), (unique, 0x10000699, 8)` | Integer addition |
| 793 | `0x55e954` | **CAST** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000ae2, 8)` | Type cast without changing bit representation |
| 794 | `0x55e954` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000dec, 8)` | Type cast without changing bit representation |
| 795 | `0x55e958` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x20208, 4)` | Bitwise AND |
| 796 | `0x55e95c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 797 | `0x55e95c` | **CBRANCH** | `` | `(ram, 0x55e71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 798 | `0x55e960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af2, 8)` | Load value from memory address |
| 799 | `0x55e960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x55e960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x55e960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x55e960` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x55e960` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000229, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x55e960` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x55e968` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 806 | `0x55e968` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x55e968` | **INT_ADD** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000ea4, 8), (register, 0x40c8, 8)` | Integer addition |
| 808 | `0x55e968` | **CAST** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000b02, 8)` | Type cast without changing bit representation |
| 809 | `0x55e968` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000eac, 8)` | Type cast without changing bit representation |
| 810 | `0x55e96c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Integer addition |
| 811 | `0x55e970` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 812 | `0x55e970` | **CBRANCH** | `` | `(ram, 0x55e950, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 813 | `0x55e990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| VVar6 | (unique, 0x4cd00, 4) | ? | — | 51 | 4052 | 4001 |
| iVar7 | (unique, 0x10000bc2, 2) | ? | — | 56 | 4053 | 3997 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 175 | 4135 | 3960 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 4118 | 4142 | 24 |
| pRVar9 | (unique, 0x10000d0c, 8) | ? | — | 2089 | 4114 | 2025 |
| pRVar9 | (unique, 0x10000d14, 8) | ? | — | 2089 | 4115 | 2026 |
| pRVar9 | (unique, 0x10000d1c, 8) | ? | — | 2567 | 4116 | 1549 |
| pRVar9 | (unique, 0x10000d24, 8) | ? | — | 2804 | 4117 | 1313 |
| pRVar9 | (unique, 0x10000d2c, 8) | ? | — | 2804 | 4118 | 1314 |
| pRVar9 | (unique, 0x10000d34, 8) | ? | — | 2804 | 4119 | 1315 |
| pRVar9 | (unique, 0x10000d3c, 8) | ? | — | 2804 | 4120 | 1316 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 901 | 4136 | 3235 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 824 | 2089 | 1265 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 744 | 2562 | 1818 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 846 | 2562 | 1716 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 678 | 698 | 20 |
| pRVar9 | (register, 0x40d0, 8) | ? | — | 252 | 2567 | 2315 |
| pRVar9 | (register, 0x40d0, 8) | ? | — | 813 | 4114 | 3301 |
| mat | (unique, 0x23700, 8) | ? | — | 1005 | 3773 | 2768 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 1022 | 2914 | 1892 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 960 | 2916 | 1956 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 708 | 726 | 18 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 948 | 4073 | 3125 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 231 | 236 | 5 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 2341 | 3891 | 1550 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 62 | 3888 | 3826 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 2332 | 4010 | 1678 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 2332 | 3960 | 1628 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 408 | 4014 | 3606 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 2340 | 3950 | 1610 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 329 | 2340 | 2011 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 263 | 3947 | 3684 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 140 | 3925 | 3785 |
| pvVar14 | (register, 0x4040, 8) | ? | — | 2336 | 4129 | 1793 |
| pvVar14 | (register, 0x4040, 8) | ? | — | 1042 | 2336 | 1294 |
| pvVar14 | (register, 0x4040, 8) | ? | — | 1088 | 2336 | 1248 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 228 | 3811 | 3583 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 973 | 3785 | 2812 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 101 | 2606 | 2505 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 273 | 2606 | 2333 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 867 | 871 | 4 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 549 | 2635 | 2086 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 644 | 2624 | 1980 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 514 | 2635 | 2121 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 547 | 2635 | 2088 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 663 | 839 | 176 |
| uVar16 | (register, 0x4010, 4) | ? | — | 649 | 2624 | 1975 |
| uVar16 | (register, 0x4048, 4) | ? | — | 275 | 2606 | 2331 |
| pointsOut | (register, 0x4000, 8) | ? | — | 1086 | 4131 | 3045 |
| uVar10 | (register, 0x4000, 8) | ? | — | 958 | 2561 | 1603 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 315 | 316 | 1 |
| pRVar12 | (unique, 0x100006e2, 8) | ? | — | 311 | 3882 | 3571 |
| pRVar12 | (unique, 0x10000d04, 8) | ? | — | 168 | 4113 | 3945 |
| pRVar12 | (unique, 0x10000d5c, 8) | ? | — | 3882 | 4124 | 242 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 320 | 3882 | 3562 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 747 | 4109 | 3362 |
| this | (register, 0x4000, 8) | ? | — | 205 | 3870 | 3665 |
| plVar1 | (unique, 0xc200, 8) | ? | — | 417 | 4168 | 3751 |
| pUVar2 | (unique, 0xcb00, 8) | ? | — | 3933 | 4088 | 155 |
| local_80 | (unique, 0x100006ca, 8) | ? | — | 2875 | 3879 | 1004 |
| local_80 | (register, 0x4048, 8) | ? | — | 2866 | 4080 | 1214 |
| local_80 | (register, 0x4050, 8) | ? | — | 2905 | 4060 | 1155 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2911 | 2911 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2862 | 2912 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2862 | 2907 | 45 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2867 | 2868 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2868 | 2869 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2869 | 2872 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2872 | 2904 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2863 | 2905 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2863 | 2906 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2864 | 2906 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2864 | 2907 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2865 | 2865 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2866 | 2907 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2870 | 2871 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2871 | 2904 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2873 | 2904 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2873 | 2907 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2907 | 2912 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2874 | 2912 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2874 | 3879 | 1005 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2875 | 2877 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2877 | 3879 | 1002 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2876 | 2909 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2909 | 2910 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2902 | 2911 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2878 | 2900 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 562 | 2879 | 2317 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2879 | 2880 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2880 | 2881 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 587 | 2900 | 2313 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2882 | 2900 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2882 | 2898 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2887 | 2888 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2888 | 2889 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2889 | 2890 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2890 | 2898 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2891 | 2892 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2892 | 2893 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2893 | 2894 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2894 | 2897 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2883 | 2884 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2884 | 2897 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2895 | 2897 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2895 | 2899 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2885 | 2886 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2886 | 2899 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2896 | 2899 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2896 | 2898 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2878 | 2902 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2898 | 2902 | 4 |
| local_78 | (unique, 0x100006d2, 8) | ? | — | 2930 | 3880 | 950 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2966 | 2966 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2917 | 2967 | 50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2913 | 2962 | 49 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2922 | 2923 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2923 | 2924 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2924 | 2927 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2927 | 2959 | 32 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2914 | 2961 | 47 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2918 | 2960 | 42 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2918 | 2961 | 43 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2919 | 2961 | 42 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2919 | 2962 | 43 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2915 | 2920 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2916 | 2921 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2921 | 2962 | 41 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2925 | 2926 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2926 | 2959 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2928 | 2959 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2928 | 2962 | 34 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2962 | 2967 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2929 | 2967 | 38 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2929 | 3880 | 951 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2930 | 2932 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2932 | 3880 | 948 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2931 | 2964 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2964 | 2965 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2957 | 2966 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2933 | 2955 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 564 | 2934 | 2370 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2934 | 2935 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2935 | 2936 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 591 | 2955 | 2364 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2937 | 2955 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2937 | 2953 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2942 | 2943 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2943 | 2944 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2944 | 2945 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2945 | 2953 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2946 | 2947 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2947 | 2948 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2948 | 2949 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2949 | 2952 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2938 | 2939 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2939 | 2952 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2950 | 2952 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2950 | 2954 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2940 | 2941 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2941 | 2954 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2951 | 2954 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2951 | 2953 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2933 | 2957 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2953 | 2957 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 74 | 2809 | 2735 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2808 | 4119 | 1311 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2808 | 4120 | 1312 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 837 | 2809 | 1972 |
| local_88 | (unique, 0x10000d44, 8) | ? | — | 2852 | 4121 | 1269 |
| local_88 | (unique, 0x10000d4c, 8) | ? | — | 2852 | 4122 | 1270 |
| local_88 | (unique, 0x10000d54, 8) | ? | — | 2852 | 4123 | 1271 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 76 | 2860 | 2784 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2859 | 4122 | 1263 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2852 | 2859 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 669 | 4115 | 3446 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 3913 | 4067 | 154 |
| lVar18 | (register, 0x4048, 8) | ? | — | 594 | 597 | 3 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 333 | 3959 | 3626 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 421 | 2549 | 2128 |
| lVar19 | (register, 0x40c8, 8) | ? | — | 421 | 4015 | 3594 |
| lVar19 | (register, 0x40c8, 8) | ? | — | 374 | 2549 | 2175 |
| lVar19 | (register, 0x40d8, 8) | ? | — | 333 | 3956 | 3623 |
| lVar19 | (register, 0x40d8, 8) | ? | — | 84 | 2577 | 2493 |
| local_70 | (unique, 0x100006da, 8) | ? | — | 2985 | 3881 | 896 |
| local_70 | (register, 0x4040, 8) | ? | — | 115 | 2972 | 2857 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3021 | 3021 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3021 | 3022 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2972 | 3017 | 45 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2977 | 2978 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2978 | 2979 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2979 | 2982 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2982 | 3014 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2973 | 3015 | 42 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2973 | 3016 | 43 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2974 | 3016 | 42 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2974 | 3017 | 43 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2975 | 2976 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2976 | 3017 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2980 | 2981 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2981 | 3014 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2983 | 3014 | 31 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2983 | 3017 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3017 | 3022 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2968 | 3022 | 54 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2984 | 4141 | 1157 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2984 | 3881 | 897 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2985 | 2987 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2987 | 3881 | 894 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2986 | 3019 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3019 | 3020 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3012 | 3021 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2988 | 4147 | 1159 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2988 | 3010 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2989 | 2990 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2990 | 2991 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2991 | 3010 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2992 | 3010 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2992 | 3008 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2997 | 2998 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2998 | 2999 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2999 | 3000 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3000 | 3008 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3001 | 3002 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3002 | 3003 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3003 | 3004 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3004 | 3007 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2993 | 2994 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2994 | 3007 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3005 | 3007 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3005 | 3009 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2995 | 2996 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2996 | 3009 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3006 | 3009 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3006 | 3008 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2970 | 3012 | 42 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3008 | 3012 | 4 |
| local_68 | (unique, 0x100006ea, 8) | ? | — | 3036 | 3883 | 847 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 109 | 3023 | 2914 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 134 | 4113 | 3979 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3028 | 3029 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3029 | 3030 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3030 | 3033 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3033 | 3065 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3024 | 3066 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3024 | 3067 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1049 | 3067 | 2018 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3025 | 3025 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3026 | 3027 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3027 | 3027 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3031 | 3032 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3032 | 3065 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3034 | 3065 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3034 | 3034 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 281 | 3035 | 2754 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3035 | 4124 | 1089 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3036 | 3038 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3038 | 3883 | 845 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3037 | 3037 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 474 | 3039 | 2565 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 499 | 3061 | 2562 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 570 | 3041 | 2471 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 584 | 3042 | 2458 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3042 | 3061 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 649 | 3061 | 2412 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 831 | 3048 | 2217 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 683 | 3049 | 2366 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3049 | 3050 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3050 | 3051 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3051 | 3052 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3052 | 3053 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3053 | 3054 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 757 | 3055 | 2298 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3055 | 3058 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 851 | 3045 | 2194 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3045 | 3058 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3056 | 3058 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3056 | 3060 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 835 | 3047 | 2212 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3047 | 3060 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3057 | 3060 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3057 | 3057 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar9 | (unique, 0x10000d3c, 8) | 0x55e6b8 | COPY@0x55e6b8 |
| pRVar9 | (register, 0x4000, 8) | 0x55e940 | CALL@0x55e948 |
| pRVar9 | (register, 0x40d0, 8) | 0x55e5f0 | STORE@0x55e610 |
| pRVar9 | (register, 0x40d0, 8) | 0x55e908 | CALL@0x55e910, COPY@0x55e920 |
| pRVar13 | (register, 0x4040, 8) | 0x55e420 | PTRADD@0x55e424, PTRADD@0x55e438, MULTIEQUAL@0x55e62c |
| pRVar13 | (register, 0x4040, 8) | 0x55e950 | PTRSUB@0x55e954, PTRSUB@0x55e720 |
| pRVar13 | (register, 0x4040, 8) | 0x55e6bc | MULTIEQUAL@0x55e420, PTRADD@0x55e6c4, PTRSUB@0x55e6cc, MULTIEQUAL@0x55e950 |
| pRVar13 | (register, 0x4040, 8) | 0x55e62c | PTRADD@0x55e63c, MULTIEQUAL@0x55e6bc |
| pvVar14 | (register, 0x4040, 8) | 0x55e534 | CAST@0x55e538, CAST@0x55e510 |
| uVar16 | (unique, 0x48f00, 4) | 0x55e76c | INT_RIGHT@0x55e76c, MULTIEQUAL@0x55e7f8 |
| uVar16 | (register, 0x4010, 4) | 0x55e7f8 | CALL@0x55e800 |
| uVar16 | (register, 0x4048, 4) | 0x55e62c | INT_AND@0x55e62c |
| pRVar12 | (unique, 0x100006e2, 8) | 0x55e65c | INT_NOTEQUAL@0x55e65c, CALL@0x55e664, CALL@0x55e690, CALL@0x55e670 |
| local_80 | (unique, 0x100006ca, 8) | 0x55e65c | INDIRECT@0x55e664, MULTIEQUAL@0x55e6b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e420 | INDIRECT@0x55e450, MULTIEQUAL@0x55e62c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e534 | INDIRECT@0x55e52c, MULTIEQUAL@0x55e540 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e540 | INDIRECT@0x55e544 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e5f0 | INDIRECT@0x55e614 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e620 | MULTIEQUAL@0x55e62c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e62c | INDIRECT@0x55e654, MULTIEQUAL@0x55e6bc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e6b8 | MULTIEQUAL@0x55e6bc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e6bc | MULTIEQUAL@0x55e420, MULTIEQUAL@0x55e950 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e7f8 | INDIRECT@0x55e800 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e908 | INDIRECT@0x55e910 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e940 | INDIRECT@0x55e948 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e950 | INDIRECT@0x55e738, MULTIEQUAL@0x55e960 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55e960 | MULTIEQUAL@0x55e950 |
| local_78 | (unique, 0x100006d2, 8) | 0x55e65c | INDIRECT@0x55e664, MULTIEQUAL@0x55e6b8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e420 | INDIRECT@0x55e450, MULTIEQUAL@0x55e62c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e534 | INDIRECT@0x55e52c, MULTIEQUAL@0x55e540 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e540 | INDIRECT@0x55e544 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e5f0 | INDIRECT@0x55e614 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e620 | MULTIEQUAL@0x55e62c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e62c | INDIRECT@0x55e654, MULTIEQUAL@0x55e6bc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e6b8 | MULTIEQUAL@0x55e6bc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e6bc | MULTIEQUAL@0x55e420, MULTIEQUAL@0x55e950 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e7f8 | INDIRECT@0x55e800 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e908 | INDIRECT@0x55e910 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e940 | INDIRECT@0x55e948 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e950 | INDIRECT@0x55e738, MULTIEQUAL@0x55e960 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x55e960 | MULTIEQUAL@0x55e950 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x55e420 | COPY@0x55e65c, COPY@0x55e6b0, MULTIEQUAL@0x55e6bc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x55e6bc | MULTIEQUAL@0x55e420, INT_NOTEQUAL@0x55e8ec, CALL@0x55e8f8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x55e420 | COPY@0x55e65c, COPY@0x55e6a4, MULTIEQUAL@0x55e6bc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x55e6b8 | MULTIEQUAL@0x55e6bc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x55e6bc | MULTIEQUAL@0x55e420, INT_NOTEQUAL@0x55e818, COPY@0x55e93c, CALL@0x55e824, CALL@0x55e880 |
| lVar19 | (register, 0x40c8, 8) | 0x55e950 | INT_ADD@0x55e954, INT_ADD@0x55e720, INT_ADD@0x55e74c, INT_ADD@0x55e768, INT_ADD@0x55e7d... |
| lVar19 | (register, 0x40d8, 8) | 0x55e420 | PTRADD@0x55e424, PTRADD@0x55e438, PTRADD@0x55e464, PTRADD@0x55e4e8, PTRADD@0x55e51c, PT... |
| local_70 | (unique, 0x100006da, 8) | 0x55e65c | INDIRECT@0x55e664, MULTIEQUAL@0x55e6b8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e420 | MULTIEQUAL@0x55e62c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e534 | INDIRECT@0x55e52c, MULTIEQUAL@0x55e540 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e540 | INDIRECT@0x55e544 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e5f0 | INDIRECT@0x55e614 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e620 | MULTIEQUAL@0x55e62c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e62c | SUBPIECE@0x55e648, MULTIEQUAL@0x55e6bc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e6b8 | MULTIEQUAL@0x55e6bc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e6bc | MULTIEQUAL@0x55e420, MULTIEQUAL@0x55e950 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e7f8 | INDIRECT@0x55e800 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e908 | INDIRECT@0x55e910 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e940 | INDIRECT@0x55e948 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e950 | SUBPIECE@0x55e72c, MULTIEQUAL@0x55e960 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x55e960 | MULTIEQUAL@0x55e950 |
| local_68 | (unique, 0x100006ea, 8) | 0x55e65c | INDIRECT@0x55e664 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x55e534 | INDIRECT@0x55e52c, MULTIEQUAL@0x55e540 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x55e540 | INDIRECT@0x55e544, CALL@0x55e544 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x55e5f0 | INDIRECT@0x55e614 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x55e7f8 | INDIRECT@0x55e800, CALL@0x55e800 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x55e908 | INDIRECT@0x55e910 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x55e940 | INDIRECT@0x55e948 |

### SSA Def-Use Graph

Nodes: 282 | Edges: 792

## Decompiler AST

Nodes: 1682 | Edges: 1681

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55e3b0 | — |
| block_1 | BlockNode | B1 | 0x55e3f8 | — |
| block_2 | BlockNode | B2 | 0x55e420 | — |
| block_3 | BlockNode | B3 | 0x55e430 | — |
| block_4 | BlockNode | B4 | 0x55e45c | — |
| block_5 | BlockNode | B5 | 0x55e4d4 | — |
| block_6 | BlockNode | B6 | 0x55e534 | — |
| block_7 | BlockNode | B7 | 0x55e508 | — |
| block_8 | BlockNode | B8 | 0x55e540 | — |
| block_9 | BlockNode | B9 | 0x55e46c | — |
| block_10 | BlockNode | B10 | 0x55e54c | — |
| block_11 | BlockNode | B11 | 0x55e470 | — |
| block_12 | BlockNode | B12 | 0x55e5bc | — |
| block_13 | BlockNode | B13 | 0x55e4a4 | — |
| block_14 | BlockNode | B14 | 0x55e5f0 | — |
| block_15 | BlockNode | B15 | 0x55e620 | — |
| block_16 | BlockNode | B16 | 0x55e62c | — |
| block_17 | BlockNode | B17 | 0x55e634 | — |
| block_18 | BlockNode | B18 | 0x55e65c | — |
| block_19 | BlockNode | B19 | 0x55e660 | — |
| block_20 | BlockNode | B20 | 0x55e680 | — |
| block_21 | BlockNode | B21 | 0x55e6a4 | — |
| block_22 | BlockNode | B22 | 0x55e66c | — |
| block_23 | BlockNode | B23 | 0x55e6b8 | — |
| block_24 | BlockNode | B24 | 0x55e6bc | — |
| block_25 | BlockNode | B25 | 0x55e6cc | — |
| block_26 | BlockNode | B26 | 0x55e6d8 | — |
| block_27 | BlockNode | B27 | 0x55e950 | — |
| block_28 | BlockNode | B28 | 0x55e71c | — |
| block_29 | BlockNode | B29 | 0x55e744 | — |
| block_30 | BlockNode | B30 | 0x55e754 | — |
| block_31 | BlockNode | B31 | 0x55e76c | — |
| block_32 | BlockNode | B32 | 0x55e770 | — |
| block_33 | BlockNode | B33 | 0x55e7a8 | — |
| block_34 | BlockNode | B34 | 0x55e7b0 | — |
| block_35 | BlockNode | B35 | 0x55e7bc | — |
| block_36 | BlockNode | B36 | 0x55e7c8 | — |
| block_37 | BlockNode | B37 | 0x55e7e8 | — |
| block_38 | BlockNode | B38 | 0x55e7f8 | — |
| block_39 | BlockNode | B39 | 0x55e8ec | — |
| block_40 | BlockNode | B40 | 0x55e8f0 | — |
| block_41 | BlockNode | B41 | 0x55e8f4 | — |
| block_42 | BlockNode | B42 | 0x55e818 | — |
| block_43 | BlockNode | B43 | 0x55e81c | — |
| block_44 | BlockNode | B44 | 0x55e924 | — |
| block_45 | BlockNode | B45 | 0x55e820 | — |
| block_46 | BlockNode | B46 | 0x55e868 | — |
| block_47 | BlockNode | B47 | 0x55e870 | — |
| block_48 | BlockNode | B48 | 0x55e87c | — |
| block_49 | BlockNode | B49 | 0x55e908 | — |
| block_50 | BlockNode | B50 | 0x55e940 | — |
| block_51 | BlockNode | B51 | 0x55e960 | — |
| block_52 | BlockNode | B52 | 0x55e974 | — |
| stmt_0 | StmtNode | store | 0x55e3d4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x55e3d4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55e3dc | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55e3dc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55e3dc | 4 |
| expr_9 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55e3dc | 5 |
| expr_11 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55e3dc | 6 |
| expr_13 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55e3dc | 7 |
| expr_15 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55e3dc | 8 |
| expr_17 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x55e3dc | 9 |
| expr_19 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55e3dc | 10 |
| expr_21 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55e3dc | 11 |
| expr_23 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55e3dc | 12 |
| expr_25 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55e3dc | 13 |
| expr_27 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55e3dc | 14 |
| expr_29 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55e3dc | 15 |
| expr_31 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55e3dc | 16 |
| expr_33 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55e3dc | 17 |
| expr_35 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55e3dc | 18 |
| expr_37 | ExprNode | (register, 0x40e0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x55e3e4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000bc2, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55e3e4 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x55e3e4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55e3e4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000bc2, 2), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x55e3e8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000070a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55e3e8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0x9614c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55e3e8 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b9, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x55e3e8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000070a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x55e3ec | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000712, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55e3ec | 28 |
| expr_57 | ExprNode | (unique, 0x10000712, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55e3f4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x55e3f4 | 30 |
| expr_61 | ExprNode | None (ram, 0x55e974, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x55e3f8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55e3f8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55e410 | 33 |
| expr_67 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55e420 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55e420 | 35 |
| expr_71 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55e420 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x55e420 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x55e420 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x55e420 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x55e420 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | load | 0x55e424 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55e424 | 42 |
| expr_85 | ExprNode | (unique, 0x1000071a, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x55e424 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000071a, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55e428 | 44 |
| expr_89 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0x20208, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x55e42c | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x55e42c | 46 |
| expr_93 | ExprNode | None (ram, 0x55e62c, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x55e430 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x55e438 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000b12, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55e438 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x55e438 | 50 |
| expr_101 | ExprNode | (unique, 0x10000b12, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55e43c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_104 | StmtNode | load | 0x55e448 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55e448 | 53 |
| expr_107 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55e448 | 54 |
| expr_109 | ExprNode | (unique, 0x10000732, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55e448 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000732, 8), (const, 0x40, 8) | — | — |
| stmt_112 | StmtNode | load | 0x55e44c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55e44c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x55e450 | 58 |
| expr_117 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000179, 8), (uni... | — | — |
| stmt_118 | StmtNode | assignment | 0x55e450 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x83, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x55e450 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x83, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55e450 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0x83, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55e450 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x55e450 | 63 |
| expr_127 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0x55bd18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55e450 | 64 |
| expr_129 | ExprNode | (unique, 0x10000d04, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55e458 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x55e458 | 66 |
| expr_133 | ExprNode | None (ram, 0x55e620, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x55e45c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000742, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55e45c | 68 |
| expr_137 | ExprNode | (unique, 0x100001c1, 8) (const, 0x0, 8), (const, 0x9614c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55e45c | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c1, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x55e45c | 70 |
| expr_141 | ExprNode | (unique, 0x10000742, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x55e464 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55e464 | 72 |
| expr_145 | ExprNode | (unique, 0x1000076a, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x55e464 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000076a, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55e468 | 74 |
| expr_149 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x55e468 | 75 |
| expr_151 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55e468 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x55e468 | 77 |
| expr_155 | ExprNode | None (ram, 0x55e4d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x55e46c | 78 |
| expr_157 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x55e46c | 79 |
| expr_159 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x55e46c | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x55e46c | 81 |
| expr_163 | ExprNode | None (ram, 0x55e54c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | call | 0x55e474 | 82 |
| expr_165 | ExprNode | (unique, 0x10000da4, 8) (ram, 0x32e6f0, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x55e474 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55e474 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x55e474 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x55e474 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x55e474 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x10000da4, 8) | — | — |
| stmt_176 | StmtNode | call | 0x55e480 | 88 |
| expr_177 | ExprNode | (unique, 0x10000dac, 8) (ram, 0x3240f0, 8), (unique, 0x10000d04, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x55e480 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x55e480 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x55e480 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x55e480 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x55e480 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (unique, 0x10000dac, 8) | — | — |
| stmt_188 | StmtNode | load | 0x55e484 | 94 |
| expr_189 | ExprNode | (unique, 0x10000db4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x55e484 | 95 |
| expr_191 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x55e484 | 96 |
| expr_193 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x55e484 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000077a, 8), (const, 0x40, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x55e484 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x10000db4, 8) | — | — |
| stmt_198 | StmtNode | call | 0x55e494 | 99 |
| expr_199 | ExprNode | None (ram, 0x329c40, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x55e494 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xaf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x55e494 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xaf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x55e494 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xaf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x55e494 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xaf, 4) | — | — |
| stmt_208 | StmtNode | load | 0x55e498 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x55e498 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | load | 0x55e49c | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x55e49c | 107 |
| expr_215 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55e49c | 108 |
| expr_217 | ExprNode | (unique, 0x10000dc4, 8) (unique, 0x10000dbc, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x55e49c | 109 |
| expr_219 | ExprNode | (unique, 0x10000dbc, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55e49c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000dc4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x55e4a0 | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000150, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x55e4a0 | 112 |
| expr_225 | ExprNode | None (ram, 0x55e5bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x55e4a0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x55e4a0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000150, 1) (unique, 0x1000014f, 1), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | load | 0x55e4a4 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000078a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x55e4a4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c9, 8) (const, 0x0, 8), (const, 0x9614c0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x55e4a4 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c9, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x55e4a4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000078a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x55e4b4 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x55e4b4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000079a, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x55e4b4 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000079a, 8), (const, 0xc, 8) | — | — |
| stmt_244 | StmtNode | call | 0x55e4b8 | 122 |
| expr_245 | ExprNode | None (ram, 0x55f9e8, 8), (register, 0x4000, 8), (unique, 0x10000d04, 8), (uni... | — | — |
| stmt_246 | StmtNode | assignment | 0x55e4b8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x55e4b8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xcd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x55e4b8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xcd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x55e4b8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcd, 4) | — | — |
| stmt_254 | StmtNode | load | 0x55e4bc | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x55e4bc | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_258 | StmtNode | load | 0x55e4c4 | 129 |
| expr_259 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x55e4c4 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x55e4c4 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x358, 8) | — | — |
| stmt_264 | StmtNode | store | 0x55e4cc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x55e4cc | 133 |
| expr_267 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4040, 8), (const, 0x328, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x55e4cc | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f1, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | branch | 0x55e4d0 | 135 |
| expr_271 | ExprNode | None (ram, 0x55e5f0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x55e4d0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000d1c, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | load | 0x55e4d4 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x55e4d4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000301, 8) (stack, 0xffffffffffffff98, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x55e4d4 | 139 |
| expr_279 | ExprNode | (unique, 0x100007b2, 8) (unique, 0x10000301, 8), (const, 0x30, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x55e4d4 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b2, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x55e4d8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x55e4d8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (unique, 0x48f... | — | — |
| stmt_286 | StmtNode | assignment | 0x55e4dc | 143 |
| expr_287 | ExprNode | (unique, 0x10000bc4, 8) (stack, 0xffffffffffffff98, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x55e4dc | 144 |
| expr_289 | ExprNode | (unique, 0x10000bcc, 8) (unique, 0x10000bc4, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x55e4dc | 145 |
| expr_291 | ExprNode | (unique, 0x10000bd4, 8) (unique, 0x10000bcc, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x55e4dc | 146 |
| expr_293 | ExprNode | (unique, 0x10000bdc, 8) (stack, 0xffffffffffffff98, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x55e4dc | 147 |
| expr_295 | ExprNode | (unique, 0x10000be4, 8) (unique, 0x10000bdc, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x55e4dc | 148 |
| expr_297 | ExprNode | (unique, 0x10000bec, 8) (unique, 0x10000be4, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x55e4dc | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_300 | StmtNode | load | 0x55e4dc | 150 |
| expr_301 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x10000bd4, 8) | — | — |
| stmt_302 | StmtNode | load | 0x55e4dc | 151 |
| expr_303 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10000bec, 8) | — | — |
| stmt_304 | StmtNode | load | 0x55e4e4 | 152 |
| expr_305 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x55e4e4 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_308 | StmtNode | load | 0x55e4e8 | 154 |
| expr_309 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x55e4e8 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x55e4e8 | 156 |
| expr_313 | ExprNode | (unique, 0x100007ca, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_314 | StmtNode | assignment | 0x55e4e8 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007ca, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55e4f0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000329, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x55e4f0 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (unique, 0x10000329, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_320 | StmtNode | store | 0x55e4f4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x55e4f4 | 161 |
| expr_323 | ExprNode | (unique, 0x100007e2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x55e4f4 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007e2, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | store | 0x55e4f8 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bfc, 8), (unique, 0x10000d64, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x55e4f8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000bf4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x55e4f8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000bfc, 8) (unique, 0x10000bf4, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x55e4f8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000c04, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x55e4f8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000c0c, 8) (unique, 0x10000c04, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | store | 0x55e4f8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c0c, 8), (unique, 0x10000d68, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x55e4f8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000d64, 4) (register, 0x4050, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x55e4f8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000d68, 4) (register, 0x4054, 4) | — | — |
| stmt_342 | StmtNode | load | 0x55e4fc | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x55e4fc | 172 |
| expr_345 | ExprNode | (unique, 0x10000341, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x55e4fc | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000341, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x55e500 | 174 |
| expr_349 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x55e500 | 175 |
| expr_351 | ExprNode | None (ram, 0x55e534, 1), (unique, 0x31400, 1) | — | — |
| stmt_352 | StmtNode | load | 0x55e508 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000802, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x55e508 | 177 |
| expr_355 | ExprNode | (unique, 0x100001d1, 8) (const, 0x0, 8), (const, 0x9614c0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x55e508 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d1, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_358 | StmtNode | assignment | 0x55e508 | 179 |
| expr_359 | ExprNode | (unique, 0x10000802, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x55e50c | 180 |
| expr_361 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x55e50c | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x55e510 | 182 |
| expr_365 | ExprNode | (unique, 0x10000d84, 8) (unique, 0x10000d7c, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x55e510 | 183 |
| expr_367 | ExprNode | (unique, 0x10000d7c, 8) (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x55e510 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d84, 8) | — | — |
| stmt_370 | StmtNode | load | 0x55e51c | 185 |
| expr_371 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x55e51c | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x55e51c | 187 |
| expr_375 | ExprNode | (unique, 0x10000812, 8) (register, 0x4048, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_376 | StmtNode | assignment | 0x55e51c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000812, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x55e524 | 189 |
| expr_379 | ExprNode | (unique, 0x10000361, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x55e524 | 190 |
| expr_381 | ExprNode | (unique, 0x10000d8c, 8) (unique, 0x10000361, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x55e524 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (unique, 0x10000d8c, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | call | 0x55e52c | 192 |
| expr_385 | ExprNode | None (ram, 0x331990, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_386 | StmtNode | assignment | 0x55e52c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x43e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x55e52c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x43e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x55e52c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x43e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x55e52c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x43e, 4) | — | — |
| stmt_394 | StmtNode | load | 0x55e530 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000d94, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x55e530 | 198 |
| expr_397 | ExprNode | (unique, 0x10000d94, 8) (unique, 0x10000d74, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x55e534 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x55e534 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4050, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x55e534 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x55e534 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x55e534 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x55e538 | 204 |
| expr_409 | ExprNode | (unique, 0x10000d74, 8) (unique, 0x10000d6c, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | load | 0x55e538 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x55e538 | 206 |
| expr_413 | ExprNode | (unique, 0x10000d6c, 8) (register, 0x4040, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x55e538 | 207 |
| expr_415 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000d74, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x55e53c | 208 |
| expr_417 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x55e53c | 209 |
| expr_419 | ExprNode | None (ram, 0x55e508, 1), (unique, 0x31400, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x55e540 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (register, 0x4... | — | — |
| stmt_422 | StmtNode | assignment | 0x55e540 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x55e540 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x55e540 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | call | 0x55e544 | 214 |
| expr_429 | ExprNode | None (ram, 0x31ade0, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x55e544 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x419, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x55e544 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x419, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x55e544 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x419, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x55e544 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x419, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x55e548 | 219 |
| expr_439 | ExprNode | None (ram, 0x55e620, 1) | — | — |
| stmt_440 | StmtNode | load | 0x55e550 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x55e550 | 221 |
| expr_443 | ExprNode | (unique, 0x10000371, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x55e550 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000371, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55e3d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x55e3d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 2 | 0x55e3dc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x55e3dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 4 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 12 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 16 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x55e3dc | (register, 0x40e0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40e0, 8) | (unique, 0x4cd00, 4) | inferred |
| 19 | 0x55e3e4 | (unique, 0x10000bc2, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000bc2, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x55e3e4 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x55e3e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 22 | 0x55e3e4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000bc2, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000bc2, 2), (const, 0x0, 4) | inferred |
| 23 | 0x55e3e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000070a, 8) | exact |
| 24 | 0x55e3e8 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 25 | 0x55e3e8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b9, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b9, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 26 | 0x55e3e8 | (unique, 0x1000070a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 27 | 0x55e3ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000712, 8) | exact |
| 28 | 0x55e3ec | (unique, 0x10000712, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x55e3f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x55e3f4 | if ((unique, 0x31600, 1)) goto (ram, 0x55e974, 1) |  | (ram, 0x55e974, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x55e3f8 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x55e3f8 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x55e410 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x55e420 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x55e420 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x55e420 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 37 | 0x55e420 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 38 | 0x55e420 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 39 | 0x55e420 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 40 | 0x55e420 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 41 | 0x55e424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x55e424 | (unique, 0x1000071a, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x1000071a, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 43 | 0x55e424 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071a, 8), (const, 0xc, 8) | inferred |
| 44 | 0x55e428 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x20208, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x20208, 4) | inferred |
| 45 | 0x55e42c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 46 | 0x55e42c | if ((unique, 0x31500, 1)) goto (ram, 0x55e62c, 1) |  | (ram, 0x55e62c, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x55e430 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x55e438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b12, 8) | exact |
| 49 | 0x55e438 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 50 | 0x55e438 | (unique, 0x10000b12, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000b12, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 51 | 0x55e43c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 52 | 0x55e448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x55e448 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x55e448 | (unique, 0x10000732, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 55 | 0x55e448 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000732, 8), (const, 0x40, 8) | inferred |
| 56 | 0x55e44c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x55e44c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 58 | 0x55e450 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000179, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000179, 8),... | inferred |
| 59 | 0x55e450 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x83, 4) | inferred |
| 60 | 0x55e450 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x83, 4) | inferred |
| 61 | 0x55e450 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x83, 4) | inferred |
| 62 | 0x55e450 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | inferred |
| 63 | 0x55e450 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0x55bd18, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0x55bd18, 8) | inferred |
| 64 | 0x55e450 | (unique, 0x10000d04, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000d04, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 65 | 0x55e458 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 66 | 0x55e458 | if ((unique, 0x31600, 1)) goto (ram, 0x55e620, 1) |  | (ram, 0x55e620, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x55e45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000742, 8) | exact |
| 68 | 0x55e45c | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 69 | 0x55e45c | (unique, 0xe300, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c1, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 70 | 0x55e45c | (unique, 0x10000742, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 71 | 0x55e464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x55e464 | (unique, 0x1000076a, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x1000076a, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 73 | 0x55e464 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076a, 8), (const, 0xc, 8) | inferred |
| 74 | 0x55e468 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 75 | 0x55e468 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 76 | 0x55e468 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x55e468 | if ((unique, 0x30c00, 1)) goto (ram, 0x55e4d4, 1) |  | (ram, 0x55e4d4, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x55e46c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 79 | 0x55e46c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 80 | 0x55e46c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x55e46c | if ((unique, 0x30c00, 1)) goto (ram, 0x55e54c, 1) |  | (ram, 0x55e54c, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x55e474 | (unique, 0x10000da4, 8) = (ram, 0x32e6f0, 8)((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000da4, 8) | (ram, 0x32e6f0, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 83 | 0x55e474 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa4, 4) | inferred |
| 84 | 0x55e474 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa4, 4) | inferred |
| 85 | 0x55e474 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa4, 4) | inferred |
| 86 | 0x55e474 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | inferred |
| 87 | 0x55e474 | (register, 0x4000, 8) = cast((unique, 0x10000da4, 8)) | (register, 0x4000, 8) | (unique, 0x10000da4, 8) | inferred |
| 88 | 0x55e480 | (unique, 0x10000dac, 8) = (ram, 0x3240f0, 8)((unique, 0x10000d04, 8)) | (unique, 0x10000dac, 8) | (ram, 0x3240f0, 8), (unique, 0x10000d04, 8) | inferred |
| 89 | 0x55e480 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa8, 4) | inferred |
| 90 | 0x55e480 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa8, 4) | inferred |
| 91 | 0x55e480 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | inferred |
| 92 | 0x55e480 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | inferred |
| 93 | 0x55e480 | (register, 0x4000, 8) = cast((unique, 0x10000dac, 8)) | (register, 0x4000, 8) | (unique, 0x10000dac, 8) | inferred |
| 94 | 0x55e484 | (unique, 0x10000db4, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000db4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x55e484 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x55e484 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 97 | 0x55e484 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077a, 8), (const, 0x40, 8) | inferred |
| 98 | 0x55e484 | (register, 0x4040, 8) = cast((unique, 0x10000db4, 8)) | (register, 0x4040, 8) | (unique, 0x10000db4, 8) | inferred |
| 99 | 0x55e494 | (ram, 0x329c40, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x329c40, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x55e494 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xaf, 4) | inferred |
| 101 | 0x55e494 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xaf, 4) | inferred |
| 102 | 0x55e494 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xaf, 4) | inferred |
| 103 | 0x55e494 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xaf, 4) | inferred |
| 104 | 0x55e498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x55e498 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 106 | 0x55e49c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x55e49c | (unique, 0x100002b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100002b9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 108 | 0x55e49c | (unique, 0x10000dc4, 8) = (unique, 0x10000dbc, 8) + (const, 0x1, 8) | (unique, 0x10000dc4, 8) | (unique, 0x10000dbc, 8), (const, 0x1, 8) | exact |
| 109 | 0x55e49c | (unique, 0x10000dbc, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0x10000dbc, 8) | (unique, 0x100002b9, 8) | inferred |
| 110 | 0x55e49c | (unique, 0xbc00, 8) = cast((unique, 0x10000dc4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dc4, 8) | inferred |
| 111 | 0x55e4a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000150, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000150, 1), (const, 0x0, 1) | inferred |
| 112 | 0x55e4a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x55e5bc, 1) |  | (ram, 0x55e5bc, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x55e4a0 | (unique, 0x1000014f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000014f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 114 | 0x55e4a0 | (unique, 0x10000150, 1) = int_and((unique, 0x1000014f, 1), (const, 0x1, 1)) | (unique, 0x10000150, 1) | (unique, 0x1000014f, 1), (const, 0x1, 1) | inferred |
| 115 | 0x55e4a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000078a, 8) | exact |
| 116 | 0x55e4a4 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 117 | 0x55e4a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c9, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c9, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 118 | 0x55e4a4 | (unique, 0x1000078a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 119 | 0x55e4b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x55e4b4 | (unique, 0x1000079a, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x1000079a, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 121 | 0x55e4b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079a, 8), (const, 0xc, 8) | inferred |
| 122 | 0x55e4b8 | (ram, 0x55f9e8, 8)((register, 0x4000, 8), (unique, 0x10000d04, 8), (unique, 0x48f00, 4)) |  | (ram, 0x55f9e8, 8), (register, 0x4000, 8), (unique, 0x10000d04, 8),... | inferred |
| 123 | 0x55e4b8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | inferred |
| 124 | 0x55e4b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xcd, 4) | inferred |
| 125 | 0x55e4b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xcd, 4) | inferred |
| 126 | 0x55e4b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcd, 4) | inferred |
| 127 | 0x55e4bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x55e4bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 129 | 0x55e4c4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x55e4c4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 131 | 0x55e4c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 132 | 0x55e4cc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 133 | 0x55e4cc | (unique, 0x100002f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x328, 8)) | (unique, 0x100002f1, 8) | (register, 0x4040, 8), (const, 0x328, 8) | inferred |
| 134 | 0x55e4cc | (unique, 0xc200, 8) = ptradd((unique, 0x100002f1, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f1, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 135 | 0x55e4d0 | branch((ram, 0x55e5f0, 1)) |  | (ram, 0x55e5f0, 1) | inferred |
| 136 | 0x55e4d0 | (unique, 0x10000d1c, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000d1c, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x55e4d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x55e4d4 | (unique, 0x10000301, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x20, 8)) | (unique, 0x10000301, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20, 8) | inferred |
| 139 | 0x55e4d4 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x30, 8)) | (unique, 0x100007b2, 8) | (unique, 0x10000301, 8), (const, 0x30, 8) | inferred |
| 140 | 0x55e4d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b2, 8), (const, 0x8, 8) | inferred |
| 141 | 0x55e4d8 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 142 | 0x55e4d8 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4) | inferred |
| 143 | 0x55e4dc | (unique, 0x10000bc4, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x20, 8)) | (unique, 0x10000bc4, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20, 8) | inferred |
| 144 | 0x55e4dc | (unique, 0x10000bcc, 8) = ptrsub((unique, 0x10000bc4, 8), (const, 0x30, 8)) | (unique, 0x10000bcc, 8) | (unique, 0x10000bc4, 8), (const, 0x30, 8) | inferred |
| 145 | 0x55e4dc | (unique, 0x10000bd4, 8) = ptrsub((unique, 0x10000bcc, 8), (const, 0x0, 8)) | (unique, 0x10000bd4, 8) | (unique, 0x10000bcc, 8), (const, 0x0, 8) | inferred |
| 146 | 0x55e4dc | (unique, 0x10000bdc, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x20, 8)) | (unique, 0x10000bdc, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20, 8) | inferred |
| 147 | 0x55e4dc | (unique, 0x10000be4, 8) = ptrsub((unique, 0x10000bdc, 8), (const, 0x30, 8)) | (unique, 0x10000be4, 8) | (unique, 0x10000bdc, 8), (const, 0x30, 8) | inferred |
| 148 | 0x55e4dc | (unique, 0x10000bec, 8) = ptrsub((unique, 0x10000be4, 8), (const, 0x4, 8)) | (unique, 0x10000bec, 8) | (unique, 0x10000be4, 8), (const, 0x4, 8) | inferred |
| 149 | 0x55e4dc | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 150 | 0x55e4dc | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000bd4, 8) | exact |
| 151 | 0x55e4dc | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000bec, 8) | exact |
| 152 | 0x55e4e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x55e4e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 154 | 0x55e4e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x55e4e8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 156 | 0x55e4e8 | (unique, 0x100007ca, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x100007ca, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 157 | 0x55e4e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ca, 8), (const, 0x8, 8) | inferred |
| 158 | 0x55e4f0 | (unique, 0x10000329, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 159 | 0x55e4f0 | (register, 0x4048, 8) = ptradd((unique, 0x10000329, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x10000329, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 160 | 0x55e4f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 161 | 0x55e4f4 | (unique, 0x100007e2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 162 | 0x55e4f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e2, 8), (const, 0x8, 8) | inferred |
| 163 | 0x55e4f8 | *((unique, 0x10000bfc, 8)) = (unique, 0x10000d64, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bfc, 8), (unique, 0x10000d64, 4) | exact |
| 164 | 0x55e4f8 | (unique, 0x10000bf4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000bf4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 165 | 0x55e4f8 | (unique, 0x10000bfc, 8) = ptrsub((unique, 0x10000bf4, 8), (const, 0x0, 8)) | (unique, 0x10000bfc, 8) | (unique, 0x10000bf4, 8), (const, 0x0, 8) | inferred |
| 166 | 0x55e4f8 | (unique, 0x10000c04, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000c04, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 167 | 0x55e4f8 | (unique, 0x10000c0c, 8) = ptrsub((unique, 0x10000c04, 8), (const, 0x4, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x10000c04, 8), (const, 0x4, 8) | inferred |
| 168 | 0x55e4f8 | *((unique, 0x10000c0c, 8)) = (unique, 0x10000d68, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c0c, 8), (unique, 0x10000d68, 4) | exact |
| 169 | 0x55e4f8 | (unique, 0x10000d64, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000d64, 4) | (register, 0x4050, 4) | inferred |
| 170 | 0x55e4f8 | (unique, 0x10000d68, 4) = cast((register, 0x4054, 4)) | (unique, 0x10000d68, 4) | (register, 0x4054, 4) | inferred |
| 171 | 0x55e4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x55e4fc | (unique, 0x10000341, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 173 | 0x55e4fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000341, 8), (const, 0x8, 8) | inferred |
| 174 | 0x55e500 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x55e500 | if ((unique, 0x31400, 1)) goto (ram, 0x55e534, 1) |  | (ram, 0x55e534, 1), (unique, 0x31400, 1) | inferred |
| 176 | 0x55e508 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000802, 8) | exact |
| 177 | 0x55e508 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 178 | 0x55e508 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d1, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 179 | 0x55e508 | (unique, 0x10000802, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 180 | 0x55e50c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x55e50c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 182 | 0x55e510 | (unique, 0x10000d84, 8) = (unique, 0x10000d7c, 8) + (const, 0x20, 8) | (unique, 0x10000d84, 8) | (unique, 0x10000d7c, 8), (const, 0x20, 8) | exact |
| 183 | 0x55e510 | (unique, 0x10000d7c, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d7c, 8) | (register, 0x4040, 8) | inferred |
| 184 | 0x55e510 | (unique, 0x23700, 8) = cast((unique, 0x10000d84, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d84, 8) | inferred |
| 185 | 0x55e51c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x55e51c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 187 | 0x55e51c | (unique, 0x10000812, 8) = ptradd((register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x10000812, 8) | (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 188 | 0x55e51c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000812, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000812, 8), (const, 0x8, 8) | inferred |
| 189 | 0x55e524 | (unique, 0x10000361, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 190 | 0x55e524 | (unique, 0x10000d8c, 8) = ptradd((unique, 0x10000361, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x10000361, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 191 | 0x55e524 | (register, 0x4000, 8) = ptrsub((unique, 0x10000d8c, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000d8c, 8), (const, 0x0, 4) | inferred |
| 192 | 0x55e52c | (ram, 0x331990, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 193 | 0x55e52c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x43e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x43e, 4) | inferred |
| 194 | 0x55e52c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x43e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x43e, 4) | inferred |
| 195 | 0x55e52c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x43e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x43e, 4) | inferred |
| 196 | 0x55e52c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x43e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x43e, 4) | inferred |
| 197 | 0x55e530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000d94, 8) | exact |
| 198 | 0x55e530 | (unique, 0x10000d94, 8) = cast((unique, 0x10000d74, 8)) | (unique, 0x10000d94, 8) | (unique, 0x10000d74, 8) | inferred |
| 199 | 0x55e534 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 200 | 0x55e534 | (stack, 0xffffffffffffff80, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 201 | 0x55e534 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 202 | 0x55e534 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 203 | 0x55e534 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 204 | 0x55e538 | (unique, 0x10000d74, 8) = (unique, 0x10000d6c, 8) + (const, 0x8, 8) | (unique, 0x10000d74, 8) | (unique, 0x10000d6c, 8), (const, 0x8, 8) | exact |
| 205 | 0x55e538 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 206 | 0x55e538 | (unique, 0x10000d6c, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d6c, 8) | (register, 0x4040, 8) | inferred |
| 207 | 0x55e538 | (register, 0x40c0, 8) = cast((unique, 0x10000d74, 8)) | (register, 0x40c0, 8) | (unique, 0x10000d74, 8) | inferred |
| 208 | 0x55e53c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 209 | 0x55e53c | if ((unique, 0x31400, 1)) goto (ram, 0x55e508, 1) |  | (ram, 0x55e508, 1), (unique, 0x31400, 1) | inferred |
| 210 | 0x55e540 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (register, 0x4050, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (register, 0x4050, 8) | inferred |
| 211 | 0x55e540 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 212 | 0x55e540 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 213 | 0x55e540 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 214 | 0x55e544 | (ram, 0x31ade0, 8)((stack, 0xffffffffffffff98, 8)) |  | (ram, 0x31ade0, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 215 | 0x55e544 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x419, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x419, 4) | inferred |
| 216 | 0x55e544 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x419, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x419, 4) | inferred |
| 217 | 0x55e544 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x419, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x419, 4) | inferred |
| 218 | 0x55e544 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x419, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x419, 4) | inferred |
| 219 | 0x55e548 | branch((ram, 0x55e620, 1)) |  | (ram, 0x55e620, 1) | inferred |
| 220 | 0x55e550 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x55e550 | (unique, 0x10000371, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 222 | 0x55e550 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000371, 8), (const, 0x8, 8) | inferred |
| 223 | 0x55e554 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x55e554 | (unique, 0x1000083a, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x1000083a, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 225 | 0x55e554 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083a, 8), (const, 0x8, 8) | inferred |
| 226 | 0x55e554 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 227 | 0x55e554 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 228 | 0x55e554 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 229 | 0x55e554 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 230 | 0x55e558 | (unique, 0x23700, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20, 8) | inferred |
| 231 | 0x55e55c | (register, 0x4000, 8) = (ram, 0x326b80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326b80, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x55e55c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3be, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3be, 4) | inferred |
| 233 | 0x55e55c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3be, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3be, 4) | inferred |
| 234 | 0x55e55c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3be, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3be, 4) | inferred |
| 235 | 0x55e55c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3be, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3be, 4) | inferred |
| 236 | 0x55e560 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x55e560 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000d04, 8), (const, 0x20, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000d04, 8), (const, 0x20, 8) | inferred |
| 238 | 0x55e560 | (unique, 0x1000084a, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x30, 8)) | (unique, 0x1000084a, 8) | (unique, 0x10000389, 8), (const, 0x30, 8) | inferred |
| 239 | 0x55e560 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084a, 8), (const, 0x8, 8) | inferred |
| 240 | 0x55e570 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 241 | 0x55e570 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4) | inferred |
| 242 | 0x55e574 | (unique, 0x10000c14, 8) = ptrsub((unique, 0x10000d04, 8), (const, 0x20, 8)) | (unique, 0x10000c14, 8) | (unique, 0x10000d04, 8), (const, 0x20, 8) | inferred |
| 243 | 0x55e574 | (unique, 0x10000c1c, 8) = ptrsub((unique, 0x10000c14, 8), (const, 0x30, 8)) | (unique, 0x10000c1c, 8) | (unique, 0x10000c14, 8), (const, 0x30, 8) | inferred |
| 244 | 0x55e574 | (unique, 0x10000c24, 8) = ptrsub((unique, 0x10000c1c, 8), (const, 0x0, 8)) | (unique, 0x10000c24, 8) | (unique, 0x10000c1c, 8), (const, 0x0, 8) | inferred |
| 245 | 0x55e574 | (unique, 0x10000c2c, 8) = ptrsub((unique, 0x10000d04, 8), (const, 0x20, 8)) | (unique, 0x10000c2c, 8) | (unique, 0x10000d04, 8), (const, 0x20, 8) | inferred |
| 246 | 0x55e574 | (unique, 0x10000c34, 8) = ptrsub((unique, 0x10000c2c, 8), (const, 0x30, 8)) | (unique, 0x10000c34, 8) | (unique, 0x10000c2c, 8), (const, 0x30, 8) | inferred |
| 247 | 0x55e574 | (unique, 0x10000c3c, 8) = ptrsub((unique, 0x10000c34, 8), (const, 0x4, 8)) | (unique, 0x10000c3c, 8) | (unique, 0x10000c34, 8), (const, 0x4, 8) | inferred |
| 248 | 0x55e574 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 249 | 0x55e574 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000c24, 8) | exact |
| 250 | 0x55e574 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000c3c, 8) | exact |
| 251 | 0x55e580 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x55e580 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 253 | 0x55e588 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 254 | 0x55e588 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4050, 8), (const, 0xb4, 8)) | (unique, 0x100003c9, 8) | (register, 0x4050, 8), (const, 0xb4, 8) | inferred |
| 255 | 0x55e588 | (unique, 0x10000862, 8) = ptradd((unique, 0x100003c9, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000862, 8) | (unique, 0x100003c9, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 256 | 0x55e588 | (unique, 0x1000086a, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x0, 8)) | (unique, 0x1000086a, 8) | (unique, 0x10000862, 8), (const, 0x0, 8) | inferred |
| 257 | 0x55e588 | (unique, 0x10000b42, 8) = ptrsub((unique, 0x1000086a, 8), (const, 0x0, 8)) | (unique, 0x10000b42, 8) | (unique, 0x1000086a, 8), (const, 0x0, 8) | inferred |
| 258 | 0x55e588 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b42, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b42, 8), (const, 0x8, 8) | inferred |
| 259 | 0x55e58c | *((unique, 0x10000c54, 8)) = (unique, 0x10000d9c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c54, 8), (unique, 0x10000d9c, 4) | exact |
| 260 | 0x55e58c | (unique, 0x100003e1, 8) = ptrsub((register, 0x4050, 8), (const, 0xb4, 8)) | (unique, 0x100003e1, 8) | (register, 0x4050, 8), (const, 0xb4, 8) | inferred |
| 261 | 0x55e58c | (unique, 0xcb00, 8) = ptradd((unique, 0x100003e1, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003e1, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 262 | 0x55e58c | (unique, 0x10000c44, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000c44, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 263 | 0x55e58c | (unique, 0x10000c4c, 8) = ptrsub((unique, 0x10000c44, 8), (const, 0x0, 8)) | (unique, 0x10000c4c, 8) | (unique, 0x10000c44, 8), (const, 0x0, 8) | inferred |
| 264 | 0x55e58c | (unique, 0x10000c54, 8) = ptrsub((unique, 0x10000c4c, 8), (const, 0x0, 8)) | (unique, 0x10000c54, 8) | (unique, 0x10000c4c, 8), (const, 0x0, 8) | inferred |
| 265 | 0x55e58c | (unique, 0x10000c5c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000c5c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 266 | 0x55e58c | (unique, 0x10000c64, 8) = ptrsub((unique, 0x10000c5c, 8), (const, 0x0, 8)) | (unique, 0x10000c64, 8) | (unique, 0x10000c5c, 8), (const, 0x0, 8) | inferred |
| 267 | 0x55e58c | (unique, 0x10000c6c, 8) = ptrsub((unique, 0x10000c64, 8), (const, 0x4, 8)) | (unique, 0x10000c6c, 8) | (unique, 0x10000c64, 8), (const, 0x4, 8) | inferred |
| 268 | 0x55e58c | *((unique, 0x10000c6c, 8)) = (unique, 0x10000da0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c6c, 8), (unique, 0x10000da0, 4) | exact |
| 269 | 0x55e58c | (unique, 0x10000d9c, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000d9c, 4) | (register, 0x4048, 4) | inferred |
| 270 | 0x55e58c | (unique, 0x10000da0, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000da0, 4) | (register, 0x404c, 4) | inferred |
| 271 | 0x55e590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x55e590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 273 | 0x55e59c | (unique, 0x10000409, 8) = ptrsub((register, 0x4040, 8), (const, 0xb4, 8)) | (unique, 0x10000409, 8) | (register, 0x4040, 8), (const, 0xb4, 8) | inferred |
| 274 | 0x55e59c | (unique, 0x10000882, 8) = ptradd((unique, 0x10000409, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000882, 8) | (unique, 0x10000409, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 275 | 0x55e59c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000882, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000882, 8), (const, 0xc, 8) | inferred |
| 276 | 0x55e5a0 | (ram, 0x32d060, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d060, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 277 | 0x55e5a0 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4048, 8), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4048, 8), (const, 0x3ed, 4) | inferred |
| 278 | 0x55e5a0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3ed, 4) | inferred |
| 279 | 0x55e5a0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3ed, 4) | inferred |
| 280 | 0x55e5a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3ed, 4) | inferred |
| 281 | 0x55e5a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x55e5a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 283 | 0x55e5b4 | *((unique, 0xc000, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4) | exact |
| 284 | 0x55e5b4 | (register, 0x40d0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 285 | 0x55e5b4 | (unique, 0x10000431, 8) = ptrsub((register, 0x4040, 8), (const, 0xb4, 8)) | (unique, 0x10000431, 8) | (register, 0x4040, 8), (const, 0xb4, 8) | inferred |
| 286 | 0x55e5b4 | (unique, 0x10000892, 8) = ptradd((unique, 0x10000431, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000892, 8) | (unique, 0x10000431, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 287 | 0x55e5b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000892, 8), (const, 0x1c, 8) | inferred |
| 288 | 0x55e5b8 | branch((ram, 0x55e618, 1)) |  | (ram, 0x55e618, 1) | inferred |
| 289 | 0x55e5bc | (unique, 0x10000dcc, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000dcc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x55e5bc | (unique, 0x10000441, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x55e5bc | (unique, 0x100008a2, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 292 | 0x55e5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a2, 8), (const, 0x40, 8) | inferred |
| 293 | 0x55e5bc | (register, 0x4000, 8) = cast((unique, 0x10000dcc, 8)) | (register, 0x4000, 8) | (unique, 0x10000dcc, 8) | inferred |
| 294 | 0x55e5c4 | (ram, 0x329c40, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x329c40, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x55e5c4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x385, 4) | inferred |
| 296 | 0x55e5c4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x385, 4) | inferred |
| 297 | 0x55e5c4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x385, 4) | inferred |
| 298 | 0x55e5c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x385, 4) | inferred |
| 299 | 0x55e5c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008b2, 8) | exact |
| 300 | 0x55e5c8 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 301 | 0x55e5c8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d9, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d9, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 302 | 0x55e5c8 | (unique, 0x100008b2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 303 | 0x55e5d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x55e5d8 | (unique, 0x100008c2, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x100008c2, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 305 | 0x55e5d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c2, 8), (const, 0xc, 8) | inferred |
| 306 | 0x55e5dc | (ram, 0x55f9e8, 8)((register, 0x4000, 8), (unique, 0x10000d04, 8), (unique, 0x48f00, 4)) |  | (ram, 0x55f9e8, 8), (register, 0x4000, 8), (unique, 0x10000d04, 8),... | inferred |
| 307 | 0x55e5dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x399, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x399, 4) | inferred |
| 308 | 0x55e5dc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x399, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x399, 4) | inferred |
| 309 | 0x55e5dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x399, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x399, 4) | inferred |
| 310 | 0x55e5dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x399, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x399, 4) | inferred |
| 311 | 0x55e5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x55e5e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 313 | 0x55e5e4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x55e5e4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 315 | 0x55e5e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 316 | 0x55e5ec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 317 | 0x55e5ec | (unique, 0x10000479, 8) = ptrsub((register, 0x4040, 8), (const, 0x328, 8)) | (unique, 0x10000479, 8) | (register, 0x4040, 8), (const, 0x328, 8) | inferred |
| 318 | 0x55e5ec | (unique, 0xc200, 8) = ptradd((unique, 0x10000479, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000479, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 319 | 0x55e5f0 | (register, 0x40d0, 8) = phi((unique, 0x10000d1c, 8), (register, 0x4000, 8)) | (register, 0x40d0, 8) | (unique, 0x10000d1c, 8), (register, 0x4000, 8) | inferred |
| 320 | 0x55e5f0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 321 | 0x55e5f0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 322 | 0x55e5f0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 323 | 0x55e5f0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 324 | 0x55e5f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x55e5f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 326 | 0x55e600 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x55e600 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 328 | 0x55e600 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 329 | 0x55e604 | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | exact |
| 330 | 0x55e60c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 331 | 0x55e60c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 332 | 0x55e610 | *((unique, 0xc200, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8) | exact |
| 333 | 0x55e610 | (unique, 0x100004b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f8, 8)) | (unique, 0x100004b1, 8) | (register, 0x4040, 8), (const, 0x2f8, 8) | inferred |
| 334 | 0x55e610 | (unique, 0xc200, 8) = ptradd((unique, 0x100004b1, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b1, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 335 | 0x55e614 | (ram, 0x32cb30, 8)((unique, 0x10000d04, 8)) |  | (ram, 0x32cb30, 8), (unique, 0x10000d04, 8) | inferred |
| 336 | 0x55e614 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xfe, 4) | inferred |
| 337 | 0x55e614 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xfe, 4) | inferred |
| 338 | 0x55e614 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xfe, 4) | inferred |
| 339 | 0x55e614 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | inferred |
| 340 | 0x55e620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008e2, 8) | exact |
| 341 | 0x55e620 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 342 | 0x55e620 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 343 | 0x55e620 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 344 | 0x55e620 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 345 | 0x55e620 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e1, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e1, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 346 | 0x55e620 | (unique, 0x100008e2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100008e2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 347 | 0x55e628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x55e628 | (unique, 0x100008ea, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x100008ea, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 349 | 0x55e628 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ea, 8), (const, 0xc, 8) | inferred |
| 350 | 0x55e62c | (unique, 0x24900, 4) = int_and((register, 0x4048, 4), (const, 0x110000, 4)) | (unique, 0x24900, 4) | (register, 0x4048, 4), (const, 0x110000, 4) | inferred |
| 351 | 0x55e62c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 352 | 0x55e62c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 353 | 0x55e62c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 354 | 0x55e62c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 355 | 0x55e62c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 356 | 0x55e630 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 357 | 0x55e630 | if ((unique, 0x31500, 1)) goto (ram, 0x55e6bc, 1) |  | (ram, 0x55e6bc, 1), (unique, 0x31500, 1) | inferred |
| 358 | 0x55e634 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 359 | 0x55e63c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x55e63c | (unique, 0x10000902, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x10000902, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 361 | 0x55e63c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000902, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000902, 8), (const, 0x8, 8) | inferred |
| 362 | 0x55e640 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 363 | 0x55e648 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 364 | 0x55e648 | (unique, 0x10000dd4, 8) = piece((stack, 0xffffffffffffff94, 4), (unique, 0x48f00, 4)) | (unique, 0x10000dd4, 8) | (stack, 0xffffffffffffff94, 4), (unique, 0x48f00, 4) | inferred |
| 365 | 0x55e648 | (stack, 0xffffffffffffff90, 8) = cast((unique, 0x10000dd4, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000dd4, 8) | inferred |
| 366 | 0x55e64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x55e64c | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x55e64c | (unique, 0x10000912, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 369 | 0x55e64c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000912, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000912, 8), (const, 0x40, 8) | inferred |
| 370 | 0x55e650 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x55e650 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 372 | 0x55e654 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000181, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000181, 8),... | inferred |
| 373 | 0x55e654 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x134, 4) | inferred |
| 374 | 0x55e654 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x134, 4) | inferred |
| 375 | 0x55e654 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x134, 4) | inferred |
| 376 | 0x55e654 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | inferred |
| 377 | 0x55e654 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0x55bd90, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0x55bd90, 8) | inferred |
| 378 | 0x55e65c | (unique, 0x100006c9, 1) = int_notequal((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 1) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 379 | 0x55e65c | if ((unique, 0x100006c9, 1)) goto (ram, 0x55e6b8, 1) |  | (ram, 0x55e6b8, 1), (unique, 0x100006c9, 1) | inferred |
| 380 | 0x55e65c | (unique, 0x100006ca, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x100006ca, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 381 | 0x55e65c | (unique, 0x100006d2, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x100006d2, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 382 | 0x55e65c | (unique, 0x100006da, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x100006da, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 383 | 0x55e65c | (unique, 0x100006e2, 8) = phi((unique, 0x10000d5c, 8), (register, 0x4000, 8)) | (unique, 0x100006e2, 8) | (unique, 0x10000d5c, 8), (register, 0x4000, 8) | inferred |
| 384 | 0x55e65c | (unique, 0x100006ea, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100006ea, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 385 | 0x55e65c | (unique, 0x10000d24, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000d24, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 386 | 0x55e65c | (unique, 0x10000d44, 8) = copy((stack, 0xffffffffffffff78, 8)) | (unique, 0x10000d44, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 387 | 0x55e65c | (unique, 0x10000d5c, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000d5c, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 388 | 0x55e664 | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((unique, 0x100006e2, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (unique, 0x100006e2, 8) | inferred |
| 389 | 0x55e664 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x100006ca, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100006ca, 8), (const, 0x13b, 4) | inferred |
| 390 | 0x55e664 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100006d2, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100006d2, 8), (const, 0x13b, 4) | inferred |
| 391 | 0x55e664 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100006da, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100006da, 8), (const, 0x13b, 4) | inferred |
| 392 | 0x55e664 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100006ea, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100006ea, 8), (const, 0x13b, 4) | inferred |
| 393 | 0x55e668 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x55e668 | if ((unique, 0x31400, 1)) goto (ram, 0x55e680, 1) |  | (ram, 0x55e680, 1), (unique, 0x31400, 1) | inferred |
| 395 | 0x55e670 | (register, 0x4000, 8) = (ram, 0x32cc00, 8)((unique, 0x100006e2, 8)) | (register, 0x4000, 8) | (ram, 0x32cc00, 8), (unique, 0x100006e2, 8) | inferred |
| 396 | 0x55e670 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x140, 4) | inferred |
| 397 | 0x55e670 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x140, 4) | inferred |
| 398 | 0x55e670 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x140, 4) | inferred |
| 399 | 0x55e670 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x140, 4) | inferred |
| 400 | 0x55e680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000922, 8) | exact |
| 401 | 0x55e680 | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 402 | 0x55e680 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e9, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e9, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 403 | 0x55e680 | (unique, 0x10000922, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000922, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 404 | 0x55e68c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 405 | 0x55e68c | (unique, 0x10000932, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x10000932, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 406 | 0x55e68c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000932, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000932, 8), (const, 0xc, 8) | inferred |
| 407 | 0x55e690 | (unique, 0x10000ddc, 8) = (ram, 0x32e6f0, 8)((unique, 0x100006e2, 8)) | (unique, 0x10000ddc, 8) | (ram, 0x32e6f0, 8), (unique, 0x100006e2, 8) | inferred |
| 408 | 0x55e690 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x366, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x366, 4) | inferred |
| 409 | 0x55e690 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x366, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x366, 4) | inferred |
| 410 | 0x55e690 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x366, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x366, 4) | inferred |
| 411 | 0x55e690 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x366, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x366, 4) | inferred |
| 412 | 0x55e690 | (register, 0x4000, 8) = cast((unique, 0x10000ddc, 8)) | (register, 0x4000, 8) | (unique, 0x10000ddc, 8) | inferred |
| 413 | 0x55e694 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x10000, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x10000, 4) | inferred |
| 414 | 0x55e694 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 415 | 0x55e6a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 416 | 0x55e6a4 | (unique, 0x10000d2c, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000d2c, 8) | (register, 0x4000, 8) | inferred |
| 417 | 0x55e6a4 | (unique, 0x10000d4c, 8) = copy((stack, 0xffffffffffffff78, 8)) | (unique, 0x10000d4c, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 418 | 0x55e6b0 | (unique, 0x10000d34, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000d34, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 419 | 0x55e6b0 | (unique, 0x10000d54, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000d54, 8) | (register, 0x4000, 8) | inferred |
| 420 | 0x55e6b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000942, 8) | exact |
| 421 | 0x55e6b8 | (unique, 0x10000d3c, 8) = phi((unique, 0x10000d24, 8), (unique, 0x10000d2c, 8), (unique, 0x10000d34, 8)) | (unique, 0x10000d3c, 8) | (unique, 0x10000d24, 8), (unique, 0x10000d2c, 8), (unique, 0x10000d... | inferred |
| 422 | 0x55e6b8 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x10000d44, 8), (unique, 0x10000d4c, 8), (unique, 0x10000d54, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000d44, 8), (unique, 0x10000d4c, 8), (unique, 0x10000d... | inferred |
| 423 | 0x55e6b8 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x100006ca, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100006ca, 8), (stack, 0xffffffffffffff80, 8), (stack, 0x... | inferred |
| 424 | 0x55e6b8 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x100006d2, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100006d2, 8), (stack, 0xffffffffffffff88, 8), (stack, 0x... | inferred |
| 425 | 0x55e6b8 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x100006da, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100006da, 8), (stack, 0xffffffffffffff90, 8), (stack, 0x... | inferred |
| 426 | 0x55e6b8 | (unique, 0x100001f1, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100001f1, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 427 | 0x55e6b8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f1, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f1, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 428 | 0x55e6b8 | (unique, 0x10000942, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000942, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 429 | 0x55e6b8 | (stack, 0xffffffffffffff70, 8) = copy((unique, 0x10000d3c, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000d3c, 8) | inferred |
| 430 | 0x55e6bc | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 431 | 0x55e6bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 432 | 0x55e6bc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 433 | 0x55e6bc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 434 | 0x55e6bc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 435 | 0x55e6bc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 436 | 0x55e6bc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 437 | 0x55e6c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000b6a, 8) | exact |
| 438 | 0x55e6c4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 439 | 0x55e6c4 | (unique, 0x10000b6a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000b6a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 440 | 0x55e6c8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 441 | 0x55e6c8 | if ((unique, 0x31400, 1)) goto (ram, 0x55e420, 1) |  | (ram, 0x55e420, 1), (unique, 0x31400, 1) | inferred |
| 442 | 0x55e6cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000952, 8) | exact |
| 443 | 0x55e6cc | (unique, 0x10000952, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000952, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 444 | 0x55e6d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 445 | 0x55e6d4 | if ((unique, 0x31600, 1)) goto (ram, 0x55e974, 1) |  | (ram, 0x55e974, 1), (unique, 0x31600, 1) | inferred |
| 446 | 0x55e704 | (register, 0x40c8, 8) = copy((const, 0x8, 8)) | (register, 0x40c8, 8) | (const, 0x8, 8) | inferred |
| 447 | 0x55e718 | branch((ram, 0x55e950, 1)) |  | (ram, 0x55e950, 1) | inferred |
| 448 | 0x55e71c | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 449 | 0x55e720 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 450 | 0x55e720 | (unique, 0x1000095a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000095a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 451 | 0x55e720 | (unique, 0x10000dfc, 8) = (unique, 0x10000df4, 8) + (register, 0x40c8, 8) | (unique, 0x10000dfc, 8) | (unique, 0x10000df4, 8), (register, 0x40c8, 8) | exact |
| 452 | 0x55e720 | (unique, 0x10000df4, 8) = cast((unique, 0x1000095a, 8)) | (unique, 0x10000df4, 8) | (unique, 0x1000095a, 8) | inferred |
| 453 | 0x55e720 | (unique, 0xe300, 8) = cast((unique, 0x10000dfc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000dfc, 8) | inferred |
| 454 | 0x55e724 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 455 | 0x55e72c | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 456 | 0x55e72c | (unique, 0x10000e04, 8) = piece((stack, 0xffffffffffffff94, 4), (unique, 0x49a00, 4)) | (unique, 0x10000e04, 8) | (stack, 0xffffffffffffff94, 4), (unique, 0x49a00, 4) | inferred |
| 457 | 0x55e72c | (stack, 0xffffffffffffff90, 8) = cast((unique, 0x10000e04, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000e04, 8) | inferred |
| 458 | 0x55e730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x55e730 | (unique, 0x10000539, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x55e730 | (unique, 0x1000096a, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x1000096a, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 461 | 0x55e730 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000096a, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000096a, 8), (const, 0x40, 8) | inferred |
| 462 | 0x55e734 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x55e734 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 464 | 0x55e738 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000189, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000189, 8),... | inferred |
| 465 | 0x55e738 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f0, 4) | inferred |
| 466 | 0x55e738 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1f0, 4) | inferred |
| 467 | 0x55e738 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1f0, 4) | inferred |
| 468 | 0x55e738 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f0, 4) | inferred |
| 469 | 0x55e738 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0x55bd90, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0x55bd90, 8) | inferred |
| 470 | 0x55e740 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 471 | 0x55e740 | if ((unique, 0x31600, 1)) goto (ram, 0x55e960, 1) |  | (ram, 0x55e960, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x55e744 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000097a, 8) | exact |
| 473 | 0x55e744 | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 474 | 0x55e744 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f9, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f9, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 475 | 0x55e744 | (unique, 0x1000097a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000097a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 476 | 0x55e74c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 477 | 0x55e74c | (unique, 0x10000982, 8) = (register, 0x40c8, 8) + (const, 0x4, 8) | (unique, 0x10000982, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | exact |
| 478 | 0x55e74c | (unique, 0x1000098a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000098a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 479 | 0x55e74c | (unique, 0x10000e14, 8) = (unique, 0x10000e0c, 8) + (unique, 0x10000982, 8) | (unique, 0x10000e14, 8) | (unique, 0x10000e0c, 8), (unique, 0x10000982, 8) | exact |
| 480 | 0x55e74c | (unique, 0x10000e0c, 8) = cast((unique, 0x1000098a, 8)) | (unique, 0x10000e0c, 8) | (unique, 0x1000098a, 8) | inferred |
| 481 | 0x55e74c | (unique, 0xc000, 8) = cast((unique, 0x10000e14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e14, 8) | inferred |
| 482 | 0x55e750 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 483 | 0x55e750 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 484 | 0x55e750 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 485 | 0x55e750 | if ((unique, 0x30c00, 1)) goto (ram, 0x55e76c, 1) |  | (ram, 0x55e76c, 1), (unique, 0x30c00, 1) | inferred |
| 486 | 0x55e754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 487 | 0x55e754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 488 | 0x55e758 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 489 | 0x55e75c | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 490 | 0x55e75c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 491 | 0x55e760 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000099a, 8) | exact |
| 492 | 0x55e760 | (unique, 0x10000201, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x10000201, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 493 | 0x55e760 | (unique, 0xe300, 8) = ptradd((unique, 0x10000201, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000201, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 494 | 0x55e760 | (unique, 0x1000099a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000099a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 495 | 0x55e768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 496 | 0x55e768 | (unique, 0x100009a2, 8) = (register, 0x40c8, 8) + (const, 0x4, 8) | (unique, 0x100009a2, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | exact |
| 497 | 0x55e768 | (unique, 0x100009aa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100009aa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 498 | 0x55e768 | (unique, 0x10000e24, 8) = (unique, 0x10000e1c, 8) + (unique, 0x100009a2, 8) | (unique, 0x10000e24, 8) | (unique, 0x10000e1c, 8), (unique, 0x100009a2, 8) | exact |
| 499 | 0x55e768 | (unique, 0x10000e1c, 8) = cast((unique, 0x100009aa, 8)) | (unique, 0x10000e1c, 8) | (unique, 0x100009aa, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x55e3b0\n0x55e3f4"]
    BB1["Block 1\n0x55e3f8\n0x55e41c"]
    BB2["Block 2\n0x55e420\n0x55e42c"]
    BB3["Block 3\n0x55e430\n0x55e458"]
    BB4["Block 4\n0x55e45c\n0x55e468"]
    BB5["Block 5\n0x55e4d4\n0x55e500"]
    BB6["Block 6\n0x55e534\n0x55e53c"]
    BB7["Block 7\n0x55e508\n0x55e530"]
    BB8["Block 8\n0x55e540\n0x55e548"]
    BB9["Block 9\n0x55e46c\n0x55e46c"]
    BB10["Block 10\n0x55e54c\n0x55e5b8"]
    BB11["Block 11\n0x55e470\n0x55e4a0"]
    BB12["Block 12\n0x55e5bc\n0x55e5ec"]
    BB13["Block 13\n0x55e4a4\n0x55e4d0"]
    BB14["Block 14\n0x55e5f0\n0x55e614"]
    BB15["Block 15\n0x55e620\n0x55e628"]
    BB16["Block 16\n0x55e62c\n0x55e630"]
    BB17["Block 17\n0x55e634\n0x55e65c"]
    BB18["Block 18\n0x55e65c\n0x55e65c"]
    BB19["Block 19\n0x55e660\n0x55e668"]
    BB20["Block 20\n0x55e680\n0x55e6a4"]
    BB21["Block 21\n0x55e6a4\n0x55e6b0"]
    BB22["Block 22\n0x55e66c\n0x55e678"]
    BB23["Block 23\n0x55e6b8\n0x55e6b8"]
    BB24["Block 24\n0x55e6bc\n0x55e6c8"]
    BB25["Block 25\n0x55e6cc\n0x55e6d4"]
    BB26["Block 26\n0x55e6d8\n0x55e718"]
    BB27["Block 27\n0x55e950\n0x55e95c"]
    BB28["Block 28\n0x55e71c\n0x55e740"]
    BB29["Block 29\n0x55e744\n0x55e750"]
    BB30["Block 30\n0x55e754\n0x55e768"]
    BB31["Block 31\n0x55e76c\n0x55e76c"]
    BB32["Block 32\n0x55e770\n0x55e7a4"]
    BB33["Block 33\n0x55e7a8\n0x55e7ac"]
    BB34["Block 34\n0x55e7b0\n0x55e7b8"]
    BB35["Block 35\n0x55e7bc\n0x55e7c4"]
    BB36["Block 36\n0x55e7c8\n0x55e7e4"]
    BB37["Block 37\n0x55e7e8\n0x55e7f4"]
    BB38["Block 38\n0x55e7f8\n0x55e814"]
    BB39["Block 39\n0x55e8ec\n0x55e8ec"]
    BB40["Block 40\n0x55e8f0\n0x55e8f0"]
    BB41["Block 41\n0x55e8f4\n0x55e904"]
    BB42["Block 42\n0x55e818\n0x55e818"]
    BB43["Block 43\n0x55e81c\n0x55e81c"]
    BB44["Block 44\n0x55e924\n0x55e93c"]
    BB45["Block 45\n0x55e820\n0x55e864"]
    BB46["Block 46\n0x55e868\n0x55e86c"]
    BB47["Block 47\n0x55e870\n0x55e878"]
    BB48["Block 48\n0x55e87c\n0x55e8e8"]
    BB49["Block 49\n0x55e908\n0x55e920"]
    BB50["Block 50\n0x55e940\n0x55e94c"]
    BB51["Block 51\n0x55e960\n0x55e970"]
    BB52["Block 52\n0x55e974\n0x55e990"]
    BB0 -->|"branch false"| BB52
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB18
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
    BB25 -->|"branch false"| BB52
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB51
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB51
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB51
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB51
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB50
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e3b0 | 0x55e3f4 | 0 | 2 |
| 1 | 0x55e3f8 | 0x55e41c | 1 | 1 |
| 2 | 0x55e420 | 0x55e42c | 2 | 2 |
| 3 | 0x55e430 | 0x55e458 | 1 | 2 |
| 4 | 0x55e45c | 0x55e468 | 1 | 2 |
| 5 | 0x55e4d4 | 0x55e500 | 1 | 2 |
| 6 | 0x55e534 | 0x55e53c | 2 | 2 |
| 7 | 0x55e508 | 0x55e530 | 1 | 1 |
| 8 | 0x55e540 | 0x55e548 | 2 | 1 |
| 9 | 0x55e46c | 0x55e46c | 1 | 2 |
| 10 | 0x55e54c | 0x55e5b8 | 1 | 1 |
| 11 | 0x55e470 | 0x55e4a0 | 1 | 2 |
| 12 | 0x55e5bc | 0x55e5ec | 1 | 1 |
| 13 | 0x55e4a4 | 0x55e4d0 | 1 | 1 |
| 14 | 0x55e5f0 | 0x55e614 | 2 | 1 |
| 15 | 0x55e620 | 0x55e628 | 4 | 1 |
| 16 | 0x55e62c | 0x55e630 | 2 | 2 |
| 17 | 0x55e634 | 0x55e65c | 1 | 1 |
| 18 | 0x55e65c | 0x55e65c | 2 | 2 |
| 19 | 0x55e660 | 0x55e668 | 1 | 2 |
| 20 | 0x55e680 | 0x55e6a4 | 1 | 2 |
| 21 | 0x55e6a4 | 0x55e6b0 | 1 | 1 |
| 22 | 0x55e66c | 0x55e678 | 1 | 1 |
| 23 | 0x55e6b8 | 0x55e6b8 | 3 | 1 |
| 24 | 0x55e6bc | 0x55e6c8 | 2 | 2 |
| 25 | 0x55e6cc | 0x55e6d4 | 1 | 2 |
| 26 | 0x55e6d8 | 0x55e718 | 1 | 1 |
| 27 | 0x55e950 | 0x55e95c | 2 | 2 |
| 28 | 0x55e71c | 0x55e740 | 1 | 2 |
| 29 | 0x55e744 | 0x55e750 | 1 | 2 |
| 30 | 0x55e754 | 0x55e768 | 1 | 1 |
| 31 | 0x55e76c | 0x55e76c | 2 | 2 |
| 32 | 0x55e770 | 0x55e7a4 | 1 | 2 |
| 33 | 0x55e7a8 | 0x55e7ac | 1 | 2 |
| 34 | 0x55e7b0 | 0x55e7b8 | 1 | 2 |
| 35 | 0x55e7bc | 0x55e7c4 | 1 | 1 |
| 36 | 0x55e7c8 | 0x55e7e4 | 2 | 1 |
| 37 | 0x55e7e8 | 0x55e7f4 | 3 | 1 |
| 38 | 0x55e7f8 | 0x55e814 | 2 | 2 |
| 39 | 0x55e8ec | 0x55e8ec | 1 | 2 |
| 40 | 0x55e8f0 | 0x55e8f0 | 1 | 2 |
| 41 | 0x55e8f4 | 0x55e904 | 1 | 1 |
| 42 | 0x55e818 | 0x55e818 | 1 | 2 |
| 43 | 0x55e81c | 0x55e81c | 1 | 2 |
| 44 | 0x55e924 | 0x55e93c | 1 | 1 |
| 45 | 0x55e820 | 0x55e864 | 1 | 2 |
| 46 | 0x55e868 | 0x55e86c | 1 | 2 |
| 47 | 0x55e870 | 0x55e878 | 1 | 2 |
| 48 | 0x55e87c | 0x55e8e8 | 1 | 1 |
| 49 | 0x55e908 | 0x55e920 | 2 | 1 |
| 50 | 0x55e940 | 0x55e94c | 2 | 1 |
| 51 | 0x55e960 | 0x55e970 | 9 | 2 |
| 52 | 0x55e974 | 0x55e990 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x55e3b0\n0x55e3f7"]
    BB1["Block 1\n0x55e3f8\n0x55e41f"]
    BB2["Block 2\n0x55e420\n0x55e42f"]
    BB3["Block 3\n0x55e430\n0x55e45b"]
    BB4["Block 4\n0x55e45c\n0x55e46b"]
    BB5["Block 5\n0x55e46c\n0x55e46f"]
    BB6["Block 6\n0x55e470\n0x55e4a3"]
    BB7["Block 7\n0x55e4a4\n0x55e4d3"]
    BB8["Block 8\n0x55e4d4\n0x55e503"]
    BB9["Block 9\n0x55e504\n0x55e507"]
    BB10["Block 10\n0x55e508\n0x55e533"]
    BB11["Block 11\n0x55e534\n0x55e53f"]
    BB12["Block 12\n0x55e540\n0x55e54b"]
    BB13["Block 13\n0x55e54c\n0x55e5bb"]
    BB14["Block 14\n0x55e5bc\n0x55e5ef"]
    BB15["Block 15\n0x55e5f0\n0x55e617"]
    BB16["Block 16\n0x55e618\n0x55e61f"]
    BB17["Block 17\n0x55e620\n0x55e62b"]
    BB18["Block 18\n0x55e62c\n0x55e633"]
    BB19["Block 19\n0x55e634\n0x55e65f"]
    BB20["Block 20\n0x55e660\n0x55e66b"]
    BB21["Block 21\n0x55e66c\n0x55e67b"]
    BB22["Block 22\n0x55e67c\n0x55e67f"]
    BB23["Block 23\n0x55e680\n0x55e6b7"]
    BB24["Block 24\n0x55e6b8\n0x55e6bb"]
    BB25["Block 25\n0x55e6bc\n0x55e6cb"]
    BB26["Block 26\n0x55e6cc\n0x55e6d7"]
    BB27["Block 27\n0x55e6d8\n0x55e71b"]
    BB28["Block 28\n0x55e71c\n0x55e743"]
    BB29["Block 29\n0x55e744\n0x55e753"]
    BB30["Block 30\n0x55e754\n0x55e76b"]
    BB31["Block 31\n0x55e76c\n0x55e76f"]
    BB32["Block 32\n0x55e770\n0x55e7a7"]
    BB33["Block 33\n0x55e7a8\n0x55e7af"]
    BB34["Block 34\n0x55e7b0\n0x55e7bb"]
    BB35["Block 35\n0x55e7bc\n0x55e7c7"]
    BB36["Block 36\n0x55e7c8\n0x55e7e7"]
    BB37["Block 37\n0x55e7e8\n0x55e7f7"]
    BB38["Block 38\n0x55e7f8\n0x55e817"]
    BB39["Block 39\n0x55e818\n0x55e81b"]
    BB40["Block 40\n0x55e81c\n0x55e81f"]
    BB41["Block 41\n0x55e820\n0x55e867"]
    BB42["Block 42\n0x55e868\n0x55e86f"]
    BB43["Block 43\n0x55e870\n0x55e87b"]
    BB44["Block 44\n0x55e87c\n0x55e8eb"]
    BB45["Block 45\n0x55e8ec\n0x55e8ef"]
    BB46["Block 46\n0x55e8f0\n0x55e8f3"]
    BB47["Block 47\n0x55e8f4\n0x55e907"]
    BB48["Block 48\n0x55e908\n0x55e923"]
    BB49["Block 49\n0x55e924\n0x55e93f"]
    BB50["Block 50\n0x55e940\n0x55e94f"]
    BB51["Block 51\n0x55e950\n0x55e95f"]
    BB52["Block 52\n0x55e960\n0x55e973"]
    BB53["Block 53\n0x55e974\n0x55e993"]
    BB0 -->|"CONDITIONAL JUMP"| BB53
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB53
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB51
    BB28 -->|"CONDITIONAL JUMP"| BB52
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB52
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB52
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB48
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"CONDITIONAL JUMP"| BB28
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB51
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55e3b0 | 0x55e3f7 | 18 |
| 1 | 0x55e3f8 | 0x55e41f | 10 |
| 2 | 0x55e420 | 0x55e42f | 4 |
| 3 | 0x55e430 | 0x55e45b | 11 |
| 4 | 0x55e45c | 0x55e46b | 4 |
| 5 | 0x55e46c | 0x55e46f | 1 |
| 6 | 0x55e470 | 0x55e4a3 | 13 |
| 7 | 0x55e4a4 | 0x55e4d3 | 12 |
| 8 | 0x55e4d4 | 0x55e503 | 12 |
| 9 | 0x55e504 | 0x55e507 | 1 |
| 10 | 0x55e508 | 0x55e533 | 11 |
| 11 | 0x55e534 | 0x55e53f | 3 |
| 12 | 0x55e540 | 0x55e54b | 3 |
| 13 | 0x55e54c | 0x55e5bb | 28 |
| 14 | 0x55e5bc | 0x55e5ef | 13 |
| 15 | 0x55e5f0 | 0x55e617 | 10 |
| 16 | 0x55e618 | 0x55e61f | 2 |
| 17 | 0x55e620 | 0x55e62b | 3 |
| 18 | 0x55e62c | 0x55e633 | 2 |
| 19 | 0x55e634 | 0x55e65f | 11 |
| 20 | 0x55e660 | 0x55e66b | 3 |
| 21 | 0x55e66c | 0x55e67b | 4 |
| 22 | 0x55e67c | 0x55e67f | 1 |
| 23 | 0x55e680 | 0x55e6b7 | 14 |
| 24 | 0x55e6b8 | 0x55e6bb | 1 |
| 25 | 0x55e6bc | 0x55e6cb | 4 |
| 26 | 0x55e6cc | 0x55e6d7 | 3 |
| 27 | 0x55e6d8 | 0x55e71b | 17 |
| 28 | 0x55e71c | 0x55e743 | 10 |
| 29 | 0x55e744 | 0x55e753 | 4 |
| 30 | 0x55e754 | 0x55e76b | 6 |
| 31 | 0x55e76c | 0x55e76f | 1 |
| 32 | 0x55e770 | 0x55e7a7 | 14 |
| 33 | 0x55e7a8 | 0x55e7af | 2 |
| 34 | 0x55e7b0 | 0x55e7bb | 3 |
| 35 | 0x55e7bc | 0x55e7c7 | 3 |
| 36 | 0x55e7c8 | 0x55e7e7 | 8 |
| 37 | 0x55e7e8 | 0x55e7f7 | 4 |
| 38 | 0x55e7f8 | 0x55e817 | 8 |
| 39 | 0x55e818 | 0x55e81b | 1 |
| 40 | 0x55e81c | 0x55e81f | 1 |
| 41 | 0x55e820 | 0x55e867 | 18 |
| 42 | 0x55e868 | 0x55e86f | 2 |
| 43 | 0x55e870 | 0x55e87b | 3 |
| 44 | 0x55e87c | 0x55e8eb | 28 |
| 45 | 0x55e8ec | 0x55e8ef | 1 |
| 46 | 0x55e8f0 | 0x55e8f3 | 1 |
| 47 | 0x55e8f4 | 0x55e907 | 5 |
| 48 | 0x55e908 | 0x55e923 | 7 |
| 49 | 0x55e924 | 0x55e93f | 7 |
| 50 | 0x55e940 | 0x55e94f | 4 |
| 51 | 0x55e950 | 0x55e95f | 4 |
| 52 | 0x55e960 | 0x55e973 | 5 |
| 53 | 0x55e974 | 0x55e993 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 3 | 15 |
| 2 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 18 | 23 |
| 16 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 32 | 37 |
| 31 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 38 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 38 | 49 |
| 38 | 50 |
| 27 | 51 |
| 0 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x3240f0, 8) |
| call_arg | callee: (ram, 0x329c40, 8) |
| call_arg | callee: (ram, 0x55f9e8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bfc, 8) |
| global_write | addr: (unique, 0x10000c0c, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x326b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c54, 8) |
| global_write | addr: (unique, 0x10000c6c, 8) |
| call_arg | callee: (ram, 0x32d060, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329c40, 8) |
| call_arg | callee: (ram, 0x55f9e8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cb30, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x32cc00, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    PreprocessHierarchy["PreprocessHierarchy"]
    SetClump_caller["SetClump"]
    SetClump_caller --> PreprocessHierarchy
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    PreprocessHierarchy -->|"call"| RwFrameForAllChildren_callee
    GetFirstObject_callee["GetFirstObject"]
    PreprocessHierarchy -->|"call"| GetFirstObject_callee
    GetSecondObject_callee["GetSecondObject"]
    PreprocessHierarchy -->|"call"| GetSecondObject_callee
    RpClumpRemoveAtomic_callee["RpClumpRemoveAtomic"]
    PreprocessHierarchy -->|"call"| RpClumpRemoveAtomic_callee
    SetVehicleComponentFlags_callee["SetVehicleComponentFlags"]
    PreprocessHierarchy -->|"call"| SetVehicleComponentFlags_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    PreprocessHierarchy -->|"call"| RwV3dTransformPoints_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    PreprocessHierarchy -->|"call"| RwFrameDestroy_callee
    GetFrameHierarchyId_callee["GetFrameHierarchyId"]
    PreprocessHierarchy -->|"call"| GetFrameHierarchyId_callee
    Set_callee["Set"]
    PreprocessHierarchy -->|"call"| Set_callee
    RpClumpRemoveAtomic_callee["RpClumpRemoveAtomic"]
    PreprocessHierarchy -->|"call"| RpClumpRemoveAtomic_callee
    SetVehicleComponentFlags_callee["SetVehicleComponentFlags"]
    PreprocessHierarchy -->|"call"| SetVehicleComponentFlags_callee
    RwFrameRemoveChild_callee["RwFrameRemoveChild"]
    PreprocessHierarchy -->|"call"| RwFrameRemoveChild_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    PreprocessHierarchy -->|"call"| RwFrameForAllChildren_callee
    GetFirstObject_callee["GetFirstObject"]
    PreprocessHierarchy -->|"call"| GetFirstObject_callee
    GetFirstChild_callee["GetFirstChild"]
    PreprocessHierarchy -->|"call"| GetFirstChild_callee
    GetFirstObject_callee["GetFirstObject"]
    PreprocessHierarchy -->|"call"| GetFirstObject_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    PreprocessHierarchy -->|"call"| RwFrameForAllChildren_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    PreprocessHierarchy -->|"call"| RwFrameForAllChildren_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    PreprocessHierarchy -->|"call"| RwFrameUpdateObjects_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    PreprocessHierarchy -->|"call"| RwFrameForAllObjects_callee
    SetVehicleComponentFlags_callee["SetVehicleComponentFlags"]
    PreprocessHierarchy -->|"call"| SetVehicleComponentFlags_callee
    RpAtomicClone_callee["RpAtomicClone"]
    PreprocessHierarchy -->|"call"| RpAtomicClone_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    PreprocessHierarchy -->|"call"| RpAtomicSetFrame_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    PreprocessHierarchy -->|"call"| RpClumpAddAtomic_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    PreprocessHierarchy -->|"call"| SetAtomicRenderCallback_callee
    RpAtomicClone_callee["RpAtomicClone"]
    PreprocessHierarchy -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    PreprocessHierarchy -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    PreprocessHierarchy -->|"call"| RpAtomicSetFrame_callee
    RwFrameAddChild_callee["RwFrameAddChild"]
    PreprocessHierarchy -->|"call"| RwFrameAddChild_callee
    RpAtomicClone_callee["RpAtomicClone"]
    PreprocessHierarchy -->|"call"| RpAtomicClone_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    PreprocessHierarchy -->|"call"| RpAtomicSetFrame_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    PreprocessHierarchy -->|"call"| RpClumpAddAtomic_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    PreprocessHierarchy -->|"call"| RwFrameForAllChildren_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    PreprocessHierarchy -->|"call"| RwFrameUpdateObjects_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    PreprocessHierarchy -->|"call"| SetAtomicRenderCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55e450` | No | Yes | RwFrameForAllChildren |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x55e474` | No | Yes | GetFirstObject |
| `GetSecondObject` | `—` | `0x3240f0` | `0x55e480` | No | Yes | GetSecondObject |
| `RpClumpRemoveAtomic` | `—` | `0x329c40` | `0x55e494` | No | Yes | RpClumpRemoveAtomic |
| `SetVehicleComponentFlags` | `CVehicleModelInfo` | `0x55f9e8` | `0x55e4b8` | No | No |  |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x55e52c` | No | Yes | RwV3dTransformPoints |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x55e544` | No | Yes | RwFrameDestroy |
| `GetFrameHierarchyId` | `CVisibilityPlugins` | `0x326b80` | `0x55e55c` | No | Yes | GetFrameHierarchyId |
| `Set` | `CQuaternion` | `0x32d060` | `0x55e5a0` | No | Yes | Set |
| `RpClumpRemoveAtomic` | `—` | `0x329c40` | `0x55e5c4` | No | Yes | RpClumpRemoveAtomic |
| `SetVehicleComponentFlags` | `CVehicleModelInfo` | `0x55f9e8` | `0x55e5dc` | No | No |  |
| `RwFrameRemoveChild` | `—` | `0x32cb30` | `0x55e614` | No | Yes | RwFrameRemoveChild |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55e654` | No | Yes | RwFrameForAllChildren |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x55e664` | No | Yes | GetFirstObject |
| `GetFirstChild` | `—` | `0x32cc00` | `0x55e670` | No | Yes | GetFirstChild |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x55e690` | No | Yes | GetFirstObject |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55e738` | No | Yes | RwFrameForAllChildren |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55e780` | No | Yes | RwFrameForAllChildren |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x55e788` | No | Yes | RwFrameUpdateObjects |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x55e79c` | No | Yes | RwFrameForAllObjects |
| `SetVehicleComponentFlags` | `CVehicleModelInfo` | `0x55f9e8` | `0x55e800` | No | No |  |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55e824` | No | Yes | RpAtomicClone |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55e830` | No | Yes | RpAtomicSetFrame |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x55e83c` | No | Yes | RpClumpAddAtomic |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x55e854` | No | Yes | SetAtomicRenderCallback |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55e880` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55e888` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55e898` | No | Yes | RpAtomicSetFrame |
| `RwFrameAddChild` | `—` | `0x32f970` | `0x55e8a4` | No | Yes | RwFrameAddChild |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55e8f8` | No | Yes | RpAtomicClone |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55e904` | No | Yes | RpAtomicSetFrame |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x55e910` | No | Yes | RpClumpAddAtomic |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55e930` | No | Yes | RwFrameForAllChildren |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x55e938` | No | Yes | RwFrameUpdateObjects |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x55e948` | No | Yes | SetAtomicRenderCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875950` | — | — | INDIRECTION | No | Yes |
| `0x8c4348` | — | — | DATA | No | Yes |
| `0x55e224` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
