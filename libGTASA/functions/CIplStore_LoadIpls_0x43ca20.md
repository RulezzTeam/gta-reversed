# Function: `LoadIpls`

> **Qualified Name:** `CIplStore::LoadIpls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ca20` |
| **Signature** | `void LoadIpls(CVector posn, bool bLoadScene)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 186 |
| **Body Range** | `0x43ca20` .. `0x43cd07` |

## Function Metadata

**Comment:**

IplStore.cpp:903
DWARF DIE: 274be9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ca20
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void LoadIpls(CVector posn, bool bLoadScene)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetIplsRequired @ 0x43c938 | CIplStore
 * CALLEE: ForAllMatching @ 0x328cc0 | CQuadTreeNode
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IplStore.cpp:903
   DWARF DIE: 274be9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::LoadIpls(CVector posn,bool bLoadScene)

{
  uint8 *puVar1;
  uint uVar2;
  UInt8 UVar3;
  uint uVar4;
  CPlayerPed *pCVar5;
  CVehicle *pCVar6;
  StorageType *pauVar7;
  StorageType *pauVar8;
  StorageType *pauVar9;
  long lVar10;
  long lVar11;
  StorageType *pauVar12;
  CVector2D local_88;
  CVector local_80;
  
                    /* Unresolved local var: CEntity * pPlayer@[???]
                       Unresolved local var: cleanup_entity_struct * pMissionEntities@[???] */
  local_80.super_RwV3d.z = posn.super_RwV3d.z;
                    /* Begin: inline bool IsStreamingDisabled(void) */
  if (!CStreaming::ms_disableStreaming) {
    local_80.super_RwV3d.x = posn.super_RwV3d.x;
    local_80.super_RwV3d.y = posn.super_RwV3d.y;
    pCVar5 = FindPlayerPed(-1);
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pVehicle@[???] */
    if (((pCVar5 != (CPlayerPed *)0x0) && (!bLoadScene)) &&
       (pCVar6 = FindPlayerVehicle(-1,false), pCVar6 != (CVehicle *)0x0)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector vel@[???] */
                    /* Begin: inline float Min(float v1, float v2) */
      local_80.super_RwV3d.x =
           (RwReal)NEON_fminnm((pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 80.0,
                               0x42200000);
      local_80.super_RwV3d.y =
           (RwReal)NEON_fminnm((pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * 80.0,
                               0x42200000);
      local_80.super_RwV3d.x = posn.super_RwV3d.x + local_80.super_RwV3d.x;
      local_80.super_RwV3d.y = posn.super_RwV3d.y + local_80.super_RwV3d.y;
    }
    SetIplsRequired(&local_80,-1);
    if (gCheckIplPosn == '\x01') {
      SetIplsRequired(&gIplPosn,CGame::currArea);
    }
    lVar11 = 0;
    do {
      UVar3 = (&CTheScripts::MissionCleanUp.cleanup_entities[0].Type)[lVar11];
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 j@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: CPhysical * pEntity@[???]
                       Unresolved local var: cleanup_entity_struct * pMissionEntity@[???] */
      if (UVar3 == '\x02') {
                    /* Begin: lexical_block_2_0_3
                       Unresolved local var: CPed * pPed@[???] */
        uVar2 = *(uint *)((long)&CTheScripts::MissionCleanUp.cleanup_entities[0].Id + lVar11);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
        if ((int)uVar2 < 0) {
          pauVar7 = (StorageType *)0x0;
LAB_0043cbf0:
          if (pauVar7 != (StorageType *)0x0) {
LAB_0043cc00:
            if (((*pauVar7)[0x65] & 0x60) == 0) {
              entityAreaCode = (int32)(*pauVar7)[0x4b];
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              puVar1 = *pauVar7 + 8;
              if (*(long *)(*pauVar7 + 0x18) != 0) {
                puVar1 = (uint8 *)(*(long *)(*pauVar7 + 0x18) + 0x30);
              }
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
              local_88.x = *(float *)puVar1;
              local_88.y = *(float *)(puVar1 + 4);
              CQuadTreeNode::ForAllMatching(ms_pQuadTree,&local_88,SetIfIplIsRequiredReducedBB);
            }
          }
        }
        else {
                    /* Begin: inline CPedPool * GetPedPool(void) */
          uVar4 = uVar2 >> 8;
          if ((uint)CPools::ms_pPedPool->m_aFlags[uVar4] == (uVar2 & 0xff)) {
            pauVar9 = CPools::ms_pPedPool->m_aStorage;
            pauVar7 = (StorageType *)(pauVar9 + uVar4);
                    /* Begin: inline int32 GetPedState(CPed * this) */
            if ((pauVar7 == (StorageType *)0x0) ||
               ((*(long *)(pauVar9[uVar4] + 0x150) == 0 &&
                ((*(uint *)(pauVar9[uVar4] + 0x54c) & 0xfffffffe) != 0x36)))) goto LAB_0043cbf0;
          }
        }
      }
      else {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
        if (((UVar3 == '\x01') &&
            (uVar2 = *(uint *)((long)&CTheScripts::MissionCleanUp.cleanup_entities[0].Id + lVar11),
            -1 < (int)uVar2)) &&
           (uVar4 = uVar2 >> 8, (uint)CPools::ms_pVehiclePool->m_aFlags[uVar4] == (uVar2 & 0xff))) {
          pauVar8 = CPools::ms_pVehiclePool->m_aStorage;
          pauVar7 = pauVar8 + uVar4;
          if (pauVar7 == (StorageType *)0x0) goto LAB_0043cbf0;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
          if ((*(long *)(pauVar8[uVar4] + 0x150) == 0) && ((pauVar8[uVar4][0x5a] >> 3) - 2 < 3))
          goto LAB_0043cc00;
        }
      }
      lVar11 = lVar11 + 8;
    } while (lVar11 != 600);
    lVar10 = 0;
    lVar11 = 1;
    do {
                    /* Begin: inline bool IsValidSlot(int32 index) */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
      if (-1 < (char)ms_pPool->m_aFlags[lVar11]) {
        pauVar12 = ms_pPool->m_aStorage;
        if (pauVar12[1][lVar10 + 0x2f] == '\0') {
          if (pauVar12[1][lVar10 + 0x2e] == '\0') {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline void RemoveIpl(int32 index) */
            if ((pauVar12[1][lVar10 + 0x2d] != '\0') &&
               (CStreaming::RemoveModel((int)lVar11 + 0x62a7), pauVar12[1][lVar10 + 0x30] != '\0'))
            {
              pauVar12[1][lVar10 + 0x2f] = '\x01';
            }
          }
          else {
            if (pauVar12[1][lVar10 + 0x2d] == '\0') {
                    /* Begin: inline void RequestIpl(int32 index, int32 flags) */
              CStreaming::RequestModel((int)lVar11 + 0x62a7,0x18);
            }
            pauVar12[1][lVar10 + 0x2e] = '\0';
          }
        }
      }
      lVar11 = lVar11 + 1;
      lVar10 = lVar10 + 0x34;
    } while (lVar11 != 0x100);
    if (!bLoadScene) {
      gCheckIplPosn = '\0';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ca20` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x43ca20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x43ca20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x43ca64` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x9f2180, 1)` | Boolean NOT (logical negation) |
