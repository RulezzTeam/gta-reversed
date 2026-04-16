# Function: `Draw3dMarkers`

> **Qualified Name:** `CRadar::Draw3dMarkers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6272dc` |
| **Signature** | `void Draw3dMarkers(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 324 |
| **Body Range** | `0x6272dc` .. `0x6277eb` |

## Function Metadata

**Comment:**

Radar.cpp:1589
DWARF DIE: b2b94a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6272dc
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void Draw3dMarkers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIntColour @ 0x32a0e0 | CHudColours
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: PlaceMarkerSet @ 0x32fbc0 | C3dMarkers
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: GetActualPickupIndex @ 0x31b5c0 | CPickups
 * CALLEE: PlaceMarkerCone @ 0x325950 | C3dMarkers
 * TYPE: StorageType * | StorageType
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: UInt16 * | UInt16
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CColModel * | CColModel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ushort | ushort
 * TYPE: uint8 * | uint8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:1589
   DWARF DIE: b2b94a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::Draw3dMarkers(void)

{
  CSimpleTransform *pCVar1;
  uint8 *puVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  Bool8 BVar6;
  UInt32 UVar7;
  int32 iVar8;
  CColModel *pCVar9;
  CPlayerPed *pCVar10;
  u_native nIdentifier;
  byte colour_id;
  StorageType *pauVar11;
  CMatrix *pCVar12;
  StorageType *pauVar13;
  StorageType *pauVar14;
  ulong uVar15;
  CEntity *this;
  uint uVar16;
  ulong uVar17;
  UInt16 *pUVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  RwV3d local_b0;
  
                    /* Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: int32 ActualPickupIndex@[???] */
  fVar20 = 0.8;
  uVar17 = 0;
  pUVar18 = &ms_RadarTrace[0].ReferenceIndex;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 nTrace@[???] */
    uVar3 = *(ushort *)((long)pUVar18 + 0x15);
    if ((uVar3 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: UInt32 BlipColour@[???] */
      uVar15 = (ulong)((sRadarTrace *)(pUVar18 + -10))->nColour;
                    /* Begin: inline UInt32 GetRadarTraceColour(UInt32 nColourIndex, bool8
                       bBrightness, bool8 bFriend) */
      if (((sRadarTrace *)(pUVar18 + -10))->nColour < 9) {
        colour_id = 0xc;
        switch(uVar15) {
        default:
          colour_id = 10;
          if ((uVar3 & 1) != 0) {
            colour_id = 0;
          }
          break;
        case 1:
          colour_id = 0xb;
          if ((uVar3 & 1) != 0) {
            colour_id = 1;
          }
          break;
        case 2:
        case 6:
          colour_id = 0xe;
          if ((uVar3 & 1) != 0) {
            colour_id = 3;
          }
          break;
        case 3:
          colour_id = ((byte)((uVar3 & 1) << 2) ^ 4) + 5;
          break;
        case 4:
          colour_id = 7;
          if ((uVar3 & 1) != 0) {
            colour_id = 0xc;
          }
          break;
        case 7:
          colour_id = -((byte)(uVar3 >> 3) & 1) & 0xe;
          break;
        case 8:
          break;
        }
        UVar7 = CHudColours::GetIntColour(&HudColour,colour_id);
        uVar3 = *(ushort *)((long)pUVar18 + 0x15);
        uVar15 = (ulong)UVar7;
      }
      uVar16 = (uint)uVar17;
      switch(uVar3 >> 10 & 0xf) {
      case 1:
                    /* Begin: lexical_block_0_0_2 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???] */
        uVar4 = *(uint *)(pUVar18 + -8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
        if (((int)uVar4 < 0) ||
           ((uint)CPools::ms_pVehiclePool->m_aFlags[uVar4 >> 8] != (uVar4 & 0xff))) {
          this = (CEntity *)0x0;
        }
        else {
          this = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + (uVar4 >> 8));
        }
        if ((uVar3 >> 8 & 1 | 2) == 3) {
                    /* Begin: lexical_block_0_0_2_2
                       Unresolved local var: float fArrowSize@[???]
                       Unresolved local var: float fVehicleTop@[???]
                       Unresolved local var: CVector vecPos@[???] */
          pCVar9 = CEntity::GetColModel(this);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar12 = (this->super_CPlaceable).m_pMat;
          pCVar1 = &(this->super_CPlaceable).m_transform;
          if (pCVar12 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar12->tx;
          }
          local_b0.x = (pCVar1->m_translate).super_RwV3d.x;
          local_b0.y = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          nIdentifier = (u_native)(int)(uVar16 | (uint)*pUVar18 << 0x10);
          local_b0.z = (pCVar1->m_translate).super_RwV3d.z +
                       *(float *)(&DAT_008546ec + (ulong)(this->m_nModelIndex == 0x229) * 4) *
                       (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z + 2.0;
          fVar21 = 2.0;
LAB_006277a4:
          C3dMarkers::PlaceMarkerCone
                    (nIdentifier,(CVector *)&local_b0,fVar21,(uint8)(uVar15 >> 0x18),
                     (uint8)(uVar15 >> 0x10),(uint8)(uVar15 >> 8),0xff,0x400,0.2,5,'\x01');
        }
        break;
      case 2:
                    /* Begin: lexical_block_0_0_3 - Disjoint
                       Unresolved local var: CPed * pPed@[???] */
        uVar4 = *(uint *)(pUVar18 + -8);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
        if (((int)uVar4 < 0) ||
           (uVar5 = uVar4 >> 8, (uint)CPools::ms_pPedPool->m_aFlags[uVar5] != (uVar4 & 0xff))) {
          pauVar13 = (StorageType *)0x0;
        }
        else {
          pauVar14 = CPools::ms_pPedPool->m_aStorage;
          pauVar13 = pauVar14 + uVar5;
          if ((pauVar13 != (StorageType *)0x0) && ((pauVar14[uVar5][0x585] & 1) != 0)) {
            pauVar13 = *(StorageType **)(pauVar14[uVar5] + 0x708);
          }
        }
        if ((uVar3 >> 8 & 1 | 2) == 3) {
                    /* Begin: lexical_block_0_0_3_2
                       Unresolved local var: float fArrowSize@[???]
                       Unresolved local var: CVector vecPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar2 = *pauVar13 + 8;
          if (*(long *)(*pauVar13 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(*pauVar13 + 0x18) + 0x30);
          }
          local_b0._0_8_ = *(undefined8 *)puVar2;
          local_b0.z = *(float *)(puVar2 + 8) + 2.7;
          nIdentifier = (u_native)(int)(uVar16 | (uint)*pUVar18 << 0x10);
          fVar21 = 1.2;
          goto LAB_006277a4;
        }
        break;
      case 3:
      case 7:
        if ((uVar3 >> 8 & 1 | 2) == 3) {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: float fArrowSize@[???]
                       Unresolved local var: float fVehicleTop@[???]
                       Unresolved local var: CVector vecPos@[???] */
          local_b0.x = 0.0;
          local_b0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_b0.z = 0.0;
          if ((uVar3 & 0x3c00) == 0xc00) {
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            uVar4 = *(uint *)(pUVar18 + -8) >> 8;
            pauVar11 = CPools::ms_pObjectPool->m_aStorage;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar2 = pauVar11[uVar4] + 8;
            if (*(long *)(pauVar11[uVar4] + 0x18) != 0) {
              puVar2 = (uint8 *)(*(long *)(pauVar11[uVar4] + 0x18) + 0x30);
            }
            local_b0.z = *(RwReal *)(puVar2 + 8);
            fVar21 = (CModelInfo::ms_modelInfoPtrs[*(short *)(pauVar11[uVar4] + 0x32)]->m_pColModel
                     ->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
            local_b0._0_8_ = *(undefined8 *)puVar2;
          }
          else {
            iVar8 = CPickups::GetActualPickupIndex(*(int32 *)(pUVar18 + -8));
            fVar21 = 2.0;
            if (-1 < iVar8) {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
              fVar21 = 2.0;
              local_b0.z = (float)(int)CPickups::aPickUps[iVar8].CoorsZ * 0.125;
              local_b0.y = (float)(int)CPickups::aPickUps[iVar8].CoorsY * 0.125;
              local_b0.x = (float)(int)CPickups::aPickUps[iVar8].CoorsX * 0.125;
            }
          }
          fVar19 = fVar20;
          if (CGame::currArea == AREA_MAIN_MAP) {
            pCVar10 = FindPlayerPed(-1);
            fVar19 = 1.0;
            if ((pCVar10->super_CPed).super_CPhysical.super_CEntity.m_areaCode != '\0') {
              fVar19 = fVar20;
            }
          }
          local_b0.z = local_b0.z + fVar21 + fVar19 + 0.8;
          nIdentifier = (u_native)(int)(uVar16 | (uint)*pUVar18 << 0x10);
          fVar21 = fVar20;
          goto LAB_006277a4;
        }
        break;
      case 5:
        BVar6 = CTheScripts::IsPlayerOnAMission();
        if (((BVar6 == '\0') && (((byte)pUVar18[0xb] & 1 | 2) == 3)) &&
           (pCVar10 = FindPlayerPed(-1), pCVar10 != (CPlayerPed *)0x0)) {
          if (*(CEntryExit **)(pUVar18 + 6) == (CEntryExit *)0x0) {
LAB_0062757c:
            pCVar10 = FindPlayerPed(-1);
            if ((pCVar10->super_CPed).super_CPhysical.super_CEntity.m_areaCode != '\0') break;
          }
          else {
            pCVar10 = FindPlayerPed(-1);
            if ((pCVar10->super_CPed).super_CPhysical.super_CEntity.m_areaCode == '\0') {
              if (*(CEntryExit **)(pUVar18 + 6) != (CEntryExit *)0x0) break;
              goto LAB_0062757c;
            }
          }
          C3dMarkers::PlaceMarkerSet
                    (uVar17 | (ulong)*pUVar18 << 0x10,1,(CVector *)(pUVar18 + -6),2.0,
                     ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
                     ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
                     ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,0xe4,
                     0x800,0.2,0);
        }
      }
    }
    uVar17 = uVar17 + 1;
    pUVar18 = pUVar18 + 0x18;
    if (uVar17 == 0xfa) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62733c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 1 | `0x627340` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 2 | `0x62734c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x627368` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x627368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ed, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62736c` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 6 | `0x627370` | **INT_ADD** | `(unique, 0x10000651, 8)` | `(unique, 0x10000649, 8), (const, 0x15, 8)` | Integer addition |
