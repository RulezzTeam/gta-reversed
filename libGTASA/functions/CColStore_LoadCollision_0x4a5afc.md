# Function: `LoadCollision`

> **Qualified Name:** `CColStore::LoadCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5afc` |
| **Signature** | `void LoadCollision(CColStore * this, CVector posn, bool bLoadScene)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 234 |
| **Body Range** | `0x4a5afc` .. `0x4a5ea3` |

## Function Metadata

**Comment:**

ColStore.cpp:365
DWARF DIE: 4bcb12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a5afc
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void LoadCollision(CColStore * this, CVector posn, bool bLoadScene)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ForAllMatching @ 0x328cc0 | CQuadTreeNode
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: uint | uint
 * TYPE: eVisibleArea | eVisibleArea
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CColStore * | CColStore
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined * | undefined
 * TYPE: StorageType * | StorageType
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ColStore.cpp:365
   DWARF DIE: 4bcb12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CColStore::LoadCollision(CColStore *this,CVector posn,bool bLoadScene)

{
  uint8 *puVar1;
  uint uVar2;
  UInt8 UVar3;
  uint uVar4;
  eVisibleArea eVar5;
  CPlayerPed *pCVar6;
  CVehicle *pCVar7;
  code *pcVar8;
  StorageType *pauVar9;
  StorageType *pauVar10;
  long lVar11;
  long lVar12;
  RwReal RVar13;
  RwReal RVar14;
  CVector2D local_78;
  
                    /* Unresolved local var: CEntity * pPlayer@[???]
                       Unresolved local var: cleanup_entity_struct * pMissionEntities@[???] */
  RVar14 = posn.super_RwV3d.y;
  RVar13 = posn.super_RwV3d.x;
                    /* Begin: inline bool IsStreamingDisabled(void) */
  if (CStreaming::ms_disableStreaming) {
    return;
  }
  pCVar6 = FindPlayerPed(-1);
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pVehicle@[???] */
  if (((pCVar6 != (CPlayerPed *)0x0) && (((ulong)this & 1) == 0)) &&
     (pCVar7 = FindPlayerVehicle(-1,false), pCVar7 != (CVehicle *)0x0)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector vel@[???] */
    RVar13 = RVar13 + (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 20.0;
    RVar14 = RVar14 + (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * 20.0;
  }
                    /* Begin: inline void SetCollisionRequired(CVector * posn, int32 areaCode)
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  pCVar6 = FindPlayerPed(-1);
  if (pCVar6 == (CPlayerPed *)0x0) {
    entityAreaCode = CGame::currArea;
  }
  else {
    entityAreaCode = (int32)(pCVar6->super_CPed).super_CPhysical.super_CEntity.m_areaCode;
    if (CGame::currArea != entityAreaCode) {
      pcVar8 = SetIfCollisionIsRequiredReducedBB;
      goto LAB_004a5bf0;
    }
  }
  pcVar8 = SetIfCollisionIsRequired;
LAB_004a5bf0:
  local_78.x = RVar13;
  local_78.y = RVar14;
  CQuadTreeNode::ForAllMatching(ms_pQuadTree,&local_78,pcVar8);
  if (gCheckCollisionPosn == '\x01') {
                    /* Begin: inline void SetCollisionRequired(CVector * posn, int32 areaCode) */
    eVar5 = CGame::currArea;
                    /* Begin: lexical_block_3_2 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
    if (((CGame::currArea == ~AREA_MAIN_MAP) &&
        (pCVar6 = FindPlayerPed(-1), eVar5 = CGame::currArea, pCVar6 != (CPlayerPed *)0x0)) &&
       (entityAreaCode = (int32)(pCVar6->super_CPed).super_CPhysical.super_CEntity.m_areaCode,
       eVar5 = entityAreaCode, CGame::currArea != entityAreaCode)) {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      pcVar8 = SetIfCollisionIsRequiredReducedBB;
    }
    else {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      entityAreaCode = eVar5;
      pcVar8 = SetIfCollisionIsRequired;
    }
    local_78.x = gCollisionPosn.super_RwV3d.x;
    local_78.y = gCollisionPosn.super_RwV3d.y;
    CQuadTreeNode::ForAllMatching(ms_pQuadTree,&local_78,pcVar8);
  }
  lVar12 = 0;
  do {
    UVar3 = (&CTheScripts::MissionCleanUp.cleanup_entities[0].Type)[lVar12];
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 j@[???]
                       Begin: lexical_block_4_0
                       Unresolved local var: CPhysical * pEntity@[???]
                       Unresolved local var: cleanup_entity_struct * pMissionEntity@[???] */
    if (UVar3 == '\x02') {
                    /* Begin: lexical_block_4_0_3
                       Unresolved local var: CPed * pPed@[???] */
      uVar2 = *(uint *)((long)&CTheScripts::MissionCleanUp.cleanup_entities[0].Id + lVar12);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if ((int)uVar2 < 0) {
        pauVar9 = (StorageType *)0x0;
LAB_004a5d38:
        if (pauVar9 != (StorageType *)0x0) {
LAB_004a5d48:
          if (((*pauVar9)[0x65] & 0x60) == 0) {
            entityAreaCode = (int32)(*pauVar9)[0x4b];
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar1 = *pauVar9 + 8;
            if (*(long *)(*pauVar9 + 0x18) != 0) {
              puVar1 = (uint8 *)(*(long *)(*pauVar9 + 0x18) + 0x30);
            }
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
            local_78.x = *(float *)puVar1;
            local_78.y = *(float *)(puVar1 + 4);
            CQuadTreeNode::ForAllMatching(ms_pQuadTree,&local_78,SetIfCollisionIsRequiredReducedBB);
          }
        }
      }
      else {
                    /* Begin: inline CPedPool * GetPedPool(void) */
        uVar4 = uVar2 >> 8;
        if ((uint)CPools::ms_pPedPool->m_aFlags[uVar4] == (uVar2 & 0xff)) {
          pauVar9 = (StorageType *)(CPools::ms_pPedPool->m_aStorage + uVar4);
                    /* Begin: inline int32 GetPedState(CPed * this) */
          if ((pauVar9 == (StorageType *)0x0) ||
             ((*(uint *)(CPools::ms_pPedPool->m_aStorage[uVar4] + 0x54c) & 0xfffffffe) != 0x36))
          goto LAB_004a5d38;
        }
      }
    }
    else {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if (((UVar3 == '\x01') &&
          (uVar2 = *(uint *)((long)&CTheScripts::MissionCleanUp.cleanup_entities[0].Id + lVar12),
          -1 < (int)uVar2)) &&
         (uVar4 = uVar2 >> 8, (uint)CPools::ms_pVehiclePool->m_aFlags[uVar4] == (uVar2 & 0xff))) {
        pauVar9 = CPools::ms_pVehiclePool->m_aStorage + uVar4;
        if (pauVar9 == (StorageType *)0x0) goto LAB_004a5d38;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
        if ((CPools::ms_pVehiclePool->m_aStorage[uVar4][0x5a] & 0xf8) != 0x28) goto LAB_004a5d48;
      }
    }
    lVar12 = lVar12 + 8;
    if (lVar12 == 600) {
      lVar11 = 0;
      lVar12 = 1;
      do {
                    /* Begin: inline bool IsValidSlot(int32 index) */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
        if (-1 < (char)ms_pColPool->m_aFlags[lVar12]) {
          pauVar10 = ms_pColPool->m_aStorage;
          if (((pauVar10[1][lVar11 + 0x29] == '\0') && (pauVar10[1][lVar11 + 0x2a] == '\0')) &&
             (*(short *)(pauVar10[1] + lVar11 + 0x26) < 1)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: ColDef * pColDef@[???] */
            if (pauVar10[1][lVar11 + 0x28] != '\0') {
                    /* Begin: inline void RemoveCollisionModels(int32 index) */
              CStreaming::RemoveModel((int)lVar12 + 25000);
            }
          }
          else {
            if (pauVar10[1][lVar11 + 0x28] == '\0') {
                    /* Begin: inline void RequestCollisionModels(int32 index, int32 flags) */
              CStreaming::RequestModel((int)lVar12 + 25000,0x18);
            }
            pauVar10[1][lVar11 + 0x29] = '\0';
          }
        }
        lVar12 = lVar12 + 1;
        lVar11 = lVar11 + 0x2c;
      } while (lVar12 != 0xff);
      if (((ulong)this & 1) == 0) {
        gCheckCollisionPosn = '\0';
      }
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5afc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4a5afc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4a5b38` | **CBRANCH** | `` | `(ram, 0x4a5e2c, 1), (ram, 0x9f2180, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4a5b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x4a5b48` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4a5b48` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4a5b48` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4a5b48` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4a5b48` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4a5b48` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4a5b48` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4a5b48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4a5b48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4a5b48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4a5b4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4a5b4c` | **CBRANCH** | `` | `(ram, 0x4a5b7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4a5b50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x4a5b50` | **CBRANCH** | `` | `(ram, 0x4a5b7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a5b50` | **INT_AND** | `(unique, 0x10000071, 8)` | `(unique, 0x10000473, 8), (const, 0x1, 8)` | Bitwise AND |
| 19 | `0x4a5b50` | **CAST** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x4a5b5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 21 | `0x4a5b5c` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4a5b5c` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4a5b5c` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4a5b5c` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4a5b5c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4a5b5c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4a5b5c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4a5b5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4a5b5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a5b5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a5b60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4a5b60` | **CBRANCH** | `` | `(ram, 0x4a5b7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4a5b64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 34 | `0x4a5b64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x4a5b64` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a5b64` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a5b64` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a5b64` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a5b64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000116, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a5b64` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x1000012e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a5b64` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a5b64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a5b6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 44 | `0x4a5b6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x4a5b70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 46 | `0x4a5b70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x4a5b7c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4a5b7c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4a5b7c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4a5b80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 60 | `0x4a5b80` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4a5b80` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4a5b80` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4a5b80` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4a5b80` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4a5b80` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4a5b80` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4a5b80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4a5b80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4a5b80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4a5b84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x4a5b84` | **CBRANCH** | `` | `(ram, 0x4a5bc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4a5b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x4a5b8c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a5b8c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a5b8c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a5b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000401, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a5ba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 78 | `0x4a5ba0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x4a5bb0` | **CBRANCH** | `` | `(ram, 0x4a5be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4a5bbc` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a59d4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4a5bc0` | **BRANCH** | `` | `(ram, 0x4a5bf0, 1)` | Unconditional jump to target address |
| 82 | `0x4a5bd0` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 83 | `0x4a5be4` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4a5bec` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a592c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a5bf0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4a5bf0` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(register, 0x4040, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4a5bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a5bf4` | **CALL** | `` | `(ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 89 | `0x4a5bf4` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4a5bf4` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4a5bf4` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4a5bf4` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4a5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000463, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4a5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000046b, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4a5bf4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4a5bf4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4a5bf4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4a5bf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4a5bf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4a5bf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4a5bf4` | **COPY** | `(unique, 0x10000463, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 102 | `0x4a5bf4` | **COPY** | `(unique, 0x1000046b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 103 | `0x4a5c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa760b8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 104 | `0x4a5c04` | **CBRANCH** | `` | `(ram, 0x4a5c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4a5c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 106 | `0x4a5c18` | **CBRANCH** | `` | `(ram, 0x4a5e50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4a5c18` | **COPY** | `(unique, 0x1000044b, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 108 | `0x4a5c18` | **COPY** | `(unique, 0x10000457, 4)` | `(unique, 0x1000044b, 4)` | Direct copy/assignment of a value |
| 109 | `0x4a5c30` | **MULTIEQUAL** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4a5c30` | **MULTIEQUAL** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4a5c30` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4a5c30` | **MULTIEQUAL** | `(unique, 0x1000045f, 4)` | `(unique, 0x10000453, 4), (unique, 0x10000457, 4), (unique, 0x1000045b...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4a5c30` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4a5c30` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4a5c30` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4a5c30` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4a5c30` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4a5c30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4a5c30` | **COPY** | `(ram, 0xa760bc, 4)` | `(unique, 0x1000045f, 4)` | Direct copy/assignment of a value |
| 120 | `0x4a5c44` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a592c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a5c48` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (ram, 0xa760ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (ram, 0xa760b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4a5c48` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4a5c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4a5c4c` | **CALL** | `` | `(ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 134 | `0x4a5c4c` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4a5c4c` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4a5c4c` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4a5c4c` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4a5c4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000467, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4a5c4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000046f, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4a5c4c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4a5c4c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4a5c4c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4a5c4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4a5c4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4a5c4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4a5c4c` | **COPY** | `(unique, 0x10000467, 4)` | `(ram, 0xa760ac, 4)` | Direct copy/assignment of a value |
| 147 | `0x4a5c4c` | **COPY** | `(unique, 0x1000046f, 4)` | `(ram, 0xa760b0, 4)` | Direct copy/assignment of a value |
| 148 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (ram, 0xa760ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (ram, 0xa760b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4a5c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4a5c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4a5c50` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4a5c78` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 161 | `0x4a5c88` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 162 | `0x4a5c88` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (ram, 0xa760ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (ram, 0xa760b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4a5c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4a5c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4a5c88` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4a5c88` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4a5c88` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4a5c88` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4a5c88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000221, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4a5c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 180 | `0x4a5c90` | **CBRANCH** | `` | `(ram, 0x4a5ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4a5c94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 182 | `0x4a5c98` | **CBRANCH** | `` | `(ram, 0x4a5d88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4a5ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x4a5ca0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4a5ca0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4a5ca0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100001ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4a5ca0` | **INT_ADD** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (register, 0x40b0, 8)` | Integer addition |
| 188 | `0x4a5ca0` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000239, 8)` | Type cast without changing bit representation |
| 189 | `0x4a5ca0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000483, 8)` | Type cast without changing bit representation |
| 190 | `0x4a5ca4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000048b, 4)` | Signed integer less-than (<) |
| 191 | `0x4a5ca4` | **CBRANCH** | `` | `(ram, 0x4a5d88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x4a5ca4` | **CAST** | `(unique, 0x1000048b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 193 | `0x4a5cac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x4a5cac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x4a5cac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x4a5cac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x4a5cb0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x4a5cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4a5cb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x4a5cb4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 201 | `0x4a5cb8` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 202 | `0x4a5cb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 203 | `0x4a5cb8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x4a5cbc` | **CBRANCH** | `` | `(ram, 0x4a5d88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x4a5cc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 206 | `0x4a5cc0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4a5cc8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4a5ccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 209 | `0x4a5ccc` | **CBRANCH** | `` | `(ram, 0x4a5d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4a5cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x4a5cd4` | **PTRADD** | `(unique, 0x10000259, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x4a5cd4` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4a5cd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000261, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4a5cd8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 215 | `0x4a5cdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 216 | `0x4a5ce0` | **CBRANCH** | `` | `(ram, 0x4a5d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4a5cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x4a5cec` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4a5cec` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4a5cec` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x100001de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4a5cec` | **INT_ADD** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (register, 0x40b0, 8)` | Integer addition |
| 222 | `0x4a5cec` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000279, 8)` | Type cast without changing bit representation |
| 223 | `0x4a5cec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000497, 8)` | Type cast without changing bit representation |
| 224 | `0x4a5cf0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000049f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 225 | `0x4a5cf0` | **CBRANCH** | `` | `(ram, 0x4a5d34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4a5cf0` | **CAST** | `(unique, 0x1000049f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 227 | `0x4a5cf8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x4a5cf8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 229 | `0x4a5cf8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x4a5cf8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x4a5cfc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x4a5cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4a5d00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x4a5d00` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 235 | `0x4a5d04` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 236 | `0x4a5d04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 237 | `0x4a5d04` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x4a5d08` | **CBRANCH** | `` | `(ram, 0x4a5d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x4a5d0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 240 | `0x4a5d0c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4a5d14` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x4a5d14` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004a3, 8)` | Type cast without changing bit representation |
| 243 | `0x4a5d18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x4a5d18` | **CBRANCH** | `` | `(ram, 0x4a5d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x4a5d20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8)` | Load value from memory address |
| 246 | `0x4a5d20` | **PTRADD** | `(unique, 0x10000299, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x4a5d20` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4a5d20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002a1, 8), (const, 0x54c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x4a5d20` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 250 | `0x4a5d24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 251 | `0x4a5d28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 252 | `0x4a5d2c` | **CBRANCH** | `` | `(ram, 0x4a5d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4a5d34` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 254 | `0x4a5d38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x4a5d38` | **CBRANCH** | `` | `(ram, 0x4a5d48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 256 | `0x4a5d38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4a5d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 258 | `0x4a5d48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4a5d48` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4a5d48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b1, 8), (const, 0x65, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x4a5d4c` | **INT_AND** | `(unique, 0x100000d5, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 262 | `0x4a5d50` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000d5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 263 | `0x4a5d50` | **CBRANCH** | `` | `(ram, 0x4a5d88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4a5d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x4a5d54` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4a5d54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c1, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4a5d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4a5d64` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x4a5d68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 270 | `0x4a5d68` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4a5d68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002d1, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4a5d68` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 273 | `0x4a5d6c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4a5d6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x4a5d70` | **INT_ADD** | `(unique, 0x100004bb, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 276 | `0x4a5d70` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 277 | `0x4a5d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x4a5d78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x4a5d78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000043b, 8), (unique, 0x10000443, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4a5d78` | **COPY** | `(unique, 0x1000043b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 281 | `0x4a5d78` | **COPY** | `(unique, 0x10000443, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 282 | `0x4a5d7c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 283 | `0x4a5d7c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8)` | Load value from memory address |
| 284 | `0x4a5d7c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x4a5d7c` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 286 | `0x4a5d7c` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 287 | `0x4a5d84` | **CALL** | `` | `(ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 288 | `0x4a5d84` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4a5d84` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4a5d84` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4a5d84` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(register, 0x4048, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4a5d84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x47c00, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4a5d84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x48000, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4a5d84` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4a5d84` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4a5d84` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4a5d84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4a5d84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4a5d84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4a5d84` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0x4a59d4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4a5d88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 302 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4a5d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4a5d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4a5d88` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4a5d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x258, 8)` | Integer equality comparison (==) |
| 315 | `0x4a5d90` | **CBRANCH** | `` | `(ram, 0x4a5c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x4a5d9c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 317 | `0x4a5da0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 318 | `0x4a5da8` | **BRANCH** | `` | `(ram, 0x4a5dc0, 1)` | Unconditional jump to target address |
| 319 | `0x4a5dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 320 | `0x4a5dac` | **INT_ADD** | `(unique, 0x100003d1, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 321 | `0x4a5dac` | **PTRADD** | `(unique, 0x100003d9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x4a5dac` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4a5dac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e1, 8), (unique, 0x100003d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x4a5db0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 325 | `0x4a5db0` | **CBRANCH** | `` | `(ram, 0x4a5e10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 326 | `0x4a5db4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x61a8, 4)` | Integer addition |
| 327 | `0x4a5db8` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 328 | `0x4a5db8` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4a5db8` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4a5db8` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4a5db8` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4a5db8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4a5db8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4a5db8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4a5db8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4a5db8` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4a5db8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4a5db8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4a5db8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4a5dbc` | **BRANCH** | `` | `(ram, 0x4a5e10, 1)` | Unconditional jump to target address |
| 341 | `0x4a5dc0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4a5dc0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (ram, 0xa760ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (ram, 0xa760b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4a5dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4a5dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4a5dc0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4a5dc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x4a5dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4a5dc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x4a5dc8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 359 | `0x4a5dcc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100004d3, 1)` | Signed integer less-than (<) |
| 360 | `0x4a5dcc` | **CBRANCH** | `` | `(ram, 0x4a5e10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 361 | `0x4a5dcc` | **CAST** | `(unique, 0x100004d3, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 362 | `0x4a5dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 363 | `0x4a5dd0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4a5dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x4a5dd8` | **INT_ADD** | `(unique, 0x10000311, 8)` | `(register, 0x40a0, 8), (const, 0x29, 8)` | Integer addition |
| 366 | `0x4a5dd8` | **PTRADD** | `(unique, 0x10000319, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x4a5dd8` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4a5dd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000321, 8), (unique, 0x10000311, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x4a5ddc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 370 | `0x4a5ddc` | **CBRANCH** | `` | `(ram, 0x4a5df8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 371 | `0x4a5ddc` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x4a5de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 373 | `0x4a5de0` | **INT_ADD** | `(unique, 0x10000331, 8)` | `(register, 0x40a0, 8), (const, 0x2a, 8)` | Integer addition |
| 374 | `0x4a5de0` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x4a5de0` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4a5de0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000341, 8), (unique, 0x10000331, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x4a5de4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 378 | `0x4a5de4` | **CBRANCH** | `` | `(ram, 0x4a5df8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 379 | `0x4a5dec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8)` | Load value from memory address |
| 380 | `0x4a5dec` | **INT_ADD** | `(unique, 0x10000361, 8)` | `(register, 0x40a0, 8), (const, 0x26, 8)` | Integer addition |
| 381 | `0x4a5dec` | **PTRADD** | `(unique, 0x10000369, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x4a5dec` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4a5dec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000371, 8), (unique, 0x10000361, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x4a5dec` | **CAST** | `(unique, 0x100004d4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 385 | `0x4a5df4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 386 | `0x4a5df4` | **CBRANCH** | `` | `(ram, 0x4a5dac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 387 | `0x4a5df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 388 | `0x4a5df8` | **INT_ADD** | `(unique, 0x10000381, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 389 | `0x4a5df8` | **PTRADD** | `(unique, 0x10000389, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x4a5df8` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4a5df8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000391, 8), (unique, 0x10000381, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4a5dfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 393 | `0x4a5dfc` | **CBRANCH** | `` | `(ram, 0x4a5e0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 394 | `0x4a5e00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x61a8, 4)` | Integer addition |
| 395 | `0x4a5e08` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4)` | Direct function call |
| 396 | `0x4a5e08` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4a5e08` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4a5e08` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4a5e08` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4a5e08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4a5e08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4a5e08` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4a5e08` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4a5e08` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4a5e08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4a5e08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4a5e08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4a5e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 409 | `0x4a5e0c` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (ram, 0xa760ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4a5e0c` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (ram, 0xa760b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4a5e0c` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4a5e0c` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4a5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4a5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4a5e0c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4a5e0c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4a5e0c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x4a5e0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4a5e0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4a5e0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4a5e0c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x4a5e0c` | **INT_ADD** | `(unique, 0x100003a1, 8)` | `(register, 0x40a0, 8), (const, 0x29, 8)` | Integer addition |
| 432 | `0x4a5e0c` | **PTRADD** | `(unique, 0x100003a9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x4a5e0c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4a5e0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b1, 8), (unique, 0x100003a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x4a5e10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 436 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4a5e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4a5e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4a5e10` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4a5e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 449 | `0x4a5e18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Integer addition |
| 450 | `0x4a5e1c` | **CBRANCH** | `` | `(ram, 0x4a5dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 451 | `0x4a5e20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 452 | `0x4a5e20` | **CBRANCH** | `` | `(ram, 0x4a5e2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x4a5e20` | **INT_AND** | `(unique, 0x100000b5, 8)` | `(unique, 0x100004dc, 8), (const, 0x1, 8)` | Bitwise AND |
| 454 | `0x4a5e20` | **CAST** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 455 | `0x4a5e28` | **COPY** | `(ram, 0xa760b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 456 | `0x4a5e2c` | **MULTIEQUAL** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (ram, 0xa760b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4a5e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 458 | `0x4a5e4c` | **COPY** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4)` | Direct copy/assignment of a value |
| 459 | `0x4a5e4c` | **COPY** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4)` | Direct copy/assignment of a value |
| 460 | `0x4a5e4c` | **COPY** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1)` | Direct copy/assignment of a value |
| 461 | `0x4a5e4c` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 462 | `0x4a5e4c` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 463 | `0x4a5e4c` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 464 | `0x4a5e4c` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 465 | `0x4a5e4c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 466 | `0x4a5e4c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 467 | `0x4a5e4c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 468 | `0x4a5e4c` | **COPY** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4)` | Direct copy/assignment of a value |
| 469 | `0x4a5e4c` | **COPY** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4)` | Direct copy/assignment of a value |
| 470 | `0x4a5e4c` | **COPY** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1)` | Direct copy/assignment of a value |
| 471 | `0x4a5e4c` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 472 | `0x4a5e4c` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 473 | `0x4a5e4c` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 474 | `0x4a5e4c` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 475 | `0x4a5e4c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 476 | `0x4a5e4c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 477 | `0x4a5e4c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 478 | `0x4a5e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 479 | `0x4a5e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 480 | `0x4a5e54` | **INDIRECT** | `(ram, 0xa760ac, 4)` | `(ram, 0xa760ac, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4a5e54` | **INDIRECT** | `(ram, 0xa760b0, 4)` | `(ram, 0xa760b0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4a5e54` | **INDIRECT** | `(ram, 0xa760b8, 1)` | `(ram, 0xa760b8, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4a5e54` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4a5e54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4a5e54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4a5e54` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4a5e54` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4a5e54` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4a5e54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4a5e54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4a5e54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4a5e58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 493 | `0x4a5e58` | **CBRANCH** | `` | `(ram, 0x4a5e9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 494 | `0x4a5e58` | **COPY** | `(unique, 0x1000044f, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 495 | `0x4a5e58` | **COPY** | `(unique, 0x1000045b, 4)` | `(unique, 0x1000044f, 4)` | Direct copy/assignment of a value |
| 496 | `0x4a5e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 497 | `0x4a5e60` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4a5e60` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4a5e60` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4a5e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000411, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4a5e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 502 | `0x4a5e6c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 503 | `0x4a5e7c` | **CBRANCH** | `` | `(ram, 0x4a5c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 504 | `0x4a5e7c` | **COPY** | `(unique, 0x10000453, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 505 | `0x4a5e94` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a59d4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x4a5e98` | **BRANCH** | `` | `(ram, 0x4a5c48, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLoadScene | (register, 0x4008, 1) | ? | — | — | — | — |
| UVar3 | (unique, 0x4a300, 1) | ? | — | 258 | 276 | 18 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 300 | 2879 | 2579 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 648 | 2882 | 2234 |
| eVar5 | (unique, 0x10000453, 4) | ? | — | 2265 | 2887 | 622 |
| eVar5 | (unique, 0x10000457, 4) | ? | — | 2265 | 2888 | 623 |
| eVar5 | (unique, 0x1000045b, 4) | ? | — | 2265 | 2889 | 624 |
| eVar5 | (unique, 0x1000045f, 4) | ? | — | 2265 | 2890 | 625 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 69 | 70 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 111 | 2756 | 2645 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 705 | 2772 | 2067 |
| this | (register, 0x4000, 8) | ? | — | 2895 | 2910 | 15 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1058 | 2906 | 1848 |
| puVar1 | (unique, 0x1000043b, 8) | ? | — | 1058 | 2883 | 1825 |
| puVar1 | (unique, 0x10000443, 8) | ? | — | 1058 | 2884 | 1826 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 291 | 2898 | 2607 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 639 | 2901 | 2262 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 474 | 1632 | 1158 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 474 | 2841 | 2367 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 373 | 1632 | 1259 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 354 | 1656 | 1302 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 457 | 1652 | 1195 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 384 | 2148 | 1764 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 374 | 1652 | 1278 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 354 | 2799 | 2445 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 250 | 1656 | 1406 |
| local_78 | (unique, 0x47c00, 4) | ? | — | 613 | 2278 | 1665 |
| local_78 | (unique, 0x10000463, 4) | ? | — | 2275 | 2891 | 616 |
| local_78 | (unique, 0x10000467, 4) | ? | — | 2277 | 2892 | 615 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2275 | 2288 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2277 | 2288 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2287 | 2288 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2285 | 2287 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2278 | 2285 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2283 | 2287 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2279 | 2281 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2279 | 2283 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2280 | 2282 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2281 | 2282 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2281 | 2283 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2276 | 2276 | 0 |
| RVar13 | (register, 0x40a0, 4) | ? | — | 2165 | 2891 | 726 |
| RVar13 | (register, 0x5000, 4) | ? | — | 102 | 2165 | 2063 |
| RVar13 | (register, 0x5000, 4) | ? | — | 102 | 2165 | 2063 |
| RVar14 | (register, 0x40a8, 4) | ? | — | 2168 | 2893 | 725 |
| RVar14 | (register, 0x5020, 4) | ? | — | 104 | 2168 | 2064 |
| RVar14 | (register, 0x5020, 4) | ? | — | 104 | 2168 | 2064 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 81 | 2754 | 2673 |
| pcVar8 | (register, 0x4010, 8) | ? | — | 159 | 1456 | 1297 |
| pcVar8 | (register, 0x4010, 8) | ? | — | 149 | 1456 | 1307 |
| pcVar8 | (register, 0x4010, 8) | ? | — | 770 | 1456 | 686 |
| pcVar8 | (register, 0x4010, 8) | ? | — | 234 | 1451 | 1217 |
| pcVar8 | (register, 0x4010, 8) | ? | — | 225 | 1451 | 1226 |
| pcVar8 | (register, 0x4010, 8) | ? | — | 756 | 1451 | 695 |
| pauVar9 | (register, 0x4040, 8) | ? | — | 1501 | 2811 | 1310 |
| pauVar9 | (register, 0x4040, 8) | ? | — | 628 | 1501 | 873 |
| pauVar9 | (register, 0x4040, 8) | ? | — | 329 | 2792 | 2463 |
| pauVar9 | (register, 0x4040, 8) | ? | — | 677 | 2902 | 2225 |
| pauVar9 | (register, 0x4040, 8) | ? | — | 702 | 1500 | 798 |
| posn | (VARIABLE, 0x0, 12) | ? | — | 806 | 807 | 1 |
| pauVar10 | (register, 0x4040, 8) | ? | — | 393 | 2842 | 2449 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLoadScene | bool | 1 |
| this | CColStore * | 1 |
| posn | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar5 | (unique, 0x1000045f, 4) | 0x4a5c30 | COPY@0x4a5c30 |
| puVar1 | (unique, 0x3b500, 8) | 0x4a5d78 | CAST@0x4a5d7c, PTRADD@0x4a5d7c |
| lVar11 | (register, 0x40a0, 8) | 0x4a5dc0 | INT_ADD@0x4a5dd8, INT_ADD@0x4a5de0, INT_ADD@0x4a5dec, INT_ADD@0x4a5df8, INT_ADD@0x4a5e0... |
| lVar12 | (register, 0x40a8, 8) | 0x4a5dc0 | PTRADD@0x4a5dc8, SUBPIECE@0x4a5ddc, INT_ADD@0x4a5e10 |
| lVar12 | (register, 0x40b0, 8) | 0x4a5c88 | PTRADD@0x4a5c88, INT_ADD@0x4a5ca0, INT_ADD@0x4a5cec, INT_ADD@0x4a5d88 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a5c50 | MULTIEQUAL@0x4a5c88 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a5c88 | MULTIEQUAL@0x4a5d88, MULTIEQUAL@0x4a5d88, MULTIEQUAL@0x4a5d88, MULTIEQUAL@0x4a5d88, MUL... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a5d88 | MULTIEQUAL@0x4a5c88, MULTIEQUAL@0x4a5dc0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a5dc0 | INDIRECT@0x4a5e08, MULTIEQUAL@0x4a5e0c, INDIRECT@0x4a5db8, MULTIEQUAL@0x4a5e10, MULTIEQ... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a5e0c | MULTIEQUAL@0x4a5e10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4a5e10 | MULTIEQUAL@0x4a5dc0 |
| RVar13 | (register, 0x40a0, 4) | 0x4a5b7c | COPY@0x4a5bf4 |
| RVar14 | (register, 0x40a8, 4) | 0x4a5b7c | COPY@0x4a5bf4 |
| pcVar8 | (register, 0x4010, 8) | 0x4a5bf0 | CALL@0x4a5bf4 |
| pcVar8 | (register, 0x4010, 8) | 0x4a5c48 | CALL@0x4a5c4c |
| pauVar9 | (register, 0x4040, 8) | 0x4a5d48 | PTRSUB@0x4a5d48, PTRSUB@0x4a5d54, PTRSUB@0x4a5d68, PTRSUB@0x4a5d6c |
| pauVar9 | (register, 0x4040, 8) | 0x4a5d38 | INT_NOTEQUAL@0x4a5d38, MULTIEQUAL@0x4a5d48 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 178

## Decompiler AST

Nodes: 1065 | Edges: 1064

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a5afc | — |
| block_1 | BlockNode | B1 | 0x4a5e2c | — |
| block_2 | BlockNode | B2 | 0x4a5b3c | — |
| block_3 | BlockNode | B3 | 0x4a5b50 | — |
| block_4 | BlockNode | B4 | 0x4a5b54 | — |
| block_5 | BlockNode | B5 | 0x4a5b64 | — |
| block_6 | BlockNode | B6 | 0x4a5b7c | — |
| block_7 | BlockNode | B7 | 0x4a5bc4 | — |
| block_8 | BlockNode | B8 | 0x4a5b88 | — |
| block_9 | BlockNode | B9 | 0x4a5be4 | — |
| block_10 | BlockNode | B10 | 0x4a5bb4 | — |
| block_11 | BlockNode | B11 | 0x4a5bf0 | — |
| block_12 | BlockNode | B12 | 0x4a5c08 | — |
| block_13 | BlockNode | B13 | 0x4a5e50 | — |
| block_14 | BlockNode | B14 | 0x4a5e5c | — |
| block_15 | BlockNode | B15 | 0x4a5c30 | — |
| block_16 | BlockNode | B16 | 0x4a5e80 | — |
| block_17 | BlockNode | B17 | 0x4a5c48 | — |
| block_18 | BlockNode | B18 | 0x4a5c50 | — |
| block_19 | BlockNode | B19 | 0x4a5c88 | — |
| block_20 | BlockNode | B20 | 0x4a5c94 | — |
| block_21 | BlockNode | B21 | 0x4a5c9c | — |
| block_22 | BlockNode | B22 | 0x4a5ca8 | — |
| block_23 | BlockNode | B23 | 0x4a5cc0 | — |
| block_24 | BlockNode | B24 | 0x4a5cd0 | — |
| block_25 | BlockNode | B25 | 0x4a5ce8 | — |
| block_26 | BlockNode | B26 | 0x4a5d34 | — |
| block_27 | BlockNode | B27 | 0x4a5cf4 | — |
| block_28 | BlockNode | B28 | 0x4a5d0c | — |
| block_29 | BlockNode | B29 | 0x4a5d1c | — |
| block_30 | BlockNode | B30 | 0x4a5d38 | — |
| block_31 | BlockNode | B31 | 0x4a5d48 | — |
| block_32 | BlockNode | B32 | 0x4a5d54 | — |
| block_33 | BlockNode | B33 | 0x4a5d78 | — |
| block_34 | BlockNode | B34 | 0x4a5d78 | — |
| block_35 | BlockNode | B35 | 0x4a5d88 | — |
| block_36 | BlockNode | B36 | 0x4a5d94 | — |
| block_37 | BlockNode | B37 | 0x4a5dc0 | — |
| block_38 | BlockNode | B38 | 0x4a5dd0 | — |
| block_39 | BlockNode | B39 | 0x4a5de0 | — |
| block_40 | BlockNode | B40 | 0x4a5de8 | — |
| block_41 | BlockNode | B41 | 0x4a5df8 | — |
| block_42 | BlockNode | B42 | 0x4a5e00 | — |
| block_43 | BlockNode | B43 | 0x4a5e0c | — |
| block_44 | BlockNode | B44 | 0x4a5dac | — |
| block_45 | BlockNode | B45 | 0x4a5db4 | — |
| block_46 | BlockNode | B46 | 0x4a5e10 | — |
| block_47 | BlockNode | B47 | 0x4a5e20 | — |
| block_48 | BlockNode | B48 | 0x4a5e24 | — |
| block_49 | BlockNode | B49 | 0x4a5e2c | — |
| stmt_0 | StmtNode | assignment | 0x4a5afc | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a5afc | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4a5b38 | 2 |
| expr_5 | ExprNode | None (ram, 0x4a5e2c, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4a5b48 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a5b48 | 4 |
| expr_9 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (const, 0x45, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a5b48 | 5 |
| expr_11 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (const, 0x45, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5b48 | 6 |
| expr_13 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x45, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a5b48 | 7 |
| expr_15 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5b48 | 8 |
| expr_17 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x45, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a5b48 | 9 |
| expr_19 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5b48 | 10 |
| expr_21 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5b48 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5b48 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a5b48 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5b4c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4a5b4c | 15 |
| expr_31 | ExprNode | None (ram, 0x4a5b7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a5b50 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4a5b50 | 17 |
| expr_35 | ExprNode | None (ram, 0x4a5b7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a5b50 | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000473, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a5b50 | 19 |
| expr_39 | ExprNode | (unique, 0x10000473, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4a5b5c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_42 | StmtNode | assignment | 0x4a5b5c | 21 |
| expr_43 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a5b5c | 22 |
| expr_45 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a5b5c | 23 |
| expr_47 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a5b5c | 24 |
| expr_49 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a5b5c | 25 |
| expr_51 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a5b5c | 26 |
| expr_53 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a5b5c | 27 |
| expr_55 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a5b5c | 28 |
| expr_57 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a5b5c | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5b5c | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a5b60 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4a5b60 | 32 |
| expr_65 | ExprNode | None (ram, 0x4a5b7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4a5b64 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a5b64 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a5b64 | 35 |
| expr_71 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a5b64 | 36 |
| expr_73 | ExprNode | (unique, 0x10000126, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a5b64 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a5b64 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a5b64 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000116, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a5b64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000201, 8) (unique, 0x1000012e, 8), (const, 0x68, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a5b64 | 41 |
| expr_83 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5b64 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a5b6c | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a5b6c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a5b70 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a5b70 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a5b7c | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x4a5b7c | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x4a5b7c | 49 |
| expr_99 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4)... | — | — |
| stmt_100 | StmtNode | assignment | 0x4a5b7c | 50 |
| expr_101 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4)... | — | — |
| stmt_102 | StmtNode | assignment | 0x4a5b7c | 51 |
| expr_103 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1)... | — | — |
| stmt_104 | StmtNode | assignment | 0x4a5b7c | 52 |
| expr_105 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x4a5b7c | 53 |
| expr_107 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)... | — | — |
| stmt_108 | StmtNode | assignment | 0x4a5b7c | 54 |
| expr_109 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)... | — | — |
| stmt_110 | StmtNode | assignment | 0x4a5b7c | 55 |
| expr_111 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)... | — | — |
| stmt_112 | StmtNode | assignment | 0x4a5b7c | 56 |
| expr_113 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_114 | StmtNode | assignment | 0x4a5b7c | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_116 | StmtNode | assignment | 0x4a5b7c | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_118 | StmtNode | call | 0x4a5b80 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a5b80 | 60 |
| expr_121 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (const, 0x6f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a5b80 | 61 |
| expr_123 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (const, 0x6f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a5b80 | 62 |
| expr_125 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x6f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a5b80 | 63 |
| expr_127 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x6f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a5b80 | 64 |
| expr_129 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x6f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a5b80 | 65 |
| expr_131 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a5b80 | 66 |
| expr_133 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a5b80 | 67 |
| expr_135 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a5b80 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a5b80 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a5b84 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x4a5b84 | 71 |
| expr_143 | ExprNode | None (ram, 0x4a5bc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x4a5b8c | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a5b8c | 73 |
| expr_147 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a5b8c | 74 |
| expr_149 | ExprNode | (unique, 0x10000211, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a5b8c | 75 |
| expr_151 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a5b8c | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000401, 8), (const, 0x4b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a5ba0 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a5ba0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x4a5bb0 | 79 |
| expr_159 | ExprNode | None (ram, 0x4a5be4, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a5bbc | 80 |
| expr_161 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a59d4, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4a5bc0 | 81 |
| expr_163 | ExprNode | None (ram, 0x4a5bf0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a5bd0 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a5be4 | 83 |
| expr_167 | ExprNode | (ram, 0xa760bc, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a5bec | 84 |
| expr_169 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a592c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a5bf0 | 85 |
| expr_171 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a5bf0 | 86 |
| expr_173 | ExprNode | (ram, 0xa760bc, 4) (register, 0x4040, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a5bf0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_176 | StmtNode | call | 0x4a5bf4 | 88 |
| expr_177 | ExprNode | None (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_178 | StmtNode | assignment | 0x4a5bf4 | 89 |
| expr_179 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (const, 0x9f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a5bf4 | 90 |
| expr_181 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a5bf4 | 91 |
| expr_183 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a5bf4 | 92 |
| expr_185 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a5bf4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000463, 4), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a5bf4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x1000046b, 4), (const, 0x9f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a5bf4 | 95 |
| expr_191 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x9f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a5bf4 | 96 |
| expr_193 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x9f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a5bf4 | 97 |
| expr_195 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x9f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a5bf4 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a5bf4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a5bf4 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a5bf4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000463, 4) (register, 0x40a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a5bf4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000046b, 4) (register, 0x40a8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a5c00 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (ram, 0xa760b8, 1), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x4a5c04 | 104 |
| expr_209 | ExprNode | None (ram, 0x4a5c50, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a5c14 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4a5c18 | 106 |
| expr_213 | ExprNode | None (ram, 0x4a5e50, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a5c18 | 107 |
| expr_215 | ExprNode | (unique, 0x1000044b, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a5c18 | 108 |
| expr_217 | ExprNode | (unique, 0x10000457, 4) (unique, 0x1000044b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a5c30 | 109 |
| expr_219 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a5c30 | 110 |
| expr_221 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a5c30 | 111 |
| expr_223 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a5c30 | 112 |
| expr_225 | ExprNode | (unique, 0x1000045f, 4) (unique, 0x10000453, 4), (unique, 0x10000457, 4), (un... | — | — |
| stmt_226 | StmtNode | assignment | 0x4a5c30 | 113 |
| expr_227 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a5c30 | 114 |
| expr_229 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a5c30 | 115 |
| expr_231 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a5c30 | 116 |
| expr_233 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a5c30 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a5c30 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a5c30 | 119 |
| expr_239 | ExprNode | (ram, 0xa760bc, 4) (unique, 0x1000045f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a5c44 | 120 |
| expr_241 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a592c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a5c48 | 121 |
| expr_243 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a5c48 | 122 |
| expr_245 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a5c48 | 123 |
| expr_247 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a5c48 | 124 |
| expr_249 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a5c48 | 125 |
| expr_251 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (register, 0x4040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a5c48 | 126 |
| expr_253 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a5c48 | 127 |
| expr_255 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a5c48 | 128 |
| expr_257 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a5c48 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a5c48 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a5c48 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a5c48 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_266 | StmtNode | call | 0x4a5c4c | 133 |
| expr_267 | ExprNode | None (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_268 | StmtNode | assignment | 0x4a5c4c | 134 |
| expr_269 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (const, 0xea, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a5c4c | 135 |
| expr_271 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (const, 0xea, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a5c4c | 136 |
| expr_273 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (const, 0xea, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a5c4c | 137 |
| expr_275 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0xea, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a5c4c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000467, 4), (const, 0xea, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a5c4c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x1000046f, 4), (const, 0xea, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a5c4c | 140 |
| expr_281 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xea, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a5c4c | 141 |
| expr_283 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xea, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a5c4c | 142 |
| expr_285 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0xea, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a5c4c | 143 |
| expr_287 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xea, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a5c4c | 144 |
| expr_289 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xea, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a5c4c | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xea, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a5c4c | 146 |
| expr_293 | ExprNode | (unique, 0x10000467, 4) (ram, 0xa760ac, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a5c4c | 147 |
| expr_295 | ExprNode | (unique, 0x1000046f, 4) (ram, 0xa760b0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a5c50 | 148 |
| expr_297 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a5c50 | 149 |
| expr_299 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a5c50 | 150 |
| expr_301 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a5c50 | 151 |
| expr_303 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a5c50 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x4a5c50 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x4a5c50 | 154 |
| expr_309 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a5c50 | 155 |
| expr_311 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a5c50 | 156 |
| expr_313 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a5c50 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a5c50 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a5c50 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a5c78 | 160 |
| expr_321 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4a5c88 | 161 |
| expr_323 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a5c88 | 162 |
| expr_325 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a5c88 | 163 |
| expr_327 | ExprNode | (ram, 0xa760ac, 4) (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a5c88 | 164 |
| expr_329 | ExprNode | (ram, 0xa760b0, 4) (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a5c88 | 165 |
| expr_331 | ExprNode | (ram, 0xa760b8, 1) (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a5c88 | 166 |
| expr_333 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a5c88 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x4a5c88 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x4a5c88 | 169 |
| expr_339 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a5c88 | 170 |
| expr_341 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a5c88 | 171 |
| expr_343 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a5c88 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a5c88 | 173 |
| expr_347 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a5c88 | 174 |
| expr_349 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a5c88 | 175 |
| expr_351 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a5c88 | 176 |
| expr_353 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a5c88 | 177 |
| expr_355 | ExprNode | (unique, 0x10000221, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a5c88 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000221, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_358 | StmtNode | assignment | 0x4a5c8c | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x2, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x4a5c90 | 180 |
| expr_361 | ExprNode | None (ram, 0x4a5ce8, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a5c94 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x4a5c98 | 182 |
| expr_365 | ExprNode | None (ram, 0x4a5d88, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | load | 0x4a5ca0 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a5ca0 | 184 |
| expr_369 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a5ca0 | 185 |
| expr_371 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a5ca0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100001ce, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a5ca0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000047b, 8), (register, 0x40b0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a5ca0 | 188 |
| expr_377 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000239, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a5ca0 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000483, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a5ca4 | 190 |
| expr_381 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000048b, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x4a5ca4 | 191 |
| expr_383 | ExprNode | None (ram, 0x4a5d88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a5ca4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000048b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a5cac | 193 |
| expr_387 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a5cac | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a5cac | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a5cac | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_394 | StmtNode | load | 0x4a5cb0 | 197 |
| expr_395 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a5cb0 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a5cb4 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_400 | StmtNode | load | 0x4a5cb4 | 200 |
| expr_401 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a5cb8 | 201 |
| expr_403 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a5cb8 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4a5cb8 | 203 |
| expr_407 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x4a5cbc | 204 |
| expr_409 | ExprNode | None (ram, 0x4a5d88, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | load | 0x4a5cc0 | 205 |
| expr_411 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a5cc0 | 206 |
| expr_413 | ExprNode | (unique, 0x1000017e, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a5cc8 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_416 | StmtNode | assignment | 0x4a5ccc | 208 |
| expr_417 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x4a5ccc | 209 |
| expr_419 | ExprNode | None (ram, 0x4a5d38, 1), (unique, 0x31600, 1) | — | — |
| stmt_420 | StmtNode | load | 0x4a5cd4 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a5cd4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000259, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_424 | StmtNode | assignment | 0x4a5cd4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a5cd4 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000261, 8), (const, 0x5a, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a5cd8 | 214 |
| expr_429 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a5cdc | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x4a5ce0 | 216 |
| expr_433 | ExprNode | None (ram, 0x4a5d48, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | load | 0x4a5cec | 217 |
| expr_435 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4a5cec | 218 |
| expr_437 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4a5cec | 219 |
| expr_439 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a5cec | 220 |
| expr_441 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100001de, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a5cec | 221 |
| expr_443 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (register, 0x40b0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4a5cec | 222 |
| expr_445 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000279, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4a5cec | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000497, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4a5cf0 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5afc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x4a5afc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4a5b38 | if ((ram, 0x9f2180, 1)) goto (ram, 0x4a5e2c, 1) |  | (ram, 0x4a5e2c, 1), (ram, 0x9f2180, 1) | inferred |
| 3 | 0x4a5b48 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x4a5b48 | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0x45, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0x45, 4) | inferred |
| 5 | 0x4a5b48 | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0x45, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0x45, 4) | inferred |
| 6 | 0x4a5b48 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x45, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x45, 4) | inferred |
| 7 | 0x4a5b48 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x45, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x45, 4) | inferred |
| 8 | 0x4a5b48 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x45, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x45, 4) | inferred |
| 9 | 0x4a5b48 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x45, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x45, 4) | inferred |
| 10 | 0x4a5b48 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x45, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x45, 4) | inferred |
| 11 | 0x4a5b48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x45, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x45, 4) | inferred |
| 12 | 0x4a5b48 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x45, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x45, 4) | inferred |
| 13 | 0x4a5b48 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x45, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x45, 4) | inferred |
| 14 | 0x4a5b4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a5b4c | if ((unique, 0x31600, 1)) goto (ram, 0x4a5b7c, 1) |  | (ram, 0x4a5b7c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4a5b50 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a5b50 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5b7c, 1) |  | (ram, 0x4a5b7c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x4a5b50 | (unique, 0x10000071, 8) = int_and((unique, 0x10000473, 8), (const, 0x1, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000473, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4a5b50 | (unique, 0x10000473, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x4a5b5c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 21 | 0x4a5b5c | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0x51, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0x51, 4) | inferred |
| 22 | 0x4a5b5c | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0x51, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0x51, 4) | inferred |
| 23 | 0x4a5b5c | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x51, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x51, 4) | inferred |
| 24 | 0x4a5b5c | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x51, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x51, 4) | inferred |
| 25 | 0x4a5b5c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x51, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x51, 4) | inferred |
| 26 | 0x4a5b5c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x51, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x51, 4) | inferred |
| 27 | 0x4a5b5c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x51, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x51, 4) | inferred |
| 28 | 0x4a5b5c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x51, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x51, 4) | inferred |
| 29 | 0x4a5b5c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x51, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x51, 4) | inferred |
| 30 | 0x4a5b5c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x51, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x51, 4) | inferred |
| 31 | 0x4a5b60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a5b60 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5b7c, 1) |  | (ram, 0x4a5b7c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4a5b64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 34 | 0x4a5b64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x4a5b64 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a5b64 | (unique, 0x10000126, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4a5b64 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a5b64 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a5b64 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000116, 8), (const, 0x68, 8) | inferred |
| 40 | 0x4a5b64 | (unique, 0x10000201, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x68, 8)) | (unique, 0x10000201, 8) | (unique, 0x1000012e, 8), (const, 0x68, 8) | inferred |
| 41 | 0x4a5b64 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4a5b64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4a5b6c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 44 | 0x4a5b6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x4a5b70 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 46 | 0x4a5b70 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x4a5b7c | (register, 0x40a0, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 48 | 0x4a5b7c | (register, 0x40a8, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x40a8, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 49 | 0x4a5b7c | (ram, 0xa760ac, 4) = phi((ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0... | inferred |
| 50 | 0x4a5b7c | (ram, 0xa760b0, 4) = phi((ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0... | inferred |
| 51 | 0x4a5b7c | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0... | inferred |
| 52 | 0x4a5b7c | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0... | inferred |
| 53 | 0x4a5b7c | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 54 | 0x4a5b7c | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 55 | 0x4a5b7c | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0... | inferred |
| 56 | 0x4a5b7c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 57 | 0x4a5b7c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 58 | 0x4a5b7c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 59 | 0x4a5b80 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 60 | 0x4a5b80 | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0x6f, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0x6f, 4) | inferred |
| 61 | 0x4a5b80 | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0x6f, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0x6f, 4) | inferred |
| 62 | 0x4a5b80 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x6f, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x6f, 4) | inferred |
| 63 | 0x4a5b80 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x6f, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x6f, 4) | inferred |
| 64 | 0x4a5b80 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x6f, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x6f, 4) | inferred |
| 65 | 0x4a5b80 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x6f, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x6f, 4) | inferred |
| 66 | 0x4a5b80 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x6f, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x6f, 4) | inferred |
| 67 | 0x4a5b80 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6f, 4) | inferred |
| 68 | 0x4a5b80 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6f, 4) | inferred |
| 69 | 0x4a5b80 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6f, 4) | inferred |
| 70 | 0x4a5b84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4a5b84 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5bc4, 1) |  | (ram, 0x4a5bc4, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x4a5b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x4a5b8c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a5b8c | (unique, 0x10000211, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4a5b8c | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4a5b8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000401, 8), (const, 0x4b, 8) | inferred |
| 77 | 0x4a5ba0 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 78 | 0x4a5ba0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x4a5bb0 | if ((register, 0x108, 1)) goto (ram, 0x4a5be4, 1) |  | (ram, 0x4a5be4, 1), (register, 0x108, 1) | inferred |
| 80 | 0x4a5bbc | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a59d4, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a59d4, 8) | inferred |
| 81 | 0x4a5bc0 | branch((ram, 0x4a5bf0, 1)) |  | (ram, 0x4a5bf0, 1) | inferred |
| 82 | 0x4a5bd0 | (unique, 0x48f00, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x48f00, 4) | (ram, 0xcc2418, 4) | inferred |
| 83 | 0x4a5be4 | (ram, 0xa760bc, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (ram, 0xa760bc, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 84 | 0x4a5bec | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a592c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a592c, 8) | inferred |
| 85 | 0x4a5bf0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 86 | 0x4a5bf0 | (ram, 0xa760bc, 4) = phi((register, 0x4040, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (register, 0x4040, 4), (ram, 0xa760bc, 4) | inferred |
| 87 | 0x4a5bf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 88 | 0x4a5bf4 | (ram, 0x328cc0, 8)((ram, 0xa760a0, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regi... | inferred |
| 89 | 0x4a5bf4 | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0x9f, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0x9f, 4) | inferred |
| 90 | 0x4a5bf4 | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0x9f, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0x9f, 4) | inferred |
| 91 | 0x4a5bf4 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x9f, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x9f, 4) | inferred |
| 92 | 0x4a5bf4 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x9f, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x9f, 4) | inferred |
| 93 | 0x4a5bf4 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000463, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000463, 4), (const, 0x9f, 4) | inferred |
| 94 | 0x4a5bf4 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000046b, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000046b, 4), (const, 0x9f, 4) | inferred |
| 95 | 0x4a5bf4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x9f, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x9f, 4) | inferred |
| 96 | 0x4a5bf4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x9f, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x9f, 4) | inferred |
| 97 | 0x4a5bf4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x9f, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x9f, 4) | inferred |
| 98 | 0x4a5bf4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9f, 4) | inferred |
| 99 | 0x4a5bf4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9f, 4) | inferred |
| 100 | 0x4a5bf4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9f, 4) | inferred |
| 101 | 0x4a5bf4 | (unique, 0x10000463, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000463, 4) | (register, 0x40a0, 4) | inferred |
| 102 | 0x4a5bf4 | (unique, 0x1000046b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000046b, 4) | (register, 0x40a8, 4) | inferred |
| 103 | 0x4a5c00 | (register, 0x108, 1) = int_equal((ram, 0xa760b8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xa760b8, 1), (const, 0x1, 1) | inferred |
| 104 | 0x4a5c04 | if ((register, 0x108, 1)) goto (ram, 0x4a5c50, 1) |  | (ram, 0x4a5c50, 1), (register, 0x108, 1) | inferred |
| 105 | 0x4a5c14 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0xffffffff, 4) | inferred |
| 106 | 0x4a5c18 | if ((register, 0x108, 1)) goto (ram, 0x4a5e50, 1) |  | (ram, 0x4a5e50, 1), (register, 0x108, 1) | inferred |
| 107 | 0x4a5c18 | (unique, 0x1000044b, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x1000044b, 4) | (ram, 0xcc2418, 4) | inferred |
| 108 | 0x4a5c18 | (unique, 0x10000457, 4) = copy((unique, 0x1000044b, 4)) | (unique, 0x10000457, 4) | (unique, 0x1000044b, 4) | inferred |
| 109 | 0x4a5c30 | (ram, 0xa760ac, 4) = phi((ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | inferred |
| 110 | 0x4a5c30 | (ram, 0xa760b0, 4) = phi((ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | inferred |
| 111 | 0x4a5c30 | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | inferred |
| 112 | 0x4a5c30 | (unique, 0x1000045f, 4) = phi((unique, 0x10000453, 4), (unique, 0x10000457, 4), (unique, 0x1000045b, 4)) | (unique, 0x1000045f, 4) | (unique, 0x10000453, 4), (unique, 0x10000457, 4), (unique, 0x100004... | inferred |
| 113 | 0x4a5c30 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 114 | 0x4a5c30 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 115 | 0x4a5c30 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 116 | 0x4a5c30 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 117 | 0x4a5c30 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 118 | 0x4a5c30 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 119 | 0x4a5c30 | (ram, 0xa760bc, 4) = copy((unique, 0x1000045f, 4)) | (ram, 0xa760bc, 4) | (unique, 0x1000045f, 4) | inferred |
| 120 | 0x4a5c44 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a592c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a592c, 8) | inferred |
| 121 | 0x4a5c48 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 122 | 0x4a5c48 | (ram, 0xa760ac, 4) = phi((ram, 0xa760ac, 4), (ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | inferred |
| 123 | 0x4a5c48 | (ram, 0xa760b0, 4) = phi((ram, 0xa760b0, 4), (ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | inferred |
| 124 | 0x4a5c48 | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | inferred |
| 125 | 0x4a5c48 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (register, 0x4040, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (register, 0x4040, 4) | inferred |
| 126 | 0x4a5c48 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 127 | 0x4a5c48 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 128 | 0x4a5c48 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 129 | 0x4a5c48 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 130 | 0x4a5c48 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 131 | 0x4a5c48 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 132 | 0x4a5c48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 133 | 0x4a5c4c | (ram, 0x328cc0, 8)((ram, 0xa760a0, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regi... | inferred |
| 134 | 0x4a5c4c | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0xea, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0xea, 4) | inferred |
| 135 | 0x4a5c4c | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0xea, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0xea, 4) | inferred |
| 136 | 0x4a5c4c | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0xea, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0xea, 4) | inferred |
| 137 | 0x4a5c4c | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0xea, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0xea, 4) | inferred |
| 138 | 0x4a5c4c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000467, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000467, 4), (const, 0xea, 4) | inferred |
| 139 | 0x4a5c4c | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000046f, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000046f, 4), (const, 0xea, 4) | inferred |
| 140 | 0x4a5c4c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xea, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xea, 4) | inferred |
| 141 | 0x4a5c4c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xea, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xea, 4) | inferred |
| 142 | 0x4a5c4c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0xea, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0xea, 4) | inferred |
| 143 | 0x4a5c4c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xea, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xea, 4) | inferred |
| 144 | 0x4a5c4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xea, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xea, 4) | inferred |
| 145 | 0x4a5c4c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xea, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xea, 4) | inferred |
| 146 | 0x4a5c4c | (unique, 0x10000467, 4) = copy((ram, 0xa760ac, 4)) | (unique, 0x10000467, 4) | (ram, 0xa760ac, 4) | inferred |
| 147 | 0x4a5c4c | (unique, 0x1000046f, 4) = copy((ram, 0xa760b0, 4)) | (unique, 0x1000046f, 4) | (ram, 0xa760b0, 4) | inferred |
| 148 | 0x4a5c50 | (ram, 0xa760ac, 4) = phi((ram, 0xa760ac, 4), (ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | inferred |
| 149 | 0x4a5c50 | (ram, 0xa760b0, 4) = phi((ram, 0xa760b0, 4), (ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | inferred |
| 150 | 0x4a5c50 | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | inferred |
| 151 | 0x4a5c50 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 152 | 0x4a5c50 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 153 | 0x4a5c50 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 154 | 0x4a5c50 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 155 | 0x4a5c50 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 156 | 0x4a5c50 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 157 | 0x4a5c50 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 158 | 0x4a5c50 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 159 | 0x4a5c50 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 160 | 0x4a5c78 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 161 | 0x4a5c88 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 162 | 0x4a5c88 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x4a5c88 | (ram, 0xa760ac, 4) = phi((ram, 0xa760ac, 4), (ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | inferred |
| 164 | 0x4a5c88 | (ram, 0xa760b0, 4) = phi((ram, 0xa760b0, 4), (ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | inferred |
| 165 | 0x4a5c88 | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | inferred |
| 166 | 0x4a5c88 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 167 | 0x4a5c88 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 168 | 0x4a5c88 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 169 | 0x4a5c88 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 170 | 0x4a5c88 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 171 | 0x4a5c88 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 172 | 0x4a5c88 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 173 | 0x4a5c88 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 174 | 0x4a5c88 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 175 | 0x4a5c88 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 176 | 0x4a5c88 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4a5c88 | (unique, 0x10000221, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4a5c88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000221, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000221, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 179 | 0x4a5c8c | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x2, 1) | inferred |
| 180 | 0x4a5c90 | if ((register, 0x108, 1)) goto (ram, 0x4a5ce8, 1) |  | (ram, 0x4a5ce8, 1), (register, 0x108, 1) | inferred |
| 181 | 0x4a5c94 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 182 | 0x4a5c98 | if ((register, 0x108, 1)) goto (ram, 0x4a5d88, 1) |  | (ram, 0x4a5d88, 1), (register, 0x108, 1) | inferred |
| 183 | 0x4a5ca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x4a5ca0 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 185 | 0x4a5ca0 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4a5ca0 | (unique, 0x10000239, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x4, 8)) | (unique, 0x10000239, 8) | (unique, 0x100001ce, 8), (const, 0x4, 8) | inferred |
| 187 | 0x4a5ca0 | (unique, 0x10000483, 8) = (unique, 0x1000047b, 8) + (register, 0x40b0, 8) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (register, 0x40b0, 8) | exact |
| 188 | 0x4a5ca0 | (unique, 0x1000047b, 8) = cast((unique, 0x10000239, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000239, 8) | inferred |
| 189 | 0x4a5ca0 | (unique, 0xc000, 8) = cast((unique, 0x10000483, 8)) | (unique, 0xc000, 8) | (unique, 0x10000483, 8) | inferred |
| 190 | 0x4a5ca4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000048b, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000048b, 4) | inferred |
| 191 | 0x4a5ca4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5d88, 1) |  | (ram, 0x4a5d88, 1), (unique, 0x30c00, 1) | inferred |
| 192 | 0x4a5ca4 | (unique, 0x1000048b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000048b, 4) | (unique, 0x48f00, 4) | inferred |
| 193 | 0x4a5cac | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 194 | 0x4a5cac | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 195 | 0x4a5cac | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 196 | 0x4a5cac | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 197 | 0x4a5cb0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x4a5cb0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 199 | 0x4a5cb4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 200 | 0x4a5cb4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 201 | 0x4a5cb8 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 202 | 0x4a5cb8 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 203 | 0x4a5cb8 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 204 | 0x4a5cbc | if ((register, 0x108, 1)) goto (ram, 0x4a5d88, 1) |  | (ram, 0x4a5d88, 1), (register, 0x108, 1) | inferred |
| 205 | 0x4a5cc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 206 | 0x4a5cc0 | (unique, 0x1000017e, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4a5cc8 | (register, 0x4040, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 208 | 0x4a5ccc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4a5ccc | if ((unique, 0x31600, 1)) goto (ram, 0x4a5d38, 1) |  | (ram, 0x4a5d38, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x4a5cd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x4a5cd4 | (unique, 0x10000259, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (unique, 0x10000259, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 212 | 0x4a5cd4 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4a5cd4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000261, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000261, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 214 | 0x4a5cd8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 215 | 0x4a5cdc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 216 | 0x4a5ce0 | if ((register, 0x108, 1)) goto (ram, 0x4a5d48, 1) |  | (ram, 0x4a5d48, 1), (register, 0x108, 1) | inferred |
| 217 | 0x4a5cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x4a5cec | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 219 | 0x4a5cec | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4a5cec | (unique, 0x10000279, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x4, 8)) | (unique, 0x10000279, 8) | (unique, 0x100001de, 8), (const, 0x4, 8) | inferred |
| 221 | 0x4a5cec | (unique, 0x10000497, 8) = (unique, 0x1000048f, 8) + (register, 0x40b0, 8) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (register, 0x40b0, 8) | exact |
| 222 | 0x4a5cec | (unique, 0x1000048f, 8) = cast((unique, 0x10000279, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000279, 8) | inferred |
| 223 | 0x4a5cec | (unique, 0xc000, 8) = cast((unique, 0x10000497, 8)) | (unique, 0xc000, 8) | (unique, 0x10000497, 8) | inferred |
| 224 | 0x4a5cf0 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000049f, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000049f, 4), (const, 0x0, 4) | inferred |
| 225 | 0x4a5cf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5d34, 1) |  | (ram, 0x4a5d34, 1), (unique, 0x30c00, 1) | inferred |
| 226 | 0x4a5cf0 | (unique, 0x1000049f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000049f, 4) | (unique, 0x48f00, 4) | inferred |
| 227 | 0x4a5cf8 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 228 | 0x4a5cf8 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 229 | 0x4a5cf8 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 230 | 0x4a5cf8 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 231 | 0x4a5cfc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x4a5cfc | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 233 | 0x4a5d00 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 234 | 0x4a5d00 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 235 | 0x4a5d04 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 236 | 0x4a5d04 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 237 | 0x4a5d04 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 238 | 0x4a5d08 | if ((register, 0x108, 1)) goto (ram, 0x4a5d40, 1) |  | (ram, 0x4a5d40, 1), (register, 0x108, 1) | inferred |
| 239 | 0x4a5d0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 240 | 0x4a5d0c | (unique, 0x10000196, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4a5d14 | (unique, 0x100004a3, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x100004a3, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 242 | 0x4a5d14 | (register, 0x4040, 8) = cast((unique, 0x100004a3, 8)) | (register, 0x4040, 8) | (unique, 0x100004a3, 8) | inferred |
| 243 | 0x4a5d18 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4a5d18 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5d38, 1) |  | (ram, 0x4a5d38, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x4a5d20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004ab, 8) | exact |
| 246 | 0x4a5d20 | (unique, 0x10000299, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x10000299, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 247 | 0x4a5d20 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4a5d20 | (unique, 0xc000, 8) = ptradd((unique, 0x100002a1, 8), (const, 0x54c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a1, 8), (const, 0x54c, 8), (const, 0x1, 8) | inferred |
| 249 | 0x4a5d20 | (unique, 0x100004ab, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004ab, 8) | (unique, 0xc000, 8) | inferred |
| 250 | 0x4a5d24 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 251 | 0x4a5d28 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 252 | 0x4a5d2c | if ((register, 0x108, 1)) goto (ram, 0x4a5d38, 1) |  | (ram, 0x4a5d38, 1), (register, 0x108, 1) | inferred |
| 253 | 0x4a5d34 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 254 | 0x4a5d38 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x4a5d38 | if ((unique, 0x31400, 1)) goto (ram, 0x4a5d48, 1) |  | (ram, 0x4a5d48, 1), (unique, 0x31400, 1) | inferred |
| 256 | 0x4a5d38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 257 | 0x4a5d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 258 | 0x4a5d48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 259 | 0x4a5d48 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4a5d48 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002b1, 8), (const, 0x65, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b1, 8), (const, 0x65, 8), (const, 0x1, 8) | inferred |
| 261 | 0x4a5d4c | (unique, 0x100000d5, 1) = int_and((unique, 0x4a100, 1), (const, 0x60, 1)) | (unique, 0x100000d5, 1) | (unique, 0x4a100, 1), (const, 0x60, 1) | inferred |
| 262 | 0x4a5d50 | (unique, 0x31300, 1) = int_equal((unique, 0x100000d5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100000d5, 1), (const, 0x0, 1) | inferred |
| 263 | 0x4a5d50 | if ((unique, 0x31300, 1)) goto (ram, 0x4a5d88, 1) |  | (ram, 0x4a5d88, 1), (unique, 0x31300, 1) | inferred |
| 264 | 0x4a5d54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x4a5d54 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 266 | 0x4a5d54 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002c1, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c1, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 267 | 0x4a5d5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 268 | 0x4a5d64 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 269 | 0x4a5d68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 270 | 0x4a5d68 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4a5d68 | (unique, 0xc200, 8) = ptradd((unique, 0x100002d1, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d1, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 272 | 0x4a5d68 | (unique, 0x100004b3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004b3, 8) | (unique, 0xc200, 8) | inferred |
| 273 | 0x4a5d6c | (unique, 0x100002e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4a5d6c | (unique, 0x23700, 8) = ptradd((unique, 0x100002e1, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 275 | 0x4a5d70 | (unique, 0x100004bb, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x100004bb, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 276 | 0x4a5d70 | (unique, 0x23700, 8) = cast((unique, 0x100004bb, 8)) | (unique, 0x23700, 8) | (unique, 0x100004bb, 8) | inferred |
| 277 | 0x4a5d74 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 278 | 0x4a5d78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 279 | 0x4a5d78 | (unique, 0x3b500, 8) = phi((unique, 0x1000043b, 8), (unique, 0x10000443, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | inferred |
| 280 | 0x4a5d78 | (unique, 0x1000043b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043b, 8) | (unique, 0x23700, 8) | inferred |
| 281 | 0x4a5d78 | (unique, 0x10000443, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000443, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x4a5d7c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 283 | 0x4a5d7c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100004cb, 8) | exact |
| 284 | 0x4a5d7c | (unique, 0x47f00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x47f00, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 285 | 0x4a5d7c | (unique, 0x100004c3, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004c3, 8) | (unique, 0x3b500, 8) | inferred |
| 286 | 0x4a5d7c | (unique, 0x100004cb, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100004cb, 8) | (unique, 0x47f00, 8) | inferred |
| 287 | 0x4a5d84 | (ram, 0x328cc0, 8)((ram, 0xa760a0, 8), (unique, 0x23700, 8), (unique, 0x100000e6, 8)) |  | (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 288 | 0x4a5d84 | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0x273, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0x273, 4) | inferred |
| 289 | 0x4a5d84 | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0x273, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0x273, 4) | inferred |
| 290 | 0x4a5d84 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x273, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x273, 4) | inferred |
| 291 | 0x4a5d84 | (ram, 0xa760bc, 4) = indirect((register, 0x4048, 4), (const, 0x273, 4)) | (ram, 0xa760bc, 4) | (register, 0x4048, 4), (const, 0x273, 4) | inferred |
| 292 | 0x4a5d84 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x47c00, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x47c00, 4), (const, 0x273, 4) | inferred |
| 293 | 0x4a5d84 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x48000, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x48000, 4), (const, 0x273, 4) | inferred |
| 294 | 0x4a5d84 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x273, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x273, 4) | inferred |
| 295 | 0x4a5d84 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x273, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x273, 4) | inferred |
| 296 | 0x4a5d84 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x273, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x273, 4) | inferred |
| 297 | 0x4a5d84 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x273, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x273, 4) | inferred |
| 298 | 0x4a5d84 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x273, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x273, 4) | inferred |
| 299 | 0x4a5d84 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x273, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x273, 4) | inferred |
| 300 | 0x4a5d84 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0x4a59d4, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0x4a59d4, 8) | inferred |
| 301 | 0x4a5d88 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 302 | 0x4a5d88 | (ram, 0xa760ac, 4) = phi((ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0... | inferred |
| 303 | 0x4a5d88 | (ram, 0xa760b0, 4) = phi((ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0... | inferred |
| 304 | 0x4a5d88 | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0... | inferred |
| 305 | 0x4a5d88 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0... | inferred |
| 306 | 0x4a5d88 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 307 | 0x4a5d88 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 308 | 0x4a5d88 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 309 | 0x4a5d88 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 310 | 0x4a5d88 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0... | inferred |
| 311 | 0x4a5d88 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 312 | 0x4a5d88 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 313 | 0x4a5d88 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 314 | 0x4a5d8c | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x258, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x258, 8) | inferred |
| 315 | 0x4a5d90 | if ((register, 0x108, 1)) goto (ram, 0x4a5c88, 1) |  | (ram, 0x4a5c88, 1), (register, 0x108, 1) | inferred |
| 316 | 0x4a5d9c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 317 | 0x4a5da0 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 318 | 0x4a5da8 | branch((ram, 0x4a5dc0, 1)) |  | (ram, 0x4a5dc0, 1) | inferred |
| 319 | 0x4a5dac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 320 | 0x4a5dac | (unique, 0x100003d1, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x100003d1, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 321 | 0x4a5dac | (unique, 0x100003d9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100003d9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 322 | 0x4a5dac | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 323 | 0x4a5dac | (unique, 0xbc00, 8) = ptradd((unique, 0x100003e1, 8), (unique, 0x100003d1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e1, 8), (unique, 0x100003d1, 8), (const, 0x1, 8) | inferred |
| 324 | 0x4a5db0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 325 | 0x4a5db0 | if ((unique, 0x31500, 1)) goto (ram, 0x4a5e10, 1) |  | (ram, 0x4a5e10, 1), (unique, 0x31500, 1) | inferred |
| 326 | 0x4a5db4 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0x61a8, 4) | exact |
| 327 | 0x4a5db8 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 328 | 0x4a5db8 | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0x22e, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0x22e, 4) | inferred |
| 329 | 0x4a5db8 | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0x22e, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0x22e, 4) | inferred |
| 330 | 0x4a5db8 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x22e, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x22e, 4) | inferred |
| 331 | 0x4a5db8 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x22e, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x22e, 4) | inferred |
| 332 | 0x4a5db8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x22e, 4) | inferred |
| 333 | 0x4a5db8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x22e, 4) | inferred |
| 334 | 0x4a5db8 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x22e, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x22e, 4) | inferred |
| 335 | 0x4a5db8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x22e, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x22e, 4) | inferred |
| 336 | 0x4a5db8 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x22e, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x22e, 4) | inferred |
| 337 | 0x4a5db8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x22e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x22e, 4) | inferred |
| 338 | 0x4a5db8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x22e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x22e, 4) | inferred |
| 339 | 0x4a5db8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x22e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x22e, 4) | inferred |
| 340 | 0x4a5dbc | branch((ram, 0x4a5e10, 1)) |  | (ram, 0x4a5e10, 1) | inferred |
| 341 | 0x4a5dc0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 342 | 0x4a5dc0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 343 | 0x4a5dc0 | (ram, 0xa760ac, 4) = phi((ram, 0xa760ac, 4), (ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | inferred |
| 344 | 0x4a5dc0 | (ram, 0xa760b0, 4) = phi((ram, 0xa760b0, 4), (ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | inferred |
| 345 | 0x4a5dc0 | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | inferred |
| 346 | 0x4a5dc0 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 347 | 0x4a5dc0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 348 | 0x4a5dc0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 349 | 0x4a5dc0 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 350 | 0x4a5dc0 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 351 | 0x4a5dc0 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 352 | 0x4a5dc0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 353 | 0x4a5dc0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 354 | 0x4a5dc0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 355 | 0x4a5dc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x4a5dc4 | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 357 | 0x4a5dc8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 358 | 0x4a5dc8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 359 | 0x4a5dcc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100004d3, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100004d3, 1) | inferred |
| 360 | 0x4a5dcc | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5e10, 1) |  | (ram, 0x4a5e10, 1), (unique, 0x30c00, 1) | inferred |
| 361 | 0x4a5dcc | (unique, 0x100004d3, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100004d3, 1) | (unique, 0x4b700, 1) | inferred |
| 362 | 0x4a5dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 363 | 0x4a5dd0 | (unique, 0x100001b6, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4a5dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x4a5dd8 | (unique, 0x10000311, 8) = (register, 0x40a0, 8) + (const, 0x29, 8) | (unique, 0x10000311, 8) | (register, 0x40a0, 8), (const, 0x29, 8) | exact |
| 366 | 0x4a5dd8 | (unique, 0x10000319, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000319, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 367 | 0x4a5dd8 | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 368 | 0x4a5dd8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000321, 8), (unique, 0x10000311, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000321, 8), (unique, 0x10000311, 8), (const, 0x1, 8) | inferred |
| 369 | 0x4a5ddc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 370 | 0x4a5ddc | if ((unique, 0x31300, 1)) goto (ram, 0x4a5df8, 1) |  | (ram, 0x4a5df8, 1), (unique, 0x31300, 1) | inferred |
| 371 | 0x4a5ddc | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 372 | 0x4a5de0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 373 | 0x4a5de0 | (unique, 0x10000331, 8) = (register, 0x40a0, 8) + (const, 0x2a, 8) | (unique, 0x10000331, 8) | (register, 0x40a0, 8), (const, 0x2a, 8) | exact |
| 374 | 0x4a5de0 | (unique, 0x10000339, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000339, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 375 | 0x4a5de0 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4a5de0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000341, 8), (unique, 0x10000331, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000341, 8), (unique, 0x10000331, 8), (const, 0x1, 8) | inferred |
| 377 | 0x4a5de4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 378 | 0x4a5de4 | if ((unique, 0x31300, 1)) goto (ram, 0x4a5df8, 1) |  | (ram, 0x4a5df8, 1), (unique, 0x31300, 1) | inferred |
| 379 | 0x4a5dec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100004d4, 8) | exact |
| 380 | 0x4a5dec | (unique, 0x10000361, 8) = (register, 0x40a0, 8) + (const, 0x26, 8) | (unique, 0x10000361, 8) | (register, 0x40a0, 8), (const, 0x26, 8) | exact |
| 381 | 0x4a5dec | (unique, 0x10000369, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000369, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 382 | 0x4a5dec | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 383 | 0x4a5dec | (unique, 0xbe00, 8) = ptradd((unique, 0x10000371, 8), (unique, 0x10000361, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000371, 8), (unique, 0x10000361, 8), (const, 0x1, 8) | inferred |
| 384 | 0x4a5dec | (unique, 0x100004d4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004d4, 8) | (unique, 0xbe00, 8) | inferred |
| 385 | 0x4a5df4 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 386 | 0x4a5df4 | if ((unique, 0x2400, 1)) goto (ram, 0x4a5dac, 1) |  | (ram, 0x4a5dac, 1), (unique, 0x2400, 1) | inferred |
| 387 | 0x4a5df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 388 | 0x4a5df8 | (unique, 0x10000381, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x10000381, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 389 | 0x4a5df8 | (unique, 0x10000389, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000389, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 390 | 0x4a5df8 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4a5df8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000391, 8), (unique, 0x10000381, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000391, 8), (unique, 0x10000381, 8), (const, 0x1, 8) | inferred |
| 392 | 0x4a5dfc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 393 | 0x4a5dfc | if ((unique, 0x31300, 1)) goto (ram, 0x4a5e0c, 1) |  | (ram, 0x4a5e0c, 1), (unique, 0x31300, 1) | inferred |
| 394 | 0x4a5e00 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0x61a8, 4) | exact |
| 395 | 0x4a5e08 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x18, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 396 | 0x4a5e08 | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0x1c1, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0x1c1, 4) | inferred |
| 397 | 0x4a5e08 | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0x1c1, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0x1c1, 4) | inferred |
| 398 | 0x4a5e08 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x1c1, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x1c1, 4) | inferred |
| 399 | 0x4a5e08 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x1c1, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x1c1, 4) | inferred |
| 400 | 0x4a5e08 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4) | inferred |
| 401 | 0x4a5e08 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c1, 4) | inferred |
| 402 | 0x4a5e08 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x1c1, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x1c1, 4) | inferred |
| 403 | 0x4a5e08 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1c1, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1c1, 4) | inferred |
| 404 | 0x4a5e08 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x1c1, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x1c1, 4) | inferred |
| 405 | 0x4a5e08 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c1, 4) | inferred |
| 406 | 0x4a5e08 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c1, 4) | inferred |
| 407 | 0x4a5e08 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1c1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1c1, 4) | inferred |
| 408 | 0x4a5e0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 409 | 0x4a5e0c | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0x1c5, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0x1c5, 4) | inferred |
| 410 | 0x4a5e0c | (ram, 0xa760ac, 4) = phi((ram, 0xa760ac, 4), (ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (ram, 0xa760ac, 4) | inferred |
| 411 | 0x4a5e0c | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0x1c5, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0x1c5, 4) | inferred |
| 412 | 0x4a5e0c | (ram, 0xa760b0, 4) = phi((ram, 0xa760b0, 4), (ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (ram, 0xa760b0, 4) | inferred |
| 413 | 0x4a5e0c | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x1c5, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x1c5, 4) | inferred |
| 414 | 0x4a5e0c | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | inferred |
| 415 | 0x4a5e0c | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x1c5, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x1c5, 4) | inferred |
| 416 | 0x4a5e0c | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4) | inferred |
| 417 | 0x4a5e0c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 418 | 0x4a5e0c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 419 | 0x4a5e0c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x1c5, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x1c5, 4) | inferred |
| 420 | 0x4a5e0c | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 421 | 0x4a5e0c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1c5, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1c5, 4) | inferred |
| 422 | 0x4a5e0c | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 423 | 0x4a5e0c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x1c5, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x1c5, 4) | inferred |
| 424 | 0x4a5e0c | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 425 | 0x4a5e0c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c5, 4) | inferred |
| 426 | 0x4a5e0c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 427 | 0x4a5e0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c5, 4) | inferred |
| 428 | 0x4a5e0c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 429 | 0x4a5e0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1c5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1c5, 4) | inferred |
| 430 | 0x4a5e0c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 431 | 0x4a5e0c | (unique, 0x100003a1, 8) = (register, 0x40a0, 8) + (const, 0x29, 8) | (unique, 0x100003a1, 8) | (register, 0x40a0, 8), (const, 0x29, 8) | exact |
| 432 | 0x4a5e0c | (unique, 0x100003a9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100003a9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 433 | 0x4a5e0c | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 434 | 0x4a5e0c | (unique, 0xbc00, 8) = ptradd((unique, 0x100003b1, 8), (unique, 0x100003a1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b1, 8), (unique, 0x100003a1, 8), (const, 0x1, 8) | inferred |
| 435 | 0x4a5e10 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 436 | 0x4a5e10 | (ram, 0xa760ac, 4) = phi((ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0xa760ac, 4), (ram, 0... | inferred |
| 437 | 0x4a5e10 | (ram, 0xa760b0, 4) = phi((ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0xa760b0, 4), (ram, 0... | inferred |
| 438 | 0x4a5e10 | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0xa760b8, 1), (ram, 0... | inferred |
| 439 | 0x4a5e10 | (ram, 0xa760bc, 4) = phi((ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0xa760bc, 4), (ram, 0... | inferred |
| 440 | 0x4a5e10 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 441 | 0x4a5e10 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 442 | 0x4a5e10 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 443 | 0x4a5e10 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 444 | 0x4a5e10 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0... | inferred |
| 445 | 0x4a5e10 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 446 | 0x4a5e10 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 447 | 0x4a5e10 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 448 | 0x4a5e14 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 449 | 0x4a5e18 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | exact |
| 450 | 0x4a5e1c | if ((register, 0x108, 1)) goto (ram, 0x4a5dc0, 1) |  | (ram, 0x4a5dc0, 1), (register, 0x108, 1) | inferred |
| 451 | 0x4a5e20 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 452 | 0x4a5e20 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5e2c, 1) |  | (ram, 0x4a5e2c, 1), (unique, 0x30c00, 1) | inferred |
| 453 | 0x4a5e20 | (unique, 0x100000b5, 8) = int_and((unique, 0x100004dc, 8), (const, 0x1, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100004dc, 8), (const, 0x1, 8) | inferred |
| 454 | 0x4a5e20 | (unique, 0x100004dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004dc, 8) | (register, 0x4000, 8) | inferred |
| 455 | 0x4a5e28 | (ram, 0xa760b8, 1) = copy((const, 0x0, 1)) | (ram, 0xa760b8, 1) | (const, 0x0, 1) | inferred |
| 456 | 0x4a5e2c | (ram, 0xa760b8, 1) = phi((ram, 0xa760b8, 1), (ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (ram, 0xa760b8, 1) | inferred |
| 457 | 0x4a5e4c | return  |  | (const, 0x0, 8) | inferred |
| 458 | 0x4a5e4c | (ram, 0xa760ac, 4) = copy((ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4) | inferred |
| 459 | 0x4a5e4c | (ram, 0xa760b0, 4) = copy((ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4) | inferred |
| 460 | 0x4a5e4c | (ram, 0xa760b8, 1) = copy((ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1) | inferred |
| 461 | 0x4a5e4c | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 462 | 0x4a5e4c | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 463 | 0x4a5e4c | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 464 | 0x4a5e4c | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 465 | 0x4a5e4c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 466 | 0x4a5e4c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 467 | 0x4a5e4c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 468 | 0x4a5e4c | (ram, 0xa760ac, 4) = copy((ram, 0xa760ac, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4) | inferred |
| 469 | 0x4a5e4c | (ram, 0xa760b0, 4) = copy((ram, 0xa760b0, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4) | inferred |
| 470 | 0x4a5e4c | (ram, 0xa760b8, 1) = copy((ram, 0xa760b8, 1)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1) | inferred |
| 471 | 0x4a5e4c | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 472 | 0x4a5e4c | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 473 | 0x4a5e4c | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 474 | 0x4a5e4c | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 475 | 0x4a5e4c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 476 | 0x4a5e4c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 477 | 0x4a5e4c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 478 | 0x4a5e4c | return  |  | (const, 0x0, 8) | inferred |
| 479 | 0x4a5e54 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 480 | 0x4a5e54 | (ram, 0xa760ac, 4) = indirect((ram, 0xa760ac, 4), (const, 0x2c1, 4)) | (ram, 0xa760ac, 4) | (ram, 0xa760ac, 4), (const, 0x2c1, 4) | inferred |
| 481 | 0x4a5e54 | (ram, 0xa760b0, 4) = indirect((ram, 0xa760b0, 4), (const, 0x2c1, 4)) | (ram, 0xa760b0, 4) | (ram, 0xa760b0, 4), (const, 0x2c1, 4) | inferred |
| 482 | 0x4a5e54 | (ram, 0xa760b8, 1) = indirect((ram, 0xa760b8, 1), (const, 0x2c1, 4)) | (ram, 0xa760b8, 1) | (ram, 0xa760b8, 1), (const, 0x2c1, 4) | inferred |
| 483 | 0x4a5e54 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x2c1, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x2c1, 4) | inferred |
| 484 | 0x4a5e54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c1, 4) | inferred |
| 485 | 0x4a5e54 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2c1, 4) | inferred |
| 486 | 0x4a5e54 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x2c1, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x2c1, 4) | inferred |
| 487 | 0x4a5e54 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x2c1, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x2c1, 4) | inferred |
| 488 | 0x4a5e54 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x2c1, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x2c1, 4) | inferred |
| 489 | 0x4a5e54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2c1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2c1, 4) | inferred |
| 490 | 0x4a5e54 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2c1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2c1, 4) | inferred |
| 491 | 0x4a5e54 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2c1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2c1, 4) | inferred |
| 492 | 0x4a5e58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x4a5e58 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5e9c, 1) |  | (ram, 0x4a5e9c, 1), (unique, 0x31600, 1) | inferred |
| 494 | 0x4a5e58 | (unique, 0x1000044f, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x1000044f, 4) | (ram, 0xcc2418, 4) | inferred |
| 495 | 0x4a5e58 | (unique, 0x1000045b, 4) = copy((unique, 0x1000044f, 4)) | (unique, 0x1000045b, 4) | (unique, 0x1000044f, 4) | inferred |
| 496 | 0x4a5e60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 497 | 0x4a5e60 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x4a5e60 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 499 | 0x4a5e60 | (unique, 0x10000411, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5afc\n0x4a5b38"]
    BB1["Block 1\n0x4a5e2c\n0x4a5e4c"]
    BB2["Block 2\n0x4a5b3c\n0x4a5b4c"]
    BB3["Block 3\n0x4a5b50\n0x4a5b50"]
    BB4["Block 4\n0x4a5b54\n0x4a5b60"]
    BB5["Block 5\n0x4a5b64\n0x4a5b78"]
    BB6["Block 6\n0x4a5b7c\n0x4a5b84"]
    BB7["Block 7\n0x4a5bc4\n0x4a5be0"]
    BB8["Block 8\n0x4a5b88\n0x4a5bb0"]
    BB9["Block 9\n0x4a5be4\n0x4a5bec"]
    BB10["Block 10\n0x4a5bb4\n0x4a5bc0"]
    BB11["Block 11\n0x4a5bf0\n0x4a5c04"]
    BB12["Block 12\n0x4a5c08\n0x4a5c18"]
    BB13["Block 13\n0x4a5e50\n0x4a5e58"]
    BB14["Block 14\n0x4a5e5c\n0x4a5e7c"]
    BB15["Block 15\n0x4a5c30\n0x4a5c44"]
    BB16["Block 16\n0x4a5e80\n0x4a5e98"]
    BB17["Block 17\n0x4a5c48\n0x4a5c4c"]
    BB18["Block 18\n0x4a5c50\n0x4a5c84"]
    BB19["Block 19\n0x4a5c88\n0x4a5c90"]
    BB20["Block 20\n0x4a5c94\n0x4a5c98"]
    BB21["Block 21\n0x4a5c9c\n0x4a5ca4"]
    BB22["Block 22\n0x4a5ca8\n0x4a5cbc"]
    BB23["Block 23\n0x4a5cc0\n0x4a5ccc"]
    BB24["Block 24\n0x4a5cd0\n0x4a5ce0"]
    BB25["Block 25\n0x4a5ce8\n0x4a5cf0"]
    BB26["Block 26\n0x4a5d34\n0x4a5d34"]
    BB27["Block 27\n0x4a5cf4\n0x4a5d08"]
    BB28["Block 28\n0x4a5d0c\n0x4a5d18"]
    BB29["Block 29\n0x4a5d1c\n0x4a5d2c"]
    BB30["Block 30\n0x4a5d38\n0x4a5d38"]
    BB31["Block 31\n0x4a5d48\n0x4a5d50"]
    BB32["Block 32\n0x4a5d54\n0x4a5d78"]
    BB33["Block 33\n0x4a5d78\n0x4a5d78"]
    BB34["Block 34\n0x4a5d78\n0x4a5d84"]
    BB35["Block 35\n0x4a5d88\n0x4a5d90"]
    BB36["Block 36\n0x4a5d94\n0x4a5da8"]
    BB37["Block 37\n0x4a5dc0\n0x4a5dcc"]
    BB38["Block 38\n0x4a5dd0\n0x4a5ddc"]
    BB39["Block 39\n0x4a5de0\n0x4a5de4"]
    BB40["Block 40\n0x4a5de8\n0x4a5df4"]
    BB41["Block 41\n0x4a5df8\n0x4a5dfc"]
    BB42["Block 42\n0x4a5e00\n0x4a5e08"]
    BB43["Block 43\n0x4a5e0c\n0x4a5e0c"]
    BB44["Block 44\n0x4a5dac\n0x4a5db0"]
    BB45["Block 45\n0x4a5db4\n0x4a5dbc"]
    BB46["Block 46\n0x4a5e10\n0x4a5e1c"]
    BB47["Block 47\n0x4a5e20\n0x4a5e20"]
    BB48["Block 48\n0x4a5e24\n0x4a5e28"]
    BB49["Block 49\n0x4a5e2c\n0x4a5e4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB49
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB19
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB37
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a5afc | 0x4a5b38 | 0 | 2 |
| 1 | 0x4a5e2c | 0x4a5e4c | 1 | 0 |
| 2 | 0x4a5b3c | 0x4a5b4c | 1 | 2 |
| 3 | 0x4a5b50 | 0x4a5b50 | 1 | 2 |
| 4 | 0x4a5b54 | 0x4a5b60 | 1 | 2 |
| 5 | 0x4a5b64 | 0x4a5b78 | 1 | 1 |
| 6 | 0x4a5b7c | 0x4a5b84 | 4 | 2 |
| 7 | 0x4a5bc4 | 0x4a5be0 | 1 | 1 |
| 8 | 0x4a5b88 | 0x4a5bb0 | 1 | 2 |
| 9 | 0x4a5be4 | 0x4a5bec | 2 | 1 |
| 10 | 0x4a5bb4 | 0x4a5bc0 | 1 | 1 |
| 11 | 0x4a5bf0 | 0x4a5c04 | 2 | 2 |
| 12 | 0x4a5c08 | 0x4a5c18 | 1 | 2 |
| 13 | 0x4a5e50 | 0x4a5e58 | 1 | 2 |
| 14 | 0x4a5e5c | 0x4a5e7c | 1 | 2 |
| 15 | 0x4a5c30 | 0x4a5c44 | 3 | 1 |
| 16 | 0x4a5e80 | 0x4a5e98 | 1 | 1 |
| 17 | 0x4a5c48 | 0x4a5c4c | 2 | 1 |
| 18 | 0x4a5c50 | 0x4a5c84 | 2 | 1 |
| 19 | 0x4a5c88 | 0x4a5c90 | 2 | 2 |
| 20 | 0x4a5c94 | 0x4a5c98 | 1 | 2 |
| 21 | 0x4a5c9c | 0x4a5ca4 | 1 | 2 |
| 22 | 0x4a5ca8 | 0x4a5cbc | 1 | 2 |
| 23 | 0x4a5cc0 | 0x4a5ccc | 1 | 2 |
| 24 | 0x4a5cd0 | 0x4a5ce0 | 1 | 2 |
| 25 | 0x4a5ce8 | 0x4a5cf0 | 1 | 2 |
| 26 | 0x4a5d34 | 0x4a5d34 | 1 | 1 |
| 27 | 0x4a5cf4 | 0x4a5d08 | 1 | 2 |
| 28 | 0x4a5d0c | 0x4a5d18 | 1 | 2 |
| 29 | 0x4a5d1c | 0x4a5d2c | 1 | 2 |
| 30 | 0x4a5d38 | 0x4a5d38 | 4 | 2 |
| 31 | 0x4a5d48 | 0x4a5d50 | 2 | 2 |
| 32 | 0x4a5d54 | 0x4a5d78 | 1 | 2 |
| 33 | 0x4a5d78 | 0x4a5d78 | 1 | 1 |
| 34 | 0x4a5d78 | 0x4a5d84 | 2 | 1 |
| 35 | 0x4a5d88 | 0x4a5d90 | 9 | 2 |
| 36 | 0x4a5d94 | 0x4a5da8 | 1 | 1 |
| 37 | 0x4a5dc0 | 0x4a5dcc | 2 | 2 |
| 38 | 0x4a5dd0 | 0x4a5ddc | 1 | 2 |
| 39 | 0x4a5de0 | 0x4a5de4 | 1 | 2 |
| 40 | 0x4a5de8 | 0x4a5df4 | 1 | 2 |
| 41 | 0x4a5df8 | 0x4a5dfc | 3 | 2 |
| 42 | 0x4a5e00 | 0x4a5e08 | 1 | 1 |
| 43 | 0x4a5e0c | 0x4a5e0c | 2 | 1 |
| 44 | 0x4a5dac | 0x4a5db0 | 1 | 2 |
| 45 | 0x4a5db4 | 0x4a5dbc | 1 | 1 |
| 46 | 0x4a5e10 | 0x4a5e1c | 4 | 2 |
| 47 | 0x4a5e20 | 0x4a5e20 | 1 | 2 |
| 48 | 0x4a5e24 | 0x4a5e28 | 1 | 1 |
| 49 | 0x4a5e2c | 0x4a5e4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5afc\n0x4a5b3b"]
    BB1["Block 1\n0x4a5b3c\n0x4a5b4f"]
    BB2["Block 2\n0x4a5b50\n0x4a5b53"]
    BB3["Block 3\n0x4a5b54\n0x4a5b63"]
    BB4["Block 4\n0x4a5b64\n0x4a5b7b"]
    BB5["Block 5\n0x4a5b7c\n0x4a5b87"]
    BB6["Block 6\n0x4a5b88\n0x4a5bb3"]
    BB7["Block 7\n0x4a5bb4\n0x4a5bc3"]
    BB8["Block 8\n0x4a5bc4\n0x4a5be3"]
    BB9["Block 9\n0x4a5be4\n0x4a5bef"]
    BB10["Block 10\n0x4a5bf0\n0x4a5c07"]
    BB11["Block 11\n0x4a5c08\n0x4a5c1b"]
    BB12["Block 12\n0x4a5c1c\n0x4a5c2f"]
    BB13["Block 13\n0x4a5c30\n0x4a5c47"]
    BB14["Block 14\n0x4a5c48\n0x4a5c4f"]
    BB15["Block 15\n0x4a5c50\n0x4a5c87"]
    BB16["Block 16\n0x4a5c88\n0x4a5c93"]
    BB17["Block 17\n0x4a5c94\n0x4a5c9b"]
    BB18["Block 18\n0x4a5c9c\n0x4a5ca7"]
    BB19["Block 19\n0x4a5ca8\n0x4a5cbf"]
    BB20["Block 20\n0x4a5cc0\n0x4a5ccf"]
    BB21["Block 21\n0x4a5cd0\n0x4a5ce3"]
    BB22["Block 22\n0x4a5ce4\n0x4a5ce7"]
    BB23["Block 23\n0x4a5ce8\n0x4a5cf3"]
    BB24["Block 24\n0x4a5cf4\n0x4a5d0b"]
    BB25["Block 25\n0x4a5d0c\n0x4a5d1b"]
    BB26["Block 26\n0x4a5d1c\n0x4a5d2f"]
    BB27["Block 27\n0x4a5d30\n0x4a5d33"]
    BB28["Block 28\n0x4a5d34\n0x4a5d37"]
    BB29["Block 29\n0x4a5d38\n0x4a5d3b"]
    BB30["Block 30\n0x4a5d3c\n0x4a5d3f"]
    BB31["Block 31\n0x4a5d40\n0x4a5d47"]
    BB32["Block 32\n0x4a5d48\n0x4a5d53"]
    BB33["Block 33\n0x4a5d54\n0x4a5d87"]
    BB34["Block 34\n0x4a5d88\n0x4a5d93"]
    BB35["Block 35\n0x4a5d94\n0x4a5dab"]
    BB36["Block 36\n0x4a5dac\n0x4a5db3"]
    BB37["Block 37\n0x4a5db4\n0x4a5dbf"]
    BB38["Block 38\n0x4a5dc0\n0x4a5dcf"]
    BB39["Block 39\n0x4a5dd0\n0x4a5ddf"]
    BB40["Block 40\n0x4a5de0\n0x4a5de7"]
    BB41["Block 41\n0x4a5de8\n0x4a5df7"]
    BB42["Block 42\n0x4a5df8\n0x4a5dff"]
    BB43["Block 43\n0x4a5e00\n0x4a5e0b"]
    BB44["Block 44\n0x4a5e0c\n0x4a5e0f"]
    BB45["Block 45\n0x4a5e10\n0x4a5e1f"]
    BB46["Block 46\n0x4a5e20\n0x4a5e23"]
    BB47["Block 47\n0x4a5e24\n0x4a5e2b"]
    BB48["Block 48\n0x4a5e2c\n0x4a5e4f"]
    BB49["Block 49\n0x4a5e50\n0x4a5e5b"]
    BB50["Block 50\n0x4a5e5c\n0x4a5e7f"]
    BB51["Block 51\n0x4a5e80\n0x4a5e9b"]
    BB52["Block 52\n0x4a5e9c\n0x4a5ea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB48
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB49
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB34
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB34
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB16
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB45
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB36
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB38
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB13
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB14
    BB52 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a5afc | 0x4a5b3b | 16 |
| 1 | 0x4a5b3c | 0x4a5b4f | 5 |
| 2 | 0x4a5b50 | 0x4a5b53 | 1 |
| 3 | 0x4a5b54 | 0x4a5b63 | 4 |
| 4 | 0x4a5b64 | 0x4a5b7b | 6 |
| 5 | 0x4a5b7c | 0x4a5b87 | 3 |
| 6 | 0x4a5b88 | 0x4a5bb3 | 11 |
| 7 | 0x4a5bb4 | 0x4a5bc3 | 4 |
| 8 | 0x4a5bc4 | 0x4a5be3 | 8 |
| 9 | 0x4a5be4 | 0x4a5bef | 3 |
| 10 | 0x4a5bf0 | 0x4a5c07 | 6 |
| 11 | 0x4a5c08 | 0x4a5c1b | 5 |
| 12 | 0x4a5c1c | 0x4a5c2f | 5 |
| 13 | 0x4a5c30 | 0x4a5c47 | 6 |
| 14 | 0x4a5c48 | 0x4a5c4f | 2 |
| 15 | 0x4a5c50 | 0x4a5c87 | 14 |
| 16 | 0x4a5c88 | 0x4a5c93 | 3 |
| 17 | 0x4a5c94 | 0x4a5c9b | 2 |
| 18 | 0x4a5c9c | 0x4a5ca7 | 3 |
| 19 | 0x4a5ca8 | 0x4a5cbf | 6 |
| 20 | 0x4a5cc0 | 0x4a5ccf | 4 |
| 21 | 0x4a5cd0 | 0x4a5ce3 | 5 |
| 22 | 0x4a5ce4 | 0x4a5ce7 | 1 |
| 23 | 0x4a5ce8 | 0x4a5cf3 | 3 |
| 24 | 0x4a5cf4 | 0x4a5d0b | 6 |
| 25 | 0x4a5d0c | 0x4a5d1b | 4 |
| 26 | 0x4a5d1c | 0x4a5d2f | 5 |
| 27 | 0x4a5d30 | 0x4a5d33 | 1 |
| 28 | 0x4a5d34 | 0x4a5d37 | 1 |
| 29 | 0x4a5d38 | 0x4a5d3b | 1 |
| 30 | 0x4a5d3c | 0x4a5d3f | 1 |
| 31 | 0x4a5d40 | 0x4a5d47 | 2 |
| 32 | 0x4a5d48 | 0x4a5d53 | 3 |
| 33 | 0x4a5d54 | 0x4a5d87 | 13 |
| 34 | 0x4a5d88 | 0x4a5d93 | 3 |
| 35 | 0x4a5d94 | 0x4a5dab | 6 |
| 36 | 0x4a5dac | 0x4a5db3 | 2 |
| 37 | 0x4a5db4 | 0x4a5dbf | 3 |
| 38 | 0x4a5dc0 | 0x4a5dcf | 4 |
| 39 | 0x4a5dd0 | 0x4a5ddf | 4 |
| 40 | 0x4a5de0 | 0x4a5de7 | 2 |
| 41 | 0x4a5de8 | 0x4a5df7 | 4 |
| 42 | 0x4a5df8 | 0x4a5dff | 2 |
| 43 | 0x4a5e00 | 0x4a5e0b | 3 |
| 44 | 0x4a5e0c | 0x4a5e0f | 1 |
| 45 | 0x4a5e10 | 0x4a5e1f | 4 |
| 46 | 0x4a5e20 | 0x4a5e23 | 1 |
| 47 | 0x4a5e24 | 0x4a5e2b | 2 |
| 48 | 0x4a5e2c | 0x4a5e4f | 9 |
| 49 | 0x4a5e50 | 0x4a5e5b | 3 |
| 50 | 0x4a5e5c | 0x4a5e7f | 9 |
| 51 | 0x4a5e80 | 0x4a5e9b | 7 |
| 52 | 0x4a5e9c | 0x4a5ea3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 8 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 14 | 16 |
| 12 | 17 |
| 11 | 18 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 19 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 19 | 30 |
| 19 | 31 |
| 31 | 32 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 41 | 43 |
| 40 | 44 |
| 44 | 45 |
| 37 | 46 |
| 46 | 47 |
| 47 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLoadScene | bool |
| parameter | this | CColStore * |
| parameter | posn | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328cc0, 8) |
| call_arg | callee: (ram, 0x328cc0, 8) |
| call_arg | callee: (ram, 0x328cc0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadCollision["LoadCollision"]
    LoadCollision_caller["LoadCollision"]
    LoadCollision_caller --> LoadCollision
    FindPlayerPed_callee["FindPlayerPed"]
    LoadCollision -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    LoadCollision -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LoadCollision -->|"call"| FindPlayerPed_callee
    ForAllMatching_callee["ForAllMatching"]
    LoadCollision -->|"call"| ForAllMatching_callee
    ForAllMatching_callee["ForAllMatching"]
    LoadCollision -->|"call"| ForAllMatching_callee
    ForAllMatching_callee["ForAllMatching"]
    LoadCollision -->|"call"| ForAllMatching_callee
    RemoveModel_callee["RemoveModel"]
    LoadCollision -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    LoadCollision -->|"call"| RequestModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LoadCollision -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollision` | `CColStore` | `0x31c390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a5b48` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4a5b5c` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a5b80` | No | Yes | FindPlayerPed |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` | `0x4a5bf4` | No | Yes | ForAllMatching |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` | `0x4a5c4c` | No | Yes | ForAllMatching |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` | `0x4a5d84` | No | Yes | ForAllMatching |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4a5db8` | No | Yes | RemoveModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4a5e08` | No | Yes | RequestModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a5e54` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f278` | — | — | DATA | No | Yes |
| `0x31c39c` | CColStore::LoadCollision | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x8710f8` | — | — | INDIRECTION | No | Yes |
| `0x8b1c70` | — | — | DATA | No | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