| 4 | `0x43ca64` | **CBRANCH** | `` | `(ram, 0x43cce4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x43ca6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6 | `0x43ca6c` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43ca6c` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43ca6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x43ca6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43ca6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000407, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x43ca6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000040b, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x43ca6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43ca6c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x43ca6c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x43ca6c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x43ca6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43ca6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43ca6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x43ca6c` | **COPY** | `(unique, 0x10000407, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 20 | `0x43ca6c` | **COPY** | `(unique, 0x1000040b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 21 | `0x43ca70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x43ca70` | **CBRANCH** | `` | `(ram, 0x43cab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x43ca74` | **CBRANCH** | `` | `(ram, 0x43cab8, 1), (unique, 0x100000c5, 1)` | Conditional branch based on boolean condition |
| 24 | `0x43ca74` | **BOOL_NEGATE** | `(unique, 0x100000c5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x43ca80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 26 | `0x43ca80` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43ca80` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x43ca80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x43ca80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x43ca80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x43ca80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43ca80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x43ca80` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x43ca80` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x43ca80` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x43ca80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x43ca80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x43ca80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x43ca84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x43ca84` | **CBRANCH** | `` | `(ram, 0x43cab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x43ca8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 42 | `0x43ca8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x43ca8c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43ca8c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x43ca8c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x43ca8c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x43ca8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000010e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43ca8c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x10000126, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43ca8c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x43ca8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x43ca9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| 52 | `0x43caa0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| 53 | `0x43caa4` | **CALLOTHER** | `(unique, 0x1000040f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42200000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x43caa4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| 55 | `0x43caa8` | **CALLOTHER** | `(unique, 0x10000413, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42200000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x43caa8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| 57 | `0x43caac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 58 | `0x43cab0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 59 | `0x43cab8` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x43cab8` | **MULTIEQUAL** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x43cab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x43cab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x43cab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x43cab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x43cab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x43cab8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x43cab8` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x43cab8` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x43cab8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x43cab8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x43cab8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x43cab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x43cac0` | **CALL** | `` | `(ram, 0x43c938, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4)` | Direct function call |
| 74 | `0x43cac0` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x43cac0` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x43cac0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x43cac0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x43cac0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x43cac0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x43cac0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x43cac0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x43cac0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x43cac0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x43cac0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x43cac0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x43cac0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x43cacc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be3cc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 88 | `0x43cad0` | **CBRANCH** | `` | `(ram, 0x43caec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x43cae8` | **CALL** | `` | `(ram, 0x43c938, 8), (unique, 0x100000de, 8), (ram, 0xcc2418, 4)` | Direct function call |
| 90 | `0x43cae8` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x43cae8` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x43cae8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x43cae8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x43cae8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x43cae8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x43cae8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x43cae8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x43cae8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x43cae8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x43cae8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x43cae8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x43cae8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x43cae8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x9be3c0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x43caec` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x43caec` | **MULTIEQUAL** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (ram, 0x9be520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x43caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x43caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x43caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x43caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x43caec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x43caec` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x43caec` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x43caec` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x43caec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x43caec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x43caec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x43cb14` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x43cb24` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x43cb24` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x43cb24` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x43cb24` | **MULTIEQUAL** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (ram, 0x9be520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x43cb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x43cb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x43cb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x43cb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x43cb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x43cb24` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x43cb24` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x43cb24` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x43cb24` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x43cb24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x43cb24` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x43cb24` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x43cb24` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x43cb24` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x43cb24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001df, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x43cb28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 138 | `0x43cb2c` | **CBRANCH** | `` | `(ram, 0x43cb94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x43cb30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 140 | `0x43cb34` | **CBRANCH** | `` | `(ram, 0x43cc40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x43cb3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x43cb3c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x43cb3c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x43cb3c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000019e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x43cb3c` | **INT_ADD** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000417, 8), (register, 0x40b0, 8)` | Integer addition |
| 146 | `0x43cb3c` | **CAST** | `(unique, 0x10000417, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 147 | `0x43cb3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000041f, 8)` | Type cast without changing bit representation |
| 148 | `0x43cb40` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000427, 4)` | Signed integer less-than (<) |
| 149 | `0x43cb40` | **CBRANCH** | `` | `(ram, 0x43cc40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x43cb40` | **CAST** | `(unique, 0x10000427, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 151 | `0x43cb48` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x43cb48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x43cb48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x43cb48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x43cb48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x43cb4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x43cb4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x43cb50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x43cb50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 160 | `0x43cb54` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 161 | `0x43cb54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 162 | `0x43cb54` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x43cb58` | **CBRANCH** | `` | `(ram, 0x43cc40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x43cb5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 165 | `0x43cb5c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x43cb64` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x43cb68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 168 | `0x43cb68` | **CBRANCH** | `` | `(ram, 0x43cbf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x43cb70` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8)` | Load value from memory address |
| 170 | `0x43cb70` | **PTRADD** | `(unique, 0x10000217, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x43cb70` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x43cb70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000021f, 8), (const, 0x150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x43cb70` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 174 | `0x43cb74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 175 | `0x43cb74` | **CBRANCH** | `` | `(ram, 0x43cc40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x43cb7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x43cb7c` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x43cb7c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x43cb7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023f, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x43cb80` | **INT_RIGHT** | `(unique, 0x100000b8, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 181 | `0x43cb84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000083, 4), (const, 0x2, 4)` | Integer subtraction |
| 182 | `0x43cb84` | **INT_ZEXT** | `(unique, 0x10000083, 4)` | `(unique, 0x100000b8, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x43cb88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 184 | `0x43cb8c` | **CBRANCH** | `` | `(ram, 0x43cc00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 185 | `0x43cb98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x43cb98` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x43cb98` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x43cb98` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100001ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x43cb98` | **INT_ADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (register, 0x40b0, 8)` | Integer addition |
| 190 | `0x43cb98` | **CAST** | `(unique, 0x10000433, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 191 | `0x43cb98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 192 | `0x43cb9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000443, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 193 | `0x43cb9c` | **CBRANCH** | `` | `(ram, 0x43cbec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x43cb9c` | **CAST** | `(unique, 0x10000443, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 195 | `0x43cba4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x43cba4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x43cba4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x43cba4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x43cba4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x43cba8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x43cba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x43cbac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x43cbac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x43cbb0` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 205 | `0x43cbb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 206 | `0x43cbb0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x43cbb4` | **CBRANCH** | `` | `(ram, 0x43cbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x43cbb8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 209 | `0x43cbb8` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x43cbc0` | **PTRADD** | `(unique, 0x10000447, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x43cbc0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000447, 8)` | Type cast without changing bit representation |
| 212 | `0x43cbc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x43cbc4` | **CBRANCH** | `` | `(ram, 0x43cbf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x43cbcc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8)` | Load value from memory address |
| 215 | `0x43cbcc` | **PTRADD** | `(unique, 0x10000277, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x43cbcc` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x43cbcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000027f, 8), (const, 0x150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x43cbcc` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 219 | `0x43cbd0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 220 | `0x43cbd0` | **CBRANCH** | `` | `(ram, 0x43cc40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 221 | `0x43cbd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000457, 8)` | Load value from memory address |
| 222 | `0x43cbd8` | **PTRADD** | `(unique, 0x10000297, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x43cbd8` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x43cbd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000029f, 8), (const, 0x54c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x43cbd8` | **CAST** | `(unique, 0x10000457, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 226 | `0x43cbdc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 227 | `0x43cbe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 228 | `0x43cbe4` | **CBRANCH** | `` | `(ram, 0x43cbf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x43cbec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x43cbf0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x43cbf0` | **CBRANCH** | `` | `(ram, 0x43cc00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x43cbf0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x43cc00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 234 | `0x43cc00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x43cc00` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x43cc00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002af, 8), (const, 0x65, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x43cc04` | **INT_AND** | `(unique, 0x100000c2, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 238 | `0x43cc08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 239 | `0x43cc08` | **CBRANCH** | `` | `(ram, 0x43cc40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 240 | `0x43cc0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x43cc0c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x43cc0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bf, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x43cc14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x43cc1c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x43cc20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8)` | Load value from memory address |
| 246 | `0x43cc20` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x43cc20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002cf, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x43cc20` | **CAST** | `(unique, 0x1000045f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 249 | `0x43cc24` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x43cc24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x43cc28` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 252 | `0x43cc28` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 253 | `0x43cc2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 254 | `0x43cc30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x43cc30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f7, 8), (unique, 0x100003ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x43cc30` | **COPY** | `(unique, 0x100003f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 257 | `0x43cc30` | **COPY** | `(unique, 0x100003ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 258 | `0x43cc34` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8)` | Load value from memory address |
| 259 | `0x43cc34` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000477, 8)` | Load value from memory address |
| 260 | `0x43cc34` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x43cc34` | **CAST** | `(unique, 0x1000046f, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 262 | `0x43cc34` | **CAST** | `(unique, 0x10000477, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 263 | `0x43cc3c` | **CALL** | `` | `(ram, 0x328cc0, 8), (ram, 0x9be3b8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 264 | `0x43cc3c` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x43cc3c` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(register, 0x4048, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x43cc3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x47c00, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x43cc3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x48000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x43cc3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x43cc3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x43cc3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x43cc3c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x43cc3c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x43cc3c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x43cc3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x43cc3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x43cc3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x43cc3c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0x43c8b8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x43cc40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 279 | `0x43cc40` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x43cc40` | **MULTIEQUAL** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x43cc40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x43cc40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x43cc40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x43cc40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x43cc40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x43cc40` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x43cc40` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x43cc40` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x43cc40` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x43cc40` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x43cc40` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x43cc44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x258, 8)` | Integer inequality comparison (!=) |
| 293 | `0x43cc48` | **CBRANCH** | `` | `(ram, 0x43cb24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x43cc54` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 295 | `0x43cc60` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 296 | `0x43cc64` | **BRANCH** | `` | `(ram, 0x43cc88, 1)` | Unconditional jump to target address |
| 297 | `0x43cc68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 298 | `0x43cc68` | **CBRANCH** | `` | `(ram, 0x43ccc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x43cc6c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (const, 0x62a7, 4)` | Integer addition |
| 300 | `0x43cc70` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 301 | `0x43cc70` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x43cc70` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x43cc70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x43cc70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x43cc70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x43cc70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x43cc70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x43cc70` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x43cc70` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x43cc70` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x43cc70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x43cc70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x43cc70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x43cc78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x43cc78` | **INT_ADD** | `(unique, 0x100002f7, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Integer addition |
| 316 | `0x43cc78` | **PTRADD** | `(unique, 0x100002ff, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x43cc78` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x43cc78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000307, 8), (unique, 0x100002f7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x43cc7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 320 | `0x43cc7c` | **CBRANCH** | `` | `(ram, 0x43ccc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 321 | `0x43cc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 322 | `0x43cc80` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x43cc80` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x43cc80` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x43cc80` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x43cc80` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x43cc80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x43cc80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x43cc80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x43cc80` | **INT_ADD** | `(unique, 0x100003bf, 8)` | `(register, 0x40a0, 8), (const, 0x2f, 8)` | Integer addition |
| 331 | `0x43cc80` | **PTRADD** | `(unique, 0x100003c7, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x43cc80` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x43cc80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cf, 8), (unique, 0x100003bf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x43cc84` | **BRANCH** | `` | `(ram, 0x43ccc8, 1)` | Unconditional jump to target address |
| 335 | `0x43cc88` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x43cc88` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x43cc88` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x43cc88` | **MULTIEQUAL** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (ram, 0x9be520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x43cc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x43cc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x43cc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x43cc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x43cc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x43cc88` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x43cc88` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x43cc88` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x43cc88` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x43cc88` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x43cc88` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x43cc8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x43cc8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x43cc90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x43cc90` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 354 | `0x43cc94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000047f, 1)` | Signed integer less-than (<) |
| 355 | `0x43cc94` | **CBRANCH** | `` | `(ram, 0x43ccc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x43cc94` | **CAST** | `(unique, 0x1000047f, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 357 | `0x43cc98` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 358 | `0x43cc98` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x43cca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 360 | `0x43cca0` | **INT_ADD** | `(unique, 0x1000033f, 8)` | `(register, 0x40a0, 8), (const, 0x2f, 8)` | Integer addition |
| 361 | `0x43cca0` | **PTRADD** | `(unique, 0x10000347, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x43cca0` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x43cca0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034f, 8), (unique, 0x1000033f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x43cca4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 365 | `0x43cca4` | **CBRANCH** | `` | `(ram, 0x43ccc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 366 | `0x43cca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x43cca8` | **INT_ADD** | `(unique, 0x1000035f, 8)` | `(register, 0x40a0, 8), (const, 0x2e, 8)` | Integer addition |
| 368 | `0x43cca8` | **PTRADD** | `(unique, 0x10000367, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x43cca8` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x43cca8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036f, 8), (unique, 0x1000035f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x43ccac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 372 | `0x43ccac` | **INT_ADD** | `(unique, 0x1000037f, 8)` | `(register, 0x40a0, 8), (const, 0x2d, 8)` | Integer addition |
| 373 | `0x43ccac` | **PTRADD** | `(unique, 0x10000387, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x43ccac` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x43ccac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038f, 8), (unique, 0x1000037f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x43ccb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 377 | `0x43ccb0` | **CBRANCH** | `` | `(ram, 0x43cc68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 378 | `0x43ccb0` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 379 | `0x43ccb4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 380 | `0x43ccb4` | **CBRANCH** | `` | `(ram, 0x43ccc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 381 | `0x43ccb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (const, 0x62a7, 4)` | Integer addition |
| 382 | `0x43ccc0` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4)` | Direct function call |
| 383 | `0x43ccc0` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x43ccc0` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x43ccc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x43ccc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x43ccc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x43ccc0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x43ccc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x43ccc0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x43ccc0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x43ccc0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x43ccc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x43ccc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x43ccc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x43ccc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 397 | `0x43ccc4` | **INDIRECT** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x43ccc4` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x43ccc4` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x43ccc4` | **MULTIEQUAL** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (ram, 0x9be520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x43ccc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x43ccc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x43ccc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x43ccc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x43ccc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x43ccc4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x43ccc4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x43ccc4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x43ccc4` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x43ccc4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x43ccc4` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x43ccc4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x43ccc4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x43ccc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x43ccc4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x43ccc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x43ccc4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x43ccc4` | **INT_ADD** | `(unique, 0x1000039f, 8)` | `(register, 0x40a0, 8), (const, 0x2e, 8)` | Integer addition |
| 419 | `0x43ccc4` | **PTRADD** | `(unique, 0x100003a7, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x43ccc4` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x43ccc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003af, 8), (unique, 0x1000039f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x43ccc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 423 | `0x43ccc8` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x43ccc8` | **MULTIEQUAL** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x43ccc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x43ccc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x43ccc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x43ccc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x43ccc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x43ccc8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x43ccc8` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x43ccc8` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x43ccc8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x43ccc8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x43ccc8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x43cccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 437 | `0x43ccd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Integer addition |
| 438 | `0x43ccd4` | **CBRANCH** | `` | `(ram, 0x43cc88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x43ccd8` | **CBRANCH** | `` | `(ram, 0x43cce4, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 440 | `0x43ccd8` | **BOOL_NEGATE** | `(unique, 0x100000d5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 441 | `0x43cce0` | **COPY** | `(ram, 0x9be3cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 442 | `0x43cce4` | **MULTIEQUAL** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x43cce4` | **MULTIEQUAL** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x43cce4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x43cce4` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x43cce4` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x43cce4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x43cce4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x43cce4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x43cd04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 451 | `0x43cd04` | **COPY** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1)` | Direct copy/assignment of a value |
| 452 | `0x43cd04` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 453 | `0x43cd04` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 454 | `0x43cd04` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |
| 455 | `0x43cd04` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 456 | `0x43cd04` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 457 | `0x43cd04` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 458 | `0x43cd04` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLoadScene | (register, 0x4000, 1) | ? | — | 2061 | 2078 | 17 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 245 | 2292 | 2047 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 592 | 2296 | 1704 |
| UVar3 | (unique, 0x4a300, 1) | ? | — | 203 | 221 | 18 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 83 | 2198 | 2115 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 236 | 2305 | 2069 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 583 | 2309 | 1726 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 865 | 2315 | 1450 |
| puVar1 | (unique, 0x100003f7, 8) | ? | — | 865 | 2297 | 1432 |
| puVar1 | (unique, 0x100003ff, 8) | ? | — | 865 | 2298 | 1433 |
| pauVar12 | (register, 0x40d0, 8) | ? | — | 347 | 2283 | 1936 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 307 | 1268 | 961 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 389 | 1278 | 889 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 307 | 2238 | 1931 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 195 | 1268 | 1073 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 338 | 1721 | 1383 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 329 | 1278 | 949 |
| pauVar8 | (register, 0x4050, 8) | ? | — | 271 | 2233 | 1962 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 1179 | 2254 | 1075 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 572 | 1179 | 607 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 274 | 2227 | 1953 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 621 | 2310 | 1689 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 652 | 1177 | 525 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 406 | 1263 | 857 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 406 | 2282 | 1876 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 326 | 1263 | 937 |
| pauVar9 | (register, 0x4050, 8) | ? | — | 618 | 2245 | 1627 |
| local_80 | (unique, 0x10000407, 4) | ? | — | 1804 | 2299 | 495 |
| local_80 | (register, 0x5000, 4) | ? | — | 124 | 1817 | 1693 |
| local_80 | (register, 0x5000, 4) | ? | — | 124 | 2301 | 2177 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1804 | 1817 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1805 | 1817 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1806 | 1817 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1806 | 1818 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1807 | 1818 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1816 | 1818 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1808 | 1816 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1808 | 1815 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1813 | 1816 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1809 | 1812 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1809 | 1813 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1810 | 1811 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1811 | 1812 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1812 | 1813 | 1 |
| local_88 | (unique, 0x47c00, 4) | ? | — | 557 | 1778 | 1221 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1774 | 1774 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1774 | 1788 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1775 | 1788 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1776 | 1788 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1776 | 1787 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1777 | 1787 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1786 | 1787 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1785 | 1786 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1778 | 1785 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1783 | 1786 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1779 | 1782 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1779 | 1783 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1780 | 1781 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1781 | 1782 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1782 | 1783 | 1 |
| posn | (VARIABLE, 0x0, 12) | ? | — | 668 | 671 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLoadScene | bool | 1 |
| posn | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x43cc30 | CAST@0x43cc34, PTRADD@0x43cc34 |
| lVar11 | (register, 0x40b0, 8) | 0x43cb24 | PTRADD@0x43cb24, INT_ADD@0x43cb3c, INT_ADD@0x43cb98, INT_ADD@0x43cc40 |
| lVar11 | (register, 0x40c0, 8) | 0x43cc88 | PTRADD@0x43cc90, SUBPIECE@0x43ccb0, INT_ADD@0x43ccc8 |
| pauVar7 | (register, 0x4040, 8) | 0x43cc00 | PTRSUB@0x43cc00, PTRSUB@0x43cc0c, PTRSUB@0x43cc20, PTRSUB@0x43cc24 |
| pauVar7 | (register, 0x4040, 8) | 0x43cbf0 | INT_NOTEQUAL@0x43cbf0, MULTIEQUAL@0x43cc00 |
| lVar10 | (register, 0x40a0, 8) | 0x43cc88 | INT_ADD@0x43cca0, INT_ADD@0x43cca8, INT_ADD@0x43ccac, INT_ADD@0x43cc78, INT_ADD@0x43cc8... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x43cab8 | INDIRECT@0x43cac0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x43caec | MULTIEQUAL@0x43cb24 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x43cb24 | INDIRECT@0x43cc3c, MULTIEQUAL@0x43cc40, MULTIEQUAL@0x43cc40, MULTIEQUAL@0x43cc40, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x43cc40 | MULTIEQUAL@0x43cb24, MULTIEQUAL@0x43cc88 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x43cc88 | INDIRECT@0x43cc70, INDIRECT@0x43ccc0, MULTIEQUAL@0x43ccc4, MULTIEQUAL@0x43ccc8, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x43ccc4 | MULTIEQUAL@0x43ccc8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x43ccc8 | MULTIEQUAL@0x43cc88 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x43cab8 | INDIRECT@0x43cac0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x43caec | MULTIEQUAL@0x43cb24 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x43cb24 | MULTIEQUAL@0x43cc40, MULTIEQUAL@0x43cc40, MULTIEQUAL@0x43cc40, MULTIEQUAL@0x43cc40, MUL... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x43cc40 | MULTIEQUAL@0x43cb24, MULTIEQUAL@0x43cc88 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x43cc88 | INDIRECT@0x43cc70, INDIRECT@0x43ccc0, MULTIEQUAL@0x43ccc4, MULTIEQUAL@0x43ccc8, MULTIEQ... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x43ccc4 | MULTIEQUAL@0x43ccc8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x43ccc8 | MULTIEQUAL@0x43cc88 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 208

## Decompiler AST

Nodes: 960 | Edges: 959

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ca20 | — |
| block_1 | BlockNode | B1 | 0x43ca68 | — |
| block_2 | BlockNode | B2 | 0x43ca74 | — |
| block_3 | BlockNode | B3 | 0x43ca78 | — |
| block_4 | BlockNode | B4 | 0x43ca88 | — |
| block_5 | BlockNode | B5 | 0x43cab8 | — |
| block_6 | BlockNode | B6 | 0x43cad4 | — |
| block_7 | BlockNode | B7 | 0x43caec | — |
| block_8 | BlockNode | B8 | 0x43cb24 | — |
| block_9 | BlockNode | B9 | 0x43cb30 | — |
| block_10 | BlockNode | B10 | 0x43cb38 | — |
| block_11 | BlockNode | B11 | 0x43cb44 | — |
| block_12 | BlockNode | B12 | 0x43cb5c | — |
| block_13 | BlockNode | B13 | 0x43cb6c | — |
| block_14 | BlockNode | B14 | 0x43cb78 | — |
| block_15 | BlockNode | B15 | 0x43cb94 | — |
| block_16 | BlockNode | B16 | 0x43cbec | — |
| block_17 | BlockNode | B17 | 0x43cba0 | — |
| block_18 | BlockNode | B18 | 0x43cbb8 | — |
| block_19 | BlockNode | B19 | 0x43cbc8 | — |
| block_20 | BlockNode | B20 | 0x43cbd4 | — |
| block_21 | BlockNode | B21 | 0x43cbf0 | — |
| block_22 | BlockNode | B22 | 0x43cc00 | — |
| block_23 | BlockNode | B23 | 0x43cc0c | — |
| block_24 | BlockNode | B24 | 0x43cc30 | — |
| block_25 | BlockNode | B25 | 0x43cc30 | — |
| block_26 | BlockNode | B26 | 0x43cc40 | — |
| block_27 | BlockNode | B27 | 0x43cc4c | — |
| block_28 | BlockNode | B28 | 0x43cc88 | — |
| block_29 | BlockNode | B29 | 0x43cc98 | — |
| block_30 | BlockNode | B30 | 0x43cca8 | — |
| block_31 | BlockNode | B31 | 0x43cc68 | — |
| block_32 | BlockNode | B32 | 0x43cc6c | — |
| block_33 | BlockNode | B33 | 0x43cc80 | — |
| block_34 | BlockNode | B34 | 0x43ccb4 | — |
| block_35 | BlockNode | B35 | 0x43ccb8 | — |
| block_36 | BlockNode | B36 | 0x43ccc4 | — |
| block_37 | BlockNode | B37 | 0x43ccc8 | — |
| block_38 | BlockNode | B38 | 0x43ccd8 | — |
| block_39 | BlockNode | B39 | 0x43ccdc | — |
| block_40 | BlockNode | B40 | 0x43cce4 | — |
| stmt_0 | StmtNode | assignment | 0x43ca20 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43ca20 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43ca20 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43ca64 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (ram, 0x9f2180, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x43ca64 | 4 |
| expr_9 | ExprNode | None (ram, 0x43cce4, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | call | 0x43ca6c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43ca6c | 6 |
| expr_13 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x47, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43ca6c | 7 |
| expr_15 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (const, 0x47, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43ca6c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x47, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43ca6c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43ca6c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000407, 4), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43ca6c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000040b, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43ca6c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43ca6c | 13 |
| expr_27 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43ca6c | 14 |
| expr_29 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43ca6c | 15 |
| expr_31 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43ca6c | 16 |
| expr_33 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x47, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43ca6c | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43ca6c | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43ca6c | 19 |
| expr_39 | ExprNode | (unique, 0x10000407, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43ca6c | 20 |
| expr_41 | ExprNode | (unique, 0x1000040b, 4) (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43ca70 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x43ca70 | 22 |
| expr_45 | ExprNode | None (ram, 0x43cab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x43ca74 | 23 |
| expr_47 | ExprNode | None (ram, 0x43cab8, 1), (unique, 0x100000c5, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x43ca74 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c5, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | call | 0x43ca80 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_52 | StmtNode | assignment | 0x43ca80 | 26 |
| expr_53 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43ca80 | 27 |
| expr_55 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43ca80 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43ca80 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43ca80 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43ca80 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43ca80 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43ca80 | 33 |
| expr_67 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43ca80 | 34 |
| expr_69 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43ca80 | 35 |
| expr_71 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43ca80 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43ca80 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x43ca80 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43ca84 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x43ca84 | 40 |
| expr_81 | ExprNode | None (ram, 0x43cab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x43ca8c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_84 | StmtNode | load | 0x43ca8c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43ca8c | 43 |
| expr_87 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43ca8c | 44 |
| expr_89 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43ca8c | 45 |
| expr_91 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43ca8c | 46 |
| expr_93 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43ca8c | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010e, 8), (const, 0x68, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43ca8c | 48 |
| expr_97 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x10000126, 8), (const, 0x68, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43ca8c | 49 |
| expr_99 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43ca8c | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003df, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43ca9c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42a00000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x43caa0 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42a00000, 4) | — | — |
| stmt_106 | StmtNode | call | 0x43caa4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000040f, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42... | — | — |
| stmt_108 | StmtNode | assignment | 0x43caa4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x1000040f, 4) | — | — |
| stmt_110 | StmtNode | call | 0x43caa8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000413, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42... | — | — |
| stmt_112 | StmtNode | assignment | 0x43caa8 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (unique, 0x10000413, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43caac | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43cab0 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43cab8 | 59 |
| expr_119 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)... | — | — |
| stmt_120 | StmtNode | assignment | 0x43cab8 | 60 |
| expr_121 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4)... | — | — |
| stmt_122 | StmtNode | assignment | 0x43cab8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x43cab8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x43cab8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x43cab8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x43cab8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x43cab8 | 66 |
| expr_133 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x43cab8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x43cab8 | 68 |
| expr_137 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)... | — | — |
| stmt_138 | StmtNode | assignment | 0x43cab8 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_140 | StmtNode | assignment | 0x43cab8 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_142 | StmtNode | assignment | 0x43cab8 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_144 | StmtNode | assignment | 0x43cab8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_146 | StmtNode | call | 0x43cac0 | 73 |
| expr_147 | ExprNode | None (ram, 0x43c938, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43cac0 | 74 |
| expr_149 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0x93, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43cac0 | 75 |
| expr_151 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (const, 0x93, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x43cac0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x93, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x43cac0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x93, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x43cac0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x93, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43cac0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x93, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43cac0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x93, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x43cac0 | 81 |
| expr_163 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x93, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x43cac0 | 82 |
| expr_165 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x93, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x43cac0 | 83 |
| expr_167 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x93, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x43cac0 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x93, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43cac0 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x93, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x43cac0 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x93, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x43cacc | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (ram, 0x9be3cc, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x43cad0 | 88 |
| expr_177 | ExprNode | None (ram, 0x43caec, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | call | 0x43cae8 | 89 |
| expr_179 | ExprNode | None (ram, 0x43c938, 8), (unique, 0x100000de, 8), (ram, 0xcc2418, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x43cae8 | 90 |
| expr_181 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (const, 0xb3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x43cae8 | 91 |
| expr_183 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (const, 0xb3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x43cae8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x43cae8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x43cae8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x43cae8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x43cae8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x43cae8 | 97 |
| expr_195 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xb3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x43cae8 | 98 |
| expr_197 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xb3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43cae8 | 99 |
| expr_199 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xb3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x43cae8 | 100 |
| expr_201 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x43cae8 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x43cae8 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x43cae8 | 103 |
| expr_207 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0x9be3c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x43caec | 104 |
| expr_209 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x43caec | 105 |
| expr_211 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (ram, 0x9be520, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x43caec | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x43caec | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x43caec | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x43caec | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x43caec | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x43caec | 111 |
| expr_223 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x43caec | 112 |
| expr_225 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x43caec | 113 |
| expr_227 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x43caec | 114 |
| expr_229 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x43caec | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x43caec | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x43cb14 | 117 |
| expr_235 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x43cb24 | 118 |
| expr_237 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x43cb24 | 119 |
| expr_239 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x43cb24 | 120 |
| expr_241 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x43cb24 | 121 |
| expr_243 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (ram, 0x9be520, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x43cb24 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x43cb24 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x43cb24 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x43cb24 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x43cb24 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x43cb24 | 127 |
| expr_255 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x43cb24 | 128 |
| expr_257 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x43cb24 | 129 |
| expr_259 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x43cb24 | 130 |
| expr_261 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x43cb24 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x43cb24 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x43cb24 | 133 |
| expr_267 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x43cb24 | 134 |
| expr_269 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x43cb24 | 135 |
| expr_271 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x43cb24 | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001df, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x43cb28 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x2, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x43cb2c | 138 |
| expr_277 | ExprNode | None (ram, 0x43cb94, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x43cb30 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x43cb34 | 140 |
| expr_281 | ExprNode | None (ram, 0x43cc40, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | load | 0x43cb3c | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x43cb3c | 142 |
| expr_285 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x43cb3c | 143 |
| expr_287 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x43cb3c | 144 |
| expr_289 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000019e, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x43cb3c | 145 |
| expr_291 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000417, 8), (register, 0x40b0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x43cb3c | 146 |
| expr_293 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x43cb3c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041f, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43cb40 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000427, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x43cb40 | 149 |
| expr_299 | ExprNode | None (ram, 0x43cc40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x43cb40 | 150 |
| expr_301 | ExprNode | (unique, 0x10000427, 4) (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x43cb48 | 151 |
| expr_303 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x43cb48 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x43cb48 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x43cb48 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x43cb48 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_312 | StmtNode | load | 0x43cb4c | 156 |
| expr_313 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x43cb4c | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x43cb50 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_318 | StmtNode | load | 0x43cb50 | 159 |
| expr_319 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x43cb54 | 160 |
| expr_321 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x43cb54 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x43cb54 | 162 |
| expr_325 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x43cb58 | 163 |
| expr_327 | ExprNode | None (ram, 0x43cc40, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | load | 0x43cb5c | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x43cb5c | 165 |
| expr_331 | ExprNode | (unique, 0x1000015e, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x43cb64 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | assignment | 0x43cb68 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x43cb68 | 168 |
| expr_337 | ExprNode | None (ram, 0x43cbf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | load | 0x43cb70 | 169 |
| expr_339 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000042b, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x43cb70 | 170 |
| expr_341 | ExprNode | (unique, 0x10000217, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x43cb70 | 171 |
| expr_343 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x43cb70 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021f, 8), (const, 0x150, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x43cb70 | 173 |
| expr_347 | ExprNode | (unique, 0x1000042b, 8) (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x43cb74 | 174 |
| expr_349 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x43cb74 | 175 |
| expr_351 | ExprNode | None (ram, 0x43cc40, 1), (unique, 0x31400, 1) | — | — |
| stmt_352 | StmtNode | load | 0x43cb7c | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x43cb7c | 177 |
| expr_355 | ExprNode | (unique, 0x10000237, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_356 | StmtNode | assignment | 0x43cb7c | 178 |
| expr_357 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x43cb7c | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023f, 8), (const, 0x5a, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x43cb80 | 180 |
| expr_361 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x43cb84 | 181 |
| expr_363 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000083, 4), (const, 0x2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x43cb84 | 182 |
| expr_365 | ExprNode | (unique, 0x10000083, 4) (unique, 0x100000b8, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x43cb88 | 183 |
| expr_367 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x43cb8c | 184 |
| expr_369 | ExprNode | None (ram, 0x43cc00, 1), (register, 0x105, 1) | — | — |
| stmt_370 | StmtNode | load | 0x43cb98 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x43cb98 | 186 |
| expr_373 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x43cb98 | 187 |
| expr_375 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x43cb98 | 188 |
| expr_377 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100001ae, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x43cb98 | 189 |
| expr_379 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8), (register, 0x40b0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x43cb98 | 190 |
| expr_381 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000257, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x43cb98 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x43cb9c | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000443, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x43cb9c | 193 |
| expr_387 | ExprNode | None (ram, 0x43cbec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x43cb9c | 194 |
| expr_389 | ExprNode | (unique, 0x10000443, 4) (unique, 0x48f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x43cba4 | 195 |
| expr_391 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x43cba4 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x43cba4 | 197 |
| expr_395 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x43cba4 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x43cba4 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_400 | StmtNode | load | 0x43cba8 | 200 |
| expr_401 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x43cba8 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x43cbac | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_406 | StmtNode | load | 0x43cbac | 203 |
| expr_407 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x43cbb0 | 204 |
| expr_409 | ExprNode | (unique, 0x9400, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x43cbb0 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x43cbb0 | 206 |
| expr_413 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x43cbb4 | 207 |
| expr_415 | ExprNode | None (ram, 0x43cbf8, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x43cbb8 | 208 |
| expr_417 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x43cbb8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000176, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x43cbc0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000447, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_422 | StmtNode | assignment | 0x43cbc0 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (unique, 0x10000447, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x43cbc4 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x43cbc4 | 213 |
| expr_427 | ExprNode | None (ram, 0x43cbf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_428 | StmtNode | load | 0x43cbcc | 214 |
| expr_429 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000044f, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x43cbcc | 215 |
| expr_431 | ExprNode | (unique, 0x10000277, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_432 | StmtNode | assignment | 0x43cbcc | 216 |
| expr_433 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x43cbcc | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027f, 8), (const, 0x150, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x43cbcc | 218 |
| expr_437 | ExprNode | (unique, 0x1000044f, 8) (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x43cbd0 | 219 |
| expr_439 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x43cbd0 | 220 |
| expr_441 | ExprNode | None (ram, 0x43cc40, 1), (unique, 0x31400, 1) | — | — |
| stmt_442 | StmtNode | load | 0x43cbd8 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000457, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x43cbd8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000297, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_446 | StmtNode | assignment | 0x43cbd8 | 223 |
| expr_447 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x43cbd8 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029f, 8), (const, 0x54c, 8), (const, 0x1, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x43cbd8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000457, 8) (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x43cbdc | 226 |
| expr_453 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x43cbe0 | 227 |
| expr_455 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x43cbe4 | 228 |
| expr_457 | ExprNode | None (ram, 0x43cbf0, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ca20 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x43ca20 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x43ca20 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x43ca64 | (unique, 0x31300, 1) = bool_negate((ram, 0x9f2180, 1)) | (unique, 0x31300, 1) | (ram, 0x9f2180, 1) | inferred |
| 4 | 0x43ca64 | if ((unique, 0x31300, 1)) goto (ram, 0x43cce4, 1) |  | (ram, 0x43cce4, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x43ca6c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 6 | 0x43ca6c | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x47, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x47, 4) | inferred |
| 7 | 0x43ca6c | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x47, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x47, 4) | inferred |
| 8 | 0x43ca6c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x47, 4) | inferred |
| 9 | 0x43ca6c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x47, 4) | inferred |
| 10 | 0x43ca6c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000407, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000407, 4), (const, 0x47, 4) | inferred |
| 11 | 0x43ca6c | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000040b, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000040b, 4), (const, 0x47, 4) | inferred |
| 12 | 0x43ca6c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x47, 4) | inferred |
| 13 | 0x43ca6c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x47, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x47, 4) | inferred |
| 14 | 0x43ca6c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x47, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x47, 4) | inferred |
| 15 | 0x43ca6c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x47, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x47, 4) | inferred |
| 16 | 0x43ca6c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x47, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x47, 4) | inferred |
| 17 | 0x43ca6c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x47, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x47, 4) | inferred |
| 18 | 0x43ca6c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x47, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x47, 4) | inferred |
| 19 | 0x43ca6c | (unique, 0x10000407, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000407, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x43ca6c | (unique, 0x1000040b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000040b, 4) | (register, 0x5020, 4) | inferred |
| 21 | 0x43ca70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x43ca70 | if ((unique, 0x31600, 1)) goto (ram, 0x43cab8, 1) |  | (ram, 0x43cab8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x43ca74 | if ((unique, 0x100000c5, 1)) goto (ram, 0x43cab8, 1) |  | (ram, 0x43cab8, 1), (unique, 0x100000c5, 1) | inferred |
| 24 | 0x43ca74 | (unique, 0x100000c5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000c5, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x43ca80 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 26 | 0x43ca80 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x53, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x53, 4) | inferred |
| 27 | 0x43ca80 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x53, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x53, 4) | inferred |
| 28 | 0x43ca80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | inferred |
| 29 | 0x43ca80 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x53, 4) | inferred |
| 30 | 0x43ca80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x53, 4) | inferred |
| 31 | 0x43ca80 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x53, 4) | inferred |
| 32 | 0x43ca80 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x53, 4) | inferred |
| 33 | 0x43ca80 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x53, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x53, 4) | inferred |
| 34 | 0x43ca80 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x53, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x53, 4) | inferred |
| 35 | 0x43ca80 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x53, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x53, 4) | inferred |
| 36 | 0x43ca80 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x53, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x53, 4) | inferred |
| 37 | 0x43ca80 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x53, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x53, 4) | inferred |
| 38 | 0x43ca80 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x53, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x53, 4) | inferred |
| 39 | 0x43ca84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x43ca84 | if ((unique, 0x31600, 1)) goto (ram, 0x43cab8, 1) |  | (ram, 0x43cab8, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x43ca8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 42 | 0x43ca8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x43ca8c | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x43ca8c | (unique, 0x1000011e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x43ca8c | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x43ca8c | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x43ca8c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010e, 8), (const, 0x68, 8) | inferred |
| 48 | 0x43ca8c | (unique, 0x100001cf, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x68, 8)) | (unique, 0x100001cf, 8) | (unique, 0x10000126, 8), (const, 0x68, 8) | inferred |
| 49 | 0x43ca8c | (unique, 0x100003df, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 50 | 0x43ca8c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003df, 8), (const, 0x4, 8) | inferred |
| 51 | 0x43ca9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 52 | 0x43caa0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x42a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42a00000, 4) | inferred |
| 53 | 0x43caa4 | (unique, 0x1000040f, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x42200000, 4)) | (unique, 0x1000040f, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 54 | 0x43caa4 | (register, 0x5000, 4) = cast((unique, 0x1000040f, 4)) | (register, 0x5000, 4) | (unique, 0x1000040f, 4) | inferred |
| 55 | 0x43caa8 | (unique, 0x10000413, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x42200000, 4)) | (unique, 0x10000413, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 56 | 0x43caa8 | (register, 0x5020, 4) = cast((unique, 0x10000413, 4)) | (register, 0x5020, 4) | (unique, 0x10000413, 4) | inferred |
| 57 | 0x43caac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x43cab0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x43cab8 | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0... | inferred |
| 60 | 0x43cab8 | (ram, 0x9be520, 4) = phi((ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0... | inferred |
| 61 | 0x43cab8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 62 | 0x43cab8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 63 | 0x43cab8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 64 | 0x43cab8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 65 | 0x43cab8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 66 | 0x43cab8 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 67 | 0x43cab8 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0... | inferred |
| 68 | 0x43cab8 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 69 | 0x43cab8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 70 | 0x43cab8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 71 | 0x43cab8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 72 | 0x43cab8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 73 | 0x43cac0 | (ram, 0x43c938, 8)((unique, 0x23700, 8), (const, 0xffffffff, 4)) |  | (ram, 0x43c938, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4) | inferred |
| 74 | 0x43cac0 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x93, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x93, 4) | inferred |
| 75 | 0x43cac0 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x93, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x93, 4) | inferred |
| 76 | 0x43cac0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x93, 4) | inferred |
| 77 | 0x43cac0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x93, 4) | inferred |
| 78 | 0x43cac0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x93, 4) | inferred |
| 79 | 0x43cac0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x93, 4) | inferred |
| 80 | 0x43cac0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x93, 4) | inferred |
| 81 | 0x43cac0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x93, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x93, 4) | inferred |
| 82 | 0x43cac0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x93, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x93, 4) | inferred |
| 83 | 0x43cac0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x93, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x93, 4) | inferred |
| 84 | 0x43cac0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x93, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x93, 4) | inferred |
| 85 | 0x43cac0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x93, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x93, 4) | inferred |
| 86 | 0x43cac0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x93, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x93, 4) | inferred |
| 87 | 0x43cacc | (register, 0x108, 1) = int_equal((ram, 0x9be3cc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9be3cc, 1), (const, 0x1, 1) | inferred |
| 88 | 0x43cad0 | if ((register, 0x108, 1)) goto (ram, 0x43caec, 1) |  | (ram, 0x43caec, 1), (register, 0x108, 1) | inferred |
| 89 | 0x43cae8 | (ram, 0x43c938, 8)((unique, 0x100000de, 8), (ram, 0xcc2418, 4)) |  | (ram, 0x43c938, 8), (unique, 0x100000de, 8), (ram, 0xcc2418, 4) | inferred |
| 90 | 0x43cae8 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0xb3, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0xb3, 4) | inferred |
| 91 | 0x43cae8 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0xb3, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0xb3, 4) | inferred |
| 92 | 0x43cae8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb3, 4) | inferred |
| 93 | 0x43cae8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4) | inferred |
| 94 | 0x43cae8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb3, 4) | inferred |
| 95 | 0x43cae8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb3, 4) | inferred |
| 96 | 0x43cae8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | inferred |
| 97 | 0x43cae8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xb3, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xb3, 4) | inferred |
| 98 | 0x43cae8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xb3, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xb3, 4) | inferred |
| 99 | 0x43cae8 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xb3, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xb3, 4) | inferred |
| 100 | 0x43cae8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb3, 4) | inferred |
| 101 | 0x43cae8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb3, 4) | inferred |
| 102 | 0x43cae8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb3, 4) | inferred |
| 103 | 0x43cae8 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0x9be3c0, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0x9be3c0, 8) | inferred |
| 104 | 0x43caec | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | inferred |
| 105 | 0x43caec | (ram, 0x9be520, 4) = phi((ram, 0x9be520, 4), (ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (ram, 0x9be520, 4) | inferred |
| 106 | 0x43caec | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 107 | 0x43caec | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 108 | 0x43caec | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 109 | 0x43caec | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 110 | 0x43caec | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 111 | 0x43caec | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 112 | 0x43caec | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 113 | 0x43caec | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 114 | 0x43caec | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 115 | 0x43caec | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 116 | 0x43caec | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 117 | 0x43cb14 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x43cb24 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x43cb24 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x43cb24 | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | inferred |
| 121 | 0x43cb24 | (ram, 0x9be520, 4) = phi((ram, 0x9be520, 4), (ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (ram, 0x9be520, 4) | inferred |
| 122 | 0x43cb24 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 123 | 0x43cb24 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 124 | 0x43cb24 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 125 | 0x43cb24 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 126 | 0x43cb24 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 127 | 0x43cb24 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 128 | 0x43cb24 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 129 | 0x43cb24 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 130 | 0x43cb24 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 131 | 0x43cb24 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 132 | 0x43cb24 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 133 | 0x43cb24 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 134 | 0x43cb24 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 135 | 0x43cb24 | (unique, 0x100001df, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 136 | 0x43cb24 | (unique, 0xe300, 8) = ptradd((unique, 0x100001df, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001df, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 137 | 0x43cb28 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x2, 1) | inferred |
| 138 | 0x43cb2c | if ((register, 0x108, 1)) goto (ram, 0x43cb94, 1) |  | (ram, 0x43cb94, 1), (register, 0x108, 1) | inferred |
| 139 | 0x43cb30 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 140 | 0x43cb34 | if ((register, 0x108, 1)) goto (ram, 0x43cc40, 1) |  | (ram, 0x43cc40, 1), (register, 0x108, 1) | inferred |
| 141 | 0x43cb3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x43cb3c | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 143 | 0x43cb3c | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 144 | 0x43cb3c | (unique, 0x100001f7, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x4, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000019e, 8), (const, 0x4, 8) | inferred |
| 145 | 0x43cb3c | (unique, 0x1000041f, 8) = (unique, 0x10000417, 8) + (register, 0x40b0, 8) | (unique, 0x1000041f, 8) | (unique, 0x10000417, 8), (register, 0x40b0, 8) | exact |
| 146 | 0x43cb3c | (unique, 0x10000417, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x10000417, 8) | (unique, 0x100001f7, 8) | inferred |
| 147 | 0x43cb3c | (unique, 0xc000, 8) = cast((unique, 0x1000041f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041f, 8) | inferred |
| 148 | 0x43cb40 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000427, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000427, 4) | inferred |
| 149 | 0x43cb40 | if ((unique, 0x30c00, 1)) goto (ram, 0x43cc40, 1) |  | (ram, 0x43cc40, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x43cb40 | (unique, 0x10000427, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000427, 4) | (unique, 0x48f00, 4) | inferred |
| 151 | 0x43cb48 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 152 | 0x43cb48 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 153 | 0x43cb48 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 154 | 0x43cb48 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 155 | 0x43cb48 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 156 | 0x43cb4c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x43cb4c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 158 | 0x43cb50 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 159 | 0x43cb50 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 160 | 0x43cb54 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 161 | 0x43cb54 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 162 | 0x43cb54 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 163 | 0x43cb58 | if ((register, 0x108, 1)) goto (ram, 0x43cc40, 1) |  | (ram, 0x43cc40, 1), (register, 0x108, 1) | inferred |
| 164 | 0x43cb5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 165 | 0x43cb5c | (unique, 0x1000015e, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x43cb64 | (register, 0x4040, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 167 | 0x43cb68 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 168 | 0x43cb68 | if ((unique, 0x31600, 1)) goto (ram, 0x43cbf0, 1) |  | (ram, 0x43cbf0, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x43cb70 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000042b, 8) | exact |
| 170 | 0x43cb70 | (unique, 0x10000217, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (unique, 0x10000217, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 171 | 0x43cb70 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 172 | 0x43cb70 | (unique, 0xc200, 8) = ptradd((unique, 0x1000021f, 8), (const, 0x150, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021f, 8), (const, 0x150, 8), (const, 0x1, 8) | inferred |
| 173 | 0x43cb70 | (unique, 0x1000042b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000042b, 8) | (unique, 0xc200, 8) | inferred |
| 174 | 0x43cb74 | (unique, 0x31400, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 175 | 0x43cb74 | if ((unique, 0x31400, 1)) goto (ram, 0x43cc40, 1) |  | (ram, 0x43cc40, 1), (unique, 0x31400, 1) | inferred |
| 176 | 0x43cb7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x43cb7c | (unique, 0x10000237, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (unique, 0x10000237, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 178 | 0x43cb7c | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 179 | 0x43cb7c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000023f, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023f, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 180 | 0x43cb80 | (unique, 0x100000b8, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000b8, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 181 | 0x43cb84 | (unique, 0x78c00, 4) = (unique, 0x10000083, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x10000083, 4), (const, 0x2, 4) | exact |
| 182 | 0x43cb84 | (unique, 0x10000083, 4) = int_zext((unique, 0x100000b8, 1)) | (unique, 0x10000083, 4) | (unique, 0x100000b8, 1) | inferred |
| 183 | 0x43cb88 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 184 | 0x43cb8c | if ((register, 0x105, 1)) goto (ram, 0x43cc00, 1) |  | (ram, 0x43cc00, 1), (register, 0x105, 1) | inferred |
| 185 | 0x43cb98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x43cb98 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 187 | 0x43cb98 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 188 | 0x43cb98 | (unique, 0x10000257, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x4, 8)) | (unique, 0x10000257, 8) | (unique, 0x100001ae, 8), (const, 0x4, 8) | inferred |
| 189 | 0x43cb98 | (unique, 0x1000043b, 8) = (unique, 0x10000433, 8) + (register, 0x40b0, 8) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (register, 0x40b0, 8) | exact |
| 190 | 0x43cb98 | (unique, 0x10000433, 8) = cast((unique, 0x10000257, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000257, 8) | inferred |
| 191 | 0x43cb98 | (unique, 0xc000, 8) = cast((unique, 0x1000043b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043b, 8) | inferred |
| 192 | 0x43cb9c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000443, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000443, 4), (const, 0x0, 4) | inferred |
| 193 | 0x43cb9c | if ((unique, 0x30c00, 1)) goto (ram, 0x43cbec, 1) |  | (ram, 0x43cbec, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x43cb9c | (unique, 0x10000443, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000443, 4) | (unique, 0x48f00, 4) | inferred |
| 195 | 0x43cba4 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 196 | 0x43cba4 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 197 | 0x43cba4 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 198 | 0x43cba4 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 199 | 0x43cba4 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 200 | 0x43cba8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x43cba8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 202 | 0x43cbac | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 203 | 0x43cbac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x43cbb0 | (unique, 0x9400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 205 | 0x43cbb0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 206 | 0x43cbb0 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 207 | 0x43cbb4 | if ((register, 0x108, 1)) goto (ram, 0x43cbf8, 1) |  | (ram, 0x43cbf8, 1), (register, 0x108, 1) | inferred |
| 208 | 0x43cbb8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 209 | 0x43cbb8 | (unique, 0x10000176, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 210 | 0x43cbc0 | (unique, 0x10000447, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x10000447, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 211 | 0x43cbc0 | (register, 0x4040, 8) = cast((unique, 0x10000447, 8)) | (register, 0x4040, 8) | (unique, 0x10000447, 8) | inferred |
| 212 | 0x43cbc4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 213 | 0x43cbc4 | if ((unique, 0x31600, 1)) goto (ram, 0x43cbf0, 1) |  | (ram, 0x43cbf0, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x43cbcc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000044f, 8) | exact |
| 215 | 0x43cbcc | (unique, 0x10000277, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x10000277, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 216 | 0x43cbcc | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 217 | 0x43cbcc | (unique, 0xc200, 8) = ptradd((unique, 0x1000027f, 8), (const, 0x150, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027f, 8), (const, 0x150, 8), (const, 0x1, 8) | inferred |
| 218 | 0x43cbcc | (unique, 0x1000044f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000044f, 8) | (unique, 0xc200, 8) | inferred |
| 219 | 0x43cbd0 | (unique, 0x31400, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 220 | 0x43cbd0 | if ((unique, 0x31400, 1)) goto (ram, 0x43cc40, 1) |  | (ram, 0x43cc40, 1), (unique, 0x31400, 1) | inferred |
| 221 | 0x43cbd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000457, 8) | exact |
| 222 | 0x43cbd8 | (unique, 0x10000297, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x10000297, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 223 | 0x43cbd8 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 224 | 0x43cbd8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000029f, 8), (const, 0x54c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029f, 8), (const, 0x54c, 8), (const, 0x1, 8) | inferred |
| 225 | 0x43cbd8 | (unique, 0x10000457, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000457, 8) | (unique, 0xc000, 8) | inferred |
| 226 | 0x43cbdc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 227 | 0x43cbe0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 228 | 0x43cbe4 | if ((register, 0x108, 1)) goto (ram, 0x43cbf0, 1) |  | (ram, 0x43cbf0, 1), (register, 0x108, 1) | inferred |
| 229 | 0x43cbec | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x43cbf0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x43cbf0 | if ((unique, 0x31400, 1)) goto (ram, 0x43cc00, 1) |  | (ram, 0x43cc00, 1), (unique, 0x31400, 1) | inferred |
| 232 | 0x43cbf0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 233 | 0x43cc00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 234 | 0x43cc00 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 235 | 0x43cc00 | (unique, 0x100002af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 236 | 0x43cc00 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002af, 8), (const, 0x65, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002af, 8), (const, 0x65, 8), (const, 0x1, 8) | inferred |
| 237 | 0x43cc04 | (unique, 0x100000c2, 1) = int_and((unique, 0x4a100, 1), (const, 0x60, 1)) | (unique, 0x100000c2, 1) | (unique, 0x4a100, 1), (const, 0x60, 1) | inferred |
| 238 | 0x43cc08 | (unique, 0x31300, 1) = int_equal((unique, 0x100000c2, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100000c2, 1), (const, 0x0, 1) | inferred |
| 239 | 0x43cc08 | if ((unique, 0x31300, 1)) goto (ram, 0x43cc40, 1) |  | (ram, 0x43cc40, 1), (unique, 0x31300, 1) | inferred |
| 240 | 0x43cc0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x43cc0c | (unique, 0x100002bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 242 | 0x43cc0c | (unique, 0xbc00, 8) = ptradd((unique, 0x100002bf, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bf, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 243 | 0x43cc14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 244 | 0x43cc1c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 245 | 0x43cc20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000045f, 8) | exact |
| 246 | 0x43cc20 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 247 | 0x43cc20 | (unique, 0xc200, 8) = ptradd((unique, 0x100002cf, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cf, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 248 | 0x43cc20 | (unique, 0x1000045f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000045f, 8) | (unique, 0xc200, 8) | inferred |
| 249 | 0x43cc24 | (unique, 0x100002df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 250 | 0x43cc24 | (unique, 0x23700, 8) = ptradd((unique, 0x100002df, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100002df, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 251 | 0x43cc28 | (unique, 0x10000467, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000467, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 252 | 0x43cc28 | (unique, 0x23700, 8) = cast((unique, 0x10000467, 8)) | (unique, 0x23700, 8) | (unique, 0x10000467, 8) | inferred |
| 253 | 0x43cc2c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 254 | 0x43cc30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 255 | 0x43cc30 | (unique, 0x3b500, 8) = phi((unique, 0x100003f7, 8), (unique, 0x100003ff, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f7, 8), (unique, 0x100003ff, 8) | inferred |
| 256 | 0x43cc30 | (unique, 0x100003f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f7, 8) | (unique, 0x23700, 8) | inferred |
| 257 | 0x43cc30 | (unique, 0x100003ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ff, 8) | (unique, 0x23700, 8) | inferred |
| 258 | 0x43cc34 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000046f, 8) | exact |
| 259 | 0x43cc34 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x10000477, 8) | exact |
| 260 | 0x43cc34 | (unique, 0x47f00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x47f00, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 261 | 0x43cc34 | (unique, 0x1000046f, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000046f, 8) | (unique, 0x3b500, 8) | inferred |
| 262 | 0x43cc34 | (unique, 0x10000477, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x10000477, 8) | (unique, 0x47f00, 8) | inferred |
| 263 | 0x43cc3c | (ram, 0x328cc0, 8)((ram, 0x9be3b8, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8)) |  | (ram, 0x328cc0, 8), (ram, 0x9be3b8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 264 | 0x43cc3c | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x23b, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x23b, 4) | inferred |
| 265 | 0x43cc3c | (ram, 0x9be520, 4) = indirect((register, 0x4048, 4), (const, 0x23b, 4)) | (ram, 0x9be520, 4) | (register, 0x4048, 4), (const, 0x23b, 4) | inferred |
| 266 | 0x43cc3c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x47c00, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x47c00, 4), (const, 0x23b, 4) | inferred |
| 267 | 0x43cc3c | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x48000, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x48000, 4), (const, 0x23b, 4) | inferred |
| 268 | 0x43cc3c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x23b, 4) | inferred |
| 269 | 0x43cc3c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x23b, 4) | inferred |
| 270 | 0x43cc3c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23b, 4) | inferred |
| 271 | 0x43cc3c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x23b, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x23b, 4) | inferred |
| 272 | 0x43cc3c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x23b, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x23b, 4) | inferred |
| 273 | 0x43cc3c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x23b, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x23b, 4) | inferred |
| 274 | 0x43cc3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x23b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x23b, 4) | inferred |
| 275 | 0x43cc3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x23b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x23b, 4) | inferred |
| 276 | 0x43cc3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x23b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x23b, 4) | inferred |
| 277 | 0x43cc3c | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0x43c8b8, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0x43c8b8, 8) | inferred |
| 278 | 0x43cc40 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 279 | 0x43cc40 | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0... | inferred |
| 280 | 0x43cc40 | (ram, 0x9be520, 4) = phi((ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0... | inferred |
| 281 | 0x43cc40 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 282 | 0x43cc40 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 283 | 0x43cc40 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 284 | 0x43cc40 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 285 | 0x43cc40 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 286 | 0x43cc40 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 287 | 0x43cc40 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0... | inferred |
| 288 | 0x43cc40 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 289 | 0x43cc40 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 290 | 0x43cc40 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 291 | 0x43cc40 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 292 | 0x43cc44 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x258, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x258, 8) | inferred |
| 293 | 0x43cc48 | if ((register, 0x108, 1)) goto (ram, 0x43cb24, 1) |  | (ram, 0x43cb24, 1), (register, 0x108, 1) | inferred |
| 294 | 0x43cc54 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 295 | 0x43cc60 | (register, 0x40c0, 8) = copy((const, 0x1, 8)) | (register, 0x40c0, 8) | (const, 0x1, 8) | inferred |
| 296 | 0x43cc64 | branch((ram, 0x43cc88, 1)) |  | (ram, 0x43cc88, 1) | inferred |
| 297 | 0x43cc68 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 298 | 0x43cc68 | if ((unique, 0x31500, 1)) goto (ram, 0x43ccc8, 1) |  | (ram, 0x43ccc8, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x43cc6c | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (const, 0x62a7, 4) | exact |
| 300 | 0x43cc70 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 301 | 0x43cc70 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x1e7, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x1e7, 4) | inferred |
| 302 | 0x43cc70 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x1e7, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x1e7, 4) | inferred |
| 303 | 0x43cc70 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e7, 4) | inferred |
| 304 | 0x43cc70 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1e7, 4) | inferred |
| 305 | 0x43cc70 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e7, 4) | inferred |
| 306 | 0x43cc70 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e7, 4) | inferred |
| 307 | 0x43cc70 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e7, 4) | inferred |
| 308 | 0x43cc70 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1e7, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1e7, 4) | inferred |
| 309 | 0x43cc70 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x1e7, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x1e7, 4) | inferred |
| 310 | 0x43cc70 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x1e7, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x1e7, 4) | inferred |
| 311 | 0x43cc70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e7, 4) | inferred |
| 312 | 0x43cc70 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e7, 4) | inferred |
| 313 | 0x43cc70 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e7, 4) | inferred |
| 314 | 0x43cc78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x43cc78 | (unique, 0x100002f7, 8) = (register, 0x40a0, 8) + (const, 0x30, 8) | (unique, 0x100002f7, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | exact |
| 316 | 0x43cc78 | (unique, 0x100002ff, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x100002ff, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 317 | 0x43cc78 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 318 | 0x43cc78 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000307, 8), (unique, 0x100002f7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000307, 8), (unique, 0x100002f7, 8), (const, 0x1, 8) | inferred |
| 319 | 0x43cc7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 320 | 0x43cc7c | if ((unique, 0x31500, 1)) goto (ram, 0x43ccc8, 1) |  | (ram, 0x43ccc8, 1), (unique, 0x31500, 1) | inferred |
| 321 | 0x43cc80 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 322 | 0x43cc80 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x1f6, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x1f6, 4) | inferred |
| 323 | 0x43cc80 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x1f6, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x1f6, 4) | inferred |
| 324 | 0x43cc80 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1f6, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1f6, 4) | inferred |
| 325 | 0x43cc80 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x1f6, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x1f6, 4) | inferred |
| 326 | 0x43cc80 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x1f6, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x1f6, 4) | inferred |
| 327 | 0x43cc80 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f6, 4) | inferred |
| 328 | 0x43cc80 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1f6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1f6, 4) | inferred |
| 329 | 0x43cc80 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1f6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1f6, 4) | inferred |
| 330 | 0x43cc80 | (unique, 0x100003bf, 8) = (register, 0x40a0, 8) + (const, 0x2f, 8) | (unique, 0x100003bf, 8) | (register, 0x40a0, 8), (const, 0x2f, 8) | exact |
| 331 | 0x43cc80 | (unique, 0x100003c7, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x100003c7, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 332 | 0x43cc80 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 333 | 0x43cc80 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003cf, 8), (unique, 0x100003bf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cf, 8), (unique, 0x100003bf, 8), (const, 0x1, 8) | inferred |
| 334 | 0x43cc84 | branch((ram, 0x43ccc8, 1)) |  | (ram, 0x43ccc8, 1) | inferred |
| 335 | 0x43cc88 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x43cc88 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 337 | 0x43cc88 | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | inferred |
| 338 | 0x43cc88 | (ram, 0x9be520, 4) = phi((ram, 0x9be520, 4), (ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (ram, 0x9be520, 4) | inferred |
| 339 | 0x43cc88 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 340 | 0x43cc88 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 341 | 0x43cc88 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 342 | 0x43cc88 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 343 | 0x43cc88 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 344 | 0x43cc88 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 345 | 0x43cc88 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 346 | 0x43cc88 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 347 | 0x43cc88 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 348 | 0x43cc88 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 349 | 0x43cc88 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 350 | 0x43cc8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x43cc8c | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 352 | 0x43cc90 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 353 | 0x43cc90 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 354 | 0x43cc94 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000047f, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000047f, 1) | inferred |
| 355 | 0x43cc94 | if ((unique, 0x30c00, 1)) goto (ram, 0x43ccc8, 1) |  | (ram, 0x43ccc8, 1), (unique, 0x30c00, 1) | inferred |
| 356 | 0x43cc94 | (unique, 0x1000047f, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000047f, 1) | (unique, 0x4b700, 1) | inferred |
| 357 | 0x43cc98 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 358 | 0x43cc98 | (unique, 0x10000196, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 359 | 0x43cca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 360 | 0x43cca0 | (unique, 0x1000033f, 8) = (register, 0x40a0, 8) + (const, 0x2f, 8) | (unique, 0x1000033f, 8) | (register, 0x40a0, 8), (const, 0x2f, 8) | exact |
| 361 | 0x43cca0 | (unique, 0x10000347, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x10000347, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 362 | 0x43cca0 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 363 | 0x43cca0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000034f, 8), (unique, 0x1000033f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034f, 8), (unique, 0x1000033f, 8), (const, 0x1, 8) | inferred |
| 364 | 0x43cca4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 365 | 0x43cca4 | if ((unique, 0x31300, 1)) goto (ram, 0x43ccc8, 1) |  | (ram, 0x43ccc8, 1), (unique, 0x31300, 1) | inferred |
| 366 | 0x43cca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x43cca8 | (unique, 0x1000035f, 8) = (register, 0x40a0, 8) + (const, 0x2e, 8) | (unique, 0x1000035f, 8) | (register, 0x40a0, 8), (const, 0x2e, 8) | exact |
| 368 | 0x43cca8 | (unique, 0x10000367, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x10000367, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 369 | 0x43cca8 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 370 | 0x43cca8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000036f, 8), (unique, 0x1000035f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036f, 8), (unique, 0x1000035f, 8), (const, 0x1, 8) | inferred |
| 371 | 0x43ccac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 372 | 0x43ccac | (unique, 0x1000037f, 8) = (register, 0x40a0, 8) + (const, 0x2d, 8) | (unique, 0x1000037f, 8) | (register, 0x40a0, 8), (const, 0x2d, 8) | exact |
| 373 | 0x43ccac | (unique, 0x10000387, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x10000387, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 374 | 0x43ccac | (unique, 0x1000038f, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 375 | 0x43ccac | (unique, 0xbc00, 8) = ptradd((unique, 0x1000038f, 8), (unique, 0x1000037f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038f, 8), (unique, 0x1000037f, 8), (const, 0x1, 8) | inferred |
| 376 | 0x43ccb0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 377 | 0x43ccb0 | if ((unique, 0x31500, 1)) goto (ram, 0x43cc68, 1) |  | (ram, 0x43cc68, 1), (unique, 0x31500, 1) | inferred |
| 378 | 0x43ccb0 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 379 | 0x43ccb4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 380 | 0x43ccb4 | if ((unique, 0x31300, 1)) goto (ram, 0x43ccc4, 1) |  | (ram, 0x43ccc4, 1), (unique, 0x31300, 1) | inferred |
| 381 | 0x43ccb8 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (const, 0x62a7, 4) | exact |
| 382 | 0x43ccc0 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x18, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 383 | 0x43ccc0 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x17d, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x17d, 4) | inferred |
| 384 | 0x43ccc0 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x17d, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x17d, 4) | inferred |
| 385 | 0x43ccc0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x17d, 4) | inferred |
| 386 | 0x43ccc0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x17d, 4) | inferred |
| 387 | 0x43ccc0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17d, 4) | inferred |
| 388 | 0x43ccc0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x17d, 4) | inferred |
| 389 | 0x43ccc0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x17d, 4) | inferred |
| 390 | 0x43ccc0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x17d, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x17d, 4) | inferred |
| 391 | 0x43ccc0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x17d, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x17d, 4) | inferred |
| 392 | 0x43ccc0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x17d, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x17d, 4) | inferred |
| 393 | 0x43ccc0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17d, 4) | inferred |
| 394 | 0x43ccc0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17d, 4) | inferred |
| 395 | 0x43ccc0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x17d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x17d, 4) | inferred |
| 396 | 0x43ccc4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 397 | 0x43ccc4 | (ram, 0x9be3cc, 1) = indirect((ram, 0x9be3cc, 1), (const, 0x181, 4)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (const, 0x181, 4) | inferred |
| 398 | 0x43ccc4 | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | inferred |
| 399 | 0x43ccc4 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x181, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x181, 4) | inferred |
| 400 | 0x43ccc4 | (ram, 0x9be520, 4) = phi((ram, 0x9be520, 4), (ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (ram, 0x9be520, 4) | inferred |
| 401 | 0x43ccc4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 402 | 0x43ccc4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 403 | 0x43ccc4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 404 | 0x43ccc4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 405 | 0x43ccc4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 406 | 0x43ccc4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x181, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x181, 4) | inferred |
| 407 | 0x43ccc4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 408 | 0x43ccc4 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x181, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x181, 4) | inferred |
| 409 | 0x43ccc4 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 410 | 0x43ccc4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x181, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x181, 4) | inferred |
| 411 | 0x43ccc4 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 412 | 0x43ccc4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x181, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x181, 4) | inferred |
| 413 | 0x43ccc4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 414 | 0x43ccc4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x181, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x181, 4) | inferred |
| 415 | 0x43ccc4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 416 | 0x43ccc4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x181, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x181, 4) | inferred |
| 417 | 0x43ccc4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 418 | 0x43ccc4 | (unique, 0x1000039f, 8) = (register, 0x40a0, 8) + (const, 0x2e, 8) | (unique, 0x1000039f, 8) | (register, 0x40a0, 8), (const, 0x2e, 8) | exact |
| 419 | 0x43ccc4 | (unique, 0x100003a7, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x100003a7, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 420 | 0x43ccc4 | (unique, 0x100003af, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 421 | 0x43ccc4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003af, 8), (unique, 0x1000039f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003af, 8), (unique, 0x1000039f, 8), (const, 0x1, 8) | inferred |
| 422 | 0x43ccc8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 423 | 0x43ccc8 | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0... | inferred |
| 424 | 0x43ccc8 | (ram, 0x9be520, 4) = phi((ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0... | inferred |
| 425 | 0x43ccc8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 426 | 0x43ccc8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 427 | 0x43ccc8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 428 | 0x43ccc8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 429 | 0x43ccc8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 430 | 0x43ccc8 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 431 | 0x43ccc8 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0... | inferred |
| 432 | 0x43ccc8 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 433 | 0x43ccc8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 434 | 0x43ccc8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 435 | 0x43ccc8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 436 | 0x43cccc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 437 | 0x43ccd0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | exact |
| 438 | 0x43ccd4 | if ((register, 0x108, 1)) goto (ram, 0x43cc88, 1) |  | (ram, 0x43cc88, 1), (register, 0x108, 1) | inferred |
| 439 | 0x43ccd8 | if ((unique, 0x100000d5, 1)) goto (ram, 0x43cce4, 1) |  | (ram, 0x43cce4, 1), (unique, 0x100000d5, 1) | inferred |
| 440 | 0x43ccd8 | (unique, 0x100000d5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d5, 1) | (register, 0x4000, 1) | inferred |
| 441 | 0x43cce0 | (ram, 0x9be3cc, 1) = copy((const, 0x0, 1)) | (ram, 0x9be3cc, 1) | (const, 0x0, 1) | inferred |
| 442 | 0x43cce4 | (ram, 0x9be3cc, 1) = phi((ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1), (ram, 0x9be3cc, 1) | inferred |
| 443 | 0x43cce4 | (ram, 0x9be520, 4) = phi((ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (ram, 0x9be520, 4), (ram, 0x9be520, 4) | inferred |
| 444 | 0x43cce4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 445 | 0x43cce4 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 446 | 0x43cce4 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 447 | 0x43cce4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 448 | 0x43cce4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 449 | 0x43cce4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 450 | 0x43cd04 | return  |  | (const, 0x0, 8) | inferred |
| 451 | 0x43cd04 | (ram, 0x9be3cc, 1) = copy((ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1) | inferred |
| 452 | 0x43cd04 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 453 | 0x43cd04 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 454 | 0x43cd04 | (ram, 0x9be3b8, 8) = copy((ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8) | inferred |
| 455 | 0x43cd04 | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 456 | 0x43cd04 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 457 | 0x43cd04 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 458 | 0x43cd04 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x43ca20\n0x43ca64"]
    BB1["Block 1\n0x43ca68\n0x43ca70"]
    BB2["Block 2\n0x43ca74\n0x43ca74"]
    BB3["Block 3\n0x43ca78\n0x43ca84"]
    BB4["Block 4\n0x43ca88\n0x43cab4"]
    BB5["Block 5\n0x43cab8\n0x43cad0"]
    BB6["Block 6\n0x43cad4\n0x43cae8"]
    BB7["Block 7\n0x43caec\n0x43cb20"]
    BB8["Block 8\n0x43cb24\n0x43cb2c"]
    BB9["Block 9\n0x43cb30\n0x43cb34"]
    BB10["Block 10\n0x43cb38\n0x43cb40"]
    BB11["Block 11\n0x43cb44\n0x43cb58"]
    BB12["Block 12\n0x43cb5c\n0x43cb68"]
    BB13["Block 13\n0x43cb6c\n0x43cb74"]
    BB14["Block 14\n0x43cb78\n0x43cb8c"]
    BB15["Block 15\n0x43cb94\n0x43cb9c"]
    BB16["Block 16\n0x43cbec\n0x43cbec"]
    BB17["Block 17\n0x43cba0\n0x43cbb4"]
    BB18["Block 18\n0x43cbb8\n0x43cbc4"]
    BB19["Block 19\n0x43cbc8\n0x43cbd0"]
    BB20["Block 20\n0x43cbd4\n0x43cbe4"]
    BB21["Block 21\n0x43cbf0\n0x43cbf0"]
    BB22["Block 22\n0x43cc00\n0x43cc08"]
    BB23["Block 23\n0x43cc0c\n0x43cc30"]
    BB24["Block 24\n0x43cc30\n0x43cc30"]
    BB25["Block 25\n0x43cc30\n0x43cc3c"]
    BB26["Block 26\n0x43cc40\n0x43cc48"]
    BB27["Block 27\n0x43cc4c\n0x43cc64"]
    BB28["Block 28\n0x43cc88\n0x43cc94"]
    BB29["Block 29\n0x43cc98\n0x43cca4"]
    BB30["Block 30\n0x43cca8\n0x43ccb0"]
    BB31["Block 31\n0x43cc68\n0x43cc68"]
    BB32["Block 32\n0x43cc6c\n0x43cc7c"]
    BB33["Block 33\n0x43cc80\n0x43cc84"]
    BB34["Block 34\n0x43ccb4\n0x43ccb4"]
    BB35["Block 35\n0x43ccb8\n0x43ccc0"]
    BB36["Block 36\n0x43ccc4\n0x43ccc4"]
    BB37["Block 37\n0x43ccc8\n0x43ccd4"]
    BB38["Block 38\n0x43ccd8\n0x43ccd8"]
    BB39["Block 39\n0x43ccdc\n0x43cce0"]
    BB40["Block 40\n0x43cce4\n0x43cd04"]
    BB0 -->|"branch false"| BB40
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB8
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB28
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ca20 | 0x43ca64 | 0 | 2 |
| 1 | 0x43ca68 | 0x43ca70 | 1 | 2 |
| 2 | 0x43ca74 | 0x43ca74 | 1 | 2 |
| 3 | 0x43ca78 | 0x43ca84 | 1 | 2 |
| 4 | 0x43ca88 | 0x43cab4 | 1 | 1 |
| 5 | 0x43cab8 | 0x43cad0 | 4 | 2 |
| 6 | 0x43cad4 | 0x43cae8 | 1 | 1 |
| 7 | 0x43caec | 0x43cb20 | 2 | 1 |
| 8 | 0x43cb24 | 0x43cb2c | 2 | 2 |
| 9 | 0x43cb30 | 0x43cb34 | 1 | 2 |
| 10 | 0x43cb38 | 0x43cb40 | 1 | 2 |
| 11 | 0x43cb44 | 0x43cb58 | 1 | 2 |
| 12 | 0x43cb5c | 0x43cb68 | 1 | 2 |
| 13 | 0x43cb6c | 0x43cb74 | 1 | 2 |
| 14 | 0x43cb78 | 0x43cb8c | 1 | 2 |
| 15 | 0x43cb94 | 0x43cb9c | 1 | 2 |
| 16 | 0x43cbec | 0x43cbec | 1 | 1 |
| 17 | 0x43cba0 | 0x43cbb4 | 1 | 2 |
| 18 | 0x43cbb8 | 0x43cbc4 | 1 | 2 |
| 19 | 0x43cbc8 | 0x43cbd0 | 1 | 2 |
| 20 | 0x43cbd4 | 0x43cbe4 | 1 | 2 |
| 21 | 0x43cbf0 | 0x43cbf0 | 4 | 2 |
| 22 | 0x43cc00 | 0x43cc08 | 2 | 2 |
| 23 | 0x43cc0c | 0x43cc30 | 1 | 2 |
| 24 | 0x43cc30 | 0x43cc30 | 1 | 1 |
| 25 | 0x43cc30 | 0x43cc3c | 2 | 1 |
| 26 | 0x43cc40 | 0x43cc48 | 11 | 2 |
| 27 | 0x43cc4c | 0x43cc64 | 1 | 1 |
| 28 | 0x43cc88 | 0x43cc94 | 2 | 2 |
| 29 | 0x43cc98 | 0x43cca4 | 1 | 2 |
| 30 | 0x43cca8 | 0x43ccb0 | 1 | 2 |
| 31 | 0x43cc68 | 0x43cc68 | 1 | 2 |
| 32 | 0x43cc6c | 0x43cc7c | 1 | 2 |
| 33 | 0x43cc80 | 0x43cc84 | 1 | 1 |
| 34 | 0x43ccb4 | 0x43ccb4 | 1 | 2 |
| 35 | 0x43ccb8 | 0x43ccc0 | 1 | 1 |
| 36 | 0x43ccc4 | 0x43ccc4 | 2 | 1 |
| 37 | 0x43ccc8 | 0x43ccd4 | 6 | 2 |
| 38 | 0x43ccd8 | 0x43ccd8 | 1 | 2 |
| 39 | 0x43ccdc | 0x43cce0 | 1 | 1 |
| 40 | 0x43cce4 | 0x43cd04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x43ca20\n0x43ca67"]
    BB1["Block 1\n0x43ca68\n0x43ca73"]
    BB2["Block 2\n0x43ca74\n0x43ca77"]
    BB3["Block 3\n0x43ca78\n0x43ca87"]
    BB4["Block 4\n0x43ca88\n0x43cab7"]
    BB5["Block 5\n0x43cab8\n0x43cad3"]
    BB6["Block 6\n0x43cad4\n0x43caeb"]
    BB7["Block 7\n0x43caec\n0x43cb23"]
    BB8["Block 8\n0x43cb24\n0x43cb2f"]
    BB9["Block 9\n0x43cb30\n0x43cb37"]
    BB10["Block 10\n0x43cb38\n0x43cb43"]
    BB11["Block 11\n0x43cb44\n0x43cb5b"]
    BB12["Block 12\n0x43cb5c\n0x43cb6b"]
    BB13["Block 13\n0x43cb6c\n0x43cb77"]
    BB14["Block 14\n0x43cb78\n0x43cb8f"]
    BB15["Block 15\n0x43cb90\n0x43cb93"]
    BB16["Block 16\n0x43cb94\n0x43cb9f"]
    BB17["Block 17\n0x43cba0\n0x43cbb7"]
    BB18["Block 18\n0x43cbb8\n0x43cbc7"]
    BB19["Block 19\n0x43cbc8\n0x43cbd3"]
    BB20["Block 20\n0x43cbd4\n0x43cbe7"]
    BB21["Block 21\n0x43cbe8\n0x43cbeb"]
    BB22["Block 22\n0x43cbec\n0x43cbef"]
    BB23["Block 23\n0x43cbf0\n0x43cbf3"]
    BB24["Block 24\n0x43cbf4\n0x43cbf7"]
    BB25["Block 25\n0x43cbf8\n0x43cbff"]
    BB26["Block 26\n0x43cc00\n0x43cc0b"]
    BB27["Block 27\n0x43cc0c\n0x43cc3f"]
    BB28["Block 28\n0x43cc40\n0x43cc4b"]
    BB29["Block 29\n0x43cc4c\n0x43cc67"]
    BB30["Block 30\n0x43cc68\n0x43cc6b"]
    BB31["Block 31\n0x43cc6c\n0x43cc7f"]
    BB32["Block 32\n0x43cc80\n0x43cc87"]
    BB33["Block 33\n0x43cc88\n0x43cc97"]
    BB34["Block 34\n0x43cc98\n0x43cca7"]
    BB35["Block 35\n0x43cca8\n0x43ccb3"]
    BB36["Block 36\n0x43ccb4\n0x43ccb7"]
    BB37["Block 37\n0x43ccb8\n0x43ccc3"]
    BB38["Block 38\n0x43ccc4\n0x43ccc7"]
    BB39["Block 39\n0x43ccc8\n0x43ccd7"]
    BB40["Block 40\n0x43ccd8\n0x43ccdb"]
    BB41["Block 41\n0x43ccdc\n0x43cce3"]
    BB42["Block 42\n0x43cce4\n0x43cd07"]
    BB0 -->|"CONDITIONAL JUMP"| BB42
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB28
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB8
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB39
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB30
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB33
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ca20 | 0x43ca67 | 18 |
| 1 | 0x43ca68 | 0x43ca73 | 3 |
| 2 | 0x43ca74 | 0x43ca77 | 1 |
| 3 | 0x43ca78 | 0x43ca87 | 4 |
| 4 | 0x43ca88 | 0x43cab7 | 12 |
| 5 | 0x43cab8 | 0x43cad3 | 7 |
| 6 | 0x43cad4 | 0x43caeb | 6 |
| 7 | 0x43caec | 0x43cb23 | 14 |
| 8 | 0x43cb24 | 0x43cb2f | 3 |
| 9 | 0x43cb30 | 0x43cb37 | 2 |
| 10 | 0x43cb38 | 0x43cb43 | 3 |
| 11 | 0x43cb44 | 0x43cb5b | 6 |
| 12 | 0x43cb5c | 0x43cb6b | 4 |
| 13 | 0x43cb6c | 0x43cb77 | 3 |
| 14 | 0x43cb78 | 0x43cb8f | 6 |
| 15 | 0x43cb90 | 0x43cb93 | 1 |
| 16 | 0x43cb94 | 0x43cb9f | 3 |
| 17 | 0x43cba0 | 0x43cbb7 | 6 |
| 18 | 0x43cbb8 | 0x43cbc7 | 4 |
| 19 | 0x43cbc8 | 0x43cbd3 | 3 |
| 20 | 0x43cbd4 | 0x43cbe7 | 5 |
| 21 | 0x43cbe8 | 0x43cbeb | 1 |
| 22 | 0x43cbec | 0x43cbef | 1 |
| 23 | 0x43cbf0 | 0x43cbf3 | 1 |
| 24 | 0x43cbf4 | 0x43cbf7 | 1 |
| 25 | 0x43cbf8 | 0x43cbff | 2 |
| 26 | 0x43cc00 | 0x43cc0b | 3 |
| 27 | 0x43cc0c | 0x43cc3f | 13 |
| 28 | 0x43cc40 | 0x43cc4b | 3 |
| 29 | 0x43cc4c | 0x43cc67 | 7 |
| 30 | 0x43cc68 | 0x43cc6b | 1 |
| 31 | 0x43cc6c | 0x43cc7f | 5 |
| 32 | 0x43cc80 | 0x43cc87 | 2 |
| 33 | 0x43cc88 | 0x43cc97 | 4 |
| 34 | 0x43cc98 | 0x43cca7 | 4 |
| 35 | 0x43cca8 | 0x43ccb3 | 3 |
| 36 | 0x43ccb4 | 0x43ccb7 | 1 |
| 37 | 0x43ccb8 | 0x43ccc3 | 3 |
| 38 | 0x43ccc4 | 0x43ccc7 | 1 |
| 39 | 0x43ccc8 | 0x43ccd7 | 4 |
| 40 | 0x43ccd8 | 0x43ccdb | 1 |
| 41 | 0x43ccdc | 0x43cce3 | 2 |
| 42 | 0x43cce4 | 0x43cd07 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 8 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 8 | 21 |
| 8 | 22 |
| 22 | 23 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 30 | 34 |
| 34 | 35 |
| 34 | 36 |
| 28 | 37 |
| 37 | 38 |
| 38 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLoadScene | bool |
| parameter | posn | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x43c938, 8) |
| call_arg | callee: (ram, 0x43c938, 8) |
| call_arg | callee: (ram, 0x328cc0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadIpls["LoadIpls"]
    LoadIpls_caller["LoadIpls"]
    LoadIpls_caller --> LoadIpls
    FindPlayerPed_callee["FindPlayerPed"]
    LoadIpls -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    LoadIpls -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    LoadIpls -->|"call"| None_callee
    None_callee[""]
    LoadIpls -->|"call"| None_callee
    SetIplsRequired_callee["SetIplsRequired"]
    LoadIpls -->|"call"| SetIplsRequired_callee
    SetIplsRequired_callee["SetIplsRequired"]
    LoadIpls -->|"call"| SetIplsRequired_callee
    ForAllMatching_callee["ForAllMatching"]
    LoadIpls -->|"call"| ForAllMatching_callee
    RemoveModel_callee["RemoveModel"]
    LoadIpls -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    LoadIpls -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadIpls` | `CIplStore` | `0x321530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x43ca6c` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x43ca80` | No | Yes | FindPlayerVehicle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43caa4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43caa8` | No | No |  |
| `SetIplsRequired` | `CIplStore` | `0x43c938` | `0x43cac0` | No | No |  |
| `SetIplsRequired` | `CIplStore` | `0x43c938` | `0x43cae8` | No | No |  |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` | `0x43cc3c` | No | Yes | ForAllMatching |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x43cc70` | No | Yes | RemoveModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x43ccc0` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b48` | — | — | DATA | No | Yes |
| `0x32153c` | CIplStore::LoadIpls | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e1d8` | — | — | INDIRECTION | No | Yes |
| `0x8a5910` | — | — | DATA | No | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