| 7 | `0x627370` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x627370` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x627370` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x627370` | **MULTIEQUAL** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (ram, 0xd21080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x627370` | **MULTIEQUAL** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (ram, 0xd21081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x627370` | **MULTIEQUAL** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (ram, 0xd21082, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x627370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x627370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x627370` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x627370` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x627370` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x627370` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x627370` | **CAST** | `(unique, 0x10000649, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 20 | `0x627370` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000651, 8)` | Type cast without changing bit representation |
| 21 | `0x627374` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000153, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 22 | `0x627374` | **CBRANCH** | `` | `(ram, 0x6277ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x627374` | **INT_RIGHT** | `(unique, 0x10000151, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x627374` | **INT_AND** | `(unique, 0x10000153, 2)` | `(unique, 0x10000151, 2), (const, 0x1, 2)` | Bitwise AND |
| 25 | `0x627378` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 26 | `0x627378` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x627378` | **PTRADD** | `(unique, 0x10000659, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x627378` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x627378` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000659, 8)` | Type cast without changing bit representation |
| 30 | `0x627380` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x49100, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 31 | `0x627380` | **CBRANCH** | `` | `(ram, 0x627404, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x627388` | **INT_AND** | `(unique, 0x1000016a, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 33 | `0x627388` | **INT_AND** | `(unique, 0x1000016c, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 34 | `0x627388` | **INT_AND** | `(unique, 0x1000016e, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 35 | `0x627388` | **INT_AND** | `(unique, 0x10000170, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 36 | `0x627388` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 37 | `0x62738c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 38 | `0x627394` | **BRANCHIND** | `` | `(register, 0x40a0, 8)` | Indirect (computed) branch; target from register/memory |
| 39 | `0x627394` | **COPY** | `(unique, 0x10000643, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 40 | `0x627398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000016a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 41 | `0x6273a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6273a0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 43 | `0x6273a0` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6273a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000016c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 45 | `0x6273b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6273b0` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 47 | `0x6273b0` | **COPY** | `(unique, 0x10000648, 1)` | `(register, 0x40c8, 1)` | Direct copy/assignment of a value |
| 48 | `0x6273b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000016e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 49 | `0x6273c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6273c0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 51 | `0x6273c0` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x6273c8` | **INT_LEFT** | `(unique, 0x4fd00, 2)` | `(unique, 0x24300, 2), (const, 0x2, 2)` | Left bit shift |
| 53 | `0x6273cc` | **INT_XOR** | `(unique, 0x1000019b, 1)` | `(unique, 0x1000019d, 1), (const, 0x4, 1)` | Bitwise exclusive OR |
| 54 | `0x6273d0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x1000019b, 1), (const, 0x5, 1)` | Integer addition |
| 55 | `0x6273d0` | **SUBPIECE** | `(unique, 0x1000019d, 1)` | `(unique, 0x4fd00, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x6273d4` | **BRANCH** | `` | `(ram, 0x6273f4, 1)` | Unconditional jump to target address |
| 57 | `0x6273d4` | **COPY** | `(unique, 0x10000645, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 58 | `0x6273d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000170, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 59 | `0x6273e0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 60 | `0x6273e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6273e4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 62 | `0x6273e4` | **COPY** | `(unique, 0x10000646, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 63 | `0x6273e4` | **COPY** | `(unique, 0x10000647, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 64 | `0x6273ec` | **INT_RIGHT** | `(unique, 0x10000155, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x6273ec` | **INT_AND** | `(unique, 0x100001a1, 1)` | `(unique, 0x100001a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 66 | `0x6273ec` | **INT_2COMP** | `(unique, 0x1000019f, 1)` | `(unique, 0x100001a1, 1)` | Two's complement negation (unary minus) |
| 67 | `0x6273f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000019f, 1), (const, 0xe, 1)` | Bitwise AND |
| 68 | `0x6273f0` | **SUBPIECE** | `(unique, 0x100001a3, 1)` | `(unique, 0x10000155, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x6273f0` | **COPY** | `(unique, 0x10000644, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 70 | `0x6273f4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x10000643, 1), (unique, 0x10000644, 1), (unique, 0x10000645...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6273f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x100001e5, 8), (register, 0x4008, 1)` | Direct function call |
| 72 | `0x6273f8` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6273f8` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6273f8` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6273f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6273f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6273f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6273f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6273f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6273f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6273f8` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6273fc` | **INT_ADD** | `(unique, 0x10000669, 8)` | `(unique, 0x10000661, 8), (const, 0x15, 8)` | Integer addition |
| 83 | `0x6273fc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 84 | `0x6273fc` | **CAST** | `(unique, 0x10000661, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 85 | `0x6273fc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000669, 8)` | Type cast without changing bit representation |
| 86 | `0x627400` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x627404` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x627404` | **MULTIEQUAL** | `(unique, 0x4d600, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x627404` | **INT_RIGHT** | `(unique, 0x10000172, 2)` | `(unique, 0x4d600, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x627404` | **MULTIEQUAL** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (ram, 0xd21080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x627404` | **MULTIEQUAL** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (ram, 0xd21081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x627404` | **MULTIEQUAL** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (ram, 0xd21082, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x627404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x627404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x627404` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x627404` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x627404` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x627404` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x627404` | **INT_AND** | `(unique, 0x81f00, 2)` | `(unique, 0x10000172, 2), (const, 0xf, 2)` | Bitwise AND |
| 100 | `0x62741c` | **BRANCHIND** | `` | `(unique, 0x81f00, 2)` | Indirect (computed) branch; target from register/memory |
| 101 | `0x62741c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x62741c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(unique, 0x1000059d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x62741c` | **SUBPIECE** | `(unique, 0x10000176, 1)` | `(unique, 0x100005a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x62741c` | **SUBPIECE** | `(unique, 0x10000174, 1)` | `(unique, 0x100005ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x62741c` | **INT_RIGHT** | `(unique, 0x1000059d, 8)` | `(register, 0x40a0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x62741c` | **INT_RIGHT** | `(unique, 0x100005a5, 8)` | `(register, 0x40a0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x62741c` | **INT_RIGHT** | `(unique, 0x100005ad, 8)` | `(register, 0x40a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x627424` | **INT_RIGHT** | `(unique, 0x10000157, 2)` | `(unique, 0x4d600, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x627424` | **INT_AND** | `(unique, 0x2a400, 2)` | `(unique, 0x10000157, 2), (const, 0x1, 2)` | Bitwise AND |
| 110 | `0x627424` | **INT_OR** | `(unique, 0x2a700, 2)` | `(unique, 0x2a400, 2), (const, 0x2, 2)` | Bitwise OR |
| 111 | `0x627428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2a700, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 112 | `0x62742c` | **CBRANCH** | `` | `(ram, 0x6277ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x627430` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x3c00, 2)` | Bitwise AND |
| 114 | `0x627434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0xc00, 2)` | Integer equality comparison (==) |
| 115 | `0x627438` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 116 | `0x627438` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x627438` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x62743c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x627440` | **CBRANCH** | `` | `(ram, 0x6276e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x62744c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000691, 8)` | Load value from memory address |
| 121 | `0x62744c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x62744c` | **CAST** | `(unique, 0x10000691, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 123 | `0x62745c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x627460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8)` | Load value from memory address |
| 125 | `0x627460` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x627468` | **INT_ZEXT** | `(unique, 0x1000039d, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x627468` | **INT_ZEXT** | `(unique, 0x100003a5, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x627468` | **INT_ZEXT** | `(unique, 0x100003ad, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x62746c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 130 | `0x62746c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x62746c` | **PTRADD** | `(unique, 0x100003b5, 8)` | `(register, 0x4040, 8), (unique, 0x1000039d, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x62746c` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x62746c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003bd, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x62746c` | **CAST** | `(unique, 0x10000699, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 135 | `0x627470` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8)` | Load value from memory address |
| 136 | `0x627470` | **PTRADD** | `(unique, 0x100003cd, 8)` | `(register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x627470` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x627470` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003d5, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x627470` | **CAST** | `(unique, 0x100006a1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 140 | `0x627478` | **PTRADD** | `(unique, 0x100003e5, 8)` | `(register, 0x4040, 8), (unique, 0x100003ad, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x627478` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x627478` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003ed, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x62747c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x627480` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x627480` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x627480` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001dd, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x627484` | **INT_ADD** | `(unique, 0x100006a9, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 148 | `0x627484` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006a9, 8)` | Type cast without changing bit representation |
| 149 | `0x627488` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x627488` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000061f, 8), (unique, 0x10000627, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x627488` | **COPY** | `(unique, 0x1000061f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 152 | `0x627488` | **COPY** | `(unique, 0x10000627, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 153 | `0x62748c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8)` | Load value from memory address |
| 154 | `0x62748c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x62748c` | **CAST** | `(unique, 0x100006b1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 156 | `0x627490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x627490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x627494` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x627494` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x627494` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x627494` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0x100004ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x627494` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x627494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x62749c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8)` | Load value from memory address |
| 165 | `0x62749c` | **CAST** | `(unique, 0x100006b9, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 166 | `0x6274a4` | **BRANCH** | `` | `(ram, 0x627740, 1)` | Unconditional jump to target address |
| 167 | `0x6274a8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8)` | Load value from memory address |
| 168 | `0x6274a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6274a8` | **CAST** | `(unique, 0x100006fd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 170 | `0x6274ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000705, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 171 | `0x6274ac` | **CBRANCH** | `` | `(ram, 0x6275cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6274ac` | **CAST** | `(unique, 0x10000705, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 173 | `0x6274b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x6274b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 175 | `0x6274b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x6274c0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6274c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6274c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x6274c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 180 | `0x6274c8` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x49100, 4), (const, 0xff, 4)` | Bitwise AND |
| 181 | `0x6274c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 182 | `0x6274c8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x6274cc` | **CBRANCH** | `` | `(ram, 0x6275cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6274d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 185 | `0x6274d0` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6274d8` | **PTRADD** | `(unique, 0x10000709, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6274d8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000709, 8)` | Type cast without changing bit representation |
| 188 | `0x6274dc` | **BRANCH** | `` | `(ram, 0x6275d0, 1)` | Unconditional jump to target address |
| 189 | `0x6274e0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8)` | Load value from memory address |
| 190 | `0x6274e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6274e0` | **CAST** | `(unique, 0x100006c5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 192 | `0x6274e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100006cd, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 193 | `0x6274e4` | **CBRANCH** | `` | `(ram, 0x62766c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6274e4` | **CAST** | `(unique, 0x100006cd, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 195 | `0x6274f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x6274f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x6274f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x6274f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x6274f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x6274f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x6274f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6274fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6274fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x627500` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x49100, 4), (const, 0xff, 4)` | Bitwise AND |
| 205 | `0x627500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 206 | `0x627500` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x627504` | **CBRANCH** | `` | `(ram, 0x62766c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x627508` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 209 | `0x627508` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x627510` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x627514` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x627514` | **CBRANCH** | `` | `(ram, 0x627670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x62751c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x62751c` | **PTRADD** | `(unique, 0x1000042d, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x62751c` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x62751c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000435, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x627520` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000161, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 218 | `0x627520` | **CBRANCH** | `` | `(ram, 0x627670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x627520` | **INT_AND** | `(unique, 0x10000161, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 220 | `0x627528` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8)` | Load value from memory address |
| 221 | `0x627528` | **PTRADD** | `(unique, 0x1000044d, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x627528` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x627528` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000455, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x627528` | **CAST** | `(unique, 0x100006d1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 225 | `0x62752c` | **BRANCH** | `` | `(ram, 0x627670, 1)` | Unconditional jump to target address |
| 226 | `0x627530` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 227 | `0x627530` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x627530` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x627530` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x627530` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x627530` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x627530` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x627530` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x627530` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x627530` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x627538` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 237 | `0x627538` | **CBRANCH** | `` | `(ram, 0x6277ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x62753c` | **LOAD** | `(unique, 0x100005b5, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x62753c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x62753c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005b5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x627544` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 242 | `0x627544` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a400, 1), (const, 0x2, 1)` | Bitwise OR |
| 243 | `0x627548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2a700, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 244 | `0x62754c` | **CBRANCH** | `` | `(ram, 0x6277ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x627554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 246 | `0x627554` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x627554` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x627554` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x627554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x627554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x627554` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x627554` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x627554` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x627554` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x627558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x627558` | **CBRANCH** | `` | `(ram, 0x6277ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 257 | `0x62755c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000671, 8)` | Load value from memory address |
| 258 | `0x62755c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x62755c` | **CAST** | `(unique, 0x10000671, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 260 | `0x627560` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 261 | `0x627560` | **CBRANCH** | `` | `(ram, 0x62757c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 262 | `0x627568` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 263 | `0x627568` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x627568` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x627568` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x627568` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x627568` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x627568` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x627568` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x627568` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x627568` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x62756c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x62756c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x62756c` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x62756c` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x62756c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fd, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x627570` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x627570` | **CBRANCH** | `` | `(ram, 0x62758c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 279 | `0x627574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000679, 8)` | Load value from memory address |
| 280 | `0x627574` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x627574` | **CAST** | `(unique, 0x10000679, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 282 | `0x627578` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x627578` | **CBRANCH** | `` | `(ram, 0x6277ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 284 | `0x62757c` | **MULTIEQUAL** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (ram, 0xd21080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x62757c` | **MULTIEQUAL** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (ram, 0xd21081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x62757c` | **MULTIEQUAL** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (ram, 0xd21082, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x62757c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x62757c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x62757c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x62757c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x62757c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x62757c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x627580` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 294 | `0x627580` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x627580` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x627580` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x627580` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x627580` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x627580` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x627580` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x627580` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x627580` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x627584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 304 | `0x627584` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x627584` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x627584` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x627584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000050d, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x627588` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 309 | `0x627588` | **CBRANCH** | `` | `(ram, 0x6277ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 310 | `0x62758c` | **MULTIEQUAL** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (ram, 0xd21080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x62758c` | **MULTIEQUAL** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (ram, 0xd21081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x62758c` | **MULTIEQUAL** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (ram, 0xd21082, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x62758c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x62758c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x62758c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x62758c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x62758c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x62758c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x627594` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 320 | `0x627594` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 321 | `0x627594` | **PTRADD** | `(unique, 0x10000681, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x627594` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000681, 8)` | Type cast without changing bit representation |
| 323 | `0x6275a8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x10, 4)` | Left bit shift |
| 324 | `0x6275a8` | **INT_OR** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 325 | `0x6275c4` | **CALL** | `` | `(ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (register...` | Direct function call |
| 326 | `0x6275c4` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6275c4` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6275c4` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6275c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6275c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6275c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6275c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6275c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6275c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6275c8` | **BRANCH** | `` | `(ram, 0x6277ac, 1)` | Unconditional jump to target address |
| 336 | `0x6275cc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 337 | `0x6275d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6275d4` | **INT_RIGHT** | `(unique, 0x10000162, 2)` | `(unique, 0x4d600, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 339 | `0x6275d4` | **INT_AND** | `(unique, 0x2a400, 2)` | `(unique, 0x10000162, 2), (const, 0x1, 2)` | Bitwise AND |
| 340 | `0x6275d4` | **INT_OR** | `(unique, 0x2a700, 2)` | `(unique, 0x2a400, 2), (const, 0x2, 2)` | Bitwise OR |
| 341 | `0x6275d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2a700, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 342 | `0x6275dc` | **CBRANCH** | `` | `(ram, 0x6277ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x6275e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a8, 8)` | Direct function call |
| 344 | `0x6275e4` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6275e4` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6275e4` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6275e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6275e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6275e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6275e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6275e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6275e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6275e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x6275e8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6275e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000295, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6275ec` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6275ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6275f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x6275f0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6275f0` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6275f0` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000495, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6275f0` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6275f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000565, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6275f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 365 | `0x6275fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x627600` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x627600` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000060f, 8), (unique, 0x10000617, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x627600` | **COPY** | `(unique, 0x1000060f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 369 | `0x627600` | **COPY** | `(unique, 0x10000617, 8)` | `(unique, 0x10000711, 8)` | Direct copy/assignment of a value |
| 370 | `0x627600` | **CAST** | `(unique, 0x10000711, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 371 | `0x627604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x627604` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x627604` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x627604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x627618` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x627618` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x627618` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x627618` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x627618` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x627618` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x100005d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x627618` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 382 | `0x627618` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8)` | Load value from memory address |
| 383 | `0x627618` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 384 | `0x62762c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 385 | `0x62762c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x62763c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x229, 2)` | Integer equality comparison (==) |
| 387 | `0x627640` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 388 | `0x627644` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 389 | `0x627644` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001a5, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x627644` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000719, 8)` | Load value from memory address |
| 391 | `0x627644` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0x8546ec, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x627644` | **CAST** | `(unique, 0x10000719, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 393 | `0x627648` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 394 | `0x62764c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 395 | `0x62764c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 396 | `0x627654` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 397 | `0x627654` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40b0, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 398 | `0x627654` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 399 | `0x627658` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000721, 4)` | Sign-extend integer to a larger bit-width |
| 400 | `0x627658` | **CAST** | `(unique, 0x10000721, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 401 | `0x62765c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point addition |
| 402 | `0x627664` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 403 | `0x627668` | **BRANCH** | `` | `(ram, 0x6277a4, 1)` | Unconditional jump to target address |
| 404 | `0x62766c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x627670` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x627674` | **INT_RIGHT** | `(unique, 0x10000164, 2)` | `(unique, 0x4d600, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 407 | `0x627674` | **INT_AND** | `(unique, 0x2a400, 2)` | `(unique, 0x10000164, 2), (const, 0x1, 2)` | Bitwise AND |
| 408 | `0x627674` | **INT_OR** | `(unique, 0x2a700, 2)` | `(unique, 0x2a400, 2), (const, 0x2, 2)` | Bitwise OR |
| 409 | `0x627678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2a700, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 410 | `0x62767c` | **CBRANCH** | `` | `(ram, 0x6277ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 411 | `0x627680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d9, 8)` | Load value from memory address |
| 412 | `0x627680` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x627680` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004bd, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x627680` | **CAST** | `(unique, 0x100006d9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 415 | `0x627684` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x627684` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004cd, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x627690` | **INT_ADD** | `(unique, 0x100006e1, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 418 | `0x627690` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006e1, 8)` | Type cast without changing bit representation |
| 419 | `0x627694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x627698` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x627698` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ff, 8), (unique, 0x10000607, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x627698` | **COPY** | `(unique, 0x100005ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 423 | `0x627698` | **COPY** | `(unique, 0x10000607, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 424 | `0x62769c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8)` | Load value from memory address |
| 425 | `0x62769c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x62769c` | **CAST** | `(unique, 0x100006e9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 427 | `0x6276b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8)` | Load value from memory address |
| 428 | `0x6276b0` | **CAST** | `(unique, 0x100006f1, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 429 | `0x6276b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 430 | `0x6276c4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 431 | `0x6276c4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40b0, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 432 | `0x6276c4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 433 | `0x6276c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x402ccccd, 4)` | Floating-point addition |
| 434 | `0x6276cc` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100006f9, 4)` | Sign-extend integer to a larger bit-width |
| 435 | `0x6276cc` | **CAST** | `(unique, 0x100006f9, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 436 | `0x6276e0` | **BRANCH** | `` | `(ram, 0x6277a4, 1)` | Unconditional jump to target address |
| 437 | `0x6276e0` | **COPY** | `(unique, 0x10000633, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 438 | `0x6276e4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000689, 8)` | Load value from memory address |
| 439 | `0x6276e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x6276e4` | **CAST** | `(unique, 0x10000689, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 441 | `0x6276e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b5c0, 8), (unique, 0x49100, 4)` | Direct function call |
| 442 | `0x6276e8` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6276e8` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6276e8` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6276e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6276e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6276e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6276e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6276e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6276e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6276ec` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 452 | `0x6276f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 453 | `0x6276f0` | **CBRANCH** | `` | `(ram, 0x627740, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 454 | `0x627700` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 455 | `0x627704` | **INT_SEXT** | `(unique, 0x100005e7, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 456 | `0x627704` | **INT_SEXT** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 457 | `0x627704` | **INT_SEXT** | `(unique, 0x100005f7, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 458 | `0x627708` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 459 | `0x627708` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x627708` | **PTRADD** | `(unique, 0x10000335, 8)` | `(unique, 0x100001ad, 8), (unique, 0x100005e7, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x627708` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000335, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x62770c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 463 | `0x62770c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x62770c` | **PTRADD** | `(unique, 0x10000345, 8)` | `(unique, 0x100001bd, 8), (unique, 0x100005ef, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x62770c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000345, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x627710` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 467 | `0x627710` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x627710` | **PTRADD** | `(unique, 0x10000355, 8)` | `(unique, 0x100001cd, 8), (unique, 0x100005f7, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x627710` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000355, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x627714` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 471 | `0x627718` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 472 | `0x627720` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 473 | `0x627724` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 474 | `0x627728` | **INT2FLOAT** | `(unique, 0x10000077, 4)` | `(unique, 0x1000005b, 4)` | P-code operation |
| 475 | `0x627728` | **INT_SEXT** | `(unique, 0x1000005b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 476 | `0x62772c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 477 | `0x627730` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 478 | `0x627734` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 479 | `0x627738` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 480 | `0x627738` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 481 | `0x627738` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 482 | `0x627740` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x627740` | **MULTIEQUAL** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (ram, 0xd21080, 1), (ram, 0xd21080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x627740` | **MULTIEQUAL** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (ram, 0xd21081, 1), (ram, 0xd21081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x627740` | **MULTIEQUAL** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (ram, 0xd21082, 1), (ram, 0xd21082, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x627740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x627740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x627740` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x627740` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x627740` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x627740` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x627748` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 493 | `0x627748` | **CBRANCH** | `` | `(ram, 0x627760, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 494 | `0x627748` | **COPY** | `(unique, 0x10000637, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 495 | `0x627750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 496 | `0x627750` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x627750` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x627750` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x627750` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x627750` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x627750` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x627750` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x627750` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x627750` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x627754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 506 | `0x627754` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x627754` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x627754` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x627754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000535, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x627758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 511 | `0x62775c` | **CBRANCH** | `` | `(ram, 0x627760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x62775c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 513 | `0x62775c` | **COPY** | `(unique, 0x1000063b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 514 | `0x62775c` | **COPY** | `(unique, 0x1000063f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 515 | `0x627760` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000637, 4), (unique, 0x1000063b, 4), (unique, 0x1000063f...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x627760` | **MULTIEQUAL** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (ram, 0xd21080, 1), (ram, 0xd21080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x627760` | **MULTIEQUAL** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (ram, 0xd21081, 1), (ram, 0xd21081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x627760` | **MULTIEQUAL** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (ram, 0xd21082, 1), (ram, 0xd21082, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x627760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x627760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x627760` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x627760` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x627760` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x627760` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x627764` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 526 | `0x627768` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 527 | `0x62776c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 528 | `0x627770` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point addition |
| 529 | `0x627774` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 530 | `0x627774` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40b0, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 531 | `0x627774` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 532 | `0x627784` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100006c1, 4)` | Sign-extend integer to a larger bit-width |
| 533 | `0x627784` | **CAST** | `(unique, 0x100006c1, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 534 | `0x6277a0` | **COPY** | `(unique, 0x1000062f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 535 | `0x6277a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6277a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000062f, 4), (unique, 0x10000633, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6277a4` | **MULTIEQUAL** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (ram, 0xd21080, 1), (ram, 0xd21080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6277a4` | **MULTIEQUAL** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (ram, 0xd21081, 1), (ram, 0xd21081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6277a4` | **MULTIEQUAL** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (ram, 0xd21082, 1), (ram, 0xd21082, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x6277a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x4040, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6277a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x6277a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6277a4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6277a4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6277a4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6277a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6277a8` | **CALL** | `` | `(ram, 0x325950, 8), (register, 0x4000, 8), (unique, 0x10000725, 8), (...` | Direct function call |
| 548 | `0x6277a8` | **INDIRECT** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6277a8` | **INDIRECT** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6277a8` | **INDIRECT** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6277a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6277a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6277a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6277a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6277a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6277a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6277a8` | **CAST** | `(unique, 0x10000725, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 558 | `0x6277ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 559 | `0x6277ac` | **MULTIEQUAL** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1), (ram, 0xd21080, 1), (ram, 0xd21080, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6277ac` | **MULTIEQUAL** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1), (ram, 0xd21081, 1), (ram, 0xd21081, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6277ac` | **MULTIEQUAL** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1), (ram, 0xd21082, 1), (ram, 0xd21082, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6277ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6277ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6277ac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6277ac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6277ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x6277ac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x6277b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xfa, 8)` | Integer equality comparison (==) |
| 569 | `0x6277b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x6277b8` | **CBRANCH** | `` | `(ram, 0x627370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x6277e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 572 | `0x6277e8` | **COPY** | `(ram, 0xd21080, 1)` | `(ram, 0xd21080, 1)` | Direct copy/assignment of a value |
| 573 | `0x6277e8` | **COPY** | `(ram, 0xd21081, 1)` | `(ram, 0xd21081, 1)` | Direct copy/assignment of a value |
| 574 | `0x6277e8` | **COPY** | `(ram, 0xd21082, 1)` | `(ram, 0xd21082, 1)` | Direct copy/assignment of a value |
| 575 | `0x6277e8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 576 | `0x6277e8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 577 | `0x6277e8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 578 | `0x6277e8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar13 | (register, 0x4048, 8) | ? | — | 2124 | 4112 | 1988 |
| pauVar13 | (register, 0x4048, 8) | ? | — | 884 | 4090 | 3206 |
| pauVar13 | (register, 0x4048, 8) | ? | — | 899 | 2124 | 1225 |
| pauVar13 | (register, 0x4048, 8) | ? | — | 1006 | 2124 | 1118 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1076 | 4047 | 2971 |
| uVar15 | (register, 0x40a0, 8) | ? | — | 2248 | 4140 | 1892 |
| uVar15 | (register, 0x40a0, 8) | ? | — | 150 | 2248 | 2098 |
| uVar15 | (register, 0x40a0, 8) | ? | — | 339 | 2248 | 1909 |
| pauVar14 | (register, 0x4058, 8) | ? | — | 880 | 4096 | 3216 |
| nIdentifier | (register, 0x4000, 8) | ? | — | 642 | 1874 | 1232 |
| nIdentifier | (register, 0x4000, 8) | ? | — | 617 | 1874 | 1257 |
| nIdentifier | (register, 0x4000, 8) | ? | — | 995 | 1874 | 879 |
| nIdentifier | (register, 0x4000, 8) | ? | — | 1185 | 1874 | 689 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 774 | 775 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 783 | 4035 | 3252 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 795 | 4038 | 3243 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 558 | 4057 | 3499 |
| pauVar11 | (register, 0x4040, 8) | ? | — | 485 | 4083 | 3598 |
| colour_id | (unique, 0x3b200, 1) | ? | — | 3986 | 3991 | 5 |
| colour_id | (unique, 0x3b200, 1) | ? | — | 3986 | 3988 | 2 |
| colour_id | (unique, 0x3c500, 1) | ? | — | 3986 | 3994 | 8 |
| colour_id | (unique, 0x10000643, 1) | ? | — | 3986 | 4176 | 190 |
| colour_id | (unique, 0x10000644, 1) | ? | — | 3986 | 4177 | 191 |
| colour_id | (unique, 0x10000645, 1) | ? | — | 3986 | 4178 | 192 |
| colour_id | (unique, 0x10000646, 1) | ? | — | 3986 | 4179 | 193 |
| colour_id | (unique, 0x10000647, 1) | ? | — | 3986 | 4180 | 194 |
| colour_id | (unique, 0x10000648, 1) | ? | — | 3986 | 4181 | 195 |
| colour_id | (register, 0x4008, 1) | ? | — | 335 | 3986 | 3651 |
| colour_id | (register, 0x4040, 1) | ? | — | 3986 | 3993 | 7 |
| colour_id | (register, 0x4040, 1) | ? | — | 3986 | 3987 | 1 |
| fVar20 | (register, 0x5160, 4) | ? | — | 92 | 4175 | 4083 |
| fVar19 | (unique, 0x10000637, 4) | ? | — | 3181 | 4173 | 992 |
| fVar19 | (unique, 0x1000063b, 4) | ? | — | 3181 | 4174 | 993 |
| fVar19 | (unique, 0x1000063f, 4) | ? | — | 3181 | 4175 | 994 |
| fVar19 | (register, 0x5000, 4) | ? | — | 593 | 3181 | 2588 |
| fVar21 | (unique, 0x1000062f, 4) | ? | — | 3170 | 4171 | 1001 |
| fVar21 | (unique, 0x10000633, 4) | ? | — | 3170 | 4172 | 1002 |
| fVar21 | (register, 0x5000, 4) | ? | — | 642 | 3170 | 2528 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3170 | 3171 | 1 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 593 | 3176 | 2583 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 536 | 3176 | 2640 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 3174 | 3176 | 2 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 3175 | 3176 | 1 |
| uVar16 | (register, 0x40b0, 4) | ? | — | 609 | 3265 | 2656 |
| this | (register, 0x40a8, 8) | ? | — | 1074 | 4051 | 2977 |
| this | (register, 0x40a8, 8) | ? | — | 2251 | 4208 | 1957 |
| this | (register, 0x40a8, 8) | ? | — | 1197 | 2251 | 1054 |
| pUVar18 | (unique, 0x23700, 8) | ? | — | 2263 | 4021 | 1758 |
| pUVar18 | (unique, 0x23700, 8) | ? | — | 2263 | 4060 | 1797 |
| pUVar18 | (register, 0x40e0, 8) | ? | — | 591 | 4185 | 3594 |
| uVar17 | (unique, 0x23700, 8) | ? | — | 225 | 2258 | 2033 |
| uVar17 | (register, 0x40b0, 8) | ? | — | 225 | 3265 | 3040 |
| uVar17 | (register, 0x40b0, 8) | ? | — | 99 | 2258 | 2159 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1485 | 4154 | 2669 |
| pCVar1 | (unique, 0x1000060f, 8) | ? | — | 1485 | 4167 | 2682 |
| pCVar1 | (unique, 0x10000617, 8) | ? | — | 1485 | 4168 | 2683 |
| local_b0 | (register, 0x4040, 8) | ? | — | 974 | 3458 | 2484 |
| local_b0 | (register, 0x4040, 8) | ? | — | 3458 | 4157 | 699 |
| local_b0 | (register, 0x4040, 8) | ? | — | 544 | 3459 | 2915 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3461 | 3461 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3444 | 3461 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3444 | 3460 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3445 | 3460 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3450 | 4141 | 691 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3445 | 3454 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3446 | 3456 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3447 | 3456 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3448 | 3456 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3448 | 3455 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3449 | 3455 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3449 | 3454 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3452 | 3452 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3450 | 3459 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3443 | 3459 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3451 | 3459 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3451 | 3457 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3457 | 3458 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3453 | 3458 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3453 | 3454 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3454 | 3461 | 7 |
| UVar7 | (register, 0x4000, 4) | ? | — | 335 | 339 | 4 |
| BVar6 | (register, 0x4000, 1) | ? | — | 743 | 746 | 3 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1074 | 4045 | 2971 |
| iVar8 | (register, 0x4000, 4) | ? | — | 647 | 4162 | 3515 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 3331 | 3902 | 571 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 141 | 3857 | 3716 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 337 | 3331 | 2994 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1486 | 4196 | 2710 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1483 | 4204 | 2721 |
| puVar2 | (unique, 0x100005ff, 8) | ? | — | 1483 | 4165 | 2682 |
| puVar2 | (unique, 0x10000607, 8) | ? | — | 1483 | 4166 | 2683 |
| puVar2 | (unique, 0x1000061f, 8) | ? | — | 1486 | 4169 | 2683 |
| puVar2 | (unique, 0x10000627, 8) | ? | — | 1486 | 4170 | 2684 |
| uVar5 | (unique, 0x50c00, 4) | ? | — | 852 | 4149 | 3297 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 842 | 4199 | 3357 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 1008 | 4207 | 3199 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 482 | 4076 | 3594 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar13 | (register, 0x4048, 8) | 0x627670 | PTRSUB@0x627680, PTRSUB@0x627684 |
| uVar15 | (register, 0x40a0, 8) | 0x627404 | INT_RIGHT@0x62741c, INT_RIGHT@0x62741c, INT_RIGHT@0x62741c |
| nIdentifier | (register, 0x4000, 8) | 0x6277a4 | CALL@0x6277a8 |
| colour_id | (register, 0x4008, 1) | 0x6273f4 | CALL@0x6273f8 |
| fVar19 | (register, 0x5000, 4) | 0x627760 | FLOAT_ADD@0x627768 |
| fVar21 | (register, 0x5000, 4) | 0x6277a4 | CALL@0x6277a8 |
| fVar21 | (register, 0x51e0, 4) | 0x627740 | FLOAT_ADD@0x627768 |
| this | (register, 0x40a8, 8) | 0x6275d0 | CALL@0x6275e4, PTRSUB@0x6275e8, PTRSUB@0x6275ec, PTRSUB@0x62762c |
| pUVar18 | (register, 0x40e0, 8) | 0x627370 | CAST@0x627370, PTRADD@0x627378, CAST@0x6273fc, PTRADD@0x62753c, PTRADD@0x62755c, PTRADD... |
| uVar17 | (register, 0x40b0, 8) | 0x627370 | SUBPIECE@0x62741c, INT_OR@0x6275a8, INT_ADD@0x6277ac |
| pCVar1 | (unique, 0x3b500, 8) | 0x627600 | PTRSUB@0x627604, PTRSUB@0x627618, PTRSUB@0x627618 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x627370 | INDIRECT@0x6273f8, MULTIEQUAL@0x627404, MULTIEQUAL@0x6277ac |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x627404 | INDIRECT@0x627530, INDIRECT@0x6275e4, MULTIEQUAL@0x6277ac, MULTIEQUAL@0x6277ac, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x62757c | INDIRECT@0x627580 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x62758c | INDIRECT@0x6275c4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x627740 | INDIRECT@0x627750, MULTIEQUAL@0x627760 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x627760 | MULTIEQUAL@0x6277a4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6277a4 | INDIRECT@0x6277a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6277ac | MULTIEQUAL@0x627370 |
| uVar3 | (unique, 0x4d600, 2) | 0x627404 | INT_RIGHT@0x627404, INT_RIGHT@0x627424, INT_AND@0x627430, INT_RIGHT@0x627674, INT_RIGHT... |
| puVar2 | (unique, 0x3b500, 8) | 0x627488 | PTRADD@0x62748c, CAST@0x62749c |
| puVar2 | (unique, 0x3b500, 8) | 0x627698 | PTRADD@0x62769c, CAST@0x6276b0 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 271

## Decompiler AST

Nodes: 1215 | Edges: 1214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6272dc | — |
| block_1 | BlockNode | B1 | 0x627370 | — |
| block_2 | BlockNode | B2 | 0x627378 | — |
| block_3 | BlockNode | B3 | 0x627384 | — |
| block_4 | BlockNode | B4 | 0x6273ec | — |
| block_5 | BlockNode | B5 | 0x6273d8 | — |
| block_6 | BlockNode | B6 | 0x6273e4 | — |
| block_7 | BlockNode | B7 | 0x6273c8 | — |
| block_8 | BlockNode | B8 | 0x6273a8 | — |
| block_9 | BlockNode | B9 | 0x6273b0 | — |
| block_10 | BlockNode | B10 | 0x6273b8 | — |
| block_11 | BlockNode | B11 | 0x6273c0 | — |
| block_12 | BlockNode | B12 | 0x627398 | — |
| block_13 | BlockNode | B13 | 0x6273a0 | — |
| block_14 | BlockNode | B14 | 0x6273f4 | — |
| block_15 | BlockNode | B15 | 0x627404 | — |
| block_16 | BlockNode | B16 | 0x627530 | — |
| block_17 | BlockNode | B17 | 0x62753c | — |
| block_18 | BlockNode | B18 | 0x627550 | — |
| block_19 | BlockNode | B19 | 0x62755c | — |
| block_20 | BlockNode | B20 | 0x627564 | — |
| block_21 | BlockNode | B21 | 0x627574 | — |
| block_22 | BlockNode | B22 | 0x62757c | — |
| block_23 | BlockNode | B23 | 0x62758c | — |
| block_24 | BlockNode | B24 | 0x627420 | — |
| block_25 | BlockNode | B25 | 0x627430 | — |
| block_26 | BlockNode | B26 | 0x6276e4 | — |
| block_27 | BlockNode | B27 | 0x6276f4 | — |
| block_28 | BlockNode | B28 | 0x627444 | — |
| block_29 | BlockNode | B29 | 0x627488 | — |
| block_30 | BlockNode | B30 | 0x627488 | — |
| block_31 | BlockNode | B31 | 0x627740 | — |
| block_32 | BlockNode | B32 | 0x62774c | — |
| block_33 | BlockNode | B33 | 0x62775c | — |
| block_34 | BlockNode | B34 | 0x627760 | — |
| block_35 | BlockNode | B35 | 0x6274e0 | — |
| block_36 | BlockNode | B36 | 0x6274e8 | — |
| block_37 | BlockNode | B37 | 0x62766c | — |
| block_38 | BlockNode | B38 | 0x627508 | — |
| block_39 | BlockNode | B39 | 0x627518 | — |
| block_40 | BlockNode | B40 | 0x627524 | — |
| block_41 | BlockNode | B41 | 0x627670 | — |
| block_42 | BlockNode | B42 | 0x627680 | — |
| block_43 | BlockNode | B43 | 0x627698 | — |
| block_44 | BlockNode | B44 | 0x627698 | — |
| block_45 | BlockNode | B45 | 0x6274a8 | — |
| block_46 | BlockNode | B46 | 0x6274b0 | — |
| block_47 | BlockNode | B47 | 0x6275cc | — |
| block_48 | BlockNode | B48 | 0x6274d0 | — |
| block_49 | BlockNode | B49 | 0x6275d0 | — |
| block_50 | BlockNode | B50 | 0x6275e0 | — |
| block_51 | BlockNode | B51 | 0x627600 | — |
| block_52 | BlockNode | B52 | 0x627600 | — |
| block_53 | BlockNode | B53 | 0x6277a4 | — |
| block_54 | BlockNode | B54 | 0x6277ac | — |
| block_55 | BlockNode | B55 | 0x6277bc | — |
| stmt_0 | StmtNode | assignment | 0x62733c | 0 |
| expr_1 | ExprNode | (register, 0x5140, 4) (const, 0x3f99999a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x627340 | 1 |
| expr_3 | ExprNode | (register, 0x5160, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x62734c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x627368 | 3 |
| expr_7 | ExprNode | (unique, 0x100001ed, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x627368 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ed, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62736c | 5 |
| expr_11 | ExprNode | (register, 0x40c8, 1) (const, 0xe, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x627370 | 6 |
| expr_13 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000649, 8), (const, 0x15, 8) | — | — |
| stmt_14 | StmtNode | load | 0x627370 | 7 |
| expr_15 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x627370 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627370 | 9 |
| expr_19 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x627370 | 10 |
| expr_21 | ExprNode | (ram, 0xd21080, 1) (ram, 0xd21080, 1), (ram, 0xd21080, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x627370 | 11 |
| expr_23 | ExprNode | (ram, 0xd21081, 1) (ram, 0xd21081, 1), (ram, 0xd21081, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x627370 | 12 |
| expr_25 | ExprNode | (ram, 0xd21082, 1) (ram, 0xd21082, 1), (ram, 0xd21082, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x627370 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x627370 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x627370 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x627370 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x627370 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x627370 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x627370 | 19 |
| expr_39 | ExprNode | (unique, 0x10000649, 8) (register, 0x40e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x627370 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000651, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x627374 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000153, 2), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x627374 | 22 |
| expr_45 | ExprNode | None (ram, 0x6277ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x627374 | 23 |
| expr_47 | ExprNode | (unique, 0x10000151, 2) (unique, 0x4d600, 2), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x627374 | 24 |
| expr_49 | ExprNode | (unique, 0x10000153, 2) (unique, 0x10000151, 2), (const, 0x1, 2) | — | — |
| stmt_50 | StmtNode | load | 0x627378 | 25 |
| expr_51 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x627378 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (unique, 0x49100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x627378 | 27 |
| expr_55 | ExprNode | (unique, 0x10000659, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffff6, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x627378 | 28 |
| expr_57 | ExprNode | (unique, 0x10000365, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x627378 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000659, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x627380 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x49100, 4), (const, 0x9, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x627380 | 31 |
| expr_63 | ExprNode | None (ram, 0x627404, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x627388 | 32 |
| expr_65 | ExprNode | (unique, 0x1000016a, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x627388 | 33 |
| expr_67 | ExprNode | (unique, 0x1000016c, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x627388 | 34 |
| expr_69 | ExprNode | (unique, 0x1000016e, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x627388 | 35 |
| expr_71 | ExprNode | (unique, 0x10000170, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x627388 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x62738c | 37 |
| expr_75 | ExprNode | (register, 0x4008, 1) (const, 0xc, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x627394 | 38 |
| expr_77 | ExprNode | None (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x627394 | 39 |
| expr_79 | ExprNode | (unique, 0x10000643, 1) (register, 0x4008, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x627398 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x1000016a, 2), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x6273a0 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6273a0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 1) (const, 0xa, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6273a0 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6273a8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x1000016c, 2), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x6273b0 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6273b0 | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 1) (const, 0x3, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6273b0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000648, 1) (register, 0x40c8, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6273b8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x1000016e, 2), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x6273c0 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6273c0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 1) (const, 0xb, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6273c0 | 51 |
| expr_103 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6273c8 | 52 |
| expr_105 | ExprNode | (unique, 0x4fd00, 2) (unique, 0x24300, 2), (const, 0x2, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x6273cc | 53 |
| expr_107 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x1000019d, 1), (const, 0x4, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6273d0 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 1) (unique, 0x1000019b, 1), (const, 0x5, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6273d0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000019d, 1) (unique, 0x4fd00, 2), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6273d4 | 56 |
| expr_113 | ExprNode | None (ram, 0x6273f4, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6273d4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000645, 1) (unique, 0x22f00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6273d8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x10000170, 2), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x6273e0 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 1) (const, 0x7, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6273e4 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6273e4 | 61 |
| expr_123 | ExprNode | (unique, 0x3b200, 1) (const, 0xc, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6273e4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000646, 1) (register, 0x4048, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6273e4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000647, 1) (unique, 0x3b200, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6273ec | 64 |
| expr_129 | ExprNode | (unique, 0x10000155, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6273ec | 65 |
| expr_131 | ExprNode | (unique, 0x100001a1, 1) (unique, 0x100001a3, 1), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6273ec | 66 |
| expr_133 | ExprNode | (unique, 0x1000019f, 1) (unique, 0x100001a1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6273f0 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000019f, 1), (const, 0xe, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6273f0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a3, 1) (unique, 0x10000155, 2), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6273f0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000644, 1) (unique, 0x24300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6273f4 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 1) (unique, 0x10000643, 1), (unique, 0x10000644, 1), (uniq... | — | — |
| stmt_142 | StmtNode | call | 0x6273f8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x32a0e0, 8), (unique, 0x100001e5, 8), (register,... | — | — |
| stmt_144 | StmtNode | assignment | 0x6273f8 | 72 |
| expr_145 | ExprNode | (ram, 0xd21080, 1) (ram, 0xd21080, 1), (const, 0x14f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6273f8 | 73 |
| expr_147 | ExprNode | (ram, 0xd21081, 1) (ram, 0xd21081, 1), (const, 0x14f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6273f8 | 74 |
| expr_149 | ExprNode | (ram, 0xd21082, 1) (ram, 0xd21082, 1), (const, 0x14f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6273f8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x14f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6273f8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x14f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6273f8 | 77 |
| expr_155 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x14f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6273f8 | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x14f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6273f8 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x14f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6273f8 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x14f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6273f8 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e5, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6273fc | 82 |
| expr_165 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000661, 8), (const, 0x15, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6273fc | 83 |
| expr_167 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6273fc | 84 |
| expr_169 | ExprNode | (unique, 0x10000661, 8) (register, 0x40e0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6273fc | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000669, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x627400 | 86 |
| expr_173 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x627404 | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x627404 | 88 |
| expr_177 | ExprNode | (unique, 0x4d600, 2) (unique, 0x4d600, 2), (unique, 0x4d600, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x627404 | 89 |
| expr_179 | ExprNode | (unique, 0x10000172, 2) (unique, 0x4d600, 2), (const, 0xa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x627404 | 90 |
| expr_181 | ExprNode | (ram, 0xd21080, 1) (ram, 0xd21080, 1), (ram, 0xd21080, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x627404 | 91 |
| expr_183 | ExprNode | (ram, 0xd21081, 1) (ram, 0xd21081, 1), (ram, 0xd21081, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x627404 | 92 |
| expr_185 | ExprNode | (ram, 0xd21082, 1) (ram, 0xd21082, 1), (ram, 0xd21082, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x627404 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x627404 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x627404 | 95 |
| expr_191 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x627404 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x627404 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x627404 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x627404 | 99 |
| expr_199 | ExprNode | (unique, 0x81f00, 2) (unique, 0x10000172, 2), (const, 0xf, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x62741c | 100 |
| expr_201 | ExprNode | None (unique, 0x81f00, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x62741c | 101 |
| expr_203 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x62741c | 102 |
| expr_205 | ExprNode | (register, 0x4010, 1) (unique, 0x1000059d, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62741c | 103 |
| expr_207 | ExprNode | (unique, 0x10000176, 1) (unique, 0x100005a5, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62741c | 104 |
| expr_209 | ExprNode | (unique, 0x10000174, 1) (unique, 0x100005ad, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x62741c | 105 |
| expr_211 | ExprNode | (unique, 0x1000059d, 8) (register, 0x40a0, 8), (const, 0x18, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x62741c | 106 |
| expr_213 | ExprNode | (unique, 0x100005a5, 8) (register, 0x40a0, 8), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x62741c | 107 |
| expr_215 | ExprNode | (unique, 0x100005ad, 8) (register, 0x40a0, 8), (const, 0x10, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x627424 | 108 |
| expr_217 | ExprNode | (unique, 0x10000157, 2) (unique, 0x4d600, 2), (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x627424 | 109 |
| expr_219 | ExprNode | (unique, 0x2a400, 2) (unique, 0x10000157, 2), (const, 0x1, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x627424 | 110 |
| expr_221 | ExprNode | (unique, 0x2a700, 2) (unique, 0x2a400, 2), (const, 0x2, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x627428 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x2a700, 2), (const, 0x3, 2) | — | — |
| stmt_224 | StmtNode | branch | 0x62742c | 112 |
| expr_225 | ExprNode | None (ram, 0x6277ac, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x627430 | 113 |
| expr_227 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0x3c00, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x627434 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0xc00, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x627438 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x627438 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x627438 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x62743c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x627440 | 119 |
| expr_239 | ExprNode | None (ram, 0x6276e4, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | load | 0x62744c | 120 |
| expr_241 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000691, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x62744c | 121 |
| expr_243 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_244 | StmtNode | assignment | 0x62744c | 122 |
| expr_245 | ExprNode | (unique, 0x10000691, 8) (unique, 0xcb00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x62745c | 123 |
| expr_247 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x8, 4) | — | — |
| stmt_248 | StmtNode | load | 0x627460 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020d, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x627460 | 125 |
| expr_251 | ExprNode | (unique, 0x1000020d, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x627468 | 126 |
| expr_253 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x50c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x627468 | 127 |
| expr_255 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x50c00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x627468 | 128 |
| expr_257 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x50c00, 4) | — | — |
| stmt_258 | StmtNode | load | 0x62746c | 129 |
| expr_259 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000699, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x62746c | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x62746c | 131 |
| expr_263 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4040, 8), (unique, 0x1000039d, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x62746c | 132 |
| expr_265 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003b5, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x62746c | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003bd, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x62746c | 134 |
| expr_269 | ExprNode | (unique, 0x10000699, 8) (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | load | 0x627470 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100006a1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x627470 | 136 |
| expr_273 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4040, 8), (unique, 0x100003a5, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x627470 | 137 |
| expr_275 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x627470 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d5, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x627470 | 139 |
| expr_279 | ExprNode | (unique, 0x100006a1, 8) (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x627478 | 140 |
| expr_281 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4040, 8), (unique, 0x100003ad, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x627478 | 141 |
| expr_283 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x627478 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ed, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x62747c | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x627480 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x627480 | 145 |
| expr_291 | ExprNode | (unique, 0x100001dd, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x627480 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001dd, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x627484 | 147 |
| expr_295 | ExprNode | (unique, 0x100006a9, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x627484 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006a9, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x627488 | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x627488 | 150 |
| expr_301 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000061f, 8), (unique, 0x10000627, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x627488 | 151 |
| expr_303 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x627488 | 152 |
| expr_305 | ExprNode | (unique, 0x10000627, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | load | 0x62748c | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006b1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x62748c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x62748c | 155 |
| expr_311 | ExprNode | (unique, 0x100006b1, 8) (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | load | 0x627490 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x627490 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | load | 0x627494 | 158 |
| expr_317 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x627494 | 159 |
| expr_319 | ExprNode | (unique, 0x10000405, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x627494 | 160 |
| expr_321 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x627494 | 161 |
| expr_323 | ExprNode | (unique, 0x10000545, 8) (unique, 0x100004ed, 8), (const, 0xc, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x627494 | 162 |
| expr_325 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x10000545, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x627494 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057d, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | load | 0x62749c | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006b9, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x62749c | 165 |
| expr_331 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x3b500, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6274a4 | 166 |
| expr_333 | ExprNode | None (ram, 0x627740, 1) | — | — |
| stmt_334 | StmtNode | load | 0x6274a8 | 167 |
| expr_335 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100006fd, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6274a8 | 168 |
| expr_337 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_338 | StmtNode | assignment | 0x6274a8 | 169 |
| expr_339 | ExprNode | (unique, 0x100006fd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6274ac | 170 |
| expr_341 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000705, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x6274ac | 171 |
| expr_343 | ExprNode | None (ram, 0x6275cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6274ac | 172 |
| expr_345 | ExprNode | (unique, 0x10000705, 4) (unique, 0x49100, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6274b8 | 173 |
| expr_347 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6274b8 | 174 |
| expr_349 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6274b8 | 175 |
| expr_351 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_352 | StmtNode | load | 0x6274c0 | 176 |
| expr_353 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6274c0 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6274c4 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_358 | StmtNode | load | 0x6274c4 | 179 |
| expr_359 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6274c8 | 180 |
| expr_361 | ExprNode | (unique, 0x9400, 4) (unique, 0x49100, 4), (const, 0xff, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6274c8 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6274c8 | 182 |
| expr_365 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x6274cc | 183 |
| expr_367 | ExprNode | None (ram, 0x6275cc, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | load | 0x6274d0 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6274d0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000235, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6274d8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000709, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_374 | StmtNode | assignment | 0x6274d8 | 187 |
| expr_375 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000709, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x6274dc | 188 |
| expr_377 | ExprNode | None (ram, 0x6275d0, 1) | — | — |
| stmt_378 | StmtNode | load | 0x6274e0 | 189 |
| expr_379 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100006c5, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6274e0 | 190 |
| expr_381 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_382 | StmtNode | assignment | 0x6274e0 | 191 |
| expr_383 | ExprNode | (unique, 0x100006c5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6274e4 | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100006cd, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6274e4 | 193 |
| expr_387 | ExprNode | None (ram, 0x62766c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6274e4 | 194 |
| expr_389 | ExprNode | (unique, 0x100006cd, 4) (unique, 0x49100, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6274f0 | 195 |
| expr_391 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6274f0 | 196 |
| expr_393 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6274f0 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6274f0 | 198 |
| expr_397 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6274f0 | 199 |
| expr_399 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_400 | StmtNode | load | 0x6274f8 | 200 |
| expr_401 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6274f8 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6274fc | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_406 | StmtNode | load | 0x6274fc | 203 |
| expr_407 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x627500 | 204 |
| expr_409 | ExprNode | (unique, 0x9400, 4) (unique, 0x49100, 4), (const, 0xff, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x627500 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x627500 | 206 |
| expr_413 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x627504 | 207 |
| expr_415 | ExprNode | None (ram, 0x62766c, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x627508 | 208 |
| expr_417 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x627508 | 209 |
| expr_419 | ExprNode | (unique, 0x1000024d, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x627510 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_422 | StmtNode | assignment | 0x627514 | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x627514 | 212 |
| expr_425 | ExprNode | None (ram, 0x627670, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | load | 0x62751c | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x62751c | 214 |
| expr_429 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_430 | StmtNode | assignment | 0x62751c | 215 |
| expr_431 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x62751c | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000435, 8), (const, 0x585, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x627520 | 217 |
| expr_435 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000161, 1), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x627520 | 218 |
| expr_437 | ExprNode | None (ram, 0x627670, 1), (unique, 0x30c00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x627520 | 219 |
| expr_439 | ExprNode | (unique, 0x10000161, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_440 | StmtNode | load | 0x627528 | 220 |
| expr_441 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100006d1, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x627528 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62733c | (register, 0x5140, 4) = copy((const, 0x3f99999a, 4)) | (register, 0x5140, 4) | (const, 0x3f99999a, 4) | inferred |
| 1 | 0x627340 | (register, 0x5160, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5160, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 2 | 0x62734c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x627368 | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 4 | 0x627368 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ed, 8), (const, 0x14, 8) | inferred |
| 5 | 0x62736c | (register, 0x40c8, 1) = copy((const, 0xe, 1)) | (register, 0x40c8, 1) | (const, 0xe, 1) | inferred |
| 6 | 0x627370 | (unique, 0x10000651, 8) = (unique, 0x10000649, 8) + (const, 0x15, 8) | (unique, 0x10000651, 8) | (unique, 0x10000649, 8), (const, 0x15, 8) | exact |
| 7 | 0x627370 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x627370 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x627370 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x627370 | (ram, 0xd21080, 1) = phi((ram, 0xd21080, 1), (ram, 0xd21080, 1)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (ram, 0xd21080, 1) | inferred |
| 11 | 0x627370 | (ram, 0xd21081, 1) = phi((ram, 0xd21081, 1), (ram, 0xd21081, 1)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (ram, 0xd21081, 1) | inferred |
| 12 | 0x627370 | (ram, 0xd21082, 1) = phi((ram, 0xd21082, 1), (ram, 0xd21082, 1)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (ram, 0xd21082, 1) | inferred |
| 13 | 0x627370 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 14 | 0x627370 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 15 | 0x627370 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 16 | 0x627370 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 17 | 0x627370 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 18 | 0x627370 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 19 | 0x627370 | (unique, 0x10000649, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000649, 8) | (register, 0x40e0, 8) | inferred |
| 20 | 0x627370 | (unique, 0xcb00, 8) = cast((unique, 0x10000651, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000651, 8) | inferred |
| 21 | 0x627374 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000153, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000153, 2), (const, 0x0, 2) | inferred |
| 22 | 0x627374 | if ((unique, 0x30c00, 1)) goto (ram, 0x6277ac, 1) |  | (ram, 0x6277ac, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x627374 | (unique, 0x10000151, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x10000151, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 24 | 0x627374 | (unique, 0x10000153, 2) = int_and((unique, 0x10000151, 2), (const, 0x1, 2)) | (unique, 0x10000153, 2) | (unique, 0x10000151, 2), (const, 0x1, 2) | inferred |
| 25 | 0x627378 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 26 | 0x627378 | (register, 0x40a0, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x40a0, 8) | (unique, 0x49100, 4) | inferred |
| 27 | 0x627378 | (unique, 0x10000659, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x2, 8)) | (unique, 0x10000659, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x2, 8) | inferred |
| 28 | 0x627378 | (unique, 0x10000365, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x627378 | (unique, 0xcb00, 8) = cast((unique, 0x10000659, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000659, 8) | inferred |
| 30 | 0x627380 | (unique, 0x1d00, 1) = int_less((unique, 0x49100, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x49100, 4), (const, 0x9, 4) | inferred |
| 31 | 0x627380 | if ((unique, 0x1d00, 1)) goto (ram, 0x627404, 1) |  | (ram, 0x627404, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x627388 | (unique, 0x1000016a, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x1000016a, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 33 | 0x627388 | (unique, 0x1000016c, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x1000016c, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 34 | 0x627388 | (unique, 0x1000016e, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x1000016e, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 35 | 0x627388 | (unique, 0x10000170, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x10000170, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 36 | 0x627388 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 37 | 0x62738c | (register, 0x4008, 1) = copy((const, 0xc, 1)) | (register, 0x4008, 1) | (const, 0xc, 1) | inferred |
| 38 | 0x627394 | goto *((register, 0x40a0, 8)) |  | (register, 0x40a0, 8) | inferred |
| 39 | 0x627394 | (unique, 0x10000643, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000643, 1) | (register, 0x4008, 1) | inferred |
| 40 | 0x627398 | (register, 0x108, 1) = int_notequal((unique, 0x1000016a, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000016a, 2), (const, 0x0, 2) | inferred |
| 41 | 0x6273a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6273a0 | (register, 0x4040, 1) = copy((const, 0xa, 1)) | (register, 0x4040, 1) | (const, 0xa, 1) | inferred |
| 43 | 0x6273a0 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6273a8 | (register, 0x108, 1) = int_notequal((unique, 0x1000016c, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000016c, 2), (const, 0x0, 2) | inferred |
| 45 | 0x6273b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6273b0 | (unique, 0x3b200, 1) = copy((const, 0x3, 1)) | (unique, 0x3b200, 1) | (const, 0x3, 1) | inferred |
| 47 | 0x6273b0 | (unique, 0x10000648, 1) = copy((register, 0x40c8, 1)) | (unique, 0x10000648, 1) | (register, 0x40c8, 1) | inferred |
| 48 | 0x6273b8 | (register, 0x108, 1) = int_notequal((unique, 0x1000016e, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000016e, 2), (const, 0x0, 2) | inferred |
| 49 | 0x6273c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6273c0 | (register, 0x4040, 1) = copy((const, 0xb, 1)) | (register, 0x4040, 1) | (const, 0xb, 1) | inferred |
| 51 | 0x6273c0 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x6273c8 | (unique, 0x4fd00, 2) = int_left((unique, 0x24300, 2), (const, 0x2, 2)) | (unique, 0x4fd00, 2) | (unique, 0x24300, 2), (const, 0x2, 2) | inferred |
| 53 | 0x6273cc | (unique, 0x1000019b, 1) = int_xor((unique, 0x1000019d, 1), (const, 0x4, 1)) | (unique, 0x1000019b, 1) | (unique, 0x1000019d, 1), (const, 0x4, 1) | inferred |
| 54 | 0x6273d0 | (unique, 0x22f00, 1) = (unique, 0x1000019b, 1) + (const, 0x5, 1) | (unique, 0x22f00, 1) | (unique, 0x1000019b, 1), (const, 0x5, 1) | exact |
| 55 | 0x6273d0 | (unique, 0x1000019d, 1) = subpiece((unique, 0x4fd00, 2), (const, 0x0, 4)) | (unique, 0x1000019d, 1) | (unique, 0x4fd00, 2), (const, 0x0, 4) | inferred |
| 56 | 0x6273d4 | branch((ram, 0x6273f4, 1)) |  | (ram, 0x6273f4, 1) | inferred |
| 57 | 0x6273d4 | (unique, 0x10000645, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000645, 1) | (unique, 0x22f00, 1) | inferred |
| 58 | 0x6273d8 | (register, 0x108, 1) = int_notequal((unique, 0x10000170, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000170, 2), (const, 0x0, 2) | inferred |
| 59 | 0x6273e0 | (register, 0x4048, 1) = copy((const, 0x7, 1)) | (register, 0x4048, 1) | (const, 0x7, 1) | inferred |
| 60 | 0x6273e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6273e4 | (unique, 0x3b200, 1) = copy((const, 0xc, 1)) | (unique, 0x3b200, 1) | (const, 0xc, 1) | inferred |
| 62 | 0x6273e4 | (unique, 0x10000646, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000646, 1) | (register, 0x4048, 1) | inferred |
| 63 | 0x6273e4 | (unique, 0x10000647, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000647, 1) | (unique, 0x3b200, 1) | inferred |
| 64 | 0x6273ec | (unique, 0x10000155, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x10000155, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 65 | 0x6273ec | (unique, 0x100001a1, 1) = int_and((unique, 0x100001a3, 1), (const, 0x1, 1)) | (unique, 0x100001a1, 1) | (unique, 0x100001a3, 1), (const, 0x1, 1) | inferred |
| 66 | 0x6273ec | (unique, 0x1000019f, 1) = int_2comp((unique, 0x100001a1, 1)) | (unique, 0x1000019f, 1) | (unique, 0x100001a1, 1) | inferred |
| 67 | 0x6273f0 | (unique, 0x24300, 1) = int_and((unique, 0x1000019f, 1), (const, 0xe, 1)) | (unique, 0x24300, 1) | (unique, 0x1000019f, 1), (const, 0xe, 1) | inferred |
| 68 | 0x6273f0 | (unique, 0x100001a3, 1) = subpiece((unique, 0x10000155, 2), (const, 0x0, 4)) | (unique, 0x100001a3, 1) | (unique, 0x10000155, 2), (const, 0x0, 4) | inferred |
| 69 | 0x6273f0 | (unique, 0x10000644, 1) = copy((unique, 0x24300, 1)) | (unique, 0x10000644, 1) | (unique, 0x24300, 1) | inferred |
| 70 | 0x6273f4 | (register, 0x4008, 1) = phi((unique, 0x10000643, 1), (unique, 0x10000644, 1), (unique, 0x10000645, 1), (unique, 0x10000646, 1), (unique, 0x10000647, 1), (unique, 0x10000648, 1), (unique, 0x3b200, 1), (register, 0x4040, 1), (unique, 0x3c500, 1), (register, 0x4040, 1), (unique, 0x3b200, 1)) | (register, 0x4008, 1) | (unique, 0x10000643, 1), (unique, 0x10000644, 1), (unique, 0x100006... | inferred |
| 71 | 0x6273f8 | (register, 0x4000, 4) = (ram, 0x32a0e0, 8)((unique, 0x100001e5, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x32a0e0, 8), (unique, 0x100001e5, 8), (register, 0x4008, 1) | inferred |
| 72 | 0x6273f8 | (ram, 0xd21080, 1) = indirect((ram, 0xd21080, 1), (const, 0x14f, 4)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (const, 0x14f, 4) | inferred |
| 73 | 0x6273f8 | (ram, 0xd21081, 1) = indirect((ram, 0xd21081, 1), (const, 0x14f, 4)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (const, 0x14f, 4) | inferred |
| 74 | 0x6273f8 | (ram, 0xd21082, 1) = indirect((ram, 0xd21082, 1), (const, 0x14f, 4)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (const, 0x14f, 4) | inferred |
| 75 | 0x6273f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x14f, 4) | inferred |
| 76 | 0x6273f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14f, 4) | inferred |
| 77 | 0x6273f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x14f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x14f, 4) | inferred |
| 78 | 0x6273f8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x14f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x14f, 4) | inferred |
| 79 | 0x6273f8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x14f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x14f, 4) | inferred |
| 80 | 0x6273f8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x14f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x14f, 4) | inferred |
| 81 | 0x6273f8 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 82 | 0x6273fc | (unique, 0x10000669, 8) = (unique, 0x10000661, 8) + (const, 0x15, 8) | (unique, 0x10000669, 8) | (unique, 0x10000661, 8), (const, 0x15, 8) | exact |
| 83 | 0x6273fc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 84 | 0x6273fc | (unique, 0x10000661, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000661, 8) | (register, 0x40e0, 8) | inferred |
| 85 | 0x6273fc | (unique, 0xcb00, 8) = cast((unique, 0x10000669, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000669, 8) | inferred |
| 86 | 0x627400 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 87 | 0x627404 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 88 | 0x627404 | (unique, 0x4d600, 2) = phi((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (unique, 0x4d600, 2) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 89 | 0x627404 | (unique, 0x10000172, 2) = int_right((unique, 0x4d600, 2), (const, 0xa, 4)) | (unique, 0x10000172, 2) | (unique, 0x4d600, 2), (const, 0xa, 4) | inferred |
| 90 | 0x627404 | (ram, 0xd21080, 1) = phi((ram, 0xd21080, 1), (ram, 0xd21080, 1)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (ram, 0xd21080, 1) | inferred |
| 91 | 0x627404 | (ram, 0xd21081, 1) = phi((ram, 0xd21081, 1), (ram, 0xd21081, 1)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (ram, 0xd21081, 1) | inferred |
| 92 | 0x627404 | (ram, 0xd21082, 1) = phi((ram, 0xd21082, 1), (ram, 0xd21082, 1)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (ram, 0xd21082, 1) | inferred |
| 93 | 0x627404 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 94 | 0x627404 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 95 | 0x627404 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 96 | 0x627404 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 97 | 0x627404 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 98 | 0x627404 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 99 | 0x627404 | (unique, 0x81f00, 2) = int_and((unique, 0x10000172, 2), (const, 0xf, 2)) | (unique, 0x81f00, 2) | (unique, 0x10000172, 2), (const, 0xf, 2) | inferred |
| 100 | 0x62741c | goto *((unique, 0x81f00, 2)) |  | (unique, 0x81f00, 2) | inferred |
| 101 | 0x62741c | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 102 | 0x62741c | (register, 0x4010, 1) = subpiece((unique, 0x1000059d, 8), (const, 0x0, 4)) | (register, 0x4010, 1) | (unique, 0x1000059d, 8), (const, 0x0, 4) | inferred |
| 103 | 0x62741c | (unique, 0x10000176, 1) = subpiece((unique, 0x100005a5, 8), (const, 0x0, 4)) | (unique, 0x10000176, 1) | (unique, 0x100005a5, 8), (const, 0x0, 4) | inferred |
| 104 | 0x62741c | (unique, 0x10000174, 1) = subpiece((unique, 0x100005ad, 8), (const, 0x0, 4)) | (unique, 0x10000174, 1) | (unique, 0x100005ad, 8), (const, 0x0, 4) | inferred |
| 105 | 0x62741c | (unique, 0x1000059d, 8) = int_right((register, 0x40a0, 8), (const, 0x18, 4)) | (unique, 0x1000059d, 8) | (register, 0x40a0, 8), (const, 0x18, 4) | inferred |
| 106 | 0x62741c | (unique, 0x100005a5, 8) = int_right((register, 0x40a0, 8), (const, 0x8, 4)) | (unique, 0x100005a5, 8) | (register, 0x40a0, 8), (const, 0x8, 4) | inferred |
| 107 | 0x62741c | (unique, 0x100005ad, 8) = int_right((register, 0x40a0, 8), (const, 0x10, 4)) | (unique, 0x100005ad, 8) | (register, 0x40a0, 8), (const, 0x10, 4) | inferred |
| 108 | 0x627424 | (unique, 0x10000157, 2) = int_right((unique, 0x4d600, 2), (const, 0x8, 4)) | (unique, 0x10000157, 2) | (unique, 0x4d600, 2), (const, 0x8, 4) | inferred |
| 109 | 0x627424 | (unique, 0x2a400, 2) = int_and((unique, 0x10000157, 2), (const, 0x1, 2)) | (unique, 0x2a400, 2) | (unique, 0x10000157, 2), (const, 0x1, 2) | inferred |
| 110 | 0x627424 | (unique, 0x2a700, 2) = int_or((unique, 0x2a400, 2), (const, 0x2, 2)) | (unique, 0x2a700, 2) | (unique, 0x2a400, 2), (const, 0x2, 2) | inferred |
| 111 | 0x627428 | (register, 0x108, 1) = int_equal((unique, 0x2a700, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x2a700, 2), (const, 0x3, 2) | inferred |
| 112 | 0x62742c | if ((register, 0x108, 1)) goto (ram, 0x6277ac, 1) |  | (ram, 0x6277ac, 1), (register, 0x108, 1) | inferred |
| 113 | 0x627430 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x3c00, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x3c00, 2) | inferred |
| 114 | 0x627434 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0xc00, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0xc00, 2) | inferred |
| 115 | 0x627438 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 116 | 0x627438 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x627438 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x62743c | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x627440 | if ((register, 0x108, 1)) goto (ram, 0x6276e4, 1) |  | (ram, 0x6276e4, 1), (register, 0x108, 1) | inferred |
| 120 | 0x62744c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000691, 8) | exact |
| 121 | 0x62744c | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 122 | 0x62744c | (unique, 0x10000691, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000691, 8) | (unique, 0xcb00, 8) | inferred |
| 123 | 0x62745c | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x8, 4) | inferred |
| 124 | 0x627460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020d, 8) | exact |
| 125 | 0x627460 | (unique, 0x1000020d, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x627468 | (unique, 0x1000039d, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x1000039d, 8) | (unique, 0x50c00, 4) | inferred |
| 127 | 0x627468 | (unique, 0x100003a5, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x100003a5, 8) | (unique, 0x50c00, 4) | inferred |
| 128 | 0x627468 | (unique, 0x100003ad, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x100003ad, 8) | (unique, 0x50c00, 4) | inferred |
| 129 | 0x62746c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 130 | 0x62746c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 131 | 0x62746c | (unique, 0x100003b5, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000039d, 8), (const, 0x220, 8)) | (unique, 0x100003b5, 8) | (register, 0x4040, 8), (unique, 0x1000039d, 8), (const, 0x220, 8) | inferred |
| 132 | 0x62746c | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 133 | 0x62746c | (unique, 0xbe00, 8) = ptradd((unique, 0x100003bd, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003bd, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 134 | 0x62746c | (unique, 0x10000699, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000699, 8) | (unique, 0xbe00, 8) | inferred |
| 135 | 0x627470 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100006a1, 8) | exact |
| 136 | 0x627470 | (unique, 0x100003cd, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x220, 8)) | (unique, 0x100003cd, 8) | (register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x220, 8) | inferred |
| 137 | 0x627470 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 138 | 0x627470 | (unique, 0xc200, 8) = ptradd((unique, 0x100003d5, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d5, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 139 | 0x627470 | (unique, 0x100006a1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006a1, 8) | (unique, 0xc200, 8) | inferred |
| 140 | 0x627478 | (unique, 0x100003e5, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003ad, 8), (const, 0x220, 8)) | (unique, 0x100003e5, 8) | (register, 0x4040, 8), (unique, 0x100003ad, 8), (const, 0x220, 8) | inferred |
| 141 | 0x627478 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 142 | 0x627478 | (unique, 0x23700, 8) = ptradd((unique, 0x100003ed, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ed, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 143 | 0x62747c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 144 | 0x627480 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x627480 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 146 | 0x627480 | (unique, 0xe300, 8) = ptradd((unique, 0x100001dd, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001dd, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 147 | 0x627484 | (unique, 0x100006a9, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x100006a9, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 148 | 0x627484 | (unique, 0x23700, 8) = cast((unique, 0x100006a9, 8)) | (unique, 0x23700, 8) | (unique, 0x100006a9, 8) | inferred |
| 149 | 0x627488 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 150 | 0x627488 | (unique, 0x3b500, 8) = phi((unique, 0x1000061f, 8), (unique, 0x10000627, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000061f, 8), (unique, 0x10000627, 8) | inferred |
| 151 | 0x627488 | (unique, 0x1000061f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000061f, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x627488 | (unique, 0x10000627, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000627, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x62748c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006b1, 8) | exact |
| 154 | 0x62748c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 155 | 0x62748c | (unique, 0x100006b1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006b1, 8) | (unique, 0xc000, 8) | inferred |
| 156 | 0x627490 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x627490 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 158 | 0x627494 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x627494 | (unique, 0x10000405, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 160 | 0x627494 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 161 | 0x627494 | (unique, 0x10000545, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0xc, 8)) | (unique, 0x10000545, 8) | (unique, 0x100004ed, 8), (const, 0xc, 8) | inferred |
| 162 | 0x627494 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000545, 8), (const, 0x0, 8) | inferred |
| 163 | 0x627494 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057d, 8), (const, 0x8, 8) | inferred |
| 164 | 0x62749c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006b9, 8) | exact |
| 165 | 0x62749c | (unique, 0x100006b9, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100006b9, 8) | (unique, 0x3b500, 8) | inferred |
| 166 | 0x6274a4 | branch((ram, 0x627740, 1)) |  | (ram, 0x627740, 1) | inferred |
| 167 | 0x6274a8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100006fd, 8) | exact |
| 168 | 0x6274a8 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 169 | 0x6274a8 | (unique, 0x100006fd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100006fd, 8) | (unique, 0xcb00, 8) | inferred |
| 170 | 0x6274ac | (unique, 0x30c00, 1) = int_sless((unique, 0x10000705, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000705, 4), (const, 0x0, 4) | inferred |
| 171 | 0x6274ac | if ((unique, 0x30c00, 1)) goto (ram, 0x6275cc, 1) |  | (ram, 0x6275cc, 1), (unique, 0x30c00, 1) | inferred |
| 172 | 0x6274ac | (unique, 0x10000705, 4) = cast((unique, 0x49100, 4)) | (unique, 0x10000705, 4) | (unique, 0x49100, 4) | inferred |
| 173 | 0x6274b8 | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x8, 4) | inferred |
| 174 | 0x6274b8 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 175 | 0x6274b8 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 176 | 0x6274c0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6274c0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 178 | 0x6274c4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 179 | 0x6274c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 180 | 0x6274c8 | (unique, 0x9400, 4) = int_and((unique, 0x49100, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x49100, 4), (const, 0xff, 4) | inferred |
| 181 | 0x6274c8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 182 | 0x6274c8 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 183 | 0x6274cc | if ((register, 0x108, 1)) goto (ram, 0x6275cc, 1) |  | (ram, 0x6275cc, 1), (register, 0x108, 1) | inferred |
| 184 | 0x6274d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 185 | 0x6274d0 | (unique, 0x10000235, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6274d8 | (unique, 0x10000709, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)) | (unique, 0x10000709, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 187 | 0x6274d8 | (register, 0x40a8, 8) = cast((unique, 0x10000709, 8)) | (register, 0x40a8, 8) | (unique, 0x10000709, 8) | inferred |
| 188 | 0x6274dc | branch((ram, 0x6275d0, 1)) |  | (ram, 0x6275d0, 1) | inferred |
| 189 | 0x6274e0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100006c5, 8) | exact |
| 190 | 0x6274e0 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 191 | 0x6274e0 | (unique, 0x100006c5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100006c5, 8) | (unique, 0xcb00, 8) | inferred |
| 192 | 0x6274e4 | (unique, 0x30c00, 1) = int_sless((unique, 0x100006cd, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100006cd, 4), (const, 0x0, 4) | inferred |
| 193 | 0x6274e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x62766c, 1) |  | (ram, 0x62766c, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x6274e4 | (unique, 0x100006cd, 4) = cast((unique, 0x49100, 4)) | (unique, 0x100006cd, 4) | (unique, 0x49100, 4) | inferred |
| 195 | 0x6274f0 | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x8, 4) | inferred |
| 196 | 0x6274f0 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 197 | 0x6274f0 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 198 | 0x6274f0 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 199 | 0x6274f0 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 200 | 0x6274f8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x6274f8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 202 | 0x6274fc | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 203 | 0x6274fc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x627500 | (unique, 0x9400, 4) = int_and((unique, 0x49100, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x49100, 4), (const, 0xff, 4) | inferred |
| 205 | 0x627500 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 206 | 0x627500 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 207 | 0x627504 | if ((register, 0x108, 1)) goto (ram, 0x62766c, 1) |  | (ram, 0x62766c, 1), (register, 0x108, 1) | inferred |
| 208 | 0x627508 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 209 | 0x627508 | (unique, 0x1000024d, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 210 | 0x627510 | (register, 0x4048, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (register, 0x4048, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 211 | 0x627514 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 212 | 0x627514 | if ((unique, 0x31600, 1)) goto (ram, 0x627670, 1) |  | (ram, 0x627670, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x62751c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x62751c | (unique, 0x1000042d, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (unique, 0x1000042d, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 215 | 0x62751c | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 216 | 0x62751c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000435, 8), (const, 0x585, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000435, 8), (const, 0x585, 8), (const, 0x1, 8) | inferred |
| 217 | 0x627520 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000161, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000161, 1), (const, 0x0, 1) | inferred |
| 218 | 0x627520 | if ((unique, 0x30c00, 1)) goto (ram, 0x627670, 1) |  | (ram, 0x627670, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x627520 | (unique, 0x10000161, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000161, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 220 | 0x627528 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100006d1, 8) | exact |
| 221 | 0x627528 | (unique, 0x1000044d, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (unique, 0x1000044d, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 222 | 0x627528 | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 223 | 0x627528 | (unique, 0xc200, 8) = ptradd((unique, 0x10000455, 8), (const, 0x708, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000455, 8), (const, 0x708, 8), (const, 0x1, 8) | inferred |
| 224 | 0x627528 | (unique, 0x100006d1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006d1, 8) | (unique, 0xc200, 8) | inferred |
| 225 | 0x62752c | branch((ram, 0x627670, 1)) |  | (ram, 0x627670, 1) | inferred |
| 226 | 0x627530 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 227 | 0x627530 | (ram, 0xd21080, 1) = indirect((ram, 0xd21080, 1), (const, 0x2e7, 4)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (const, 0x2e7, 4) | inferred |
| 228 | 0x627530 | (ram, 0xd21081, 1) = indirect((ram, 0xd21081, 1), (const, 0x2e7, 4)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (const, 0x2e7, 4) | inferred |
| 229 | 0x627530 | (ram, 0xd21082, 1) = indirect((ram, 0xd21082, 1), (const, 0x2e7, 4)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (const, 0x2e7, 4) | inferred |
| 230 | 0x627530 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2e7, 4) | inferred |
| 231 | 0x627530 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2e7, 4) | inferred |
| 232 | 0x627530 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2e7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2e7, 4) | inferred |
| 233 | 0x627530 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2e7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2e7, 4) | inferred |
| 234 | 0x627530 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2e7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2e7, 4) | inferred |
| 235 | 0x627530 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2e7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2e7, 4) | inferred |
| 236 | 0x627538 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 237 | 0x627538 | if ((unique, 0x31300, 1)) goto (ram, 0x6277ac, 1) |  | (ram, 0x6277ac, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x62753c | (unique, 0x100005b5, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005b5, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x62753c | (unique, 0xbc00, 8) = ptradd((register, 0x40e0, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 240 | 0x62753c | (unique, 0x4a100, 1) = subpiece((unique, 0x100005b5, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005b5, 2), (const, 0x0, 4) | inferred |
| 241 | 0x627544 | (unique, 0x2a400, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x2a400, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 242 | 0x627544 | (unique, 0x2a700, 1) = int_or((unique, 0x2a400, 1), (const, 0x2, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a400, 1), (const, 0x2, 1) | inferred |
| 243 | 0x627548 | (register, 0x108, 1) = int_equal((unique, 0x2a700, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x2a700, 1), (const, 0x3, 1) | inferred |
| 244 | 0x62754c | if ((register, 0x108, 1)) goto (ram, 0x6277ac, 1) |  | (ram, 0x6277ac, 1), (register, 0x108, 1) | inferred |
| 245 | 0x627554 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 246 | 0x627554 | (ram, 0xd21080, 1) = indirect((ram, 0xd21080, 1), (const, 0x306, 4)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (const, 0x306, 4) | inferred |
| 247 | 0x627554 | (ram, 0xd21081, 1) = indirect((ram, 0xd21081, 1), (const, 0x306, 4)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (const, 0x306, 4) | inferred |
| 248 | 0x627554 | (ram, 0xd21082, 1) = indirect((ram, 0xd21082, 1), (const, 0x306, 4)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (const, 0x306, 4) | inferred |
| 249 | 0x627554 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x306, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x306, 4) | inferred |
| 250 | 0x627554 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x306, 4) | inferred |
| 251 | 0x627554 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x306, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x306, 4) | inferred |
| 252 | 0x627554 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x306, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x306, 4) | inferred |
| 253 | 0x627554 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x306, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x306, 4) | inferred |
| 254 | 0x627554 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x306, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x306, 4) | inferred |
| 255 | 0x627558 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x627558 | if ((unique, 0x31600, 1)) goto (ram, 0x6277ac, 1) |  | (ram, 0x6277ac, 1), (unique, 0x31600, 1) | inferred |
| 257 | 0x62755c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000671, 8) | exact |
| 258 | 0x62755c | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 259 | 0x62755c | (unique, 0x10000671, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000671, 8) | (unique, 0xcb00, 8) | inferred |
| 260 | 0x627560 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 261 | 0x627560 | if ((unique, 0x31600, 1)) goto (ram, 0x62757c, 1) |  | (ram, 0x62757c, 1), (unique, 0x31600, 1) | inferred |
| 262 | 0x627568 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 263 | 0x627568 | (ram, 0xd21080, 1) = indirect((ram, 0xd21080, 1), (const, 0x30f, 4)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (const, 0x30f, 4) | inferred |
| 264 | 0x627568 | (ram, 0xd21081, 1) = indirect((ram, 0xd21081, 1), (const, 0x30f, 4)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (const, 0x30f, 4) | inferred |
| 265 | 0x627568 | (ram, 0xd21082, 1) = indirect((ram, 0xd21082, 1), (const, 0x30f, 4)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (const, 0x30f, 4) | inferred |
| 266 | 0x627568 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x30f, 4) | inferred |
| 267 | 0x627568 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x30f, 4) | inferred |
| 268 | 0x627568 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x30f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x30f, 4) | inferred |
| 269 | 0x627568 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x30f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x30f, 4) | inferred |
| 270 | 0x627568 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x30f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x30f, 4) | inferred |
| 271 | 0x627568 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x30f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x30f, 4) | inferred |
| 272 | 0x62756c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x62756c | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x62756c | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 275 | 0x62756c | (unique, 0x100004fd, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 276 | 0x62756c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fd, 8), (const, 0x4b, 8) | inferred |
| 277 | 0x627570 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 278 | 0x627570 | if ((unique, 0x31300, 1)) goto (ram, 0x62758c, 1) |  | (ram, 0x62758c, 1), (unique, 0x31300, 1) | inferred |
| 279 | 0x627574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000679, 8) | exact |
| 280 | 0x627574 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 281 | 0x627574 | (unique, 0x10000679, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000679, 8) | (unique, 0xcb00, 8) | inferred |
| 282 | 0x627578 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x627578 | if ((unique, 0x31400, 1)) goto (ram, 0x6277ac, 1) |  | (ram, 0x6277ac, 1), (unique, 0x31400, 1) | inferred |
| 284 | 0x62757c | (ram, 0xd21080, 1) = phi((ram, 0xd21080, 1), (ram, 0xd21080, 1)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (ram, 0xd21080, 1) | inferred |
| 285 | 0x62757c | (ram, 0xd21081, 1) = phi((ram, 0xd21081, 1), (ram, 0xd21081, 1)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (ram, 0xd21081, 1) | inferred |
| 286 | 0x62757c | (ram, 0xd21082, 1) = phi((ram, 0xd21082, 1), (ram, 0xd21082, 1)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (ram, 0xd21082, 1) | inferred |
| 287 | 0x62757c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 288 | 0x62757c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 289 | 0x62757c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 290 | 0x62757c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 291 | 0x62757c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 292 | 0x62757c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 293 | 0x627580 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 294 | 0x627580 | (ram, 0xd21080, 1) = indirect((ram, 0xd21080, 1), (const, 0x31b, 4)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (const, 0x31b, 4) | inferred |
| 295 | 0x627580 | (ram, 0xd21081, 1) = indirect((ram, 0xd21081, 1), (const, 0x31b, 4)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (const, 0x31b, 4) | inferred |
| 296 | 0x627580 | (ram, 0xd21082, 1) = indirect((ram, 0xd21082, 1), (const, 0x31b, 4)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (const, 0x31b, 4) | inferred |
| 297 | 0x627580 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x31b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x31b, 4) | inferred |
| 298 | 0x627580 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x31b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x31b, 4) | inferred |
| 299 | 0x627580 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x31b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x31b, 4) | inferred |
| 300 | 0x627580 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x31b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x31b, 4) | inferred |
| 301 | 0x627580 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x31b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x31b, 4) | inferred |
| 302 | 0x627580 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x31b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x31b, 4) | inferred |
| 303 | 0x627584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 304 | 0x627584 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x627584 | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 306 | 0x627584 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 307 | 0x627584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000050d, 8), (const, 0x4b, 8) | inferred |
| 308 | 0x627588 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 309 | 0x627588 | if ((unique, 0x31300, 1)) goto (ram, 0x6277ac, 1) |  | (ram, 0x6277ac, 1), (unique, 0x31300, 1) | inferred |
| 310 | 0x62758c | (ram, 0xd21080, 1) = phi((ram, 0xd21080, 1), (ram, 0xd21080, 1)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (ram, 0xd21080, 1) | inferred |
| 311 | 0x62758c | (ram, 0xd21081, 1) = phi((ram, 0xd21081, 1), (ram, 0xd21081, 1)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (ram, 0xd21081, 1) | inferred |
| 312 | 0x62758c | (ram, 0xd21082, 1) = phi((ram, 0xd21082, 1), (ram, 0xd21082, 1)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (ram, 0xd21082, 1) | inferred |
| 313 | 0x62758c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 314 | 0x62758c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 315 | 0x62758c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 316 | 0x62758c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 317 | 0x62758c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 318 | 0x62758c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 319 | 0x627594 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 320 | 0x627594 | (register, 0x4040, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4040, 8) | (unique, 0x4a700, 2) | inferred |
| 321 | 0x627594 | (unique, 0x10000681, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)) | (unique, 0x10000681, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8) | inferred |
| 322 | 0x627594 | (register, 0x4010, 8) = cast((unique, 0x10000681, 8)) | (register, 0x4010, 8) | (unique, 0x10000681, 8) | inferred |
| 323 | 0x6275a8 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x10, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x10, 4) | inferred |
| 324 | 0x6275a8 | (register, 0x4000, 8) = int_or((register, 0x40b0, 8), (unique, 0x8800, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8), (unique, 0x8800, 8) | inferred |
| 325 | 0x6275c4 | (ram, 0x32fbc0, 8)((register, 0x4000, 8), (const, 0x1, 2), (register, 0x4010, 8), (const, 0x40000000, 4), (ram, 0xd21080, 1), (ram, 0xd21081, 1), (ram, 0xd21082, 1), (const, 0xe4, 1), (const, 0x800, 2), (const, 0x3e4ccccd, 4), (const, 0x0, 2)) |  | (ram, 0x32fbc0, 8), (register, 0x4000, 8), (const, 0x1, 2), (regist... | inferred |
| 326 | 0x6275c4 | (ram, 0xd21080, 1) = indirect((ram, 0xd21080, 1), (const, 0x347, 4)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (const, 0x347, 4) | inferred |
| 327 | 0x6275c4 | (ram, 0xd21081, 1) = indirect((ram, 0xd21081, 1), (const, 0x347, 4)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (const, 0x347, 4) | inferred |
| 328 | 0x6275c4 | (ram, 0xd21082, 1) = indirect((ram, 0xd21082, 1), (const, 0x347, 4)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (const, 0x347, 4) | inferred |
| 329 | 0x6275c4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x347, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x347, 4) | inferred |
| 330 | 0x6275c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x347, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x347, 4) | inferred |
| 331 | 0x6275c4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x347, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x347, 4) | inferred |
| 332 | 0x6275c4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x347, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x347, 4) | inferred |
| 333 | 0x6275c4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x347, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x347, 4) | inferred |
| 334 | 0x6275c4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x347, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x347, 4) | inferred |
| 335 | 0x6275c8 | branch((ram, 0x6277ac, 1)) |  | (ram, 0x6277ac, 1) | inferred |
| 336 | 0x6275cc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 337 | 0x6275d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 338 | 0x6275d4 | (unique, 0x10000162, 2) = int_right((unique, 0x4d600, 2), (const, 0x8, 4)) | (unique, 0x10000162, 2) | (unique, 0x4d600, 2), (const, 0x8, 4) | inferred |
| 339 | 0x6275d4 | (unique, 0x2a400, 2) = int_and((unique, 0x10000162, 2), (const, 0x1, 2)) | (unique, 0x2a400, 2) | (unique, 0x10000162, 2), (const, 0x1, 2) | inferred |
| 340 | 0x6275d4 | (unique, 0x2a700, 2) = int_or((unique, 0x2a400, 2), (const, 0x2, 2)) | (unique, 0x2a700, 2) | (unique, 0x2a400, 2), (const, 0x2, 2) | inferred |
| 341 | 0x6275d8 | (register, 0x108, 1) = int_equal((unique, 0x2a700, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x2a700, 2), (const, 0x3, 2) | inferred |
| 342 | 0x6275dc | if ((register, 0x108, 1)) goto (ram, 0x6277ac, 1) |  | (ram, 0x6277ac, 1), (register, 0x108, 1) | inferred |
| 343 | 0x6275e4 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40a8, 8) | inferred |
| 344 | 0x6275e4 | (ram, 0xd21080, 1) = indirect((ram, 0xd21080, 1), (const, 0x432, 4)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (const, 0x432, 4) | inferred |
| 345 | 0x6275e4 | (ram, 0xd21081, 1) = indirect((ram, 0xd21081, 1), (const, 0x432, 4)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (const, 0x432, 4) | inferred |
| 346 | 0x6275e4 | (ram, 0xd21082, 1) = indirect((ram, 0xd21082, 1), (const, 0x432, 4)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (const, 0x432, 4) | inferred |
| 347 | 0x6275e4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x432, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x432, 4) | inferred |
| 348 | 0x6275e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x432, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x432, 4) | inferred |
| 349 | 0x6275e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x432, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x432, 4) | inferred |
| 350 | 0x6275e4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x432, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x432, 4) | inferred |
| 351 | 0x6275e4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x432, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x432, 4) | inferred |
| 352 | 0x6275e4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x432, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x432, 4) | inferred |
| 353 | 0x6275e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x6275e8 | (unique, 0x10000295, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 355 | 0x6275e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000295, 8), (const, 0x18, 8) | inferred |
| 356 | 0x6275ec | (unique, 0x100002a5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6275ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a5, 8), (const, 0x8, 8) | inferred |
| 358 | 0x6275f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x6275f0 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6275f0 | (unique, 0x10000495, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 361 | 0x6275f0 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000495, 8), (const, 0xc, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000495, 8), (const, 0xc, 8) | inferred |
| 362 | 0x6275f0 | (unique, 0x10000565, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (unique, 0x1000051d, 8), (const, 0x0, 8) | inferred |
| 363 | 0x6275f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000565, 8), (const, 0x8, 8) | inferred |
| 364 | 0x6275f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 365 | 0x6275fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 366 | 0x627600 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 367 | 0x627600 | (unique, 0x3b500, 8) = phi((unique, 0x1000060f, 8), (unique, 0x10000617, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000060f, 8), (unique, 0x10000617, 8) | inferred |
| 368 | 0x627600 | (unique, 0x1000060f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000060f, 8) | (unique, 0x23700, 8) | inferred |
| 369 | 0x627600 | (unique, 0x10000617, 8) = copy((unique, 0x10000711, 8)) | (unique, 0x10000617, 8) | (unique, 0x10000711, 8) | inferred |
| 370 | 0x627600 | (unique, 0x10000711, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000711, 8) | (unique, 0x23700, 8) | inferred |
| 371 | 0x627604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x627604 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 373 | 0x627604 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 374 | 0x627604 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a5, 8), (const, 0x8, 8) | inferred |
| 375 | 0x627618 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 376 | 0x627618 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100005b7, 8), (const, 0x0, 8) | inferred |
| 377 | 0x627618 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100005bf, 8), (const, 0x0, 8) | inferred |
| 378 | 0x627618 | (unique, 0x100005cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 379 | 0x627618 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100005cf, 8), (const, 0x0, 8) | inferred |
| 380 | 0x627618 | (unique, 0x100005df, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x4, 8)) | (unique, 0x100005df, 8) | (unique, 0x100005d7, 8), (const, 0x4, 8) | inferred |
| 381 | 0x627618 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 382 | 0x627618 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100005c7, 8) | exact |
| 383 | 0x627618 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100005df, 8) | exact |
| 384 | 0x62762c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 385 | 0x62762c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x32, 8) | inferred |
| 386 | 0x62763c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x229, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x229, 2) | inferred |
| 387 | 0x627640 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 388 | 0x627644 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 389 | 0x627644 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001a5, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001a5, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 390 | 0x627644 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000719, 8) | exact |
| 391 | 0x627644 | (unique, 0x100001a5, 8) = ptrsub((const, 0x0, 8), (const, 0x8546ec, 8)) | (unique, 0x100001a5, 8) | (const, 0x0, 8), (const, 0x8546ec, 8) | inferred |
| 392 | 0x627644 | (unique, 0x10000719, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000719, 8) | (unique, 0x1a5600, 8) | inferred |
| 393 | 0x627648 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 394 | 0x62764c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 395 | 0x62764c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 396 | 0x627654 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 397 | 0x627654 | (unique, 0x5a100, 4) = int_or((register, 0x40b0, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x40b0, 4), (unique, 0x7d00, 4) | inferred |
| 398 | 0x627654 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 399 | 0x627658 | (register, 0x4000, 8) = int_sext((unique, 0x10000721, 4)) | (register, 0x4000, 8) | (unique, 0x10000721, 4) | inferred |
| 400 | 0x627658 | (unique, 0x10000721, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x10000721, 4) | (unique, 0x5a100, 4) | inferred |
| 401 | 0x62765c | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 402 | 0x627664 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 403 | 0x627668 | branch((ram, 0x6277a4, 1)) |  | (ram, 0x6277a4, 1) | inferred |
| 404 | 0x62766c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x627670 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 406 | 0x627674 | (unique, 0x10000164, 2) = int_right((unique, 0x4d600, 2), (const, 0x8, 4)) | (unique, 0x10000164, 2) | (unique, 0x4d600, 2), (const, 0x8, 4) | inferred |
| 407 | 0x627674 | (unique, 0x2a400, 2) = int_and((unique, 0x10000164, 2), (const, 0x1, 2)) | (unique, 0x2a400, 2) | (unique, 0x10000164, 2), (const, 0x1, 2) | inferred |
| 408 | 0x627674 | (unique, 0x2a700, 2) = int_or((unique, 0x2a400, 2), (const, 0x2, 2)) | (unique, 0x2a700, 2) | (unique, 0x2a400, 2), (const, 0x2, 2) | inferred |
| 409 | 0x627678 | (register, 0x108, 1) = int_equal((unique, 0x2a700, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x2a700, 2), (const, 0x3, 2) | inferred |
| 410 | 0x62767c | if ((register, 0x108, 1)) goto (ram, 0x6277ac, 1) |  | (ram, 0x6277ac, 1), (register, 0x108, 1) | inferred |
| 411 | 0x627680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006d9, 8) | exact |
| 412 | 0x627680 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 413 | 0x627680 | (unique, 0xc200, 8) = ptradd((unique, 0x100004bd, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bd, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 414 | 0x627680 | (unique, 0x100006d9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006d9, 8) | (unique, 0xc200, 8) | inferred |
| 415 | 0x627684 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 416 | 0x627684 | (unique, 0x23700, 8) = ptradd((unique, 0x100004cd, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cd, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 417 | 0x627690 | (unique, 0x100006e1, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100006e1, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 418 | 0x627690 | (unique, 0x23700, 8) = cast((unique, 0x100006e1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006e1, 8) | inferred |
| 419 | 0x627694 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 420 | 0x627698 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 421 | 0x627698 | (unique, 0x3b500, 8) = phi((unique, 0x100005ff, 8), (unique, 0x10000607, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ff, 8), (unique, 0x10000607, 8) | inferred |
| 422 | 0x627698 | (unique, 0x100005ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ff, 8) | (unique, 0x23700, 8) | inferred |
| 423 | 0x627698 | (unique, 0x10000607, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000607, 8) | (unique, 0x23700, 8) | inferred |
| 424 | 0x62769c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006e9, 8) | exact |
| 425 | 0x62769c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 426 | 0x62769c | (unique, 0x100006e9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006e9, 8) | (unique, 0xc000, 8) | inferred |
| 427 | 0x6276b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006f1, 8) | exact |
| 428 | 0x6276b0 | (unique, 0x100006f1, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100006f1, 8) | (unique, 0x3b500, 8) | inferred |
| 429 | 0x6276b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 430 | 0x6276c4 | (unique, 0x7d00, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 431 | 0x6276c4 | (unique, 0x5a100, 4) = int_or((register, 0x40b0, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x40b0, 4), (unique, 0x7d00, 4) | inferred |
| 432 | 0x6276c4 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 433 | 0x6276c8 | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (const, 0x402ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x402ccccd, 4) | inferred |
| 434 | 0x6276cc | (register, 0x4000, 8) = int_sext((unique, 0x100006f9, 4)) | (register, 0x4000, 8) | (unique, 0x100006f9, 4) | inferred |
| 435 | 0x6276cc | (unique, 0x100006f9, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100006f9, 4) | (unique, 0x5a100, 4) | inferred |
| 436 | 0x6276e0 | branch((ram, 0x6277a4, 1)) |  | (ram, 0x6277a4, 1) | inferred |
| 437 | 0x6276e0 | (unique, 0x10000633, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000633, 4) | (register, 0x5140, 4) | inferred |
| 438 | 0x6276e4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000689, 8) | exact |
| 439 | 0x6276e4 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 440 | 0x6276e4 | (unique, 0x10000689, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000689, 8) | (unique, 0xcb00, 8) | inferred |
| 441 | 0x6276e8 | (register, 0x4000, 4) = (ram, 0x31b5c0, 8)((unique, 0x49100, 4)) | (register, 0x4000, 4) | (ram, 0x31b5c0, 8), (unique, 0x49100, 4) | inferred |
| 442 | 0x6276e8 | (ram, 0xd21080, 1) = indirect((ram, 0xd21080, 1), (const, 0x287, 4)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (const, 0x287, 4) | inferred |
| 443 | 0x6276e8 | (ram, 0xd21081, 1) = indirect((ram, 0xd21081, 1), (const, 0x287, 4)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (const, 0x287, 4) | inferred |
| 444 | 0x6276e8 | (ram, 0xd21082, 1) = indirect((ram, 0xd21082, 1), (const, 0x287, 4)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (const, 0x287, 4) | inferred |
| 445 | 0x6276e8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x287, 4) | inferred |
| 446 | 0x6276e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x287, 4) | inferred |
| 447 | 0x6276e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x287, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x287, 4) | inferred |
| 448 | 0x6276e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x287, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x287, 4) | inferred |
| 449 | 0x6276e8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x287, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x287, 4) | inferred |
| 450 | 0x6276e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x287, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x287, 4) | inferred |
| 451 | 0x6276ec | (register, 0x51e0, 4) = copy((const, 0x40000000, 4)) | (register, 0x51e0, 4) | (const, 0x40000000, 4) | inferred |
| 452 | 0x6276f0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 453 | 0x6276f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x627740, 1) |  | (ram, 0x627740, 1), (unique, 0x30c00, 1) | inferred |
| 454 | 0x627700 | (register, 0x51e0, 4) = copy((const, 0x40000000, 4)) | (register, 0x51e0, 4) | (const, 0x40000000, 4) | inferred |
| 455 | 0x627704 | (unique, 0x100005e7, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100005e7, 8) | (register, 0x4000, 4) | inferred |
| 456 | 0x627704 | (unique, 0x100005ef, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100005ef, 8) | (register, 0x4000, 4) | inferred |
| 457 | 0x627704 | (unique, 0x100005f7, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100005f7, 8) | (register, 0x4000, 4) | inferred |
| 458 | 0x627708 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 459 | 0x627708 | (unique, 0x100001ad, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100001ad, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 460 | 0x627708 | (unique, 0x10000335, 8) = ptradd((unique, 0x100001ad, 8), (unique, 0x100005e7, 8), (const, 0x24, 8)) | (unique, 0x10000335, 8) | (unique, 0x100001ad, 8), (unique, 0x100005e7, 8), (const, 0x24, 8) | inferred |
| 461 | 0x627708 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000335, 8), (const, 0x14, 8) | inferred |
| 462 | 0x62770c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 463 | 0x62770c | (unique, 0x100001bd, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100001bd, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 464 | 0x62770c | (unique, 0x10000345, 8) = ptradd((unique, 0x100001bd, 8), (unique, 0x100005ef, 8), (const, 0x24, 8)) | (unique, 0x10000345, 8) | (unique, 0x100001bd, 8), (unique, 0x100005ef, 8), (const, 0x24, 8) | inferred |
| 465 | 0x62770c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000345, 8), (const, 0x16, 8) | inferred |
| 466 | 0x627710 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 467 | 0x627710 | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 468 | 0x627710 | (unique, 0x10000355, 8) = ptradd((unique, 0x100001cd, 8), (unique, 0x100005f7, 8), (const, 0x24, 8)) | (unique, 0x10000355, 8) | (unique, 0x100001cd, 8), (unique, 0x100005f7, 8), (const, 0x24, 8) | inferred |
| 469 | 0x627710 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000355, 8), (const, 0x18, 8) | inferred |
| 470 | 0x627714 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 471 | 0x627718 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 472 | 0x627720 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 473 | 0x627724 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 474 | 0x627728 | (unique, 0x10000077, 4) = int2float((unique, 0x1000005b, 4)) | (unique, 0x10000077, 4) | (unique, 0x1000005b, 4) | inferred |
| 475 | 0x627728 | (unique, 0x1000005b, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000005b, 4) | (register, 0x5040, 2) | inferred |
| 476 | 0x62772c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 477 | 0x627730 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 478 | 0x627734 | (unique, 0x1000007b, 4) = float_mult((unique, 0x10000077, 4), (const, 0x3e000000, 4)) | (unique, 0x1000007b, 4) | (unique, 0x10000077, 4), (const, 0x3e000000, 4) | inferred |
| 479 | 0x627738 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 480 | 0x627738 | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4) | inferred |
| 481 | 0x627738 | (stack, 0xffffffffffffff50, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4) | inferred |
| 482 | 0x627740 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 483 | 0x627740 | (ram, 0xd21080, 1) = phi((ram, 0xd21080, 1), (ram, 0xd21080, 1), (ram, 0xd21080, 1)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (ram, 0xd21080, 1), (ram, 0xd21080, 1) | inferred |
| 484 | 0x627740 | (ram, 0xd21081, 1) = phi((ram, 0xd21081, 1), (ram, 0xd21081, 1), (ram, 0xd21081, 1)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (ram, 0xd21081, 1), (ram, 0xd21081, 1) | inferred |
| 485 | 0x627740 | (ram, 0xd21082, 1) = phi((ram, 0xd21082, 1), (ram, 0xd21082, 1), (ram, 0xd21082, 1)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (ram, 0xd21082, 1), (ram, 0xd21082, 1) | inferred |
| 486 | 0x627740 | (stack, 0xffffffffffffff50, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xff... | inferred |
| 487 | 0x627740 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4), (unique, 0x1000007b, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4), (unique, 0x10... | inferred |
| 488 | 0x627740 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 489 | 0x627740 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 490 | 0x627740 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 491 | 0x627740 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 492 | 0x627748 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 493 | 0x627748 | if ((unique, 0x31300, 1)) goto (ram, 0x627760, 1) |  | (ram, 0x627760, 1), (unique, 0x31300, 1) | inferred |
| 494 | 0x627748 | (unique, 0x10000637, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000637, 4) | (register, 0x5160, 4) | inferred |
| 495 | 0x627750 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 496 | 0x627750 | (ram, 0xd21080, 1) = indirect((ram, 0xd21080, 1), (const, 0x22e, 4)) | (ram, 0xd21080, 1) | (ram, 0xd21080, 1), (const, 0x22e, 4) | inferred |
| 497 | 0x627750 | (ram, 0xd21081, 1) = indirect((ram, 0xd21081, 1), (const, 0x22e, 4)) | (ram, 0xd21081, 1) | (ram, 0xd21081, 1), (const, 0x22e, 4) | inferred |
| 498 | 0x627750 | (ram, 0xd21082, 1) = indirect((ram, 0xd21082, 1), (const, 0x22e, 4)) | (ram, 0xd21082, 1) | (ram, 0xd21082, 1), (const, 0x22e, 4) | inferred |
| 499 | 0x627750 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x22e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x22e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined2 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 56 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x6272dc\n0x62736c"]
    BB1["Block 1\n0x627370\n0x627374"]
    BB2["Block 2\n0x627378\n0x627380"]
    BB3["Block 3\n0x627384\n0x627394"]
    BB4["Block 4\n0x6273ec\n0x6273f0"]
    BB5["Block 5\n0x6273d8\n0x6273e4"]
    BB6["Block 6\n0x6273e4\n0x6273e4"]
    BB7["Block 7\n0x6273c8\n0x6273d4"]
    BB8["Block 8\n0x6273a8\n0x6273b0"]
    BB9["Block 9\n0x6273b0\n0x6273b0"]
    BB10["Block 10\n0x6273b8\n0x6273c0"]
    BB11["Block 11\n0x6273c0\n0x6273c0"]
    BB12["Block 12\n0x627398\n0x6273a0"]
    BB13["Block 13\n0x6273a0\n0x6273a0"]
    BB14["Block 14\n0x6273f4\n0x627400"]
    BB15["Block 15\n0x627404\n0x62741c"]
    BB16["Block 16\n0x627530\n0x627538"]
    BB17["Block 17\n0x62753c\n0x62754c"]
    BB18["Block 18\n0x627550\n0x627558"]
    BB19["Block 19\n0x62755c\n0x627560"]
    BB20["Block 20\n0x627564\n0x627570"]
    BB21["Block 21\n0x627574\n0x627578"]
    BB22["Block 22\n0x62757c\n0x627588"]
    BB23["Block 23\n0x62758c\n0x6275c8"]
    BB24["Block 24\n0x627420\n0x62742c"]
    BB25["Block 25\n0x627430\n0x627440"]
    BB26["Block 26\n0x6276e4\n0x6276f0"]
    BB27["Block 27\n0x6276f4\n0x62773c"]
    BB28["Block 28\n0x627444\n0x627488"]
    BB29["Block 29\n0x627488\n0x627488"]
    BB30["Block 30\n0x627488\n0x6274a4"]
    BB31["Block 31\n0x627740\n0x627748"]
    BB32["Block 32\n0x62774c\n0x62775c"]
    BB33["Block 33\n0x62775c\n0x62775c"]
    BB34["Block 34\n0x627760\n0x6277a0"]
    BB35["Block 35\n0x6274e0\n0x6274e4"]
    BB36["Block 36\n0x6274e8\n0x627504"]
    BB37["Block 37\n0x62766c\n0x62766c"]
    BB38["Block 38\n0x627508\n0x627514"]
    BB39["Block 39\n0x627518\n0x627520"]
    BB40["Block 40\n0x627524\n0x62752c"]
    BB41["Block 41\n0x627670\n0x62767c"]
    BB42["Block 42\n0x627680\n0x627698"]
    BB43["Block 43\n0x627698\n0x627698"]
    BB44["Block 44\n0x627698\n0x6276e0"]
    BB45["Block 45\n0x6274a8\n0x6274ac"]
    BB46["Block 46\n0x6274b0\n0x6274cc"]
    BB47["Block 47\n0x6275cc\n0x6275cc"]
    BB48["Block 48\n0x6274d0\n0x6274dc"]
    BB49["Block 49\n0x6275d0\n0x6275dc"]
    BB50["Block 50\n0x6275e0\n0x627600"]
    BB51["Block 51\n0x627600\n0x627600"]
    BB52["Block 52\n0x627600\n0x627668"]
    BB53["Block 53\n0x6277a4\n0x6277a8"]
    BB54["Block 54\n0x6277ac\n0x6277b8"]
    BB55["Block 55\n0x6277bc\n0x6277e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB54
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB14
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"switch case"| BB45
    BB15 -->|"switch case"| BB35
    BB15 -->|"switch case"| BB24
    BB15 -->|"switch case"| BB54
    BB15 -->|"switch case"| BB16
    BB16 -->|"branch false"| BB54
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB54
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB54
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB54
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB54
    BB23 -->|"fallthrough"| BB54
    BB24 -->|"branch false"| BB54
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB53
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB54
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB53
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB1
    BB54 -->|"branch true"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6272dc | 0x62736c | 0 | 1 |
| 1 | 0x627370 | 0x627374 | 2 | 2 |
| 2 | 0x627378 | 0x627380 | 1 | 2 |
| 3 | 0x627384 | 0x627394 | 1 | 7 |
| 4 | 0x6273ec | 0x6273f0 | 1 | 1 |
| 5 | 0x6273d8 | 0x6273e4 | 1 | 2 |
| 6 | 0x6273e4 | 0x6273e4 | 1 | 1 |
| 7 | 0x6273c8 | 0x6273d4 | 1 | 1 |
| 8 | 0x6273a8 | 0x6273b0 | 1 | 2 |
| 9 | 0x6273b0 | 0x6273b0 | 1 | 1 |
| 10 | 0x6273b8 | 0x6273c0 | 1 | 2 |
| 11 | 0x6273c0 | 0x6273c0 | 1 | 1 |
| 12 | 0x627398 | 0x6273a0 | 1 | 2 |
| 13 | 0x6273a0 | 0x6273a0 | 1 | 1 |
| 14 | 0x6273f4 | 0x627400 | 11 | 1 |
| 15 | 0x627404 | 0x62741c | 2 | 5 |
| 16 | 0x627530 | 0x627538 | 1 | 2 |
| 17 | 0x62753c | 0x62754c | 1 | 2 |
| 18 | 0x627550 | 0x627558 | 1 | 2 |
| 19 | 0x62755c | 0x627560 | 1 | 2 |
| 20 | 0x627564 | 0x627570 | 1 | 2 |
| 21 | 0x627574 | 0x627578 | 1 | 2 |
| 22 | 0x62757c | 0x627588 | 2 | 2 |
| 23 | 0x62758c | 0x6275c8 | 2 | 1 |
| 24 | 0x627420 | 0x62742c | 1 | 2 |
| 25 | 0x627430 | 0x627440 | 1 | 2 |
| 26 | 0x6276e4 | 0x6276f0 | 1 | 2 |
| 27 | 0x6276f4 | 0x62773c | 1 | 1 |
| 28 | 0x627444 | 0x627488 | 1 | 2 |
| 29 | 0x627488 | 0x627488 | 1 | 1 |
| 30 | 0x627488 | 0x6274a4 | 2 | 1 |
| 31 | 0x627740 | 0x627748 | 3 | 2 |
| 32 | 0x62774c | 0x62775c | 1 | 2 |
| 33 | 0x62775c | 0x62775c | 1 | 1 |
| 34 | 0x627760 | 0x6277a0 | 3 | 1 |
| 35 | 0x6274e0 | 0x6274e4 | 1 | 2 |
| 36 | 0x6274e8 | 0x627504 | 1 | 2 |
| 37 | 0x62766c | 0x62766c | 2 | 1 |
| 38 | 0x627508 | 0x627514 | 1 | 2 |
| 39 | 0x627518 | 0x627520 | 1 | 2 |
| 40 | 0x627524 | 0x62752c | 1 | 1 |
| 41 | 0x627670 | 0x62767c | 4 | 2 |
| 42 | 0x627680 | 0x627698 | 1 | 2 |
| 43 | 0x627698 | 0x627698 | 1 | 1 |
| 44 | 0x627698 | 0x6276e0 | 2 | 1 |
| 45 | 0x6274a8 | 0x6274ac | 1 | 2 |
| 46 | 0x6274b0 | 0x6274cc | 1 | 2 |
| 47 | 0x6275cc | 0x6275cc | 2 | 1 |
| 48 | 0x6274d0 | 0x6274dc | 1 | 1 |
| 49 | 0x6275d0 | 0x6275dc | 2 | 2 |
| 50 | 0x6275e0 | 0x627600 | 1 | 2 |
| 51 | 0x627600 | 0x627600 | 1 | 1 |
| 52 | 0x627600 | 0x627668 | 2 | 1 |
| 53 | 0x6277a4 | 0x6277a8 | 3 | 1 |
| 54 | 0x6277ac | 0x6277b8 | 12 | 2 |
| 55 | 0x6277bc | 0x6277e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x6272dc\n0x62736f"]
    BB1["Block 1\n0x627370\n0x627377"]
    BB2["Block 2\n0x627378\n0x627383"]
    BB3["Block 3\n0x627384\n0x627393"]
    BB4["Block 4\n0x627394\n0x627397"]
    BB5["Block 5\n0x627398\n0x6273a7"]
    BB6["Block 6\n0x6273a8\n0x6273b7"]
    BB7["Block 7\n0x6273b8\n0x6273c7"]
    BB8["Block 8\n0x6273c8\n0x6273d7"]
    BB9["Block 9\n0x6273d8\n0x6273eb"]
    BB10["Block 10\n0x6273ec\n0x6273f3"]
    BB11["Block 11\n0x6273f4\n0x627403"]
    BB12["Block 12\n0x627404\n0x627413"]
    BB13["Block 13\n0x627414\n0x62741b"]
    BB14["Block 14\n0x62741c\n0x62741f"]
    BB15["Block 15\n0x627420\n0x62742f"]
    BB16["Block 16\n0x627430\n0x627443"]
    BB17["Block 17\n0x627444\n0x6274a7"]
    BB18["Block 18\n0x6274a8\n0x6274af"]
    BB19["Block 19\n0x6274b0\n0x6274cf"]
    BB20["Block 20\n0x6274d0\n0x6274df"]
    BB21["Block 21\n0x6274e0\n0x6274e7"]
    BB22["Block 22\n0x6274e8\n0x627507"]
    BB23["Block 23\n0x627508\n0x627517"]
    BB24["Block 24\n0x627518\n0x627523"]
    BB25["Block 25\n0x627524\n0x62752f"]
    BB26["Block 26\n0x627530\n0x62753b"]
    BB27["Block 27\n0x62753c\n0x62754f"]
    BB28["Block 28\n0x627550\n0x62755b"]
    BB29["Block 29\n0x62755c\n0x627563"]
    BB30["Block 30\n0x627564\n0x627573"]
    BB31["Block 31\n0x627574\n0x62757b"]
    BB32["Block 32\n0x62757c\n0x62758b"]
    BB33["Block 33\n0x62758c\n0x6275cb"]
    BB34["Block 34\n0x6275cc\n0x6275cf"]
    BB35["Block 35\n0x6275d0\n0x6275df"]
    BB36["Block 36\n0x6275e0\n0x62766b"]
    BB37["Block 37\n0x62766c\n0x62766f"]
    BB38["Block 38\n0x627670\n0x62767f"]
    BB39["Block 39\n0x627680\n0x6276e3"]
    BB40["Block 40\n0x6276e4\n0x6276f3"]
    BB41["Block 41\n0x6276f4\n0x62773f"]
    BB42["Block 42\n0x627740\n0x62774b"]
    BB43["Block 43\n0x62774c\n0x62775f"]
    BB44["Block 44\n0x627760\n0x6277a3"]
    BB45["Block 45\n0x6277a4\n0x6277ab"]
    BB46["Block 46\n0x6277ac\n0x6277bb"]
    BB47["Block 47\n0x6277bc\n0x6277eb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB46
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB46
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB18
    BB14 -->|"COMPUTED JUMP"| BB21
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB46
    BB14 -->|"COMPUTED JUMP"| BB26
    BB15 -->|"CONDITIONAL JUMP"| BB46
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB40
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB42
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB35
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB37
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB38
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB38
    BB26 -->|"CONDITIONAL JUMP"| BB46
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB46
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB46
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB46
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB46
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB46
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB45
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB1
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6272dc | 0x62736f | 37 |
| 1 | 0x627370 | 0x627377 | 2 |
| 2 | 0x627378 | 0x627383 | 3 |
| 3 | 0x627384 | 0x627393 | 4 |
| 4 | 0x627394 | 0x627397 | 1 |
| 5 | 0x627398 | 0x6273a7 | 4 |
| 6 | 0x6273a8 | 0x6273b7 | 4 |
| 7 | 0x6273b8 | 0x6273c7 | 4 |
| 8 | 0x6273c8 | 0x6273d7 | 4 |
| 9 | 0x6273d8 | 0x6273eb | 5 |
| 10 | 0x6273ec | 0x6273f3 | 2 |
| 11 | 0x6273f4 | 0x627403 | 4 |
| 12 | 0x627404 | 0x627413 | 4 |
| 13 | 0x627414 | 0x62741b | 2 |
| 14 | 0x62741c | 0x62741f | 1 |
| 15 | 0x627420 | 0x62742f | 4 |
| 16 | 0x627430 | 0x627443 | 5 |
| 17 | 0x627444 | 0x6274a7 | 25 |
| 18 | 0x6274a8 | 0x6274af | 2 |
| 19 | 0x6274b0 | 0x6274cf | 8 |
| 20 | 0x6274d0 | 0x6274df | 4 |
| 21 | 0x6274e0 | 0x6274e7 | 2 |
| 22 | 0x6274e8 | 0x627507 | 8 |
| 23 | 0x627508 | 0x627517 | 4 |
| 24 | 0x627518 | 0x627523 | 3 |
| 25 | 0x627524 | 0x62752f | 3 |
| 26 | 0x627530 | 0x62753b | 3 |
| 27 | 0x62753c | 0x62754f | 5 |
| 28 | 0x627550 | 0x62755b | 3 |
| 29 | 0x62755c | 0x627563 | 2 |
| 30 | 0x627564 | 0x627573 | 4 |
| 31 | 0x627574 | 0x62757b | 2 |
| 32 | 0x62757c | 0x62758b | 4 |
| 33 | 0x62758c | 0x6275cb | 16 |
| 34 | 0x6275cc | 0x6275cf | 1 |
| 35 | 0x6275d0 | 0x6275df | 4 |
| 36 | 0x6275e0 | 0x62766b | 35 |
| 37 | 0x62766c | 0x62766f | 1 |
| 38 | 0x627670 | 0x62767f | 4 |
| 39 | 0x627680 | 0x6276e3 | 25 |
| 40 | 0x6276e4 | 0x6276f3 | 4 |
| 41 | 0x6276f4 | 0x62773f | 19 |
| 42 | 0x627740 | 0x62774b | 3 |
| 43 | 0x62774c | 0x62775f | 5 |
| 44 | 0x627760 | 0x6277a3 | 17 |
| 45 | 0x6277a4 | 0x6277ab | 2 |
| 46 | 0x6277ac | 0x6277bb | 4 |
| 47 | 0x6277bc | 0x6277eb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 3 | 12 |
| 12 | 13 |
| 3 | 14 |
| 2 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 19 | 23 |
| 15 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 15 | 35 |
| 35 | 36 |
| 35 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 35 | 41 |
| 41 | 42 |
| 15 | 45 |
| 45 | 46 |
| 45 | 47 |
| 46 | 48 |
| 45 | 49 |
| 49 | 50 |
| 54 | 55 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 7 | 0..6 | 12, 10, 8, 7, 5, 4, 14 | out_edges=7 |
| cfg_multiway | 15 | — | 5 | 0..4 | 45, 35, 24, 54, 16 | out_edges=5 |
| jump_table_candidate | 3 | 0x627394 | None | unknown |  | PTRADD |
| indirect_branch | 15 | 0x62741c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a0e0, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32fbc0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31b5c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x325950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw3dMarkers["Draw3dMarkers"]
    Draw3dMarkers_caller["Draw3dMarkers"]
    Draw3dMarkers_caller --> Draw3dMarkers
    GetIntColour_callee["GetIntColour"]
    Draw3dMarkers -->|"call"| GetIntColour_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Draw3dMarkers -->|"call"| IsPlayerOnAMission_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Draw3dMarkers -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Draw3dMarkers -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Draw3dMarkers -->|"call"| FindPlayerPed_callee
    PlaceMarkerSet_callee["PlaceMarkerSet"]
    Draw3dMarkers -->|"call"| PlaceMarkerSet_callee
    GetColModel_callee["GetColModel"]
    Draw3dMarkers -->|"call"| GetColModel_callee
    GetActualPickupIndex_callee["GetActualPickupIndex"]
    Draw3dMarkers -->|"call"| GetActualPickupIndex_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Draw3dMarkers -->|"call"| FindPlayerPed_callee
    PlaceMarkerCone_callee["PlaceMarkerCone"]
    Draw3dMarkers -->|"call"| PlaceMarkerCone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw3dMarkers` | `CRadar` | `0x321480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIntColour` | `CHudColours` | `0x32a0e0` | `0x6273f8` | No | Yes | GetIntColour |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x627530` | No | Yes | IsPlayerOnAMission |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x627554` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x627568` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x627580` | No | Yes | FindPlayerPed |
| `PlaceMarkerSet` | `C3dMarkers` | `0x32fbc0` | `0x6275c4` | No | Yes | PlaceMarkerSet |
| `GetColModel` | `CEntity` | `0x324040` | `0x6275e4` | No | Yes | GetColModel |
| `GetActualPickupIndex` | `CPickups` | `0x31b5c0` | `0x6276e8` | No | Yes | GetActualPickupIndex |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x627750` | No | Yes | FindPlayerPed |
| `PlaceMarkerCone` | `C3dMarkers` | `0x325950` | `0x6277a8` | No | Yes | PlaceMarkerCone |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941af0` | — | — | DATA | No | Yes |
| `0x32148c` | CRadar::Draw3dMarkers | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a460` | — | — | INDIRECTION | No | Yes |
| `0x8d7978` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

