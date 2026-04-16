# Function: `UpdateStreaming`

> **Qualified Name:** `CPathFind::UpdateStreaming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0208` |
| **Signature** | `void UpdateStreaming(CPathFind * this, bool bForceLoad)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 404 |
| **Body Range** | `0x4e0208` .. `0x4e0857` |

## Function Metadata

**Comment:**

pathfind.cpp:6090
DWARF DIE: 59bb6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateStreaming(CPathFind * this, bool bForceLoad)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0208
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void UpdateStreaming(CPathFind * this, bool bForceLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: CPathFind * | CPathFind
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: StorageType * | StorageType
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: uint8 * | uint8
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
 * TYPE: int | int
 * TYPE: CPathNode * * | CPathNode
 * TYPE: long | long
 * TYPE: UInt8[8] * | UInt8[8
 * TYPE: UInt8 * | UInt8
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pathfind.cpp:6090
   DWARF DIE: 59bb6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateStreaming(CPathFind * this, bool bForceLoad) */

void __thiscall CPathFind::UpdateStreaming(CPathFind *this,bool bForceLoad)

{
  size_t __n;
  uint uVar1;
  uint8 *puVar2;
  CVehiclePool *pCVar3;
  CPlayerPed *pCVar4;
  int32 flags;
  uint uVar5;
  StorageType *pauVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int index;
  long lVar13;
  UInt8 *pUVar14;
  UInt8 (*paUVar15) [8];
  UInt8 *__s;
  UInt8 (*paUVar16) [8];
  CPathNode **ppCVar17;
  int iVar18;
  long lVar19;
  CPathNode **ppCVar20;
  CVector CVar21;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
  if (((bForceLoad) || ((gNeedExtraPaths & 1) != 0)) ||
     (0x1ff < (CTimer::m_snPreviousTimeInMilliseconds ^ CTimer::m_snTimeInMilliseconds))) {
    ToBeStreamed[5][0] = '\0';
    ToBeStreamed[5][1] = '\0';
    ToBeStreamed[5][2] = '\0';
    ToBeStreamed[5][3] = '\0';
    ToBeStreamed[5][4] = '\0';
    ToBeStreamed[5][5] = '\0';
    ToBeStreamed[5][6] = '\0';
    ToBeStreamed[5][7] = '\0';
                    /* Begin: lexical_block_2
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: Int32 NumRegionsToBeLoaded@[???]
                       Unresolved local var: Int32 RegionX@[???]
                       Unresolved local var: Int32 RegionY@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
    ToBeStreamed[4][0] = '\0';
    ToBeStreamed[4][1] = '\0';
    ToBeStreamed[4][2] = '\0';
    ToBeStreamed[4][3] = '\0';
    ToBeStreamed[4][4] = '\0';
    ToBeStreamed[4][5] = '\0';
    ToBeStreamed[4][6] = '\0';
    ToBeStreamed[4][7] = '\0';
    ToBeStreamed[7][0] = '\0';
    ToBeStreamed[7][1] = '\0';
    ToBeStreamed[7][2] = '\0';
    ToBeStreamed[7][3] = '\0';
    ToBeStreamed[7][4] = '\0';
    ToBeStreamed[7][5] = '\0';
    ToBeStreamed[7][6] = '\0';
    ToBeStreamed[7][7] = '\0';
    ToBeStreamed[6][0] = '\0';
    ToBeStreamed[6][1] = '\0';
    ToBeStreamed[6][2] = '\0';
    ToBeStreamed[6][3] = '\0';
    ToBeStreamed[6][4] = '\0';
    ToBeStreamed[6][5] = '\0';
    ToBeStreamed[6][6] = '\0';
    ToBeStreamed[6][7] = '\0';
    ToBeStreamed[1][0] = '\0';
    ToBeStreamed[1][1] = '\0';
    ToBeStreamed[1][2] = '\0';
    ToBeStreamed[1][3] = '\0';
    ToBeStreamed[1][4] = '\0';
    ToBeStreamed[1][5] = '\0';
    ToBeStreamed[1][6] = '\0';
    ToBeStreamed[1][7] = '\0';
    ToBeStreamed[0][0] = '\0';
    ToBeStreamed[0][1] = '\0';
    ToBeStreamed[0][2] = '\0';
    ToBeStreamed[0][3] = '\0';
    ToBeStreamed[0][4] = '\0';
    ToBeStreamed[0][5] = '\0';
    ToBeStreamed[0][6] = '\0';
    ToBeStreamed[0][7] = '\0';
    ToBeStreamed[3][0] = '\0';
    ToBeStreamed[3][1] = '\0';
    ToBeStreamed[3][2] = '\0';
    ToBeStreamed[3][3] = '\0';
    ToBeStreamed[3][4] = '\0';
    ToBeStreamed[3][5] = '\0';
    ToBeStreamed[3][6] = '\0';
    ToBeStreamed[3][7] = '\0';
    ToBeStreamed[2][0] = '\0';
    ToBeStreamed[2][1] = '\0';
    ToBeStreamed[2][2] = '\0';
    ToBeStreamed[2][3] = '\0';
    ToBeStreamed[2][4] = '\0';
    ToBeStreamed[2][5] = '\0';
    ToBeStreamed[2][6] = '\0';
    ToBeStreamed[2][7] = '\0';
    ToBeStreamedForScript[6][0] = '\0';
    ToBeStreamedForScript[6][1] = '\0';
    ToBeStreamedForScript[6][2] = '\0';
    ToBeStreamedForScript[6][3] = '\0';
    ToBeStreamedForScript[6][4] = '\0';
    ToBeStreamedForScript[6][5] = '\0';
    ToBeStreamedForScript[6][6] = '\0';
    ToBeStreamedForScript[6][7] = '\0';
    ToBeStreamedForScript[7][0] = '\0';
    ToBeStreamedForScript[7][1] = '\0';
    ToBeStreamedForScript[7][2] = '\0';
    ToBeStreamedForScript[7][3] = '\0';
    ToBeStreamedForScript[7][4] = '\0';
    ToBeStreamedForScript[7][5] = '\0';
    ToBeStreamedForScript[7][6] = '\0';
    ToBeStreamedForScript[7][7] = '\0';
    ToBeStreamedForScript[4][0] = '\0';
    ToBeStreamedForScript[4][1] = '\0';
    ToBeStreamedForScript[4][2] = '\0';
    ToBeStreamedForScript[4][3] = '\0';
    ToBeStreamedForScript[4][4] = '\0';
    ToBeStreamedForScript[4][5] = '\0';
    ToBeStreamedForScript[4][6] = '\0';
    ToBeStreamedForScript[4][7] = '\0';
    ToBeStreamedForScript[5][0] = '\0';
    ToBeStreamedForScript[5][1] = '\0';
    ToBeStreamedForScript[5][2] = '\0';
    ToBeStreamedForScript[5][3] = '\0';
    ToBeStreamedForScript[5][4] = '\0';
    ToBeStreamedForScript[5][5] = '\0';
    ToBeStreamedForScript[5][6] = '\0';
    ToBeStreamedForScript[5][7] = '\0';
    ToBeStreamedForScript[2][0] = '\0';
    ToBeStreamedForScript[2][1] = '\0';
    ToBeStreamedForScript[2][2] = '\0';
    ToBeStreamedForScript[2][3] = '\0';
    ToBeStreamedForScript[2][4] = '\0';
    ToBeStreamedForScript[2][5] = '\0';
    ToBeStreamedForScript[2][6] = '\0';
    ToBeStreamedForScript[2][7] = '\0';
    ToBeStreamedForScript[3][0] = '\0';
    ToBeStreamedForScript[3][1] = '\0';
    ToBeStreamedForScript[3][2] = '\0';
    ToBeStreamedForScript[3][3] = '\0';
    ToBeStreamedForScript[3][4] = '\0';
    ToBeStreamedForScript[3][5] = '\0';
    ToBeStreamedForScript[3][6] = '\0';
    ToBeStreamedForScript[3][7] = '\0';
    ToBeStreamedForScript[0][0] = '\0';
    ToBeStreamedForScript[0][1] = '\0';
    ToBeStreamedForScript[0][2] = '\0';
    ToBeStreamedForScript[0][3] = '\0';
    ToBeStreamedForScript[0][4] = '\0';
    ToBeStreamedForScript[0][5] = '\0';
    ToBeStreamedForScript[0][6] = '\0';
    ToBeStreamedForScript[0][7] = '\0';
    ToBeStreamedForScript[1][0] = '\0';
    ToBeStreamedForScript[1][1] = '\0';
    ToBeStreamedForScript[1][2] = '\0';
    ToBeStreamedForScript[1][3] = '\0';
    ToBeStreamedForScript[1][4] = '\0';
    ToBeStreamedForScript[1][5] = '\0';
    ToBeStreamedForScript[1][6] = '\0';
    ToBeStreamedForScript[1][7] = '\0';
    pCVar4 = FindPlayerPed(-1);
    if (pCVar4 != (CPlayerPed *)0x0) {
      CVar21 = FindPlayerCoors(-1);
                    /* Begin: inline void MarkRegionsForCoors(CPathFind * this, CVector Coors, float
                       Range)
                       Unresolved local var: Int32 MinRegionX@[???]
                       Unresolved local var: Int32 MaxRegionX@[???]
                       Unresolved local var: Int32 MinRegionY@[???]
                       Unresolved local var: Int32 MaxRegionY@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
      uVar5 = (uint)((CVar21.super_RwV3d.x + -350.0 + 3000.0) / 750.0);
      uVar7 = (uint)((CVar21.super_RwV3d.x + 350.0 + 3000.0) / 750.0);
      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
      uVar8 = (uint)((CVar21.super_RwV3d.y + -350.0 + 3000.0) / 750.0);
      uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
      uVar10 = (uint)((CVar21.super_RwV3d.y + 350.0 + 3000.0) / 750.0);
      uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
      if (6 < (int)uVar5) {
        uVar5 = 7;
      }
      uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
      if (6 < (int)uVar7) {
        uVar7 = 7;
      }
      uVar1 = uVar8;
      if (6 < (int)uVar8) {
        uVar1 = 7;
      }
      if (6 < (int)uVar10) {
        uVar10 = 7;
      }
                    /* Begin: lexical_block_2_0_4
                       Unresolved local var: Int32 RegionX@[???] */
      if ((int)uVar5 <= (int)uVar7) {
        uVar12 = 0xfffffff8;
        uVar11 = uVar1;
        if ((int)uVar1 <= (int)uVar10) {
          uVar11 = uVar10;
        }
        if (0xfffffff8 < ~uVar8) {
          uVar12 = ~uVar8;
        }
        lVar13 = (ulong)uVar5 - 1;
        pUVar14 = ToBeStreamed[uVar5] + uVar1;
        do {
                    /* Begin: lexical_block_2_0_4_0
                       Unresolved local var: Int32 RegionY@[???] */
          if ((int)uVar1 <= (int)uVar10) {
            memset(pUVar14,1,(ulong)(uVar12 + uVar11 + 1) + 1);
          }
          lVar13 = lVar13 + 1;
          pUVar14 = pUVar14 + 8;
        } while (lVar13 < (long)(ulong)uVar7);
      }
    }
    if (gNeedExtraPaths == 1) {
                    /* Begin: inline void MarkRegionsForCoors(CPathFind * this, CVector Coors, float
                       Range)
                       Unresolved local var: Int32 MinRegionX@[???]
                       Unresolved local var: Int32 MaxRegionX@[???]
                       Unresolved local var: Int32 MinRegionY@[???]
                       Unresolved local var: Int32 MaxRegionY@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
      uVar5 = (uint)((gPathPosn.super_RwV3d.x + -300.0 + 3000.0) / 750.0);
      uVar7 = (uint)((gPathPosn.super_RwV3d.x + 300.0 + 3000.0) / 750.0);
      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
      uVar8 = (uint)((gPathPosn.super_RwV3d.y + -300.0 + 3000.0) / 750.0);
      uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
      uVar10 = (uint)((gPathPosn.super_RwV3d.y + 300.0 + 3000.0) / 750.0);
      uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
      if (6 < (int)uVar5) {
        uVar5 = 7;
      }
      uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
      if (6 < (int)uVar7) {
        uVar7 = 7;
      }
      uVar1 = uVar8;
      if (6 < (int)uVar8) {
        uVar1 = 7;
      }
      if (6 < (int)uVar10) {
        uVar10 = 7;
      }
                    /* Begin: lexical_block_2_1_4
                       Unresolved local var: Int32 RegionX@[???] */
      if ((int)uVar5 <= (int)uVar7) {
        uVar12 = 0xfffffff8;
        uVar11 = uVar1;
        if ((int)uVar1 <= (int)uVar10) {
          uVar11 = uVar10;
        }
        if (0xfffffff8 < ~uVar8) {
          uVar12 = ~uVar8;
        }
        lVar13 = (ulong)uVar5 - 1;
        pUVar14 = ToBeStreamed[uVar5] + uVar1;
        do {
                    /* Begin: lexical_block_2_1_4_0
                       Unresolved local var: Int32 RegionY@[???] */
          if ((int)uVar1 <= (int)uVar10) {
            memset(pUVar14,1,(ulong)(uVar12 + uVar11 + 1) + 1);
          }
          lVar13 = lVar13 + 1;
          pUVar14 = pUVar14 + 8;
        } while (lVar13 < (long)(ulong)uVar7);
      }
      gNeedExtraPaths = 0;
    }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pCVar3 = CPools::ms_pVehiclePool;
    iVar18 = CPools::ms_pVehiclePool->m_nSize;
    lVar13 = (long)iVar18;
    while (iVar18 != 0) {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      lVar13 = lVar13 + -1;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
      if ((((-1 < (char)pCVar3->m_aFlags[lVar13]) &&
           (pauVar6 = pCVar3->m_aStorage, pauVar6 + lVar13 != (StorageType *)0x0)) &&
          ((8 < *(uint *)(pauVar6[lVar13] + 0x738) ||
           ((1 << (ulong)(*(uint *)(pauVar6[lVar13] + 0x738) & 0x1f) & 0x178U) == 0)))) &&
         (pauVar6[lVar13][0x610] == '\x02')) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
        puVar2 = pauVar6[lVar13] + 8;
        if (*(long *)(pauVar6[lVar13] + 0x18) != 0) {
          puVar2 = (uint8 *)(*(long *)(pauVar6[lVar13] + 0x18) + 0x30);
        }
                    /* Begin: inline void MarkRegionsForCoors(CPathFind * this, CVector Coors, float
                       Range)
                       Unresolved local var: Int32 MinRegionX@[???]
                       Unresolved local var: Int32 MaxRegionX@[???]
                       Unresolved local var: Int32 MinRegionY@[???]
                       Unresolved local var: Int32 MaxRegionY@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
        uVar5 = (uint)((*(float *)puVar2 + -300.0 + 3000.0) / 750.0);
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
        uVar7 = (uint)((*(float *)puVar2 + 300.0 + 3000.0) / 750.0);
        uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
        uVar8 = (uint)((*(float *)(puVar2 + 4) + -300.0 + 3000.0) / 750.0);
        uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
        uVar10 = (uint)((*(float *)(puVar2 + 4) + 300.0 + 3000.0) / 750.0);
        uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
        if (6 < (int)uVar5) {
          uVar5 = 7;
        }
        uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
        if (6 < (int)uVar7) {
          uVar7 = 7;
        }
        uVar1 = uVar8;
        if (6 < (int)uVar8) {
          uVar1 = 7;
        }
        if (6 < (int)uVar10) {
          uVar10 = 7;
        }
                    /* Begin: lexical_block_2_6_4
                       Unresolved local var: Int32 RegionX@[???] */
        if ((int)uVar5 <= (int)uVar7) {
          uVar11 = uVar1;
          if ((int)uVar1 <= (int)uVar10) {
            uVar11 = uVar10;
          }
          lVar19 = (ulong)uVar5 - 1;
          uVar12 = 0xfffffff8;
          if (0xfffffff8 < ~uVar8) {
            uVar12 = ~uVar8;
          }
          pUVar14 = ToBeStreamed[uVar5] + uVar1;
          do {
                    /* Begin: lexical_block_2_6_4_0
                       Unresolved local var: Int32 RegionY@[???] */
            if ((int)uVar1 <= (int)uVar10) {
              memset(pUVar14,1,(ulong)(uVar12 + uVar11 + 1) + 1);
            }
            lVar19 = lVar19 + 1;
            pUVar14 = pUVar14 + 8;
          } while (lVar19 < (long)(ulong)uVar7);
        }
      }
      iVar18 = (int)lVar13;
    }
    if (this->bActiveRequestForRegions != false) {
                    /* Begin: lexical_block_2_9
                       Unresolved local var: Int32 MinRegionX@[???]
                       Unresolved local var: Int32 MaxRegionX@[???]
                       Unresolved local var: Int32 MinRegionY@[???]
                       Unresolved local var: Int32 MaxRegionY@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
      uVar5 = (uint)((this->RequestMinX + 3000.0) / 750.0);
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
      uVar7 = (uint)((this->RequestMaxX + 3000.0) / 750.0);
      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
      uVar8 = (uint)((this->RequestMinY + 3000.0) / 750.0);
      uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
      uVar10 = (uint)((this->RequestMaxY + 3000.0) / 750.0);
      uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
      if (6 < (int)uVar5) {
        uVar5 = 7;
      }
      uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
      if (6 < (int)uVar7) {
        uVar7 = 7;
      }
      uVar1 = uVar8;
      if (6 < (int)uVar8) {
        uVar1 = 7;
      }
      if (6 < (int)uVar10) {
        uVar10 = 7;
      }
      if ((int)uVar5 <= (int)uVar7) {
        uVar9 = (ulong)uVar5;
        uVar5 = uVar1;
        if ((int)uVar1 <= (int)uVar10) {
          uVar5 = uVar10;
        }
        uVar11 = 0xfffffff8;
        if (0xfffffff8 < ~uVar8) {
          uVar11 = ~uVar8;
        }
        lVar13 = uVar9 - 1;
        pUVar14 = ToBeStreamed[uVar9] + uVar1;
        __n = (ulong)(uVar5 + uVar11 + 1) + 1;
        __s = ToBeStreamedForScript[uVar9] + uVar1;
        do {
          if ((int)uVar1 <= (int)uVar10) {
            memset(pUVar14,1,__n);
            memset(__s,1,__n);
          }
          lVar13 = lVar13 + 1;
          pUVar14 = pUVar14 + 8;
          __s = __s + 8;
        } while (lVar13 < (long)(ulong)uVar7);
      }
    }
    paUVar15 = ToBeStreamed;
    paUVar16 = ToBeStreamedForScript;
    lVar13 = 0;
    ppCVar17 = this->pNodes;
    iVar18 = 0x63a7;
    do {
      lVar19 = 0;
      ppCVar20 = ppCVar17;
      index = iVar18;
      do {
                    /* Begin: lexical_block_2_10
                       Unresolved local var: Int32 RegionIndex@[???] */
        if ((*paUVar15)[lVar19] == '\0') {
          if (*ppCVar20 != (CPathNode *)0x0) {
                    /* Begin: inline void RemovePathRegion(int32 index) */
            CStreaming::RemoveModel(index);
          }
        }
        else if (*ppCVar20 == (CPathNode *)0x0) {
          if ((*paUVar16)[lVar19] == '\0') {
            flags = 8;
          }
          else {
                    /* Begin: inline void RequestPathRegion(int32 index, int32 flags) */
            flags = 4;
          }
          CStreaming::RequestModel(index,flags);
        }
        lVar19 = lVar19 + 1;
        index = index + 8;
        ppCVar20 = ppCVar20 + 8;
      } while (lVar19 != 8);
      lVar13 = lVar13 + 1;
      paUVar15 = paUVar15 + 1;
      paUVar16 = paUVar16 + 1;
      iVar18 = iVar18 + 1;
      ppCVar17 = ppCVar17 + 1;
    } while (lVar13 != 8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0230` | **CBRANCH** | `` | `(ram, 0x4e0264, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4e023c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x4e023c` | **CBRANCH** | `` | `(ram, 0x4e0264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4e023c` | **INT_AND** | `(unique, 0x1000016e, 1)` | `(ram, 0xa905c8, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x4e0258` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc558, 4)` | Bitwise exclusive OR |
| 5 | `0x4e025c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1ff, 4), (unique, 0x3fe00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x4e0260` | **CBRANCH** | `` | `(ram, 0x4e0830, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4e0280` | **PIECE** | `(ram, 0xa9056a, 2)` | `(ram, 0xa9056b, 1), (ram, 0xa9056a, 1)` | Concatenate two values into a larger one |
| 8 | `0x4e0280` | **PIECE** | `(ram, 0xa90569, 3)` | `(ram, 0xa9056a, 2), (ram, 0xa90569, 1)` | Concatenate two values into a larger one |
| 9 | `0x4e0280` | **PIECE** | `(ram, 0xa90568, 4)` | `(ram, 0xa90569, 3), (ram, 0xa90568, 1)` | Concatenate two values into a larger one |
| 10 | `0x4e0280` | **PIECE** | `(ram, 0xa90567, 5)` | `(ram, 0xa90568, 4), (ram, 0xa90567, 1)` | Concatenate two values into a larger one |
| 11 | `0x4e0280` | **PIECE** | `(ram, 0xa90566, 6)` | `(ram, 0xa90567, 5), (ram, 0xa90566, 1)` | Concatenate two values into a larger one |
| 12 | `0x4e0280` | **PIECE** | `(ram, 0xa90565, 7)` | `(ram, 0xa90566, 6), (ram, 0xa90565, 1)` | Concatenate two values into a larger one |
| 13 | `0x4e0280` | **PIECE** | `(ram, 0xa90564, 8)` | `(ram, 0xa90565, 7), (ram, 0xa90564, 1)` | Concatenate two values into a larger one |
| 14 | `0x4e0280` | **COPY** | `(ram, 0xa90564, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x4e0280` | **COPY** | `(ram, 0xa90565, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x4e0280` | **COPY** | `(ram, 0xa90566, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x4e0280` | **COPY** | `(ram, 0xa90567, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x4e0280` | **COPY** | `(ram, 0xa90568, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x4e0280` | **COPY** | `(ram, 0xa90569, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x4e0280` | **COPY** | `(ram, 0xa9056a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x4e0280` | **COPY** | `(ram, 0xa9056b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x4e0280` | **PIECE** | `(ram, 0xa90562, 2)` | `(ram, 0xa90563, 1), (ram, 0xa90562, 1)` | Concatenate two values into a larger one |
| 23 | `0x4e0280` | **PIECE** | `(ram, 0xa90561, 3)` | `(ram, 0xa90562, 2), (ram, 0xa90561, 1)` | Concatenate two values into a larger one |
| 24 | `0x4e0280` | **PIECE** | `(ram, 0xa90560, 4)` | `(ram, 0xa90561, 3), (ram, 0xa90560, 1)` | Concatenate two values into a larger one |
| 25 | `0x4e0280` | **PIECE** | `(ram, 0xa9055f, 5)` | `(ram, 0xa90560, 4), (ram, 0xa9055f, 1)` | Concatenate two values into a larger one |
| 26 | `0x4e0280` | **PIECE** | `(ram, 0xa9055e, 6)` | `(ram, 0xa9055f, 5), (ram, 0xa9055e, 1)` | Concatenate two values into a larger one |
| 27 | `0x4e0280` | **PIECE** | `(ram, 0xa9055d, 7)` | `(ram, 0xa9055e, 6), (ram, 0xa9055d, 1)` | Concatenate two values into a larger one |
| 28 | `0x4e0280` | **PIECE** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055d, 7), (ram, 0xa9055c, 1)` | Concatenate two values into a larger one |
| 29 | `0x4e0280` | **COPY** | `(ram, 0xa9055c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x4e0280` | **COPY** | `(ram, 0xa9055d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x4e0280` | **COPY** | `(ram, 0xa9055e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x4e0280` | **COPY** | `(ram, 0xa9055f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x4e0280` | **COPY** | `(ram, 0xa90560, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x4e0280` | **COPY** | `(ram, 0xa90561, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x4e0280` | **COPY** | `(ram, 0xa90562, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x4e0280` | **COPY** | `(ram, 0xa90563, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x4e0280` | **PIECE** | `(ram, 0xa9057a, 2)` | `(ram, 0xa9057b, 1), (ram, 0xa9057a, 1)` | Concatenate two values into a larger one |
| 38 | `0x4e0280` | **PIECE** | `(ram, 0xa90579, 3)` | `(ram, 0xa9057a, 2), (ram, 0xa90579, 1)` | Concatenate two values into a larger one |
| 39 | `0x4e0280` | **PIECE** | `(ram, 0xa90578, 4)` | `(ram, 0xa90579, 3), (ram, 0xa90578, 1)` | Concatenate two values into a larger one |
| 40 | `0x4e0280` | **PIECE** | `(ram, 0xa90577, 5)` | `(ram, 0xa90578, 4), (ram, 0xa90577, 1)` | Concatenate two values into a larger one |
| 41 | `0x4e0280` | **PIECE** | `(ram, 0xa90576, 6)` | `(ram, 0xa90577, 5), (ram, 0xa90576, 1)` | Concatenate two values into a larger one |
| 42 | `0x4e0280` | **PIECE** | `(ram, 0xa90575, 7)` | `(ram, 0xa90576, 6), (ram, 0xa90575, 1)` | Concatenate two values into a larger one |
| 43 | `0x4e0280` | **PIECE** | `(ram, 0xa90574, 8)` | `(ram, 0xa90575, 7), (ram, 0xa90574, 1)` | Concatenate two values into a larger one |
| 44 | `0x4e0280` | **COPY** | `(ram, 0xa90574, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x4e0280` | **COPY** | `(ram, 0xa90575, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x4e0280` | **COPY** | `(ram, 0xa90576, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x4e0280` | **COPY** | `(ram, 0xa90577, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x4e0280` | **COPY** | `(ram, 0xa90578, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x4e0280` | **COPY** | `(ram, 0xa90579, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x4e0280` | **COPY** | `(ram, 0xa9057a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x4e0280` | **COPY** | `(ram, 0xa9057b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x4e0280` | **PIECE** | `(ram, 0xa90572, 2)` | `(ram, 0xa90573, 1), (ram, 0xa90572, 1)` | Concatenate two values into a larger one |
| 53 | `0x4e0280` | **PIECE** | `(ram, 0xa90571, 3)` | `(ram, 0xa90572, 2), (ram, 0xa90571, 1)` | Concatenate two values into a larger one |
| 54 | `0x4e0280` | **PIECE** | `(ram, 0xa90570, 4)` | `(ram, 0xa90571, 3), (ram, 0xa90570, 1)` | Concatenate two values into a larger one |
| 55 | `0x4e0280` | **PIECE** | `(ram, 0xa9056f, 5)` | `(ram, 0xa90570, 4), (ram, 0xa9056f, 1)` | Concatenate two values into a larger one |
| 56 | `0x4e0280` | **PIECE** | `(ram, 0xa9056e, 6)` | `(ram, 0xa9056f, 5), (ram, 0xa9056e, 1)` | Concatenate two values into a larger one |
| 57 | `0x4e0280` | **PIECE** | `(ram, 0xa9056d, 7)` | `(ram, 0xa9056e, 6), (ram, 0xa9056d, 1)` | Concatenate two values into a larger one |
| 58 | `0x4e0280` | **PIECE** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056d, 7), (ram, 0xa9056c, 1)` | Concatenate two values into a larger one |
| 59 | `0x4e0280` | **COPY** | `(ram, 0xa9056c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x4e0280` | **COPY** | `(ram, 0xa9056d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x4e0280` | **COPY** | `(ram, 0xa9056e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x4e0280` | **COPY** | `(ram, 0xa9056f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x4e0280` | **COPY** | `(ram, 0xa90570, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x4e0280` | **COPY** | `(ram, 0xa90571, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x4e0280` | **COPY** | `(ram, 0xa90572, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x4e0280` | **COPY** | `(ram, 0xa90573, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x4e0284` | **PIECE** | `(ram, 0xa9054a, 2)` | `(ram, 0xa9054b, 1), (ram, 0xa9054a, 1)` | Concatenate two values into a larger one |
| 68 | `0x4e0284` | **PIECE** | `(ram, 0xa90549, 3)` | `(ram, 0xa9054a, 2), (ram, 0xa90549, 1)` | Concatenate two values into a larger one |
| 69 | `0x4e0284` | **PIECE** | `(ram, 0xa90548, 4)` | `(ram, 0xa90549, 3), (ram, 0xa90548, 1)` | Concatenate two values into a larger one |
| 70 | `0x4e0284` | **PIECE** | `(ram, 0xa90547, 5)` | `(ram, 0xa90548, 4), (ram, 0xa90547, 1)` | Concatenate two values into a larger one |
| 71 | `0x4e0284` | **PIECE** | `(ram, 0xa90546, 6)` | `(ram, 0xa90547, 5), (ram, 0xa90546, 1)` | Concatenate two values into a larger one |
| 72 | `0x4e0284` | **PIECE** | `(ram, 0xa90545, 7)` | `(ram, 0xa90546, 6), (ram, 0xa90545, 1)` | Concatenate two values into a larger one |
| 73 | `0x4e0284` | **PIECE** | `(ram, 0xa90544, 8)` | `(ram, 0xa90545, 7), (ram, 0xa90544, 1)` | Concatenate two values into a larger one |
| 74 | `0x4e0284` | **COPY** | `(ram, 0xa90544, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x4e0284` | **COPY** | `(ram, 0xa90545, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x4e0284` | **COPY** | `(ram, 0xa90546, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x4e0284` | **COPY** | `(ram, 0xa90547, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x4e0284` | **COPY** | `(ram, 0xa90548, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x4e0284` | **COPY** | `(ram, 0xa90549, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x4e0284` | **COPY** | `(ram, 0xa9054a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x4e0284` | **COPY** | `(ram, 0xa9054b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x4e0284` | **PIECE** | `(ram, 0xa90542, 2)` | `(ram, 0xa90543, 1), (ram, 0xa90542, 1)` | Concatenate two values into a larger one |
| 83 | `0x4e0284` | **PIECE** | `(ram, 0xa90541, 3)` | `(ram, 0xa90542, 2), (ram, 0xa90541, 1)` | Concatenate two values into a larger one |
| 84 | `0x4e0284` | **PIECE** | `(ram, 0xa90540, 4)` | `(ram, 0xa90541, 3), (ram, 0xa90540, 1)` | Concatenate two values into a larger one |
| 85 | `0x4e0284` | **PIECE** | `(ram, 0xa9053f, 5)` | `(ram, 0xa90540, 4), (ram, 0xa9053f, 1)` | Concatenate two values into a larger one |
| 86 | `0x4e0284` | **PIECE** | `(ram, 0xa9053e, 6)` | `(ram, 0xa9053f, 5), (ram, 0xa9053e, 1)` | Concatenate two values into a larger one |
| 87 | `0x4e0284` | **PIECE** | `(ram, 0xa9053d, 7)` | `(ram, 0xa9053e, 6), (ram, 0xa9053d, 1)` | Concatenate two values into a larger one |
| 88 | `0x4e0284` | **PIECE** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053d, 7), (ram, 0xa9053c, 1)` | Concatenate two values into a larger one |
| 89 | `0x4e0284` | **COPY** | `(ram, 0xa9053c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x4e0284` | **COPY** | `(ram, 0xa9053d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x4e0284` | **COPY** | `(ram, 0xa9053e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x4e0284` | **COPY** | `(ram, 0xa9053f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x4e0284` | **COPY** | `(ram, 0xa90540, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x4e0284` | **COPY** | `(ram, 0xa90541, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x4e0284` | **COPY** | `(ram, 0xa90542, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x4e0284` | **COPY** | `(ram, 0xa90543, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x4e0284` | **PIECE** | `(ram, 0xa9055a, 2)` | `(ram, 0xa9055b, 1), (ram, 0xa9055a, 1)` | Concatenate two values into a larger one |
| 98 | `0x4e0284` | **PIECE** | `(ram, 0xa90559, 3)` | `(ram, 0xa9055a, 2), (ram, 0xa90559, 1)` | Concatenate two values into a larger one |
| 99 | `0x4e0284` | **PIECE** | `(ram, 0xa90558, 4)` | `(ram, 0xa90559, 3), (ram, 0xa90558, 1)` | Concatenate two values into a larger one |
| 100 | `0x4e0284` | **PIECE** | `(ram, 0xa90557, 5)` | `(ram, 0xa90558, 4), (ram, 0xa90557, 1)` | Concatenate two values into a larger one |
| 101 | `0x4e0284` | **PIECE** | `(ram, 0xa90556, 6)` | `(ram, 0xa90557, 5), (ram, 0xa90556, 1)` | Concatenate two values into a larger one |
| 102 | `0x4e0284` | **PIECE** | `(ram, 0xa90555, 7)` | `(ram, 0xa90556, 6), (ram, 0xa90555, 1)` | Concatenate two values into a larger one |
| 103 | `0x4e0284` | **PIECE** | `(ram, 0xa90554, 8)` | `(ram, 0xa90555, 7), (ram, 0xa90554, 1)` | Concatenate two values into a larger one |
| 104 | `0x4e0284` | **COPY** | `(ram, 0xa90554, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x4e0284` | **COPY** | `(ram, 0xa90555, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x4e0284` | **COPY** | `(ram, 0xa90556, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x4e0284` | **COPY** | `(ram, 0xa90557, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x4e0284` | **COPY** | `(ram, 0xa90558, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x4e0284` | **COPY** | `(ram, 0xa90559, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x4e0284` | **COPY** | `(ram, 0xa9055a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x4e0284` | **COPY** | `(ram, 0xa9055b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x4e0284` | **PIECE** | `(ram, 0xa90552, 2)` | `(ram, 0xa90553, 1), (ram, 0xa90552, 1)` | Concatenate two values into a larger one |
| 113 | `0x4e0284` | **PIECE** | `(ram, 0xa90551, 3)` | `(ram, 0xa90552, 2), (ram, 0xa90551, 1)` | Concatenate two values into a larger one |
| 114 | `0x4e0284` | **PIECE** | `(ram, 0xa90550, 4)` | `(ram, 0xa90551, 3), (ram, 0xa90550, 1)` | Concatenate two values into a larger one |
| 115 | `0x4e0284` | **PIECE** | `(ram, 0xa9054f, 5)` | `(ram, 0xa90550, 4), (ram, 0xa9054f, 1)` | Concatenate two values into a larger one |
| 116 | `0x4e0284` | **PIECE** | `(ram, 0xa9054e, 6)` | `(ram, 0xa9054f, 5), (ram, 0xa9054e, 1)` | Concatenate two values into a larger one |
| 117 | `0x4e0284` | **PIECE** | `(ram, 0xa9054d, 7)` | `(ram, 0xa9054e, 6), (ram, 0xa9054d, 1)` | Concatenate two values into a larger one |
| 118 | `0x4e0284` | **PIECE** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054d, 7), (ram, 0xa9054c, 1)` | Concatenate two values into a larger one |
| 119 | `0x4e0284` | **COPY** | `(ram, 0xa9054c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x4e0284` | **COPY** | `(ram, 0xa9054d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x4e0284` | **COPY** | `(ram, 0xa9054e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x4e0284` | **COPY** | `(ram, 0xa9054f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x4e0284` | **COPY** | `(ram, 0xa90550, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x4e0284` | **COPY** | `(ram, 0xa90551, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x4e0284` | **COPY** | `(ram, 0xa90552, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x4e0284` | **COPY** | `(ram, 0xa90553, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x4e0288` | **PIECE** | `(ram, 0xa905b2, 2)` | `(ram, 0xa905b3, 1), (ram, 0xa905b2, 1)` | Concatenate two values into a larger one |
| 128 | `0x4e0288` | **PIECE** | `(ram, 0xa905b1, 3)` | `(ram, 0xa905b2, 2), (ram, 0xa905b1, 1)` | Concatenate two values into a larger one |
| 129 | `0x4e0288` | **PIECE** | `(ram, 0xa905b0, 4)` | `(ram, 0xa905b1, 3), (ram, 0xa905b0, 1)` | Concatenate two values into a larger one |
| 130 | `0x4e0288` | **PIECE** | `(ram, 0xa905af, 5)` | `(ram, 0xa905b0, 4), (ram, 0xa905af, 1)` | Concatenate two values into a larger one |
| 131 | `0x4e0288` | **PIECE** | `(ram, 0xa905ae, 6)` | `(ram, 0xa905af, 5), (ram, 0xa905ae, 1)` | Concatenate two values into a larger one |
| 132 | `0x4e0288` | **PIECE** | `(ram, 0xa905ad, 7)` | `(ram, 0xa905ae, 6), (ram, 0xa905ad, 1)` | Concatenate two values into a larger one |
| 133 | `0x4e0288` | **PIECE** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ad, 7), (ram, 0xa905ac, 1)` | Concatenate two values into a larger one |
| 134 | `0x4e0288` | **COPY** | `(ram, 0xa905ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 135 | `0x4e0288` | **COPY** | `(ram, 0xa905ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x4e0288` | **COPY** | `(ram, 0xa905ae, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 137 | `0x4e0288` | **COPY** | `(ram, 0xa905af, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 138 | `0x4e0288` | **COPY** | `(ram, 0xa905b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 139 | `0x4e0288` | **COPY** | `(ram, 0xa905b1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x4e0288` | **COPY** | `(ram, 0xa905b2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x4e0288` | **COPY** | `(ram, 0xa905b3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 142 | `0x4e0288` | **PIECE** | `(ram, 0xa905ba, 2)` | `(ram, 0xa905bb, 1), (ram, 0xa905ba, 1)` | Concatenate two values into a larger one |
| 143 | `0x4e0288` | **PIECE** | `(ram, 0xa905b9, 3)` | `(ram, 0xa905ba, 2), (ram, 0xa905b9, 1)` | Concatenate two values into a larger one |
| 144 | `0x4e0288` | **PIECE** | `(ram, 0xa905b8, 4)` | `(ram, 0xa905b9, 3), (ram, 0xa905b8, 1)` | Concatenate two values into a larger one |
| 145 | `0x4e0288` | **PIECE** | `(ram, 0xa905b7, 5)` | `(ram, 0xa905b8, 4), (ram, 0xa905b7, 1)` | Concatenate two values into a larger one |
| 146 | `0x4e0288` | **PIECE** | `(ram, 0xa905b6, 6)` | `(ram, 0xa905b7, 5), (ram, 0xa905b6, 1)` | Concatenate two values into a larger one |
| 147 | `0x4e0288` | **PIECE** | `(ram, 0xa905b5, 7)` | `(ram, 0xa905b6, 6), (ram, 0xa905b5, 1)` | Concatenate two values into a larger one |
| 148 | `0x4e0288` | **PIECE** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b5, 7), (ram, 0xa905b4, 1)` | Concatenate two values into a larger one |
| 149 | `0x4e0288` | **COPY** | `(ram, 0xa905b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0x4e0288` | **COPY** | `(ram, 0xa905b5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x4e0288` | **COPY** | `(ram, 0xa905b6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x4e0288` | **COPY** | `(ram, 0xa905b7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x4e0288` | **COPY** | `(ram, 0xa905b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x4e0288` | **COPY** | `(ram, 0xa905b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x4e0288` | **COPY** | `(ram, 0xa905ba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x4e0288` | **COPY** | `(ram, 0xa905bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 157 | `0x4e028c` | **PIECE** | `(ram, 0xa905a2, 2)` | `(ram, 0xa905a3, 1), (ram, 0xa905a2, 1)` | Concatenate two values into a larger one |
| 158 | `0x4e028c` | **PIECE** | `(ram, 0xa905a1, 3)` | `(ram, 0xa905a2, 2), (ram, 0xa905a1, 1)` | Concatenate two values into a larger one |
| 159 | `0x4e028c` | **PIECE** | `(ram, 0xa905a0, 4)` | `(ram, 0xa905a1, 3), (ram, 0xa905a0, 1)` | Concatenate two values into a larger one |
| 160 | `0x4e028c` | **PIECE** | `(ram, 0xa9059f, 5)` | `(ram, 0xa905a0, 4), (ram, 0xa9059f, 1)` | Concatenate two values into a larger one |
| 161 | `0x4e028c` | **PIECE** | `(ram, 0xa9059e, 6)` | `(ram, 0xa9059f, 5), (ram, 0xa9059e, 1)` | Concatenate two values into a larger one |
| 162 | `0x4e028c` | **PIECE** | `(ram, 0xa9059d, 7)` | `(ram, 0xa9059e, 6), (ram, 0xa9059d, 1)` | Concatenate two values into a larger one |
| 163 | `0x4e028c` | **PIECE** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059d, 7), (ram, 0xa9059c, 1)` | Concatenate two values into a larger one |
| 164 | `0x4e028c` | **COPY** | `(ram, 0xa9059c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x4e028c` | **COPY** | `(ram, 0xa9059d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x4e028c` | **COPY** | `(ram, 0xa9059e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x4e028c` | **COPY** | `(ram, 0xa9059f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x4e028c` | **COPY** | `(ram, 0xa905a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x4e028c` | **COPY** | `(ram, 0xa905a1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x4e028c` | **COPY** | `(ram, 0xa905a2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 171 | `0x4e028c` | **COPY** | `(ram, 0xa905a3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 172 | `0x4e028c` | **PIECE** | `(ram, 0xa905aa, 2)` | `(ram, 0xa905ab, 1), (ram, 0xa905aa, 1)` | Concatenate two values into a larger one |
| 173 | `0x4e028c` | **PIECE** | `(ram, 0xa905a9, 3)` | `(ram, 0xa905aa, 2), (ram, 0xa905a9, 1)` | Concatenate two values into a larger one |
| 174 | `0x4e028c` | **PIECE** | `(ram, 0xa905a8, 4)` | `(ram, 0xa905a9, 3), (ram, 0xa905a8, 1)` | Concatenate two values into a larger one |
| 175 | `0x4e028c` | **PIECE** | `(ram, 0xa905a7, 5)` | `(ram, 0xa905a8, 4), (ram, 0xa905a7, 1)` | Concatenate two values into a larger one |
| 176 | `0x4e028c` | **PIECE** | `(ram, 0xa905a6, 6)` | `(ram, 0xa905a7, 5), (ram, 0xa905a6, 1)` | Concatenate two values into a larger one |
| 177 | `0x4e028c` | **PIECE** | `(ram, 0xa905a5, 7)` | `(ram, 0xa905a6, 6), (ram, 0xa905a5, 1)` | Concatenate two values into a larger one |
| 178 | `0x4e028c` | **PIECE** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a5, 7), (ram, 0xa905a4, 1)` | Concatenate two values into a larger one |
| 179 | `0x4e028c` | **COPY** | `(ram, 0xa905a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 180 | `0x4e028c` | **COPY** | `(ram, 0xa905a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x4e028c` | **COPY** | `(ram, 0xa905a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 182 | `0x4e028c` | **COPY** | `(ram, 0xa905a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x4e028c` | **COPY** | `(ram, 0xa905a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 184 | `0x4e028c` | **COPY** | `(ram, 0xa905a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 185 | `0x4e028c` | **COPY** | `(ram, 0xa905aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x4e028c` | **COPY** | `(ram, 0xa905ab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 187 | `0x4e0290` | **PIECE** | `(ram, 0xa90592, 2)` | `(ram, 0xa90593, 1), (ram, 0xa90592, 1)` | Concatenate two values into a larger one |
| 188 | `0x4e0290` | **PIECE** | `(ram, 0xa90591, 3)` | `(ram, 0xa90592, 2), (ram, 0xa90591, 1)` | Concatenate two values into a larger one |
| 189 | `0x4e0290` | **PIECE** | `(ram, 0xa90590, 4)` | `(ram, 0xa90591, 3), (ram, 0xa90590, 1)` | Concatenate two values into a larger one |
| 190 | `0x4e0290` | **PIECE** | `(ram, 0xa9058f, 5)` | `(ram, 0xa90590, 4), (ram, 0xa9058f, 1)` | Concatenate two values into a larger one |
| 191 | `0x4e0290` | **PIECE** | `(ram, 0xa9058e, 6)` | `(ram, 0xa9058f, 5), (ram, 0xa9058e, 1)` | Concatenate two values into a larger one |
| 192 | `0x4e0290` | **PIECE** | `(ram, 0xa9058d, 7)` | `(ram, 0xa9058e, 6), (ram, 0xa9058d, 1)` | Concatenate two values into a larger one |
| 193 | `0x4e0290` | **PIECE** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058d, 7), (ram, 0xa9058c, 1)` | Concatenate two values into a larger one |
| 194 | `0x4e0290` | **COPY** | `(ram, 0xa9058c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 195 | `0x4e0290` | **COPY** | `(ram, 0xa9058d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x4e0290` | **COPY** | `(ram, 0xa9058e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 197 | `0x4e0290` | **COPY** | `(ram, 0xa9058f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 198 | `0x4e0290` | **COPY** | `(ram, 0xa90590, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x4e0290` | **COPY** | `(ram, 0xa90591, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x4e0290` | **COPY** | `(ram, 0xa90592, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 201 | `0x4e0290` | **COPY** | `(ram, 0xa90593, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 202 | `0x4e0290` | **PIECE** | `(ram, 0xa9059a, 2)` | `(ram, 0xa9059b, 1), (ram, 0xa9059a, 1)` | Concatenate two values into a larger one |
| 203 | `0x4e0290` | **PIECE** | `(ram, 0xa90599, 3)` | `(ram, 0xa9059a, 2), (ram, 0xa90599, 1)` | Concatenate two values into a larger one |
| 204 | `0x4e0290` | **PIECE** | `(ram, 0xa90598, 4)` | `(ram, 0xa90599, 3), (ram, 0xa90598, 1)` | Concatenate two values into a larger one |
| 205 | `0x4e0290` | **PIECE** | `(ram, 0xa90597, 5)` | `(ram, 0xa90598, 4), (ram, 0xa90597, 1)` | Concatenate two values into a larger one |
| 206 | `0x4e0290` | **PIECE** | `(ram, 0xa90596, 6)` | `(ram, 0xa90597, 5), (ram, 0xa90596, 1)` | Concatenate two values into a larger one |
| 207 | `0x4e0290` | **PIECE** | `(ram, 0xa90595, 7)` | `(ram, 0xa90596, 6), (ram, 0xa90595, 1)` | Concatenate two values into a larger one |
| 208 | `0x4e0290` | **PIECE** | `(ram, 0xa90594, 8)` | `(ram, 0xa90595, 7), (ram, 0xa90594, 1)` | Concatenate two values into a larger one |
| 209 | `0x4e0290` | **COPY** | `(ram, 0xa90594, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x4e0290` | **COPY** | `(ram, 0xa90595, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x4e0290` | **COPY** | `(ram, 0xa90596, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x4e0290` | **COPY** | `(ram, 0xa90597, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x4e0290` | **COPY** | `(ram, 0xa90598, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x4e0290` | **COPY** | `(ram, 0xa90599, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x4e0290` | **COPY** | `(ram, 0xa9059a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x4e0290` | **COPY** | `(ram, 0xa9059b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 217 | `0x4e0294` | **PIECE** | `(ram, 0xa90582, 2)` | `(ram, 0xa90583, 1), (ram, 0xa90582, 1)` | Concatenate two values into a larger one |
| 218 | `0x4e0294` | **PIECE** | `(ram, 0xa90581, 3)` | `(ram, 0xa90582, 2), (ram, 0xa90581, 1)` | Concatenate two values into a larger one |
| 219 | `0x4e0294` | **PIECE** | `(ram, 0xa90580, 4)` | `(ram, 0xa90581, 3), (ram, 0xa90580, 1)` | Concatenate two values into a larger one |
| 220 | `0x4e0294` | **PIECE** | `(ram, 0xa9057f, 5)` | `(ram, 0xa90580, 4), (ram, 0xa9057f, 1)` | Concatenate two values into a larger one |
| 221 | `0x4e0294` | **PIECE** | `(ram, 0xa9057e, 6)` | `(ram, 0xa9057f, 5), (ram, 0xa9057e, 1)` | Concatenate two values into a larger one |
| 222 | `0x4e0294` | **PIECE** | `(ram, 0xa9057d, 7)` | `(ram, 0xa9057e, 6), (ram, 0xa9057d, 1)` | Concatenate two values into a larger one |
| 223 | `0x4e0294` | **PIECE** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057d, 7), (ram, 0xa9057c, 1)` | Concatenate two values into a larger one |
| 224 | `0x4e0294` | **COPY** | `(ram, 0xa9057c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 225 | `0x4e0294` | **COPY** | `(ram, 0xa9057d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 226 | `0x4e0294` | **COPY** | `(ram, 0xa9057e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x4e0294` | **COPY** | `(ram, 0xa9057f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x4e0294` | **COPY** | `(ram, 0xa90580, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 229 | `0x4e0294` | **COPY** | `(ram, 0xa90581, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 230 | `0x4e0294` | **COPY** | `(ram, 0xa90582, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x4e0294` | **COPY** | `(ram, 0xa90583, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 232 | `0x4e0294` | **PIECE** | `(ram, 0xa9058a, 2)` | `(ram, 0xa9058b, 1), (ram, 0xa9058a, 1)` | Concatenate two values into a larger one |
| 233 | `0x4e0294` | **PIECE** | `(ram, 0xa90589, 3)` | `(ram, 0xa9058a, 2), (ram, 0xa90589, 1)` | Concatenate two values into a larger one |
| 234 | `0x4e0294` | **PIECE** | `(ram, 0xa90588, 4)` | `(ram, 0xa90589, 3), (ram, 0xa90588, 1)` | Concatenate two values into a larger one |
| 235 | `0x4e0294` | **PIECE** | `(ram, 0xa90587, 5)` | `(ram, 0xa90588, 4), (ram, 0xa90587, 1)` | Concatenate two values into a larger one |
| 236 | `0x4e0294` | **PIECE** | `(ram, 0xa90586, 6)` | `(ram, 0xa90587, 5), (ram, 0xa90586, 1)` | Concatenate two values into a larger one |
| 237 | `0x4e0294` | **PIECE** | `(ram, 0xa90585, 7)` | `(ram, 0xa90586, 6), (ram, 0xa90585, 1)` | Concatenate two values into a larger one |
| 238 | `0x4e0294` | **PIECE** | `(ram, 0xa90584, 8)` | `(ram, 0xa90585, 7), (ram, 0xa90584, 1)` | Concatenate two values into a larger one |
| 239 | `0x4e0294` | **COPY** | `(ram, 0xa90584, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 240 | `0x4e0294` | **COPY** | `(ram, 0xa90585, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 241 | `0x4e0294` | **COPY** | `(ram, 0xa90586, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 242 | `0x4e0294` | **COPY** | `(ram, 0xa90587, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 243 | `0x4e0294` | **COPY** | `(ram, 0xa90588, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 244 | `0x4e0294` | **COPY** | `(ram, 0xa90589, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 245 | `0x4e0294` | **COPY** | `(ram, 0xa9058a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 246 | `0x4e0294` | **COPY** | `(ram, 0xa9058b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 247 | `0x4e0298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 248 | `0x4e0298` | **INDIRECT** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4e0298` | **INDIRECT** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4e0298` | **INDIRECT** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4e0298` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4e0298` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4e0298` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4e0298` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4e0298` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4e0298` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4e0298` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4e0298` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4e0298` | **INDIRECT** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4e0298` | **INDIRECT** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4e0298` | **INDIRECT** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4e0298` | **INDIRECT** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4e0298` | **INDIRECT** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4e0298` | **INDIRECT** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4e0298` | **INDIRECT** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4e0298` | **INDIRECT** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4e0298` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4e0298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4e0298` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4e029c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x4e029c` | **CBRANCH** | `` | `(ram, 0x4e03a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 272 | `0x4e02a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 273 | `0x4e02a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x4e02a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4e02a4` | **INDIRECT** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4e02a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4e02a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4e02a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4e02c4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0xc3af0000, 4)` | Floating-point addition |
| 298 | `0x4e02c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43af0000, 4)` | Floating-point addition |
| 299 | `0x4e02cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc3af0000, 4)` | Floating-point addition |
| 300 | `0x4e02d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43af0000, 4)` | Floating-point addition |
| 301 | `0x4e02d8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 302 | `0x4e02dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 303 | `0x4e02e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 304 | `0x4e02e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 305 | `0x4e02e8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 306 | `0x4e02ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 307 | `0x4e02f0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 308 | `0x4e02f4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 309 | `0x4e02f8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 310 | `0x4e02fc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000488, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 311 | `0x4e02fc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 312 | `0x4e02fc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 313 | `0x4e02fc` | **CAST** | `(unique, 0x10000488, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 314 | `0x4e0304` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 315 | `0x4e0308` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 316 | `0x4e030c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000048c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 317 | `0x4e030c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 318 | `0x4e030c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 319 | `0x4e030c` | **CAST** | `(unique, 0x1000048c, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 320 | `0x4e0314` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 321 | `0x4e0318` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000490, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 322 | `0x4e0318` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 323 | `0x4e0318` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 324 | `0x4e0318` | **CAST** | `(unique, 0x10000490, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 325 | `0x4e031c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000494, 4)` | Signed integer less-than (<) |
| 326 | `0x4e031c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 327 | `0x4e031c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 328 | `0x4e031c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4e031c` | **CAST** | `(unique, 0x10000494, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 330 | `0x4e0324` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000498, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 331 | `0x4e0324` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 332 | `0x4e0324` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 333 | `0x4e0324` | **CAST** | `(unique, 0x10000498, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 334 | `0x4e0328` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000049c, 4)` | Signed integer less-than (<) |
| 335 | `0x4e0328` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x4e0328` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 337 | `0x4e0328` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4e0328` | **CAST** | `(unique, 0x1000049c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 339 | `0x4e0330` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100004a0, 4)` | Signed integer less-than (<) |
| 340 | `0x4e0330` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x4e0330` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 342 | `0x4e0330` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000468, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4e0330` | **COPY** | `(unique, 0x10000468, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 344 | `0x4e0330` | **CAST** | `(unique, 0x100004a0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 345 | `0x4e0338` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100004a4, 4)` | Signed integer less-than (<) |
| 346 | `0x4e0338` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4e0338` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 348 | `0x4e0338` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4e0338` | **CAST** | `(unique, 0x100004a4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 350 | `0x4e0340` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100004a8, 4), (unique, 0x100004ac, 4)` | Signed integer less-than-or-equal (<=) |
| 351 | `0x4e0340` | **CBRANCH** | `` | `(ram, 0x4e03a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 352 | `0x4e0340` | **CAST** | `(unique, 0x100004a8, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 353 | `0x4e0340` | **CAST** | `(unique, 0x100004ac, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 354 | `0x4e0348` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 355 | `0x4e034c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 356 | `0x4e0350` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 357 | `0x4e0354` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100004b0, 4), (unique, 0x100004b4, 4)` | Signed integer less-than-or-equal (<=) |
| 358 | `0x4e0354` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 359 | `0x4e0354` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000045c, 4), (unique, 0x10000460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4e0354` | **COPY** | `(unique, 0x1000045c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 361 | `0x4e0354` | **COPY** | `(unique, 0x10000460, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 362 | `0x4e0354` | **CAST** | `(unique, 0x100004b0, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 363 | `0x4e0354` | **CAST** | `(unique, 0x100004b4, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 364 | `0x4e035c` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfffffff8, 4), (unique, 0x56300, 4)` | Unsigned integer less-than (<) |
| 365 | `0x4e035c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 366 | `0x4e035c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 367 | `0x4e035c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4068, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4e0360` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 369 | `0x4e0364` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x4e0368` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 371 | `0x4e0368` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0xa9053c, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4e036c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 373 | `0x4e036c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 374 | `0x4e0370` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 375 | `0x4e0374` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 376 | `0x4e0378` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 377 | `0x4e0378` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000019e, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x4e0378` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4e0378` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001d6, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x4e037c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4e037c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4e037c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4e0380` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100004b8, 4), (unique, 0x100004bc, 4)` | Signed integer less-than-or-equal (<=) |
| 405 | `0x4e0380` | **CBRANCH** | `` | `(ram, 0x4e0394, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 406 | `0x4e0380` | **CAST** | `(unique, 0x100004b8, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 407 | `0x4e0380` | **CAST** | `(unique, 0x100004bc, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 408 | `0x4e0390` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a8, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 409 | `0x4e0390` | **INDIRECT** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4e0390` | **INDIRECT** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4e0390` | **INDIRECT** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4e0390` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4e0390` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4e0390` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4e0390` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4e0390` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4e0390` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4e0390` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4e0390` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4e0390` | **INDIRECT** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4e0390` | **INDIRECT** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4e0390` | **INDIRECT** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4e0390` | **INDIRECT** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4e0390` | **INDIRECT** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4e0390` | **INDIRECT** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4e0390` | **INDIRECT** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4e0390` | **INDIRECT** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4e0390` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4e0390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4e0390` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4e0394` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 432 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4e0394` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4e039c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x4e03a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100004c0, 8)` | Signed integer less-than (<) |
| 456 | `0x4e03a0` | **CBRANCH** | `` | `(ram, 0x4e037c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 457 | `0x4e03a0` | **CAST** | `(unique, 0x100004c0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 458 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4e03a4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4e03ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa905c8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 481 | `0x4e03b0` | **CBRANCH** | `` | `(ram, 0x4e04c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 482 | `0x4e03dc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(ram, 0xa905bc, 4), (const, 0xc3960000, 4)` | Floating-point addition |
| 483 | `0x4e03e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xa905bc, 4), (const, 0x43960000, 4)` | Floating-point addition |
| 484 | `0x4e03e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xa905c0, 4), (const, 0xc3960000, 4)` | Floating-point addition |
| 485 | `0x4e03e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xa905c0, 4), (const, 0x43960000, 4)` | Floating-point addition |
| 486 | `0x4e03f0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 487 | `0x4e03f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 488 | `0x4e03f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 489 | `0x4e03fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 490 | `0x4e0400` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 491 | `0x4e0404` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 492 | `0x4e0408` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 493 | `0x4e040c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 494 | `0x4e0410` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 495 | `0x4e0414` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100004c8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 496 | `0x4e0414` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 497 | `0x4e0414` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 498 | `0x4e0414` | **CAST** | `(unique, 0x100004c8, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 499 | `0x4e041c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 500 | `0x4e0420` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 501 | `0x4e0424` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100004cc, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 502 | `0x4e0424` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 503 | `0x4e0424` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 504 | `0x4e0424` | **CAST** | `(unique, 0x100004cc, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 505 | `0x4e042c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 506 | `0x4e0430` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100004d0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 507 | `0x4e0430` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 508 | `0x4e0430` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 509 | `0x4e0430` | **CAST** | `(unique, 0x100004d0, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 510 | `0x4e0434` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100004d4, 4)` | Signed integer less-than (<) |
| 511 | `0x4e0434` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 512 | `0x4e0434` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 513 | `0x4e0434` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4e0434` | **CAST** | `(unique, 0x100004d4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 515 | `0x4e043c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100004d8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 516 | `0x4e043c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 517 | `0x4e043c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4058, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 518 | `0x4e043c` | **CAST** | `(unique, 0x100004d8, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 519 | `0x4e0440` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100004dc, 4)` | Signed integer less-than (<) |
| 520 | `0x4e0440` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 521 | `0x4e0440` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 522 | `0x4e0440` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4e0440` | **CAST** | `(unique, 0x100004dc, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 524 | `0x4e0448` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100004e0, 4)` | Signed integer less-than (<) |
| 525 | `0x4e0448` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 526 | `0x4e0448` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 527 | `0x4e0448` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000464, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4e0448` | **COPY** | `(unique, 0x10000464, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 529 | `0x4e0448` | **CAST** | `(unique, 0x100004e0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 530 | `0x4e0450` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100004e4, 4)` | Signed integer less-than (<) |
| 531 | `0x4e0450` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 532 | `0x4e0450` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 533 | `0x4e0450` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4e0450` | **CAST** | `(unique, 0x100004e4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 535 | `0x4e0458` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100004e8, 4), (unique, 0x100004ec, 4)` | Signed integer less-than-or-equal (<=) |
| 536 | `0x4e0458` | **CBRANCH** | `` | `(ram, 0x4e04bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 537 | `0x4e0458` | **CAST** | `(unique, 0x100004e8, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 538 | `0x4e0458` | **CAST** | `(unique, 0x100004ec, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 539 | `0x4e0460` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 540 | `0x4e0464` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 541 | `0x4e0468` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 542 | `0x4e046c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100004f0, 4), (unique, 0x100004f4, 4)` | Signed integer less-than-or-equal (<=) |
| 543 | `0x4e046c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 544 | `0x4e046c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000454, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4e046c` | **COPY** | `(unique, 0x10000450, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 546 | `0x4e046c` | **COPY** | `(unique, 0x10000454, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 547 | `0x4e046c` | **CAST** | `(unique, 0x100004f0, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 548 | `0x4e046c` | **CAST** | `(unique, 0x100004f4, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 549 | `0x4e0474` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfffffff8, 4), (unique, 0x56300, 4)` | Unsigned integer less-than (<) |
| 550 | `0x4e0474` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 551 | `0x4e0474` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 552 | `0x4e0474` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4068, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4e0478` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 554 | `0x4e047c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 555 | `0x4e0480` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 556 | `0x4e0480` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xa9053c, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4e0484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 558 | `0x4e0484` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 559 | `0x4e0488` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 560 | `0x4e048c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 561 | `0x4e0490` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 562 | `0x4e0490` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001a6, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x4e0490` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4e0490` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001f6, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x4e0494` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4e0494` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4e0494` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4e0498` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100004f8, 4), (unique, 0x100004fc, 4)` | Signed integer less-than-or-equal (<=) |
| 590 | `0x4e0498` | **CBRANCH** | `` | `(ram, 0x4e04ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 591 | `0x4e0498` | **CAST** | `(unique, 0x100004f8, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 592 | `0x4e0498` | **CAST** | `(unique, 0x100004fc, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 593 | `0x4e04a8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a8, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 594 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4e04a8` | **INDIRECT** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4e04a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4e04a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4e04a8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4e04ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 617 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4e04ac` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4e04b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x4e04b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000500, 8)` | Signed integer less-than (<) |
| 641 | `0x4e04b8` | **CBRANCH** | `` | `(ram, 0x4e0494, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 642 | `0x4e04b8` | **CAST** | `(unique, 0x10000500, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 643 | `0x4e04bc` | **COPY** | `(ram, 0xa905c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 644 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4e04bc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x4e04c0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x4e04c0` | **COPY** | `(unique, 0x10000434, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 688 | `0x4e04cc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 689 | `0x4e04cc` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 690 | `0x4e04cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x4e04d0` | **INT_NOTEQUAL** | `(unique, 0x100002ce, 1)` | `(unique, 0x10000368, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 692 | `0x4e04d0` | **CBRANCH** | `` | `(ram, 0x4e0658, 1), (unique, 0x100002ce, 1)` | Conditional branch based on boolean condition |
| 693 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x100002c6, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x100002cf, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x100002d3, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x100002d7, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x100002d8, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x100002e0, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x100002e8, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x100002f0, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x100002f8, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000300, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000308, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000310, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000318, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000320, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000328, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000330, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000338, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000340, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000348, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000350, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000358, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000360, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000364, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x4e04d0` | **MULTIEQUAL** | `(unique, 0x10000368, 4)` | `(unique, 0x4cd00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x4e0504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 718 | `0x4e0504` | **PTRADD** | `(unique, 0x10000374, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x4e0504` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4e0504` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037c, 8), (const, 0x610, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x4e0508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 722 | `0x4e050c` | **CBRANCH** | `` | `(ram, 0x4e0654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 723 | `0x4e0514` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 724 | `0x4e0514` | **PTRADD** | `(unique, 0x100003ac, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x4e0514` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x4e0514` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003b4, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x4e0514` | **CAST** | `(unique, 0x10000511, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 728 | `0x4e0518` | **PTRADD** | `(unique, 0x100003c4, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x4e0518` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4e0518` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003cc, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x4e0520` | **INT_ADD** | `(unique, 0x10000519, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 732 | `0x4e0520` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000519, 8)` | Type cast without changing bit representation |
| 733 | `0x4e0524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 734 | `0x4e0528` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 735 | `0x4e0528` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046c, 8), (unique, 0x10000474, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4e0528` | **COPY** | `(unique, 0x1000046c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 737 | `0x4e0528` | **COPY** | `(unique, 0x10000474, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 738 | `0x4e052c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 739 | `0x4e052c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000529, 8)` | Load value from memory address |
| 740 | `0x4e052c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x4e052c` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 742 | `0x4e052c` | **CAST** | `(unique, 0x10000529, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 743 | `0x4e0530` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc3960000, 4)` | Floating-point addition |
| 744 | `0x4e0534` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 745 | `0x4e0538` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point addition |
| 746 | `0x4e053c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 747 | `0x4e0540` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 748 | `0x4e0544` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc3960000, 4)` | Floating-point addition |
| 749 | `0x4e0548` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 750 | `0x4e054c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43960000, 4)` | Floating-point addition |
| 751 | `0x4e0550` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 752 | `0x4e0554` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 753 | `0x4e0558` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 754 | `0x4e055c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 755 | `0x4e0560` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 756 | `0x4e0564` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000531, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 757 | `0x4e0564` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 758 | `0x4e0564` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 759 | `0x4e0564` | **CAST** | `(unique, 0x10000531, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 760 | `0x4e0568` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 761 | `0x4e056c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 762 | `0x4e0570` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000535, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 763 | `0x4e0570` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 764 | `0x4e0570` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 765 | `0x4e0570` | **CAST** | `(unique, 0x10000535, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 766 | `0x4e0578` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 767 | `0x4e057c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000539, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 768 | `0x4e057c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 769 | `0x4e057c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 770 | `0x4e057c` | **CAST** | `(unique, 0x10000539, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 771 | `0x4e0580` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000053d, 4)` | Signed integer less-than (<) |
| 772 | `0x4e0580` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 773 | `0x4e0580` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 774 | `0x4e0580` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x4e0580` | **CAST** | `(unique, 0x1000053d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 776 | `0x4e0588` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000541, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 777 | `0x4e0588` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 778 | `0x4e0588` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4058, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 779 | `0x4e0588` | **CAST** | `(unique, 0x10000541, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 780 | `0x4e058c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000545, 4)` | Signed integer less-than (<) |
| 781 | `0x4e058c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 782 | `0x4e058c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 783 | `0x4e058c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x4e058c` | **CAST** | `(unique, 0x10000545, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 785 | `0x4e0594` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000549, 4)` | Signed integer less-than (<) |
| 786 | `0x4e0594` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 787 | `0x4e0594` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 788 | `0x4e0594` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000444, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4e0594` | **COPY** | `(unique, 0x10000444, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 790 | `0x4e0594` | **CAST** | `(unique, 0x10000549, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 791 | `0x4e059c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000054d, 4)` | Signed integer less-than (<) |
| 792 | `0x4e059c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 793 | `0x4e059c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 794 | `0x4e059c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4e059c` | **CAST** | `(unique, 0x1000054d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 796 | `0x4e05a4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000551, 4), (unique, 0x10000555, 4)` | Signed integer less-than-or-equal (<=) |
| 797 | `0x4e05a4` | **CBRANCH** | `` | `(ram, 0x4e0654, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 798 | `0x4e05a4` | **CAST** | `(unique, 0x10000551, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 799 | `0x4e05a4` | **CAST** | `(unique, 0x10000555, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 800 | `0x4e05a8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 801 | `0x4e05b4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 802 | `0x4e05bc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 803 | `0x4e05c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 804 | `0x4e05c0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xa9053c, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x4e05c4` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000559, 4), (unique, 0x1000055d, 4)` | Signed integer less-than-or-equal (<=) |
| 806 | `0x4e05c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 807 | `0x4e05c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4e05c4` | **COPY** | `(unique, 0x1000043c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 809 | `0x4e05c4` | **COPY** | `(unique, 0x10000440, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 810 | `0x4e05c4` | **CAST** | `(unique, 0x10000559, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 811 | `0x4e05c4` | **CAST** | `(unique, 0x1000055d, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 812 | `0x4e05cc` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 813 | `0x4e05d0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 814 | `0x4e05d4` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfffffff8, 4), (unique, 0x56300, 4)` | Unsigned integer less-than (<) |
| 815 | `0x4e05d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 816 | `0x4e05d4` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 817 | `0x4e05d4` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4058, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4e05d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 819 | `0x4e05dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 820 | `0x4e05dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 821 | `0x4e05e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 822 | `0x4e05e4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 823 | `0x4e05e4` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(unique, 0x100001ae, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x4e05e4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x4e05e4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000226, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x4e05e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x4e05e8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(unique, 0x100002cf, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(unique, 0x100002d3, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(unique, 0x100002d7, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(unique, 0x100002d8, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(unique, 0x100002e0, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(unique, 0x100002e8, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(unique, 0x100002f0, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(unique, 0x100002f8, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(unique, 0x10000300, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(unique, 0x10000308, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(unique, 0x10000310, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(unique, 0x10000318, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(unique, 0x10000320, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(unique, 0x10000328, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(unique, 0x10000330, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(unique, 0x10000338, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(unique, 0x10000340, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(unique, 0x10000348, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(unique, 0x10000350, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000358, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000360, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4e05e8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(unique, 0x10000364, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4e05ec` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000561, 4), (unique, 0x10000565, 4)` | Signed integer less-than-or-equal (<=) |
| 851 | `0x4e05ec` | **CBRANCH** | `` | `(ram, 0x4e0600, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 852 | `0x4e05ec` | **CAST** | `(unique, 0x10000561, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 853 | `0x4e05ec` | **CAST** | `(unique, 0x10000565, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 854 | `0x4e05fc` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a8, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 855 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4e05fc` | **INDIRECT** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4e05fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4e05fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4e05fc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4e0600` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 878 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x4e0600` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4e0608` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x4e060c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000569, 8)` | Signed integer less-than (<) |
| 902 | `0x4e060c` | **CBRANCH** | `` | `(ram, 0x4e05e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 903 | `0x4e060c` | **CAST** | `(unique, 0x10000569, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 904 | `0x4e0614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 905 | `0x4e0614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000434, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x4e0618` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x100002c6, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 907 | `0x4e061c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x4e061c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 909 | `0x4e0620` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000508, 1)` | Signed integer less-than (<) |
| 910 | `0x4e0620` | **CBRANCH** | `` | `(ram, 0x4e0654, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 911 | `0x4e0620` | **CAST** | `(unique, 0x10000508, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 912 | `0x4e0624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 913 | `0x4e0624` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x4e062c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x4e0630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 916 | `0x4e0630` | **CBRANCH** | `` | `(ram, 0x4e0654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 917 | `0x4e0638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000509, 8)` | Load value from memory address |
| 918 | `0x4e0638` | **PTRADD** | `(unique, 0x100003ec, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x4e0638` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x4e0638` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f4, 8), (const, 0x738, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x4e0638` | **CAST** | `(unique, 0x10000509, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 922 | `0x4e0640` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 923 | `0x4e0640` | **CBRANCH** | `` | `(ram, 0x4e0500, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 924 | `0x4e0648` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 925 | `0x4e0648` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 926 | `0x4e0648` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 927 | `0x4e064c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x178, 4)` | Bitwise AND |
| 928 | `0x4e0650` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 929 | `0x4e0650` | **CBRANCH** | `` | `(ram, 0x4e0500, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 930 | `0x4e0654` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 931 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002cf, 4), (unique, 0x100002cf...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(unique, 0x100002d3, 4), (unique, 0x100002d3, 4), (unique, 0x100002d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(unique, 0x100002d7, 1), (unique, 0x100002d7, 1), (unique, 0x100002d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(unique, 0x100002d8, 8), (unique, 0x100002d8, 8), (unique, 0x100002d8...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(unique, 0x100002e0, 8), (unique, 0x100002e0, 8), (unique, 0x100002e0...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(unique, 0x100002e8, 8), (unique, 0x100002e8, 8), (unique, 0x100002e8...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100002f0, 8), (unique, 0x100002f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(unique, 0x100002f8, 8), (unique, 0x100002f8, 8), (unique, 0x100002f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(unique, 0x10000300, 8), (unique, 0x10000300, 8), (unique, 0x10000300...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(unique, 0x10000308, 8), (unique, 0x10000308, 8), (unique, 0x10000308...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000310, 8), (unique, 0x10000310...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(unique, 0x10000318, 8), (unique, 0x10000318, 8), (unique, 0x10000318...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(unique, 0x10000320, 8), (unique, 0x10000320, 8), (unique, 0x10000320...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(unique, 0x10000328, 8), (unique, 0x10000328, 8), (unique, 0x10000328...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(unique, 0x10000330, 8), (unique, 0x10000330, 8), (unique, 0x10000330...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(unique, 0x10000338, 8), (unique, 0x10000338, 8), (unique, 0x10000338...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(unique, 0x10000340, 8), (unique, 0x10000340, 8), (unique, 0x10000340...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(unique, 0x10000348, 8), (unique, 0x10000348, 8), (unique, 0x10000348...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(unique, 0x10000350, 8), (unique, 0x10000350, 8), (unique, 0x10000350...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000358, 8), (unique, 0x10000358, 8), (unique, 0x10000358...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000360, 4), (unique, 0x10000360, 4), (unique, 0x10000360...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x4e0654` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(unique, 0x10000364, 4), (unique, 0x10000364, 4), (unique, 0x10000364...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x4e0660` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 954 | `0x4e0660` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4c90, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x4e0664` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 956 | `0x4e0664` | **CBRANCH** | `` | `(ram, 0x4e0798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 957 | `0x4e0678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 958 | `0x4e0678` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x4c94, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x4e0688` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 960 | `0x4e0688` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x4c98, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4e0690` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 962 | `0x4e0690` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x4c9c, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4e0694` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 964 | `0x4e0694` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x4ca0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x4e0698` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 966 | `0x4e069c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 967 | `0x4e06a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 968 | `0x4e06a4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 969 | `0x4e06a8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 970 | `0x4e06ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 971 | `0x4e06b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 972 | `0x4e06b4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 973 | `0x4e06b8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 974 | `0x4e06bc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000571, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 975 | `0x4e06bc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 976 | `0x4e06bc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 977 | `0x4e06bc` | **CAST** | `(unique, 0x10000571, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 978 | `0x4e06c0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 979 | `0x4e06c8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 980 | `0x4e06cc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000575, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 981 | `0x4e06cc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 982 | `0x4e06cc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 983 | `0x4e06cc` | **CAST** | `(unique, 0x10000575, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 984 | `0x4e06d4` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 985 | `0x4e06d8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000579, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 986 | `0x4e06d8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 987 | `0x4e06d8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 988 | `0x4e06d8` | **CAST** | `(unique, 0x10000579, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 989 | `0x4e06dc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000057d, 4)` | Signed integer less-than (<) |
| 990 | `0x4e06dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 991 | `0x4e06dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 992 | `0x4e06dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x4e06dc` | **CAST** | `(unique, 0x1000057d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 994 | `0x4e06e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000581, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 995 | `0x4e06e4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 996 | `0x4e06e4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 997 | `0x4e06e4` | **CAST** | `(unique, 0x10000581, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 998 | `0x4e06e8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000585, 4)` | Signed integer less-than (<) |
| 999 | `0x4e06e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x4e06e8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1001 | `0x4e06e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x4e06e8` | **CAST** | `(unique, 0x10000585, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1003 | `0x4e06f0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000589, 4)` | Signed integer less-than (<) |
| 1004 | `0x4e06f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x4e06f0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1006 | `0x4e06f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000458, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x4e06f0` | **COPY** | `(unique, 0x10000458, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 1008 | `0x4e06f0` | **CAST** | `(unique, 0x10000589, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1009 | `0x4e06f8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000058d, 4)` | Signed integer less-than (<) |
| 1010 | `0x4e06f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x4e06f8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1012 | `0x4e06f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x4e06f8` | **CAST** | `(unique, 0x1000058d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1014 | `0x4e0700` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000591, 4), (unique, 0x10000595, 4)` | Signed integer less-than-or-equal (<=) |
| 1015 | `0x4e0700` | **CBRANCH** | `` | `(ram, 0x4e0798, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x4e0700` | **CAST** | `(unique, 0x10000591, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1017 | `0x4e0700` | **CAST** | `(unique, 0x10000595, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1018 | `0x4e0708` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 1019 | `0x4e070c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1020 | `0x4e0710` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000599, 4), (unique, 0x1000059d, 4)` | Signed integer less-than-or-equal (<=) |
| 1021 | `0x4e0710` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x4e0710` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000448, 4), (unique, 0x1000044c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x4e0710` | **COPY** | `(unique, 0x10000448, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1024 | `0x4e0710` | **COPY** | `(unique, 0x1000044c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1025 | `0x4e0710` | **CAST** | `(unique, 0x10000599, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1026 | `0x4e0710` | **CAST** | `(unique, 0x1000059d, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1027 | `0x4e0718` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 1028 | `0x4e071c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1029 | `0x4e0720` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfffffff8, 4), (unique, 0x56300, 4)` | Unsigned integer less-than (<) |
| 1030 | `0x4e0720` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x4e0720` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 1032 | `0x4e0720` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4060, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4e0724` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 1034 | `0x4e073c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 1035 | `0x4e0740` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1036 | `0x4e0740` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1037 | `0x4e0744` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xa9053c, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x4e0748` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xa9057c, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x4e074c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 1040 | `0x4e074c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1041 | `0x4e0750` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001b6, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x4e0750` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x4e0750` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000286, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x4e0754` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1045 | `0x4e0758` | **PTRADD** | `(unique, 0x10000296, 8)` | `(unique, 0x100001be, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x4e0758` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x4e0758` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000029e, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x4e075c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x4e075c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4e075c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(unique, 0x100002cf, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(unique, 0x100002d3, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(unique, 0x100002d7, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(unique, 0x100002d8, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(unique, 0x100002e0, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(unique, 0x100002e8, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(unique, 0x100002f0, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(unique, 0x100002f8, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(unique, 0x10000300, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(unique, 0x10000308, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(unique, 0x10000310, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(unique, 0x10000318, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(unique, 0x10000320, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(unique, 0x10000328, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(unique, 0x10000330, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(unique, 0x10000338, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(unique, 0x10000340, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(unique, 0x10000348, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(unique, 0x10000350, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000358, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000360, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x4e075c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(unique, 0x10000364, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x4e0760` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100005a1, 4), (unique, 0x100005a5, 4)` | Signed integer less-than-or-equal (<=) |
| 1074 | `0x4e0760` | **CBRANCH** | `` | `(ram, 0x4e0784, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1075 | `0x4e0760` | **CAST** | `(unique, 0x100005a1, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1076 | `0x4e0760` | **CAST** | `(unique, 0x100005a5, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1077 | `0x4e0770` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 1078 | `0x4e0770` | **INDIRECT** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4e0770` | **INDIRECT** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4e0770` | **INDIRECT** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4e0770` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4e0770` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4e0770` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4e0770` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4e0770` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4e0770` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4e0770` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4e0770` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4e0770` | **INDIRECT** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4e0770` | **INDIRECT** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4e0770` | **INDIRECT** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4e0770` | **INDIRECT** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4e0770` | **INDIRECT** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4e0770` | **INDIRECT** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4e0770` | **INDIRECT** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4e0770` | **INDIRECT** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4e0770` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4e0770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4e0770` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4e0780` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40b0, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 1101 | `0x4e0780` | **INDIRECT** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4e0780` | **INDIRECT** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4e0780` | **INDIRECT** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4e0780` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4e0780` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4e0780` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4e0780` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4e0780` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4e0780` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4e0780` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4e0780` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4e0780` | **INDIRECT** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4e0780` | **INDIRECT** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4e0780` | **INDIRECT** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4e0780` | **INDIRECT** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4e0780` | **INDIRECT** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4e0780` | **INDIRECT** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4e0780` | **INDIRECT** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4e0780` | **INDIRECT** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4e0780` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4e0780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4e0780` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4e0784` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 1124 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x4e0784` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x4e0788` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x4e0790` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x4e0794` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100005a9, 8)` | Signed integer less-than (<) |
| 1149 | `0x4e0794` | **CBRANCH** | `` | `(ram, 0x4e075c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1150 | `0x4e0794` | **CAST** | `(unique, 0x100005a9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1151 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002cf, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(unique, 0x100002d3, 4), (unique, 0x100002d3, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(unique, 0x100002d7, 1), (unique, 0x100002d7, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(unique, 0x100002d8, 8), (unique, 0x100002d8, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(unique, 0x100002e0, 8), (unique, 0x100002e0, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(unique, 0x100002e8, 8), (unique, 0x100002e8, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100002f0, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(unique, 0x100002f8, 8), (unique, 0x100002f8, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(unique, 0x10000300, 8), (unique, 0x10000300, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(unique, 0x10000308, 8), (unique, 0x10000308, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000310, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(unique, 0x10000318, 8), (unique, 0x10000318, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(unique, 0x10000320, 8), (unique, 0x10000320, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(unique, 0x10000328, 8), (unique, 0x10000328, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(unique, 0x10000330, 8), (unique, 0x10000330, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(unique, 0x10000338, 8), (unique, 0x10000338, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(unique, 0x10000340, 8), (unique, 0x10000340, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(unique, 0x10000348, 8), (unique, 0x10000348, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(unique, 0x10000350, 8), (unique, 0x10000350, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000358, 8), (unique, 0x10000358, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000360, 4), (unique, 0x10000360, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x4e0798` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(unique, 0x10000364, 4), (unique, 0x10000364, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4e07a0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xa9053c, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x4e07a4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0xa9057c, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x4e07ac` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1176 | `0x4e07b0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x4e07b4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x63a7, 4)` | Direct copy/assignment of a value |
| 1178 | `0x4e07b8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1179 | `0x4e07b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x4e07b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4e07b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x4e07b8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4e07b8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x4e07b8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x4e07c0` | **COPY** | `(unique, 0x1000047c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1207 | `0x4e07c0` | **COPY** | `(unique, 0x10000484, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 1208 | `0x4e07c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1209 | `0x4e07c4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x4e07c4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x1000047c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x4e07c4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000484, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x4e07c4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x4e07c4` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x4e07c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000404, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x4e07c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1237 | `0x4e07cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1238 | `0x4e07cc` | **CBRANCH** | `` | `(ram, 0x4e07e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x4e07d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1240 | `0x4e07d0` | **CBRANCH** | `` | `(ram, 0x4e0800, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x4e07d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1242 | `0x4e07d4` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x4e07d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000414, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1244 | `0x4e07d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1245 | `0x4e07d8` | **CBRANCH** | `` | `(ram, 0x4e07f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1246 | `0x4e07dc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1247 | `0x4e07e0` | **BRANCH** | `` | `(ram, 0x4e07f8, 1)` | Unconditional jump to target address |
| 1248 | `0x4e07e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1249 | `0x4e07e4` | **CBRANCH** | `` | `(ram, 0x4e0800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1250 | `0x4e07ec` | **CALL** | `` | `(ram, 0x31c0b0, 8), (register, 0x4098, 4)` | Direct function call |
| 1251 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4e07ec` | **INDIRECT** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4e07ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4e07ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4e07ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4e07f0` | **BRANCH** | `` | `(ram, 0x4e0800, 1)` | Unconditional jump to target address |
| 1274 | `0x4e07f4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1275 | `0x4e07f8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x4e07fc` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4098, 4), (register, 0x4008, 4)` | Direct function call |
| 1277 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4e07fc` | **INDIRECT** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4e07fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4e07fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4e07fc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4e0800` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 1300 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4), (ram, 0xa905bc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4), (ram, 0xa905c0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1), (ram, 0xa905c8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8), (ram, 0xa9053c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8), (ram, 0xa90544, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8), (ram, 0xa9054c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8), (ram, 0xa90554, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8), (ram, 0xa9055c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8), (ram, 0xa90564, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8), (ram, 0xa9056c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8), (ram, 0xa90574, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8), (ram, 0xa9057c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8), (ram, 0xa90584, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8), (ram, 0xa9058c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8), (ram, 0xa90594, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8), (ram, 0xa9059c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8), (ram, 0xa905a4, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8), (ram, 0xa905ac, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8), (ram, 0xa905b4, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4e0800` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4e0804` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x8, 4)` | Integer addition |
| 1323 | `0x4e0808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 1324 | `0x4e080c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1325 | `0x4e0810` | **CBRANCH** | `` | `(ram, 0x4e07c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1326 | `0x4e0814` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1327 | `0x4e0818` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1328 | `0x4e081c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1329 | `0x4e0820` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 1330 | `0x4e0824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 1331 | `0x4e0828` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1332 | `0x4e082c` | **CBRANCH** | `` | `(ram, 0x4e07b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4), (ram, 0xa905bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4), (ram, 0xa905c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1), (ram, 0xa905c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8), (ram, 0xa9057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8), (ram, 0xa90584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8), (ram, 0xa9058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8), (ram, 0xa90594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8), (ram, 0xa9059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8), (ram, 0xa905a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8), (ram, 0xa905ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8), (ram, 0xa905b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x4e0830` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x4e0854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1356 | `0x4e0854` | **COPY** | `(ram, 0xa905bc, 4)` | `(ram, 0xa905bc, 4)` | Direct copy/assignment of a value |
| 1357 | `0x4e0854` | **COPY** | `(ram, 0xa905c0, 4)` | `(ram, 0xa905c0, 4)` | Direct copy/assignment of a value |
| 1358 | `0x4e0854` | **COPY** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1)` | Direct copy/assignment of a value |
| 1359 | `0x4e0854` | **COPY** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8)` | Direct copy/assignment of a value |
| 1360 | `0x4e0854` | **COPY** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8)` | Direct copy/assignment of a value |
| 1361 | `0x4e0854` | **COPY** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8)` | Direct copy/assignment of a value |
| 1362 | `0x4e0854` | **COPY** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8)` | Direct copy/assignment of a value |
| 1363 | `0x4e0854` | **COPY** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8)` | Direct copy/assignment of a value |
| 1364 | `0x4e0854` | **COPY** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8)` | Direct copy/assignment of a value |
| 1365 | `0x4e0854` | **COPY** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8)` | Direct copy/assignment of a value |
| 1366 | `0x4e0854` | **COPY** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8)` | Direct copy/assignment of a value |
| 1367 | `0x4e0854` | **COPY** | `(ram, 0xa9057c, 8)` | `(ram, 0xa9057c, 8)` | Direct copy/assignment of a value |
| 1368 | `0x4e0854` | **COPY** | `(ram, 0xa90584, 8)` | `(ram, 0xa90584, 8)` | Direct copy/assignment of a value |
| 1369 | `0x4e0854` | **COPY** | `(ram, 0xa9058c, 8)` | `(ram, 0xa9058c, 8)` | Direct copy/assignment of a value |
| 1370 | `0x4e0854` | **COPY** | `(ram, 0xa90594, 8)` | `(ram, 0xa90594, 8)` | Direct copy/assignment of a value |
| 1371 | `0x4e0854` | **COPY** | `(ram, 0xa9059c, 8)` | `(ram, 0xa9059c, 8)` | Direct copy/assignment of a value |
| 1372 | `0x4e0854` | **COPY** | `(ram, 0xa905a4, 8)` | `(ram, 0xa905a4, 8)` | Direct copy/assignment of a value |
| 1373 | `0x4e0854` | **COPY** | `(ram, 0xa905ac, 8)` | `(ram, 0xa905ac, 8)` | Direct copy/assignment of a value |
| 1374 | `0x4e0854` | **COPY** | `(ram, 0xa905b4, 8)` | `(ram, 0xa905b4, 8)` | Direct copy/assignment of a value |
| 1375 | `0x4e0854` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1376 | `0x4e0854` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1377 | `0x4e0854` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_XOR | Bitwise exclusive OR |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 6059 | 6072 | 13 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 275 | 6390 | 6115 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 627 | 6405 | 5778 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 1619 | 6426 | 4807 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 1046 | 6441 | 5395 |
| uVar8 | (register, 0x4050, 4) | ? | — | 253 | 6386 | 6133 |
| uVar8 | (register, 0x4050, 4) | ? | — | 605 | 6401 | 5796 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1597 | 6422 | 4825 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1024 | 6437 | 5413 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 258 | 6389 | 6131 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 610 | 6404 | 5794 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 1602 | 6425 | 4823 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 1029 | 6440 | 5411 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 359 | 6393 | 6034 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 300 | 2283 | 1983 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 711 | 6408 | 5697 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 652 | 2280 | 1628 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1689 | 6429 | 4740 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1644 | 2261 | 617 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1148 | 6444 | 5296 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1071 | 2272 | 1201 |
| uVar7 | (register, 0x4048, 4) | ? | — | 238 | 6385 | 6147 |
| uVar7 | (register, 0x4048, 4) | ? | — | 590 | 6400 | 5810 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1585 | 6421 | 4836 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1009 | 6436 | 5427 |
| uVar10 | (unique, 0x2b900, 4) | ? | — | 295 | 6391 | 6096 |
| uVar10 | (unique, 0x2b900, 4) | ? | — | 647 | 6406 | 5759 |
| uVar10 | (unique, 0x2b900, 4) | ? | — | 1639 | 6427 | 4788 |
| uVar10 | (unique, 0x2b900, 4) | ? | — | 1066 | 6442 | 5376 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 2278 | 6397 | 4119 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 330 | 2278 | 1948 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 2273 | 6412 | 4139 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 682 | 2273 | 1591 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 2259 | 6433 | 4174 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 1674 | 2259 | 585 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 2265 | 6448 | 4183 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 1101 | 2265 | 1164 |
| uVar10 | (register, 0x4058, 4) | ? | — | 622 | 6403 | 5781 |
| uVar10 | (register, 0x4058, 4) | ? | — | 1614 | 6424 | 4810 |
| uVar10 | (register, 0x4060, 4) | ? | — | 270 | 6388 | 6118 |
| uVar10 | (register, 0x4060, 4) | ? | — | 1041 | 6439 | 5398 |
| uVar9 | (register, 0x4050, 8) | ? | — | 1127 | 6069 | 4942 |
| flags | (register, 0x4008, 4) | ? | — | 1311 | 4825 | 3514 |
| flags | (register, 0x4008, 4) | ? | — | 4823 | 4825 | 2 |
| flags | (register, 0x4008, 4) | ? | — | 4824 | 4825 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 147 | 148 | 1 |
| pauVar6 | (register, 0x4040, 8) | ? | — | 881 | 6116 | 5235 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 243 | 6387 | 6144 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 595 | 6402 | 5807 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 1590 | 6423 | 4833 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 1014 | 6438 | 5424 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 390 | 6392 | 6002 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 280 | 2284 | 2004 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 742 | 6407 | 5665 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 632 | 2282 | 1650 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 1693 | 6428 | 4735 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 1624 | 2264 | 640 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 1127 | 6443 | 5316 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 1051 | 2276 | 1225 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 1166 | 2262 | 1096 |
| uVar5 | (unique, 0x10000448, 4) | ? | — | 2262 | 6371 | 4109 |
| uVar5 | (unique, 0x1000044c, 4) | ? | — | 2262 | 6372 | 4110 |
| uVar5 | (register, 0x4040, 4) | ? | — | 231 | 6384 | 6153 |
| uVar5 | (register, 0x4040, 4) | ? | — | 583 | 6399 | 5816 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1548 | 6420 | 4872 |
| uVar5 | (register, 0x4040, 4) | ? | — | 997 | 6435 | 5438 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 416 | 6396 | 5980 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 315 | 2281 | 1966 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 768 | 6411 | 5643 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 667 | 2277 | 1610 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1763 | 6432 | 4669 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1659 | 2260 | 601 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 2269 | 6447 | 4178 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1086 | 2269 | 1183 |
| uVar1 | (unique, 0x10000444, 4) | ? | — | 2260 | 6370 | 4110 |
| uVar1 | (unique, 0x10000458, 4) | ? | — | 2269 | 6375 | 4106 |
| uVar1 | (unique, 0x10000464, 4) | ? | — | 2277 | 6378 | 4101 |
| uVar1 | (unique, 0x10000468, 4) | ? | — | 2281 | 6379 | 4098 |
| __n | (unique, 0x23700, 8) | ? | — | 1202 | 1235 | 33 |
| pCVar3 | (unique, 0x10000434, 8) | ? | — | 6057 | 6367 | 310 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 2285 | 6418 | 4133 |
| puVar2 | (unique, 0x1000046c, 8) | ? | — | 2285 | 6380 | 4095 |
| puVar2 | (unique, 0x10000474, 8) | ? | — | 2285 | 6381 | 4096 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 152 | 1839 | 1687 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 1369 | 4819 | 3450 |
| iVar18 | (unique, 0x4cd00, 4) | ? | — | 831 | 6099 | 5268 |
| iVar18 | (unique, 0x10000368, 4) | ? | — | 833 | 6099 | 5266 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 1369 | 6383 | 5014 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 4819 | 4822 | 3 |
| iVar18 | (register, 0x40c8, 4) | ? | — | 3325 | 6099 | 2774 |
| ppCVar17 | (unique, 0x23700, 8) | ? | — | 3295 | 6074 | 2779 |
| ppCVar17 | (unique, 0x24100, 8) | ? | — | 3295 | 6072 | 2777 |
| ppCVar17 | (register, 0x40b8, 8) | ? | — | 3295 | 6382 | 3087 |
| ppCVar20 | (unique, 0x23700, 8) | ? | — | 3342 | 6073 | 2731 |
| ppCVar20 | (unique, 0x1000047c, 8) | ? | — | 3342 | 6382 | 3040 |
| ppCVar20 | (register, 0x40d0, 8) | ? | — | 1294 | 6073 | 4779 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 1794 | 3357 | 1563 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 1315 | 3334 | 2019 |
| lVar19 | (register, 0x40c8, 8) | ? | — | 1315 | 6122 | 4807 |
| lVar19 | (register, 0x40c8, 8) | ? | — | 1284 | 3334 | 2050 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1794 | 3357 | 1563 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1732 | 3357 | 1625 |
| paUVar15 | (unique, 0x23700, 8) | ? | — | 3249 | 6123 | 2874 |
| paUVar15 | (register, 0x40a8, 8) | ? | — | 3249 | 6123 | 2874 |
| paUVar15 | (register, 0x40a8, 8) | ? | — | 1271 | 3249 | 1978 |
| pUVar14 | (unique, 0x22800, 8) | ? | — | 3247 | 6046 | 2799 |
| pUVar14 | (unique, 0x22800, 8) | ? | — | 3245 | 6050 | 2805 |
| pUVar14 | (unique, 0x22800, 8) | ? | — | 3241 | 6056 | 2815 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 463 | 3247 | 2784 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 815 | 3245 | 2430 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 1810 | 3241 | 1431 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 1246 | 3233 | 1987 |
| pUVar14 | (unique, 0x24100, 8) | ? | — | 3233 | 6068 | 2835 |
| pUVar14 | (register, 0x40a0, 8) | ? | — | 1230 | 3233 | 2003 |
| pUVar14 | (register, 0x40a8, 8) | ? | — | 443 | 3247 | 2804 |
| pUVar14 | (register, 0x40a8, 8) | ? | — | 795 | 3245 | 2450 |
| pUVar14 | (register, 0x40a8, 8) | ? | — | 1790 | 3241 | 1451 |
| paUVar16 | (unique, 0x23700, 8) | ? | — | 3265 | 6124 | 2859 |
| paUVar16 | (register, 0x40b0, 8) | ? | — | 3265 | 6124 | 2859 |
| paUVar16 | (register, 0x40b0, 8) | ? | — | 1273 | 3265 | 1992 |
| __s | (unique, 0x23700, 8) | ? | — | 1262 | 3263 | 2001 |
| __s | (unique, 0x24100, 8) | ? | — | 3263 | 6071 | 2808 |
| __s | (register, 0x40b0, 8) | ? | — | 1235 | 3263 | 2028 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 386 | 2296 | 1910 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 381 | 2296 | 1915 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 738 | 2294 | 1556 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 733 | 2294 | 1561 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 1745 | 2290 | 545 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 1740 | 2290 | 550 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2290 | 4769 | 2479 |
| uVar12 | (register, 0x4068, 4) | ? | — | 2296 | 4678 | 2382 |
| uVar12 | (register, 0x4068, 4) | ? | — | 2294 | 4718 | 2424 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 386 | 2270 | 1884 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 738 | 2266 | 1528 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 1745 | 2257 | 512 |
| uVar11 | (unique, 0x3cc00, 4) | ? | — | 1166 | 2292 | 1126 |
| uVar11 | (unique, 0x3cc00, 4) | ? | — | 1153 | 2292 | 1139 |
| uVar11 | (unique, 0x1000043c, 4) | ? | — | 2257 | 6368 | 4111 |
| uVar11 | (unique, 0x10000440, 4) | ? | — | 2257 | 6369 | 4112 |
| uVar11 | (unique, 0x10000450, 4) | ? | — | 2266 | 6373 | 4107 |
| uVar11 | (unique, 0x10000454, 4) | ? | — | 2266 | 6374 | 4108 |
| uVar11 | (unique, 0x1000045c, 4) | ? | — | 2270 | 6376 | 4106 |
| uVar11 | (unique, 0x10000460, 4) | ? | — | 2270 | 6377 | 4107 |
| uVar11 | (register, 0x4060, 4) | ? | — | 2292 | 4810 | 2518 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 447 | 3224 | 2777 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 799 | 3222 | 2423 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1239 | 3292 | 2053 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1348 | 3236 | 1888 |
| lVar13 | (unique, 0x100002c6, 8) | ? | — | 868 | 6075 | 5207 |
| lVar13 | (register, 0x4098, 8) | ? | — | 447 | 3224 | 2777 |
| lVar13 | (register, 0x4098, 8) | ? | — | 408 | 3224 | 2816 |
| lVar13 | (register, 0x4098, 8) | ? | — | 799 | 3222 | 2423 |
| lVar13 | (register, 0x4098, 8) | ? | — | 760 | 3222 | 2462 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 1348 | 3236 | 1888 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 1275 | 3236 | 1961 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 1239 | 3292 | 2053 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 1155 | 3292 | 2137 |
| lVar13 | (register, 0x40c8, 8) | ? | — | 832 | 6075 | 5243 |
| lVar13 | (register, 0x40c8, 8) | ? | — | 868 | 6116 | 5248 |
| index | (unique, 0x22f00, 4) | ? | — | 1322 | 4816 | 3494 |
| index | (unique, 0x10000484, 4) | ? | — | 4816 | 6383 | 1567 |
| index | (register, 0x4098, 4) | ? | — | 1311 | 4816 | 3505 |
| bForceLoad | (register, 0x4008, 1) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| bForceLoad | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x3b200, 4) | 0x4e0328 | CAST@0x4e0340, INT_ZEXT@0x4e0350 |
| uVar7 | (unique, 0x3b200, 4) | 0x4e0440 | CAST@0x4e0458, INT_ZEXT@0x4e0468 |
| uVar7 | (unique, 0x3b200, 4) | 0x4e058c | CAST@0x4e05a4, INT_ZEXT@0x4e05a8 |
| uVar7 | (unique, 0x3b200, 4) | 0x4e06e8 | CAST@0x4e0700, INT_ZEXT@0x4e071c |
| uVar10 | (unique, 0x3b200, 4) | 0x4e0338 | CAST@0x4e0354, COPY@0x4e0354, CAST@0x4e0380 |
| uVar10 | (unique, 0x3b200, 4) | 0x4e0450 | CAST@0x4e046c, COPY@0x4e046c, CAST@0x4e0498 |
| uVar10 | (unique, 0x3b200, 4) | 0x4e059c | CAST@0x4e05c4, COPY@0x4e05c4, CAST@0x4e05ec |
| uVar10 | (unique, 0x3b200, 4) | 0x4e06f8 | CAST@0x4e0710, COPY@0x4e0710, CAST@0x4e0760 |
| flags | (register, 0x4008, 4) | 0x4e07f8 | CALL@0x4e07fc |
| uVar5 | (unique, 0x3b200, 4) | 0x4e031c | CAST@0x4e0340, INT_ZEXT@0x4e0364, INT_ZEXT@0x4e0368 |
| uVar5 | (unique, 0x3b200, 4) | 0x4e0434 | CAST@0x4e0458, INT_ZEXT@0x4e047c, INT_ZEXT@0x4e0480 |
| uVar5 | (unique, 0x3b200, 4) | 0x4e0580 | CAST@0x4e05a4, INT_ZEXT@0x4e05b4, INT_ZEXT@0x4e05c0 |
| uVar5 | (unique, 0x3b200, 4) | 0x4e06dc | CAST@0x4e0700, INT_ZEXT@0x4e070c |
| uVar5 | (unique, 0x3b200, 4) | 0x4e0710 | INT_ADD@0x4e073c |
| uVar1 | (unique, 0x3b200, 4) | 0x4e0330 | CAST@0x4e0354, COPY@0x4e0354, INT_ZEXT@0x4e0378, CAST@0x4e0380 |
| uVar1 | (unique, 0x3b200, 4) | 0x4e0448 | CAST@0x4e046c, COPY@0x4e046c, INT_ZEXT@0x4e0490, CAST@0x4e0498 |
| uVar1 | (unique, 0x3b200, 4) | 0x4e0594 | CAST@0x4e05c4, COPY@0x4e05c4, INT_ZEXT@0x4e05e4, CAST@0x4e05ec |
| uVar1 | (unique, 0x3b200, 4) | 0x4e06f0 | CAST@0x4e0710, COPY@0x4e0710, INT_ZEXT@0x4e0740, INT_ZEXT@0x4e0740, CAST@0x4e0760 |
| puVar2 | (unique, 0x3b500, 8) | 0x4e0528 | CAST@0x4e052c, PTRADD@0x4e052c |
| iVar18 | (unique, 0x10000368, 4) | 0x4e04d0 | INT_NOTEQUAL@0x4e04d0 |
| iVar18 | (register, 0x40c0, 4) | 0x4e07b8 | COPY@0x4e07c0, INT_ADD@0x4e0820 |
| ppCVar17 | (register, 0x40b8, 8) | 0x4e07b8 | COPY@0x4e07c0, PTRADD@0x4e0828 |
| ppCVar20 | (register, 0x40d0, 8) | 0x4e07c4 | LOAD@0x4e07c8, PTRADD@0x4e080c |
| lVar19 | (register, 0x40c8, 8) | 0x4e07c4 | PTRADD@0x4e07c4, PTRADD@0x4e07d4, INT_ADD@0x4e0800 |
| lVar19 | (register, 0x40e0, 8) | 0x4e05e8 | INT_ADD@0x4e0600 |
| paUVar15 | (register, 0x40a8, 8) | 0x4e07b8 | PTRSUB@0x4e07c4, PTRADD@0x4e0818 |
| pUVar14 | (register, 0x40a0, 8) | 0x4e075c | CALL@0x4e0770, PTRADD@0x4e0788 |
| pUVar14 | (register, 0x40a8, 8) | 0x4e037c | CALL@0x4e0390, PTRADD@0x4e039c |
| pUVar14 | (register, 0x40a8, 8) | 0x4e0494 | CALL@0x4e04a8, PTRADD@0x4e04b4 |
| pUVar14 | (register, 0x40a8, 8) | 0x4e05e8 | CALL@0x4e05fc, PTRADD@0x4e0608 |
| paUVar16 | (register, 0x40b0, 8) | 0x4e07b8 | PTRSUB@0x4e07d4, PTRADD@0x4e081c |
| __s | (register, 0x40b0, 8) | 0x4e075c | CALL@0x4e0780, PTRADD@0x4e0790 |
| uVar12 | (unique, 0x3cc00, 4) | 0x4e035c | INT_ADD@0x4e0360 |
| uVar12 | (unique, 0x3cc00, 4) | 0x4e0474 | INT_ADD@0x4e0478 |
| uVar12 | (unique, 0x3cc00, 4) | 0x4e05d4 | INT_ADD@0x4e05d8 |
| uVar11 | (unique, 0x3b200, 4) | 0x4e0354 | INT_ADD@0x4e0360 |
| uVar11 | (unique, 0x3b200, 4) | 0x4e046c | INT_ADD@0x4e0478 |
| uVar11 | (unique, 0x3b200, 4) | 0x4e05c4 | INT_ADD@0x4e05d8 |
| uVar11 | (unique, 0x3cc00, 4) | 0x4e0720 | INT_ADD@0x4e073c |
| lVar13 | (unique, 0x100002c6, 8) | 0x4e04d0 | INT_ADD@0x4e0618 |
| lVar13 | (register, 0x4098, 8) | 0x4e037c | INT_ADD@0x4e0394 |
| lVar13 | (register, 0x4098, 8) | 0x4e0494 | INT_ADD@0x4e04ac |
| lVar13 | (register, 0x40a0, 8) | 0x4e07b8 | INT_ADD@0x4e0814 |
| lVar13 | (register, 0x40b8, 8) | 0x4e075c | INT_ADD@0x4e0784 |
| index | (register, 0x4098, 4) | 0x4e07c4 | CALL@0x4e07ec, CALL@0x4e07fc, INT_ADD@0x4e0804 |

### SSA Def-Use Graph

Nodes: 163 | Edges: 439

## Decompiler AST

Nodes: 2855 | Edges: 2854

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0208 | — |
| block_1 | BlockNode | B1 | 0x4e0234 | — |
| block_2 | BlockNode | B2 | 0x4e0240 | — |
| block_3 | BlockNode | B3 | 0x4e0264 | — |
| block_4 | BlockNode | B4 | 0x4e02a0 | — |
| block_5 | BlockNode | B5 | 0x4e031c | — |
| block_6 | BlockNode | B6 | 0x4e031c | — |
| block_7 | BlockNode | B7 | 0x4e0328 | — |
| block_8 | BlockNode | B8 | 0x4e0328 | — |
| block_9 | BlockNode | B9 | 0x4e0330 | — |
| block_10 | BlockNode | B10 | 0x4e0330 | — |
| block_11 | BlockNode | B11 | 0x4e0338 | — |
| block_12 | BlockNode | B12 | 0x4e0338 | — |
| block_13 | BlockNode | B13 | 0x4e0344 | — |
| block_14 | BlockNode | B14 | 0x4e0354 | — |
| block_15 | BlockNode | B15 | 0x4e0354 | — |
| block_16 | BlockNode | B16 | 0x4e035c | — |
| block_17 | BlockNode | B17 | 0x4e035c | — |
| block_18 | BlockNode | B18 | 0x4e037c | — |
| block_19 | BlockNode | B19 | 0x4e0384 | — |
| block_20 | BlockNode | B20 | 0x4e0394 | — |
| block_21 | BlockNode | B21 | 0x4e03a4 | — |
| block_22 | BlockNode | B22 | 0x4e03b4 | — |
| block_23 | BlockNode | B23 | 0x4e0434 | — |
| block_24 | BlockNode | B24 | 0x4e0434 | — |
| block_25 | BlockNode | B25 | 0x4e0440 | — |
| block_26 | BlockNode | B26 | 0x4e0440 | — |
| block_27 | BlockNode | B27 | 0x4e0448 | — |
| block_28 | BlockNode | B28 | 0x4e0448 | — |
| block_29 | BlockNode | B29 | 0x4e0450 | — |
| block_30 | BlockNode | B30 | 0x4e0450 | — |
| block_31 | BlockNode | B31 | 0x4e045c | — |
| block_32 | BlockNode | B32 | 0x4e046c | — |
| block_33 | BlockNode | B33 | 0x4e046c | — |
| block_34 | BlockNode | B34 | 0x4e0474 | — |
| block_35 | BlockNode | B35 | 0x4e0474 | — |
| block_36 | BlockNode | B36 | 0x4e0494 | — |
| block_37 | BlockNode | B37 | 0x4e049c | — |
| block_38 | BlockNode | B38 | 0x4e04ac | — |
| block_39 | BlockNode | B39 | 0x4e04bc | — |
| block_40 | BlockNode | B40 | 0x4e04c0 | — |
| block_41 | BlockNode | B41 | 0x4e04d0 | — |
| block_42 | BlockNode | B42 | 0x4e0614 | — |
| block_43 | BlockNode | B43 | 0x4e0624 | — |
| block_44 | BlockNode | B44 | 0x4e0634 | — |
| block_45 | BlockNode | B45 | 0x4e0644 | — |
| block_46 | BlockNode | B46 | 0x4e0500 | — |
| block_47 | BlockNode | B47 | 0x4e0510 | — |
| block_48 | BlockNode | B48 | 0x4e0528 | — |
| block_49 | BlockNode | B49 | 0x4e0528 | — |
| block_50 | BlockNode | B50 | 0x4e0580 | — |
| block_51 | BlockNode | B51 | 0x4e0580 | — |
| block_52 | BlockNode | B52 | 0x4e058c | — |
| block_53 | BlockNode | B53 | 0x4e058c | — |
| block_54 | BlockNode | B54 | 0x4e0594 | — |
| block_55 | BlockNode | B55 | 0x4e0594 | — |
| block_56 | BlockNode | B56 | 0x4e059c | — |
| block_57 | BlockNode | B57 | 0x4e059c | — |
| block_58 | BlockNode | B58 | 0x4e05a8 | — |
| block_59 | BlockNode | B59 | 0x4e05c4 | — |
| block_60 | BlockNode | B60 | 0x4e05c4 | — |
| block_61 | BlockNode | B61 | 0x4e05d4 | — |
| block_62 | BlockNode | B62 | 0x4e05d4 | — |
| block_63 | BlockNode | B63 | 0x4e05e8 | — |
| block_64 | BlockNode | B64 | 0x4e05f0 | — |
| block_65 | BlockNode | B65 | 0x4e0600 | — |
| block_66 | BlockNode | B66 | 0x4e0654 | — |
| block_67 | BlockNode | B67 | 0x4e0658 | — |
| block_68 | BlockNode | B68 | 0x4e0668 | — |
| block_69 | BlockNode | B69 | 0x4e06dc | — |
| block_70 | BlockNode | B70 | 0x4e06dc | — |
| block_71 | BlockNode | B71 | 0x4e06e8 | — |
| block_72 | BlockNode | B72 | 0x4e06e8 | — |
| block_73 | BlockNode | B73 | 0x4e06f0 | — |
| block_74 | BlockNode | B74 | 0x4e06f0 | — |
| block_75 | BlockNode | B75 | 0x4e06f8 | — |
| block_76 | BlockNode | B76 | 0x4e06f8 | — |
| block_77 | BlockNode | B77 | 0x4e0704 | — |
| block_78 | BlockNode | B78 | 0x4e0710 | — |
| block_79 | BlockNode | B79 | 0x4e0710 | — |
| block_80 | BlockNode | B80 | 0x4e0720 | — |
| block_81 | BlockNode | B81 | 0x4e0720 | — |
| block_82 | BlockNode | B82 | 0x4e075c | — |
| block_83 | BlockNode | B83 | 0x4e0764 | — |
| block_84 | BlockNode | B84 | 0x4e0784 | — |
| block_85 | BlockNode | B85 | 0x4e0798 | — |
| block_86 | BlockNode | B86 | 0x4e07b8 | — |
| block_87 | BlockNode | B87 | 0x4e07c4 | — |
| block_88 | BlockNode | B88 | 0x4e07e4 | — |
| block_89 | BlockNode | B89 | 0x4e07e8 | — |
| block_90 | BlockNode | B90 | 0x4e07d0 | — |
| block_91 | BlockNode | B91 | 0x4e07d4 | — |
| block_92 | BlockNode | B92 | 0x4e07f4 | — |
| block_93 | BlockNode | B93 | 0x4e07dc | — |
| block_94 | BlockNode | B94 | 0x4e07f8 | — |
| block_95 | BlockNode | B95 | 0x4e0800 | — |
| block_96 | BlockNode | B96 | 0x4e0814 | — |
| block_97 | BlockNode | B97 | 0x4e0830 | — |
| stmt_0 | StmtNode | branch | 0x4e0230 | 0 |
| expr_1 | ExprNode | None (ram, 0x4e0264, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e023c | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016e, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x4e023c | 2 |
| expr_5 | ExprNode | None (ram, 0x4e0264, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e023c | 3 |
| expr_7 | ExprNode | (unique, 0x1000016e, 1) (ram, 0xa905c8, 1), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0258 | 4 |
| expr_9 | ExprNode | (unique, 0x3fe00, 4) (ram, 0xcdc564, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e025c | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x1ff, 4), (unique, 0x3fe00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4e0260 | 6 |
| expr_13 | ExprNode | None (ram, 0x4e0830, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0280 | 7 |
| expr_15 | ExprNode | (ram, 0xa9056a, 2) (ram, 0xa9056b, 1), (ram, 0xa9056a, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e0280 | 8 |
| expr_17 | ExprNode | (ram, 0xa90569, 3) (ram, 0xa9056a, 2), (ram, 0xa90569, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e0280 | 9 |
| expr_19 | ExprNode | (ram, 0xa90568, 4) (ram, 0xa90569, 3), (ram, 0xa90568, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e0280 | 10 |
| expr_21 | ExprNode | (ram, 0xa90567, 5) (ram, 0xa90568, 4), (ram, 0xa90567, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e0280 | 11 |
| expr_23 | ExprNode | (ram, 0xa90566, 6) (ram, 0xa90567, 5), (ram, 0xa90566, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0280 | 12 |
| expr_25 | ExprNode | (ram, 0xa90565, 7) (ram, 0xa90566, 6), (ram, 0xa90565, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e0280 | 13 |
| expr_27 | ExprNode | (ram, 0xa90564, 8) (ram, 0xa90565, 7), (ram, 0xa90564, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e0280 | 14 |
| expr_29 | ExprNode | (ram, 0xa90564, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e0280 | 15 |
| expr_31 | ExprNode | (ram, 0xa90565, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e0280 | 16 |
| expr_33 | ExprNode | (ram, 0xa90566, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e0280 | 17 |
| expr_35 | ExprNode | (ram, 0xa90567, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e0280 | 18 |
| expr_37 | ExprNode | (ram, 0xa90568, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e0280 | 19 |
| expr_39 | ExprNode | (ram, 0xa90569, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e0280 | 20 |
| expr_41 | ExprNode | (ram, 0xa9056a, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e0280 | 21 |
| expr_43 | ExprNode | (ram, 0xa9056b, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e0280 | 22 |
| expr_45 | ExprNode | (ram, 0xa90562, 2) (ram, 0xa90563, 1), (ram, 0xa90562, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e0280 | 23 |
| expr_47 | ExprNode | (ram, 0xa90561, 3) (ram, 0xa90562, 2), (ram, 0xa90561, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e0280 | 24 |
| expr_49 | ExprNode | (ram, 0xa90560, 4) (ram, 0xa90561, 3), (ram, 0xa90560, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e0280 | 25 |
| expr_51 | ExprNode | (ram, 0xa9055f, 5) (ram, 0xa90560, 4), (ram, 0xa9055f, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e0280 | 26 |
| expr_53 | ExprNode | (ram, 0xa9055e, 6) (ram, 0xa9055f, 5), (ram, 0xa9055e, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e0280 | 27 |
| expr_55 | ExprNode | (ram, 0xa9055d, 7) (ram, 0xa9055e, 6), (ram, 0xa9055d, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e0280 | 28 |
| expr_57 | ExprNode | (ram, 0xa9055c, 8) (ram, 0xa9055d, 7), (ram, 0xa9055c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e0280 | 29 |
| expr_59 | ExprNode | (ram, 0xa9055c, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e0280 | 30 |
| expr_61 | ExprNode | (ram, 0xa9055d, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e0280 | 31 |
| expr_63 | ExprNode | (ram, 0xa9055e, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e0280 | 32 |
| expr_65 | ExprNode | (ram, 0xa9055f, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e0280 | 33 |
| expr_67 | ExprNode | (ram, 0xa90560, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e0280 | 34 |
| expr_69 | ExprNode | (ram, 0xa90561, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e0280 | 35 |
| expr_71 | ExprNode | (ram, 0xa90562, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e0280 | 36 |
| expr_73 | ExprNode | (ram, 0xa90563, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e0280 | 37 |
| expr_75 | ExprNode | (ram, 0xa9057a, 2) (ram, 0xa9057b, 1), (ram, 0xa9057a, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e0280 | 38 |
| expr_77 | ExprNode | (ram, 0xa90579, 3) (ram, 0xa9057a, 2), (ram, 0xa90579, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e0280 | 39 |
| expr_79 | ExprNode | (ram, 0xa90578, 4) (ram, 0xa90579, 3), (ram, 0xa90578, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e0280 | 40 |
| expr_81 | ExprNode | (ram, 0xa90577, 5) (ram, 0xa90578, 4), (ram, 0xa90577, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e0280 | 41 |
| expr_83 | ExprNode | (ram, 0xa90576, 6) (ram, 0xa90577, 5), (ram, 0xa90576, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e0280 | 42 |
| expr_85 | ExprNode | (ram, 0xa90575, 7) (ram, 0xa90576, 6), (ram, 0xa90575, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e0280 | 43 |
| expr_87 | ExprNode | (ram, 0xa90574, 8) (ram, 0xa90575, 7), (ram, 0xa90574, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e0280 | 44 |
| expr_89 | ExprNode | (ram, 0xa90574, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e0280 | 45 |
| expr_91 | ExprNode | (ram, 0xa90575, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e0280 | 46 |
| expr_93 | ExprNode | (ram, 0xa90576, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e0280 | 47 |
| expr_95 | ExprNode | (ram, 0xa90577, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e0280 | 48 |
| expr_97 | ExprNode | (ram, 0xa90578, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e0280 | 49 |
| expr_99 | ExprNode | (ram, 0xa90579, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e0280 | 50 |
| expr_101 | ExprNode | (ram, 0xa9057a, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e0280 | 51 |
| expr_103 | ExprNode | (ram, 0xa9057b, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e0280 | 52 |
| expr_105 | ExprNode | (ram, 0xa90572, 2) (ram, 0xa90573, 1), (ram, 0xa90572, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e0280 | 53 |
| expr_107 | ExprNode | (ram, 0xa90571, 3) (ram, 0xa90572, 2), (ram, 0xa90571, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e0280 | 54 |
| expr_109 | ExprNode | (ram, 0xa90570, 4) (ram, 0xa90571, 3), (ram, 0xa90570, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e0280 | 55 |
| expr_111 | ExprNode | (ram, 0xa9056f, 5) (ram, 0xa90570, 4), (ram, 0xa9056f, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e0280 | 56 |
| expr_113 | ExprNode | (ram, 0xa9056e, 6) (ram, 0xa9056f, 5), (ram, 0xa9056e, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e0280 | 57 |
| expr_115 | ExprNode | (ram, 0xa9056d, 7) (ram, 0xa9056e, 6), (ram, 0xa9056d, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e0280 | 58 |
| expr_117 | ExprNode | (ram, 0xa9056c, 8) (ram, 0xa9056d, 7), (ram, 0xa9056c, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e0280 | 59 |
| expr_119 | ExprNode | (ram, 0xa9056c, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e0280 | 60 |
| expr_121 | ExprNode | (ram, 0xa9056d, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e0280 | 61 |
| expr_123 | ExprNode | (ram, 0xa9056e, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e0280 | 62 |
| expr_125 | ExprNode | (ram, 0xa9056f, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e0280 | 63 |
| expr_127 | ExprNode | (ram, 0xa90570, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e0280 | 64 |
| expr_129 | ExprNode | (ram, 0xa90571, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e0280 | 65 |
| expr_131 | ExprNode | (ram, 0xa90572, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e0280 | 66 |
| expr_133 | ExprNode | (ram, 0xa90573, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e0284 | 67 |
| expr_135 | ExprNode | (ram, 0xa9054a, 2) (ram, 0xa9054b, 1), (ram, 0xa9054a, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e0284 | 68 |
| expr_137 | ExprNode | (ram, 0xa90549, 3) (ram, 0xa9054a, 2), (ram, 0xa90549, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e0284 | 69 |
| expr_139 | ExprNode | (ram, 0xa90548, 4) (ram, 0xa90549, 3), (ram, 0xa90548, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e0284 | 70 |
| expr_141 | ExprNode | (ram, 0xa90547, 5) (ram, 0xa90548, 4), (ram, 0xa90547, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e0284 | 71 |
| expr_143 | ExprNode | (ram, 0xa90546, 6) (ram, 0xa90547, 5), (ram, 0xa90546, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e0284 | 72 |
| expr_145 | ExprNode | (ram, 0xa90545, 7) (ram, 0xa90546, 6), (ram, 0xa90545, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e0284 | 73 |
| expr_147 | ExprNode | (ram, 0xa90544, 8) (ram, 0xa90545, 7), (ram, 0xa90544, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e0284 | 74 |
| expr_149 | ExprNode | (ram, 0xa90544, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e0284 | 75 |
| expr_151 | ExprNode | (ram, 0xa90545, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e0284 | 76 |
| expr_153 | ExprNode | (ram, 0xa90546, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e0284 | 77 |
| expr_155 | ExprNode | (ram, 0xa90547, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e0284 | 78 |
| expr_157 | ExprNode | (ram, 0xa90548, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e0284 | 79 |
| expr_159 | ExprNode | (ram, 0xa90549, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e0284 | 80 |
| expr_161 | ExprNode | (ram, 0xa9054a, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e0284 | 81 |
| expr_163 | ExprNode | (ram, 0xa9054b, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e0284 | 82 |
| expr_165 | ExprNode | (ram, 0xa90542, 2) (ram, 0xa90543, 1), (ram, 0xa90542, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e0284 | 83 |
| expr_167 | ExprNode | (ram, 0xa90541, 3) (ram, 0xa90542, 2), (ram, 0xa90541, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e0284 | 84 |
| expr_169 | ExprNode | (ram, 0xa90540, 4) (ram, 0xa90541, 3), (ram, 0xa90540, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e0284 | 85 |
| expr_171 | ExprNode | (ram, 0xa9053f, 5) (ram, 0xa90540, 4), (ram, 0xa9053f, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e0284 | 86 |
| expr_173 | ExprNode | (ram, 0xa9053e, 6) (ram, 0xa9053f, 5), (ram, 0xa9053e, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e0284 | 87 |
| expr_175 | ExprNode | (ram, 0xa9053d, 7) (ram, 0xa9053e, 6), (ram, 0xa9053d, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e0284 | 88 |
| expr_177 | ExprNode | (ram, 0xa9053c, 8) (ram, 0xa9053d, 7), (ram, 0xa9053c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e0284 | 89 |
| expr_179 | ExprNode | (ram, 0xa9053c, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e0284 | 90 |
| expr_181 | ExprNode | (ram, 0xa9053d, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e0284 | 91 |
| expr_183 | ExprNode | (ram, 0xa9053e, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e0284 | 92 |
| expr_185 | ExprNode | (ram, 0xa9053f, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e0284 | 93 |
| expr_187 | ExprNode | (ram, 0xa90540, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e0284 | 94 |
| expr_189 | ExprNode | (ram, 0xa90541, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e0284 | 95 |
| expr_191 | ExprNode | (ram, 0xa90542, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e0284 | 96 |
| expr_193 | ExprNode | (ram, 0xa90543, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e0284 | 97 |
| expr_195 | ExprNode | (ram, 0xa9055a, 2) (ram, 0xa9055b, 1), (ram, 0xa9055a, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e0284 | 98 |
| expr_197 | ExprNode | (ram, 0xa90559, 3) (ram, 0xa9055a, 2), (ram, 0xa90559, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e0284 | 99 |
| expr_199 | ExprNode | (ram, 0xa90558, 4) (ram, 0xa90559, 3), (ram, 0xa90558, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e0284 | 100 |
| expr_201 | ExprNode | (ram, 0xa90557, 5) (ram, 0xa90558, 4), (ram, 0xa90557, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e0284 | 101 |
| expr_203 | ExprNode | (ram, 0xa90556, 6) (ram, 0xa90557, 5), (ram, 0xa90556, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e0284 | 102 |
| expr_205 | ExprNode | (ram, 0xa90555, 7) (ram, 0xa90556, 6), (ram, 0xa90555, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e0284 | 103 |
| expr_207 | ExprNode | (ram, 0xa90554, 8) (ram, 0xa90555, 7), (ram, 0xa90554, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e0284 | 104 |
| expr_209 | ExprNode | (ram, 0xa90554, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e0284 | 105 |
| expr_211 | ExprNode | (ram, 0xa90555, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e0284 | 106 |
| expr_213 | ExprNode | (ram, 0xa90556, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e0284 | 107 |
| expr_215 | ExprNode | (ram, 0xa90557, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e0284 | 108 |
| expr_217 | ExprNode | (ram, 0xa90558, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e0284 | 109 |
| expr_219 | ExprNode | (ram, 0xa90559, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e0284 | 110 |
| expr_221 | ExprNode | (ram, 0xa9055a, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e0284 | 111 |
| expr_223 | ExprNode | (ram, 0xa9055b, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e0284 | 112 |
| expr_225 | ExprNode | (ram, 0xa90552, 2) (ram, 0xa90553, 1), (ram, 0xa90552, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e0284 | 113 |
| expr_227 | ExprNode | (ram, 0xa90551, 3) (ram, 0xa90552, 2), (ram, 0xa90551, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e0284 | 114 |
| expr_229 | ExprNode | (ram, 0xa90550, 4) (ram, 0xa90551, 3), (ram, 0xa90550, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e0284 | 115 |
| expr_231 | ExprNode | (ram, 0xa9054f, 5) (ram, 0xa90550, 4), (ram, 0xa9054f, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e0284 | 116 |
| expr_233 | ExprNode | (ram, 0xa9054e, 6) (ram, 0xa9054f, 5), (ram, 0xa9054e, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e0284 | 117 |
| expr_235 | ExprNode | (ram, 0xa9054d, 7) (ram, 0xa9054e, 6), (ram, 0xa9054d, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e0284 | 118 |
| expr_237 | ExprNode | (ram, 0xa9054c, 8) (ram, 0xa9054d, 7), (ram, 0xa9054c, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e0284 | 119 |
| expr_239 | ExprNode | (ram, 0xa9054c, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e0284 | 120 |
| expr_241 | ExprNode | (ram, 0xa9054d, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e0284 | 121 |
| expr_243 | ExprNode | (ram, 0xa9054e, 1) (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e0284 | 122 |
| expr_245 | ExprNode | (ram, 0xa9054f, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e0284 | 123 |
| expr_247 | ExprNode | (ram, 0xa90550, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e0284 | 124 |
| expr_249 | ExprNode | (ram, 0xa90551, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e0284 | 125 |
| expr_251 | ExprNode | (ram, 0xa90552, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e0284 | 126 |
| expr_253 | ExprNode | (ram, 0xa90553, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e0288 | 127 |
| expr_255 | ExprNode | (ram, 0xa905b2, 2) (ram, 0xa905b3, 1), (ram, 0xa905b2, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e0288 | 128 |
| expr_257 | ExprNode | (ram, 0xa905b1, 3) (ram, 0xa905b2, 2), (ram, 0xa905b1, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e0288 | 129 |
| expr_259 | ExprNode | (ram, 0xa905b0, 4) (ram, 0xa905b1, 3), (ram, 0xa905b0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e0288 | 130 |
| expr_261 | ExprNode | (ram, 0xa905af, 5) (ram, 0xa905b0, 4), (ram, 0xa905af, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e0288 | 131 |
| expr_263 | ExprNode | (ram, 0xa905ae, 6) (ram, 0xa905af, 5), (ram, 0xa905ae, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e0288 | 132 |
| expr_265 | ExprNode | (ram, 0xa905ad, 7) (ram, 0xa905ae, 6), (ram, 0xa905ad, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e0288 | 133 |
| expr_267 | ExprNode | (ram, 0xa905ac, 8) (ram, 0xa905ad, 7), (ram, 0xa905ac, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e0288 | 134 |
| expr_269 | ExprNode | (ram, 0xa905ac, 1) (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e0288 | 135 |
| expr_271 | ExprNode | (ram, 0xa905ad, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e0288 | 136 |
| expr_273 | ExprNode | (ram, 0xa905ae, 1) (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e0288 | 137 |
| expr_275 | ExprNode | (ram, 0xa905af, 1) (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e0288 | 138 |
| expr_277 | ExprNode | (ram, 0xa905b0, 1) (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e0288 | 139 |
| expr_279 | ExprNode | (ram, 0xa905b1, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e0288 | 140 |
| expr_281 | ExprNode | (ram, 0xa905b2, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e0288 | 141 |
| expr_283 | ExprNode | (ram, 0xa905b3, 1) (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e0288 | 142 |
| expr_285 | ExprNode | (ram, 0xa905ba, 2) (ram, 0xa905bb, 1), (ram, 0xa905ba, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e0288 | 143 |
| expr_287 | ExprNode | (ram, 0xa905b9, 3) (ram, 0xa905ba, 2), (ram, 0xa905b9, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e0288 | 144 |
| expr_289 | ExprNode | (ram, 0xa905b8, 4) (ram, 0xa905b9, 3), (ram, 0xa905b8, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e0288 | 145 |
| expr_291 | ExprNode | (ram, 0xa905b7, 5) (ram, 0xa905b8, 4), (ram, 0xa905b7, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e0288 | 146 |
| expr_293 | ExprNode | (ram, 0xa905b6, 6) (ram, 0xa905b7, 5), (ram, 0xa905b6, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e0288 | 147 |
| expr_295 | ExprNode | (ram, 0xa905b5, 7) (ram, 0xa905b6, 6), (ram, 0xa905b5, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e0288 | 148 |
| expr_297 | ExprNode | (ram, 0xa905b4, 8) (ram, 0xa905b5, 7), (ram, 0xa905b4, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e0288 | 149 |
| expr_299 | ExprNode | (ram, 0xa905b4, 1) (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e0288 | 150 |
| expr_301 | ExprNode | (ram, 0xa905b5, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e0288 | 151 |
| expr_303 | ExprNode | (ram, 0xa905b6, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e0288 | 152 |
| expr_305 | ExprNode | (ram, 0xa905b7, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e0288 | 153 |
| expr_307 | ExprNode | (ram, 0xa905b8, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e0288 | 154 |
| expr_309 | ExprNode | (ram, 0xa905b9, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e0288 | 155 |
| expr_311 | ExprNode | (ram, 0xa905ba, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e0288 | 156 |
| expr_313 | ExprNode | (ram, 0xa905bb, 1) (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e028c | 157 |
| expr_315 | ExprNode | (ram, 0xa905a2, 2) (ram, 0xa905a3, 1), (ram, 0xa905a2, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e028c | 158 |
| expr_317 | ExprNode | (ram, 0xa905a1, 3) (ram, 0xa905a2, 2), (ram, 0xa905a1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e028c | 159 |
| expr_319 | ExprNode | (ram, 0xa905a0, 4) (ram, 0xa905a1, 3), (ram, 0xa905a0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e028c | 160 |
| expr_321 | ExprNode | (ram, 0xa9059f, 5) (ram, 0xa905a0, 4), (ram, 0xa9059f, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e028c | 161 |
| expr_323 | ExprNode | (ram, 0xa9059e, 6) (ram, 0xa9059f, 5), (ram, 0xa9059e, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e028c | 162 |
| expr_325 | ExprNode | (ram, 0xa9059d, 7) (ram, 0xa9059e, 6), (ram, 0xa9059d, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e028c | 163 |
| expr_327 | ExprNode | (ram, 0xa9059c, 8) (ram, 0xa9059d, 7), (ram, 0xa9059c, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e028c | 164 |
| expr_329 | ExprNode | (ram, 0xa9059c, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e028c | 165 |
| expr_331 | ExprNode | (ram, 0xa9059d, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e028c | 166 |
| expr_333 | ExprNode | (ram, 0xa9059e, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e028c | 167 |
| expr_335 | ExprNode | (ram, 0xa9059f, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e028c | 168 |
| expr_337 | ExprNode | (ram, 0xa905a0, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e028c | 169 |
| expr_339 | ExprNode | (ram, 0xa905a1, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e028c | 170 |
| expr_341 | ExprNode | (ram, 0xa905a2, 1) (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e028c | 171 |
| expr_343 | ExprNode | (ram, 0xa905a3, 1) (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e028c | 172 |
| expr_345 | ExprNode | (ram, 0xa905aa, 2) (ram, 0xa905ab, 1), (ram, 0xa905aa, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e028c | 173 |
| expr_347 | ExprNode | (ram, 0xa905a9, 3) (ram, 0xa905aa, 2), (ram, 0xa905a9, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e028c | 174 |
| expr_349 | ExprNode | (ram, 0xa905a8, 4) (ram, 0xa905a9, 3), (ram, 0xa905a8, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e028c | 175 |
| expr_351 | ExprNode | (ram, 0xa905a7, 5) (ram, 0xa905a8, 4), (ram, 0xa905a7, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e028c | 176 |
| expr_353 | ExprNode | (ram, 0xa905a6, 6) (ram, 0xa905a7, 5), (ram, 0xa905a6, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e028c | 177 |
| expr_355 | ExprNode | (ram, 0xa905a5, 7) (ram, 0xa905a6, 6), (ram, 0xa905a5, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e028c | 178 |
| expr_357 | ExprNode | (ram, 0xa905a4, 8) (ram, 0xa905a5, 7), (ram, 0xa905a4, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e028c | 179 |
| expr_359 | ExprNode | (ram, 0xa905a4, 1) (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e028c | 180 |
| expr_361 | ExprNode | (ram, 0xa905a5, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e028c | 181 |
| expr_363 | ExprNode | (ram, 0xa905a6, 1) (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e028c | 182 |
| expr_365 | ExprNode | (ram, 0xa905a7, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e028c | 183 |
| expr_367 | ExprNode | (ram, 0xa905a8, 1) (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e028c | 184 |
| expr_369 | ExprNode | (ram, 0xa905a9, 1) (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e028c | 185 |
| expr_371 | ExprNode | (ram, 0xa905aa, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e028c | 186 |
| expr_373 | ExprNode | (ram, 0xa905ab, 1) (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e0290 | 187 |
| expr_375 | ExprNode | (ram, 0xa90592, 2) (ram, 0xa90593, 1), (ram, 0xa90592, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e0290 | 188 |
| expr_377 | ExprNode | (ram, 0xa90591, 3) (ram, 0xa90592, 2), (ram, 0xa90591, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e0290 | 189 |
| expr_379 | ExprNode | (ram, 0xa90590, 4) (ram, 0xa90591, 3), (ram, 0xa90590, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e0290 | 190 |
| expr_381 | ExprNode | (ram, 0xa9058f, 5) (ram, 0xa90590, 4), (ram, 0xa9058f, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e0290 | 191 |
| expr_383 | ExprNode | (ram, 0xa9058e, 6) (ram, 0xa9058f, 5), (ram, 0xa9058e, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e0290 | 192 |
| expr_385 | ExprNode | (ram, 0xa9058d, 7) (ram, 0xa9058e, 6), (ram, 0xa9058d, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e0290 | 193 |
| expr_387 | ExprNode | (ram, 0xa9058c, 8) (ram, 0xa9058d, 7), (ram, 0xa9058c, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e0290 | 194 |
| expr_389 | ExprNode | (ram, 0xa9058c, 1) (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e0290 | 195 |
| expr_391 | ExprNode | (ram, 0xa9058d, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e0290 | 196 |
| expr_393 | ExprNode | (ram, 0xa9058e, 1) (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e0290 | 197 |
| expr_395 | ExprNode | (ram, 0xa9058f, 1) (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e0290 | 198 |
| expr_397 | ExprNode | (ram, 0xa90590, 1) (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e0290 | 199 |
| expr_399 | ExprNode | (ram, 0xa90591, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e0290 | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0230 | if ((register, 0x4008, 1)) goto (ram, 0x4e0264, 1) |  | (ram, 0x4e0264, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x4e023c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000016e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016e, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4e023c | if ((unique, 0x30c00, 1)) goto (ram, 0x4e0264, 1) |  | (ram, 0x4e0264, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x4e023c | (unique, 0x1000016e, 1) = int_and((ram, 0xa905c8, 1), (const, 0x1, 1)) | (unique, 0x1000016e, 1) | (ram, 0xa905c8, 1), (const, 0x1, 1) | inferred |
| 4 | 0x4e0258 | (unique, 0x3fe00, 4) = int_xor((ram, 0xcdc564, 4), (ram, 0xcdc558, 4)) | (unique, 0x3fe00, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc558, 4) | inferred |
| 5 | 0x4e025c | (register, 0x105, 1) = int_less((const, 0x1ff, 4), (unique, 0x3fe00, 4)) | (register, 0x105, 1) | (const, 0x1ff, 4), (unique, 0x3fe00, 4) | inferred |
| 6 | 0x4e0260 | if ((register, 0x105, 1)) goto (ram, 0x4e0830, 1) |  | (ram, 0x4e0830, 1), (register, 0x105, 1) | inferred |
| 7 | 0x4e0280 | (ram, 0xa9056a, 2) = piece((ram, 0xa9056b, 1), (ram, 0xa9056a, 1)) | (ram, 0xa9056a, 2) | (ram, 0xa9056b, 1), (ram, 0xa9056a, 1) | inferred |
| 8 | 0x4e0280 | (ram, 0xa90569, 3) = piece((ram, 0xa9056a, 2), (ram, 0xa90569, 1)) | (ram, 0xa90569, 3) | (ram, 0xa9056a, 2), (ram, 0xa90569, 1) | inferred |
| 9 | 0x4e0280 | (ram, 0xa90568, 4) = piece((ram, 0xa90569, 3), (ram, 0xa90568, 1)) | (ram, 0xa90568, 4) | (ram, 0xa90569, 3), (ram, 0xa90568, 1) | inferred |
| 10 | 0x4e0280 | (ram, 0xa90567, 5) = piece((ram, 0xa90568, 4), (ram, 0xa90567, 1)) | (ram, 0xa90567, 5) | (ram, 0xa90568, 4), (ram, 0xa90567, 1) | inferred |
| 11 | 0x4e0280 | (ram, 0xa90566, 6) = piece((ram, 0xa90567, 5), (ram, 0xa90566, 1)) | (ram, 0xa90566, 6) | (ram, 0xa90567, 5), (ram, 0xa90566, 1) | inferred |
| 12 | 0x4e0280 | (ram, 0xa90565, 7) = piece((ram, 0xa90566, 6), (ram, 0xa90565, 1)) | (ram, 0xa90565, 7) | (ram, 0xa90566, 6), (ram, 0xa90565, 1) | inferred |
| 13 | 0x4e0280 | (ram, 0xa90564, 8) = piece((ram, 0xa90565, 7), (ram, 0xa90564, 1)) | (ram, 0xa90564, 8) | (ram, 0xa90565, 7), (ram, 0xa90564, 1) | inferred |
| 14 | 0x4e0280 | (ram, 0xa90564, 1) = copy((const, 0x0, 1)) | (ram, 0xa90564, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x4e0280 | (ram, 0xa90565, 1) = copy((const, 0x0, 1)) | (ram, 0xa90565, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x4e0280 | (ram, 0xa90566, 1) = copy((const, 0x0, 1)) | (ram, 0xa90566, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x4e0280 | (ram, 0xa90567, 1) = copy((const, 0x0, 1)) | (ram, 0xa90567, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x4e0280 | (ram, 0xa90568, 1) = copy((const, 0x0, 1)) | (ram, 0xa90568, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x4e0280 | (ram, 0xa90569, 1) = copy((const, 0x0, 1)) | (ram, 0xa90569, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x4e0280 | (ram, 0xa9056a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056a, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x4e0280 | (ram, 0xa9056b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056b, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x4e0280 | (ram, 0xa90562, 2) = piece((ram, 0xa90563, 1), (ram, 0xa90562, 1)) | (ram, 0xa90562, 2) | (ram, 0xa90563, 1), (ram, 0xa90562, 1) | inferred |
| 23 | 0x4e0280 | (ram, 0xa90561, 3) = piece((ram, 0xa90562, 2), (ram, 0xa90561, 1)) | (ram, 0xa90561, 3) | (ram, 0xa90562, 2), (ram, 0xa90561, 1) | inferred |
| 24 | 0x4e0280 | (ram, 0xa90560, 4) = piece((ram, 0xa90561, 3), (ram, 0xa90560, 1)) | (ram, 0xa90560, 4) | (ram, 0xa90561, 3), (ram, 0xa90560, 1) | inferred |
| 25 | 0x4e0280 | (ram, 0xa9055f, 5) = piece((ram, 0xa90560, 4), (ram, 0xa9055f, 1)) | (ram, 0xa9055f, 5) | (ram, 0xa90560, 4), (ram, 0xa9055f, 1) | inferred |
| 26 | 0x4e0280 | (ram, 0xa9055e, 6) = piece((ram, 0xa9055f, 5), (ram, 0xa9055e, 1)) | (ram, 0xa9055e, 6) | (ram, 0xa9055f, 5), (ram, 0xa9055e, 1) | inferred |
| 27 | 0x4e0280 | (ram, 0xa9055d, 7) = piece((ram, 0xa9055e, 6), (ram, 0xa9055d, 1)) | (ram, 0xa9055d, 7) | (ram, 0xa9055e, 6), (ram, 0xa9055d, 1) | inferred |
| 28 | 0x4e0280 | (ram, 0xa9055c, 8) = piece((ram, 0xa9055d, 7), (ram, 0xa9055c, 1)) | (ram, 0xa9055c, 8) | (ram, 0xa9055d, 7), (ram, 0xa9055c, 1) | inferred |
| 29 | 0x4e0280 | (ram, 0xa9055c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055c, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x4e0280 | (ram, 0xa9055d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055d, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x4e0280 | (ram, 0xa9055e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055e, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x4e0280 | (ram, 0xa9055f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055f, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x4e0280 | (ram, 0xa90560, 1) = copy((const, 0x0, 1)) | (ram, 0xa90560, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x4e0280 | (ram, 0xa90561, 1) = copy((const, 0x0, 1)) | (ram, 0xa90561, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x4e0280 | (ram, 0xa90562, 1) = copy((const, 0x0, 1)) | (ram, 0xa90562, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x4e0280 | (ram, 0xa90563, 1) = copy((const, 0x0, 1)) | (ram, 0xa90563, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x4e0280 | (ram, 0xa9057a, 2) = piece((ram, 0xa9057b, 1), (ram, 0xa9057a, 1)) | (ram, 0xa9057a, 2) | (ram, 0xa9057b, 1), (ram, 0xa9057a, 1) | inferred |
| 38 | 0x4e0280 | (ram, 0xa90579, 3) = piece((ram, 0xa9057a, 2), (ram, 0xa90579, 1)) | (ram, 0xa90579, 3) | (ram, 0xa9057a, 2), (ram, 0xa90579, 1) | inferred |
| 39 | 0x4e0280 | (ram, 0xa90578, 4) = piece((ram, 0xa90579, 3), (ram, 0xa90578, 1)) | (ram, 0xa90578, 4) | (ram, 0xa90579, 3), (ram, 0xa90578, 1) | inferred |
| 40 | 0x4e0280 | (ram, 0xa90577, 5) = piece((ram, 0xa90578, 4), (ram, 0xa90577, 1)) | (ram, 0xa90577, 5) | (ram, 0xa90578, 4), (ram, 0xa90577, 1) | inferred |
| 41 | 0x4e0280 | (ram, 0xa90576, 6) = piece((ram, 0xa90577, 5), (ram, 0xa90576, 1)) | (ram, 0xa90576, 6) | (ram, 0xa90577, 5), (ram, 0xa90576, 1) | inferred |
| 42 | 0x4e0280 | (ram, 0xa90575, 7) = piece((ram, 0xa90576, 6), (ram, 0xa90575, 1)) | (ram, 0xa90575, 7) | (ram, 0xa90576, 6), (ram, 0xa90575, 1) | inferred |
| 43 | 0x4e0280 | (ram, 0xa90574, 8) = piece((ram, 0xa90575, 7), (ram, 0xa90574, 1)) | (ram, 0xa90574, 8) | (ram, 0xa90575, 7), (ram, 0xa90574, 1) | inferred |
| 44 | 0x4e0280 | (ram, 0xa90574, 1) = copy((const, 0x0, 1)) | (ram, 0xa90574, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x4e0280 | (ram, 0xa90575, 1) = copy((const, 0x0, 1)) | (ram, 0xa90575, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x4e0280 | (ram, 0xa90576, 1) = copy((const, 0x0, 1)) | (ram, 0xa90576, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x4e0280 | (ram, 0xa90577, 1) = copy((const, 0x0, 1)) | (ram, 0xa90577, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x4e0280 | (ram, 0xa90578, 1) = copy((const, 0x0, 1)) | (ram, 0xa90578, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x4e0280 | (ram, 0xa90579, 1) = copy((const, 0x0, 1)) | (ram, 0xa90579, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x4e0280 | (ram, 0xa9057a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9057a, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x4e0280 | (ram, 0xa9057b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9057b, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x4e0280 | (ram, 0xa90572, 2) = piece((ram, 0xa90573, 1), (ram, 0xa90572, 1)) | (ram, 0xa90572, 2) | (ram, 0xa90573, 1), (ram, 0xa90572, 1) | inferred |
| 53 | 0x4e0280 | (ram, 0xa90571, 3) = piece((ram, 0xa90572, 2), (ram, 0xa90571, 1)) | (ram, 0xa90571, 3) | (ram, 0xa90572, 2), (ram, 0xa90571, 1) | inferred |
| 54 | 0x4e0280 | (ram, 0xa90570, 4) = piece((ram, 0xa90571, 3), (ram, 0xa90570, 1)) | (ram, 0xa90570, 4) | (ram, 0xa90571, 3), (ram, 0xa90570, 1) | inferred |
| 55 | 0x4e0280 | (ram, 0xa9056f, 5) = piece((ram, 0xa90570, 4), (ram, 0xa9056f, 1)) | (ram, 0xa9056f, 5) | (ram, 0xa90570, 4), (ram, 0xa9056f, 1) | inferred |
| 56 | 0x4e0280 | (ram, 0xa9056e, 6) = piece((ram, 0xa9056f, 5), (ram, 0xa9056e, 1)) | (ram, 0xa9056e, 6) | (ram, 0xa9056f, 5), (ram, 0xa9056e, 1) | inferred |
| 57 | 0x4e0280 | (ram, 0xa9056d, 7) = piece((ram, 0xa9056e, 6), (ram, 0xa9056d, 1)) | (ram, 0xa9056d, 7) | (ram, 0xa9056e, 6), (ram, 0xa9056d, 1) | inferred |
| 58 | 0x4e0280 | (ram, 0xa9056c, 8) = piece((ram, 0xa9056d, 7), (ram, 0xa9056c, 1)) | (ram, 0xa9056c, 8) | (ram, 0xa9056d, 7), (ram, 0xa9056c, 1) | inferred |
| 59 | 0x4e0280 | (ram, 0xa9056c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056c, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x4e0280 | (ram, 0xa9056d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056d, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x4e0280 | (ram, 0xa9056e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056e, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x4e0280 | (ram, 0xa9056f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056f, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x4e0280 | (ram, 0xa90570, 1) = copy((const, 0x0, 1)) | (ram, 0xa90570, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x4e0280 | (ram, 0xa90571, 1) = copy((const, 0x0, 1)) | (ram, 0xa90571, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x4e0280 | (ram, 0xa90572, 1) = copy((const, 0x0, 1)) | (ram, 0xa90572, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x4e0280 | (ram, 0xa90573, 1) = copy((const, 0x0, 1)) | (ram, 0xa90573, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x4e0284 | (ram, 0xa9054a, 2) = piece((ram, 0xa9054b, 1), (ram, 0xa9054a, 1)) | (ram, 0xa9054a, 2) | (ram, 0xa9054b, 1), (ram, 0xa9054a, 1) | inferred |
| 68 | 0x4e0284 | (ram, 0xa90549, 3) = piece((ram, 0xa9054a, 2), (ram, 0xa90549, 1)) | (ram, 0xa90549, 3) | (ram, 0xa9054a, 2), (ram, 0xa90549, 1) | inferred |
| 69 | 0x4e0284 | (ram, 0xa90548, 4) = piece((ram, 0xa90549, 3), (ram, 0xa90548, 1)) | (ram, 0xa90548, 4) | (ram, 0xa90549, 3), (ram, 0xa90548, 1) | inferred |
| 70 | 0x4e0284 | (ram, 0xa90547, 5) = piece((ram, 0xa90548, 4), (ram, 0xa90547, 1)) | (ram, 0xa90547, 5) | (ram, 0xa90548, 4), (ram, 0xa90547, 1) | inferred |
| 71 | 0x4e0284 | (ram, 0xa90546, 6) = piece((ram, 0xa90547, 5), (ram, 0xa90546, 1)) | (ram, 0xa90546, 6) | (ram, 0xa90547, 5), (ram, 0xa90546, 1) | inferred |
| 72 | 0x4e0284 | (ram, 0xa90545, 7) = piece((ram, 0xa90546, 6), (ram, 0xa90545, 1)) | (ram, 0xa90545, 7) | (ram, 0xa90546, 6), (ram, 0xa90545, 1) | inferred |
| 73 | 0x4e0284 | (ram, 0xa90544, 8) = piece((ram, 0xa90545, 7), (ram, 0xa90544, 1)) | (ram, 0xa90544, 8) | (ram, 0xa90545, 7), (ram, 0xa90544, 1) | inferred |
| 74 | 0x4e0284 | (ram, 0xa90544, 1) = copy((const, 0x0, 1)) | (ram, 0xa90544, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x4e0284 | (ram, 0xa90545, 1) = copy((const, 0x0, 1)) | (ram, 0xa90545, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x4e0284 | (ram, 0xa90546, 1) = copy((const, 0x0, 1)) | (ram, 0xa90546, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x4e0284 | (ram, 0xa90547, 1) = copy((const, 0x0, 1)) | (ram, 0xa90547, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x4e0284 | (ram, 0xa90548, 1) = copy((const, 0x0, 1)) | (ram, 0xa90548, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x4e0284 | (ram, 0xa90549, 1) = copy((const, 0x0, 1)) | (ram, 0xa90549, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x4e0284 | (ram, 0xa9054a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054a, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x4e0284 | (ram, 0xa9054b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054b, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x4e0284 | (ram, 0xa90542, 2) = piece((ram, 0xa90543, 1), (ram, 0xa90542, 1)) | (ram, 0xa90542, 2) | (ram, 0xa90543, 1), (ram, 0xa90542, 1) | inferred |
| 83 | 0x4e0284 | (ram, 0xa90541, 3) = piece((ram, 0xa90542, 2), (ram, 0xa90541, 1)) | (ram, 0xa90541, 3) | (ram, 0xa90542, 2), (ram, 0xa90541, 1) | inferred |
| 84 | 0x4e0284 | (ram, 0xa90540, 4) = piece((ram, 0xa90541, 3), (ram, 0xa90540, 1)) | (ram, 0xa90540, 4) | (ram, 0xa90541, 3), (ram, 0xa90540, 1) | inferred |
| 85 | 0x4e0284 | (ram, 0xa9053f, 5) = piece((ram, 0xa90540, 4), (ram, 0xa9053f, 1)) | (ram, 0xa9053f, 5) | (ram, 0xa90540, 4), (ram, 0xa9053f, 1) | inferred |
| 86 | 0x4e0284 | (ram, 0xa9053e, 6) = piece((ram, 0xa9053f, 5), (ram, 0xa9053e, 1)) | (ram, 0xa9053e, 6) | (ram, 0xa9053f, 5), (ram, 0xa9053e, 1) | inferred |
| 87 | 0x4e0284 | (ram, 0xa9053d, 7) = piece((ram, 0xa9053e, 6), (ram, 0xa9053d, 1)) | (ram, 0xa9053d, 7) | (ram, 0xa9053e, 6), (ram, 0xa9053d, 1) | inferred |
| 88 | 0x4e0284 | (ram, 0xa9053c, 8) = piece((ram, 0xa9053d, 7), (ram, 0xa9053c, 1)) | (ram, 0xa9053c, 8) | (ram, 0xa9053d, 7), (ram, 0xa9053c, 1) | inferred |
| 89 | 0x4e0284 | (ram, 0xa9053c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9053c, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x4e0284 | (ram, 0xa9053d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9053d, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x4e0284 | (ram, 0xa9053e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9053e, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x4e0284 | (ram, 0xa9053f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9053f, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x4e0284 | (ram, 0xa90540, 1) = copy((const, 0x0, 1)) | (ram, 0xa90540, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x4e0284 | (ram, 0xa90541, 1) = copy((const, 0x0, 1)) | (ram, 0xa90541, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x4e0284 | (ram, 0xa90542, 1) = copy((const, 0x0, 1)) | (ram, 0xa90542, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x4e0284 | (ram, 0xa90543, 1) = copy((const, 0x0, 1)) | (ram, 0xa90543, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x4e0284 | (ram, 0xa9055a, 2) = piece((ram, 0xa9055b, 1), (ram, 0xa9055a, 1)) | (ram, 0xa9055a, 2) | (ram, 0xa9055b, 1), (ram, 0xa9055a, 1) | inferred |
| 98 | 0x4e0284 | (ram, 0xa90559, 3) = piece((ram, 0xa9055a, 2), (ram, 0xa90559, 1)) | (ram, 0xa90559, 3) | (ram, 0xa9055a, 2), (ram, 0xa90559, 1) | inferred |
| 99 | 0x4e0284 | (ram, 0xa90558, 4) = piece((ram, 0xa90559, 3), (ram, 0xa90558, 1)) | (ram, 0xa90558, 4) | (ram, 0xa90559, 3), (ram, 0xa90558, 1) | inferred |
| 100 | 0x4e0284 | (ram, 0xa90557, 5) = piece((ram, 0xa90558, 4), (ram, 0xa90557, 1)) | (ram, 0xa90557, 5) | (ram, 0xa90558, 4), (ram, 0xa90557, 1) | inferred |
| 101 | 0x4e0284 | (ram, 0xa90556, 6) = piece((ram, 0xa90557, 5), (ram, 0xa90556, 1)) | (ram, 0xa90556, 6) | (ram, 0xa90557, 5), (ram, 0xa90556, 1) | inferred |
| 102 | 0x4e0284 | (ram, 0xa90555, 7) = piece((ram, 0xa90556, 6), (ram, 0xa90555, 1)) | (ram, 0xa90555, 7) | (ram, 0xa90556, 6), (ram, 0xa90555, 1) | inferred |
| 103 | 0x4e0284 | (ram, 0xa90554, 8) = piece((ram, 0xa90555, 7), (ram, 0xa90554, 1)) | (ram, 0xa90554, 8) | (ram, 0xa90555, 7), (ram, 0xa90554, 1) | inferred |
| 104 | 0x4e0284 | (ram, 0xa90554, 1) = copy((const, 0x0, 1)) | (ram, 0xa90554, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x4e0284 | (ram, 0xa90555, 1) = copy((const, 0x0, 1)) | (ram, 0xa90555, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x4e0284 | (ram, 0xa90556, 1) = copy((const, 0x0, 1)) | (ram, 0xa90556, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x4e0284 | (ram, 0xa90557, 1) = copy((const, 0x0, 1)) | (ram, 0xa90557, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x4e0284 | (ram, 0xa90558, 1) = copy((const, 0x0, 1)) | (ram, 0xa90558, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x4e0284 | (ram, 0xa90559, 1) = copy((const, 0x0, 1)) | (ram, 0xa90559, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x4e0284 | (ram, 0xa9055a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055a, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x4e0284 | (ram, 0xa9055b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055b, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x4e0284 | (ram, 0xa90552, 2) = piece((ram, 0xa90553, 1), (ram, 0xa90552, 1)) | (ram, 0xa90552, 2) | (ram, 0xa90553, 1), (ram, 0xa90552, 1) | inferred |
| 113 | 0x4e0284 | (ram, 0xa90551, 3) = piece((ram, 0xa90552, 2), (ram, 0xa90551, 1)) | (ram, 0xa90551, 3) | (ram, 0xa90552, 2), (ram, 0xa90551, 1) | inferred |
| 114 | 0x4e0284 | (ram, 0xa90550, 4) = piece((ram, 0xa90551, 3), (ram, 0xa90550, 1)) | (ram, 0xa90550, 4) | (ram, 0xa90551, 3), (ram, 0xa90550, 1) | inferred |
| 115 | 0x4e0284 | (ram, 0xa9054f, 5) = piece((ram, 0xa90550, 4), (ram, 0xa9054f, 1)) | (ram, 0xa9054f, 5) | (ram, 0xa90550, 4), (ram, 0xa9054f, 1) | inferred |
| 116 | 0x4e0284 | (ram, 0xa9054e, 6) = piece((ram, 0xa9054f, 5), (ram, 0xa9054e, 1)) | (ram, 0xa9054e, 6) | (ram, 0xa9054f, 5), (ram, 0xa9054e, 1) | inferred |
| 117 | 0x4e0284 | (ram, 0xa9054d, 7) = piece((ram, 0xa9054e, 6), (ram, 0xa9054d, 1)) | (ram, 0xa9054d, 7) | (ram, 0xa9054e, 6), (ram, 0xa9054d, 1) | inferred |
| 118 | 0x4e0284 | (ram, 0xa9054c, 8) = piece((ram, 0xa9054d, 7), (ram, 0xa9054c, 1)) | (ram, 0xa9054c, 8) | (ram, 0xa9054d, 7), (ram, 0xa9054c, 1) | inferred |
| 119 | 0x4e0284 | (ram, 0xa9054c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054c, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x4e0284 | (ram, 0xa9054d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054d, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x4e0284 | (ram, 0xa9054e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054e, 1) | (const, 0x0, 1) | inferred |
| 122 | 0x4e0284 | (ram, 0xa9054f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054f, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x4e0284 | (ram, 0xa90550, 1) = copy((const, 0x0, 1)) | (ram, 0xa90550, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x4e0284 | (ram, 0xa90551, 1) = copy((const, 0x0, 1)) | (ram, 0xa90551, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x4e0284 | (ram, 0xa90552, 1) = copy((const, 0x0, 1)) | (ram, 0xa90552, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x4e0284 | (ram, 0xa90553, 1) = copy((const, 0x0, 1)) | (ram, 0xa90553, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x4e0288 | (ram, 0xa905b2, 2) = piece((ram, 0xa905b3, 1), (ram, 0xa905b2, 1)) | (ram, 0xa905b2, 2) | (ram, 0xa905b3, 1), (ram, 0xa905b2, 1) | inferred |
| 128 | 0x4e0288 | (ram, 0xa905b1, 3) = piece((ram, 0xa905b2, 2), (ram, 0xa905b1, 1)) | (ram, 0xa905b1, 3) | (ram, 0xa905b2, 2), (ram, 0xa905b1, 1) | inferred |
| 129 | 0x4e0288 | (ram, 0xa905b0, 4) = piece((ram, 0xa905b1, 3), (ram, 0xa905b0, 1)) | (ram, 0xa905b0, 4) | (ram, 0xa905b1, 3), (ram, 0xa905b0, 1) | inferred |
| 130 | 0x4e0288 | (ram, 0xa905af, 5) = piece((ram, 0xa905b0, 4), (ram, 0xa905af, 1)) | (ram, 0xa905af, 5) | (ram, 0xa905b0, 4), (ram, 0xa905af, 1) | inferred |
| 131 | 0x4e0288 | (ram, 0xa905ae, 6) = piece((ram, 0xa905af, 5), (ram, 0xa905ae, 1)) | (ram, 0xa905ae, 6) | (ram, 0xa905af, 5), (ram, 0xa905ae, 1) | inferred |
| 132 | 0x4e0288 | (ram, 0xa905ad, 7) = piece((ram, 0xa905ae, 6), (ram, 0xa905ad, 1)) | (ram, 0xa905ad, 7) | (ram, 0xa905ae, 6), (ram, 0xa905ad, 1) | inferred |
| 133 | 0x4e0288 | (ram, 0xa905ac, 8) = piece((ram, 0xa905ad, 7), (ram, 0xa905ac, 1)) | (ram, 0xa905ac, 8) | (ram, 0xa905ad, 7), (ram, 0xa905ac, 1) | inferred |
| 134 | 0x4e0288 | (ram, 0xa905ac, 1) = copy((const, 0x0, 1)) | (ram, 0xa905ac, 1) | (const, 0x0, 1) | inferred |
| 135 | 0x4e0288 | (ram, 0xa905ad, 1) = copy((const, 0x0, 1)) | (ram, 0xa905ad, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x4e0288 | (ram, 0xa905ae, 1) = copy((const, 0x0, 1)) | (ram, 0xa905ae, 1) | (const, 0x0, 1) | inferred |
| 137 | 0x4e0288 | (ram, 0xa905af, 1) = copy((const, 0x0, 1)) | (ram, 0xa905af, 1) | (const, 0x0, 1) | inferred |
| 138 | 0x4e0288 | (ram, 0xa905b0, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b0, 1) | (const, 0x0, 1) | inferred |
| 139 | 0x4e0288 | (ram, 0xa905b1, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b1, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x4e0288 | (ram, 0xa905b2, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b2, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x4e0288 | (ram, 0xa905b3, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b3, 1) | (const, 0x0, 1) | inferred |
| 142 | 0x4e0288 | (ram, 0xa905ba, 2) = piece((ram, 0xa905bb, 1), (ram, 0xa905ba, 1)) | (ram, 0xa905ba, 2) | (ram, 0xa905bb, 1), (ram, 0xa905ba, 1) | inferred |
| 143 | 0x4e0288 | (ram, 0xa905b9, 3) = piece((ram, 0xa905ba, 2), (ram, 0xa905b9, 1)) | (ram, 0xa905b9, 3) | (ram, 0xa905ba, 2), (ram, 0xa905b9, 1) | inferred |
| 144 | 0x4e0288 | (ram, 0xa905b8, 4) = piece((ram, 0xa905b9, 3), (ram, 0xa905b8, 1)) | (ram, 0xa905b8, 4) | (ram, 0xa905b9, 3), (ram, 0xa905b8, 1) | inferred |
| 145 | 0x4e0288 | (ram, 0xa905b7, 5) = piece((ram, 0xa905b8, 4), (ram, 0xa905b7, 1)) | (ram, 0xa905b7, 5) | (ram, 0xa905b8, 4), (ram, 0xa905b7, 1) | inferred |
| 146 | 0x4e0288 | (ram, 0xa905b6, 6) = piece((ram, 0xa905b7, 5), (ram, 0xa905b6, 1)) | (ram, 0xa905b6, 6) | (ram, 0xa905b7, 5), (ram, 0xa905b6, 1) | inferred |
| 147 | 0x4e0288 | (ram, 0xa905b5, 7) = piece((ram, 0xa905b6, 6), (ram, 0xa905b5, 1)) | (ram, 0xa905b5, 7) | (ram, 0xa905b6, 6), (ram, 0xa905b5, 1) | inferred |
| 148 | 0x4e0288 | (ram, 0xa905b4, 8) = piece((ram, 0xa905b5, 7), (ram, 0xa905b4, 1)) | (ram, 0xa905b4, 8) | (ram, 0xa905b5, 7), (ram, 0xa905b4, 1) | inferred |
| 149 | 0x4e0288 | (ram, 0xa905b4, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b4, 1) | (const, 0x0, 1) | inferred |
| 150 | 0x4e0288 | (ram, 0xa905b5, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b5, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x4e0288 | (ram, 0xa905b6, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b6, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x4e0288 | (ram, 0xa905b7, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b7, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x4e0288 | (ram, 0xa905b8, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b8, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x4e0288 | (ram, 0xa905b9, 1) = copy((const, 0x0, 1)) | (ram, 0xa905b9, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x4e0288 | (ram, 0xa905ba, 1) = copy((const, 0x0, 1)) | (ram, 0xa905ba, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x4e0288 | (ram, 0xa905bb, 1) = copy((const, 0x0, 1)) | (ram, 0xa905bb, 1) | (const, 0x0, 1) | inferred |
| 157 | 0x4e028c | (ram, 0xa905a2, 2) = piece((ram, 0xa905a3, 1), (ram, 0xa905a2, 1)) | (ram, 0xa905a2, 2) | (ram, 0xa905a3, 1), (ram, 0xa905a2, 1) | inferred |
| 158 | 0x4e028c | (ram, 0xa905a1, 3) = piece((ram, 0xa905a2, 2), (ram, 0xa905a1, 1)) | (ram, 0xa905a1, 3) | (ram, 0xa905a2, 2), (ram, 0xa905a1, 1) | inferred |
| 159 | 0x4e028c | (ram, 0xa905a0, 4) = piece((ram, 0xa905a1, 3), (ram, 0xa905a0, 1)) | (ram, 0xa905a0, 4) | (ram, 0xa905a1, 3), (ram, 0xa905a0, 1) | inferred |
| 160 | 0x4e028c | (ram, 0xa9059f, 5) = piece((ram, 0xa905a0, 4), (ram, 0xa9059f, 1)) | (ram, 0xa9059f, 5) | (ram, 0xa905a0, 4), (ram, 0xa9059f, 1) | inferred |
| 161 | 0x4e028c | (ram, 0xa9059e, 6) = piece((ram, 0xa9059f, 5), (ram, 0xa9059e, 1)) | (ram, 0xa9059e, 6) | (ram, 0xa9059f, 5), (ram, 0xa9059e, 1) | inferred |
| 162 | 0x4e028c | (ram, 0xa9059d, 7) = piece((ram, 0xa9059e, 6), (ram, 0xa9059d, 1)) | (ram, 0xa9059d, 7) | (ram, 0xa9059e, 6), (ram, 0xa9059d, 1) | inferred |
| 163 | 0x4e028c | (ram, 0xa9059c, 8) = piece((ram, 0xa9059d, 7), (ram, 0xa9059c, 1)) | (ram, 0xa9059c, 8) | (ram, 0xa9059d, 7), (ram, 0xa9059c, 1) | inferred |
| 164 | 0x4e028c | (ram, 0xa9059c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9059c, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x4e028c | (ram, 0xa9059d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9059d, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x4e028c | (ram, 0xa9059e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9059e, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x4e028c | (ram, 0xa9059f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9059f, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x4e028c | (ram, 0xa905a0, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a0, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x4e028c | (ram, 0xa905a1, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a1, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x4e028c | (ram, 0xa905a2, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a2, 1) | (const, 0x0, 1) | inferred |
| 171 | 0x4e028c | (ram, 0xa905a3, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a3, 1) | (const, 0x0, 1) | inferred |
| 172 | 0x4e028c | (ram, 0xa905aa, 2) = piece((ram, 0xa905ab, 1), (ram, 0xa905aa, 1)) | (ram, 0xa905aa, 2) | (ram, 0xa905ab, 1), (ram, 0xa905aa, 1) | inferred |
| 173 | 0x4e028c | (ram, 0xa905a9, 3) = piece((ram, 0xa905aa, 2), (ram, 0xa905a9, 1)) | (ram, 0xa905a9, 3) | (ram, 0xa905aa, 2), (ram, 0xa905a9, 1) | inferred |
| 174 | 0x4e028c | (ram, 0xa905a8, 4) = piece((ram, 0xa905a9, 3), (ram, 0xa905a8, 1)) | (ram, 0xa905a8, 4) | (ram, 0xa905a9, 3), (ram, 0xa905a8, 1) | inferred |
| 175 | 0x4e028c | (ram, 0xa905a7, 5) = piece((ram, 0xa905a8, 4), (ram, 0xa905a7, 1)) | (ram, 0xa905a7, 5) | (ram, 0xa905a8, 4), (ram, 0xa905a7, 1) | inferred |
| 176 | 0x4e028c | (ram, 0xa905a6, 6) = piece((ram, 0xa905a7, 5), (ram, 0xa905a6, 1)) | (ram, 0xa905a6, 6) | (ram, 0xa905a7, 5), (ram, 0xa905a6, 1) | inferred |
| 177 | 0x4e028c | (ram, 0xa905a5, 7) = piece((ram, 0xa905a6, 6), (ram, 0xa905a5, 1)) | (ram, 0xa905a5, 7) | (ram, 0xa905a6, 6), (ram, 0xa905a5, 1) | inferred |
| 178 | 0x4e028c | (ram, 0xa905a4, 8) = piece((ram, 0xa905a5, 7), (ram, 0xa905a4, 1)) | (ram, 0xa905a4, 8) | (ram, 0xa905a5, 7), (ram, 0xa905a4, 1) | inferred |
| 179 | 0x4e028c | (ram, 0xa905a4, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a4, 1) | (const, 0x0, 1) | inferred |
| 180 | 0x4e028c | (ram, 0xa905a5, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a5, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x4e028c | (ram, 0xa905a6, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a6, 1) | (const, 0x0, 1) | inferred |
| 182 | 0x4e028c | (ram, 0xa905a7, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a7, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x4e028c | (ram, 0xa905a8, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a8, 1) | (const, 0x0, 1) | inferred |
| 184 | 0x4e028c | (ram, 0xa905a9, 1) = copy((const, 0x0, 1)) | (ram, 0xa905a9, 1) | (const, 0x0, 1) | inferred |
| 185 | 0x4e028c | (ram, 0xa905aa, 1) = copy((const, 0x0, 1)) | (ram, 0xa905aa, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x4e028c | (ram, 0xa905ab, 1) = copy((const, 0x0, 1)) | (ram, 0xa905ab, 1) | (const, 0x0, 1) | inferred |
| 187 | 0x4e0290 | (ram, 0xa90592, 2) = piece((ram, 0xa90593, 1), (ram, 0xa90592, 1)) | (ram, 0xa90592, 2) | (ram, 0xa90593, 1), (ram, 0xa90592, 1) | inferred |
| 188 | 0x4e0290 | (ram, 0xa90591, 3) = piece((ram, 0xa90592, 2), (ram, 0xa90591, 1)) | (ram, 0xa90591, 3) | (ram, 0xa90592, 2), (ram, 0xa90591, 1) | inferred |
| 189 | 0x4e0290 | (ram, 0xa90590, 4) = piece((ram, 0xa90591, 3), (ram, 0xa90590, 1)) | (ram, 0xa90590, 4) | (ram, 0xa90591, 3), (ram, 0xa90590, 1) | inferred |
| 190 | 0x4e0290 | (ram, 0xa9058f, 5) = piece((ram, 0xa90590, 4), (ram, 0xa9058f, 1)) | (ram, 0xa9058f, 5) | (ram, 0xa90590, 4), (ram, 0xa9058f, 1) | inferred |
| 191 | 0x4e0290 | (ram, 0xa9058e, 6) = piece((ram, 0xa9058f, 5), (ram, 0xa9058e, 1)) | (ram, 0xa9058e, 6) | (ram, 0xa9058f, 5), (ram, 0xa9058e, 1) | inferred |
| 192 | 0x4e0290 | (ram, 0xa9058d, 7) = piece((ram, 0xa9058e, 6), (ram, 0xa9058d, 1)) | (ram, 0xa9058d, 7) | (ram, 0xa9058e, 6), (ram, 0xa9058d, 1) | inferred |
| 193 | 0x4e0290 | (ram, 0xa9058c, 8) = piece((ram, 0xa9058d, 7), (ram, 0xa9058c, 1)) | (ram, 0xa9058c, 8) | (ram, 0xa9058d, 7), (ram, 0xa9058c, 1) | inferred |
| 194 | 0x4e0290 | (ram, 0xa9058c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9058c, 1) | (const, 0x0, 1) | inferred |
| 195 | 0x4e0290 | (ram, 0xa9058d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9058d, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x4e0290 | (ram, 0xa9058e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9058e, 1) | (const, 0x0, 1) | inferred |
| 197 | 0x4e0290 | (ram, 0xa9058f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9058f, 1) | (const, 0x0, 1) | inferred |
| 198 | 0x4e0290 | (ram, 0xa90590, 1) = copy((const, 0x0, 1)) | (ram, 0xa90590, 1) | (const, 0x0, 1) | inferred |
| 199 | 0x4e0290 | (ram, 0xa90591, 1) = copy((const, 0x0, 1)) | (ram, 0xa90591, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x4e0290 | (ram, 0xa90592, 1) = copy((const, 0x0, 1)) | (ram, 0xa90592, 1) | (const, 0x0, 1) | inferred |
| 201 | 0x4e0290 | (ram, 0xa90593, 1) = copy((const, 0x0, 1)) | (ram, 0xa90593, 1) | (const, 0x0, 1) | inferred |
| 202 | 0x4e0290 | (ram, 0xa9059a, 2) = piece((ram, 0xa9059b, 1), (ram, 0xa9059a, 1)) | (ram, 0xa9059a, 2) | (ram, 0xa9059b, 1), (ram, 0xa9059a, 1) | inferred |
| 203 | 0x4e0290 | (ram, 0xa90599, 3) = piece((ram, 0xa9059a, 2), (ram, 0xa90599, 1)) | (ram, 0xa90599, 3) | (ram, 0xa9059a, 2), (ram, 0xa90599, 1) | inferred |
| 204 | 0x4e0290 | (ram, 0xa90598, 4) = piece((ram, 0xa90599, 3), (ram, 0xa90598, 1)) | (ram, 0xa90598, 4) | (ram, 0xa90599, 3), (ram, 0xa90598, 1) | inferred |
| 205 | 0x4e0290 | (ram, 0xa90597, 5) = piece((ram, 0xa90598, 4), (ram, 0xa90597, 1)) | (ram, 0xa90597, 5) | (ram, 0xa90598, 4), (ram, 0xa90597, 1) | inferred |
| 206 | 0x4e0290 | (ram, 0xa90596, 6) = piece((ram, 0xa90597, 5), (ram, 0xa90596, 1)) | (ram, 0xa90596, 6) | (ram, 0xa90597, 5), (ram, 0xa90596, 1) | inferred |
| 207 | 0x4e0290 | (ram, 0xa90595, 7) = piece((ram, 0xa90596, 6), (ram, 0xa90595, 1)) | (ram, 0xa90595, 7) | (ram, 0xa90596, 6), (ram, 0xa90595, 1) | inferred |
| 208 | 0x4e0290 | (ram, 0xa90594, 8) = piece((ram, 0xa90595, 7), (ram, 0xa90594, 1)) | (ram, 0xa90594, 8) | (ram, 0xa90595, 7), (ram, 0xa90594, 1) | inferred |
| 209 | 0x4e0290 | (ram, 0xa90594, 1) = copy((const, 0x0, 1)) | (ram, 0xa90594, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x4e0290 | (ram, 0xa90595, 1) = copy((const, 0x0, 1)) | (ram, 0xa90595, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x4e0290 | (ram, 0xa90596, 1) = copy((const, 0x0, 1)) | (ram, 0xa90596, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x4e0290 | (ram, 0xa90597, 1) = copy((const, 0x0, 1)) | (ram, 0xa90597, 1) | (const, 0x0, 1) | inferred |
| 213 | 0x4e0290 | (ram, 0xa90598, 1) = copy((const, 0x0, 1)) | (ram, 0xa90598, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x4e0290 | (ram, 0xa90599, 1) = copy((const, 0x0, 1)) | (ram, 0xa90599, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x4e0290 | (ram, 0xa9059a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9059a, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x4e0290 | (ram, 0xa9059b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9059b, 1) | (const, 0x0, 1) | inferred |
| 217 | 0x4e0294 | (ram, 0xa90582, 2) = piece((ram, 0xa90583, 1), (ram, 0xa90582, 1)) | (ram, 0xa90582, 2) | (ram, 0xa90583, 1), (ram, 0xa90582, 1) | inferred |
| 218 | 0x4e0294 | (ram, 0xa90581, 3) = piece((ram, 0xa90582, 2), (ram, 0xa90581, 1)) | (ram, 0xa90581, 3) | (ram, 0xa90582, 2), (ram, 0xa90581, 1) | inferred |
| 219 | 0x4e0294 | (ram, 0xa90580, 4) = piece((ram, 0xa90581, 3), (ram, 0xa90580, 1)) | (ram, 0xa90580, 4) | (ram, 0xa90581, 3), (ram, 0xa90580, 1) | inferred |
| 220 | 0x4e0294 | (ram, 0xa9057f, 5) = piece((ram, 0xa90580, 4), (ram, 0xa9057f, 1)) | (ram, 0xa9057f, 5) | (ram, 0xa90580, 4), (ram, 0xa9057f, 1) | inferred |
| 221 | 0x4e0294 | (ram, 0xa9057e, 6) = piece((ram, 0xa9057f, 5), (ram, 0xa9057e, 1)) | (ram, 0xa9057e, 6) | (ram, 0xa9057f, 5), (ram, 0xa9057e, 1) | inferred |
| 222 | 0x4e0294 | (ram, 0xa9057d, 7) = piece((ram, 0xa9057e, 6), (ram, 0xa9057d, 1)) | (ram, 0xa9057d, 7) | (ram, 0xa9057e, 6), (ram, 0xa9057d, 1) | inferred |
| 223 | 0x4e0294 | (ram, 0xa9057c, 8) = piece((ram, 0xa9057d, 7), (ram, 0xa9057c, 1)) | (ram, 0xa9057c, 8) | (ram, 0xa9057d, 7), (ram, 0xa9057c, 1) | inferred |
| 224 | 0x4e0294 | (ram, 0xa9057c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9057c, 1) | (const, 0x0, 1) | inferred |
| 225 | 0x4e0294 | (ram, 0xa9057d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9057d, 1) | (const, 0x0, 1) | inferred |
| 226 | 0x4e0294 | (ram, 0xa9057e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9057e, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x4e0294 | (ram, 0xa9057f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9057f, 1) | (const, 0x0, 1) | inferred |
| 228 | 0x4e0294 | (ram, 0xa90580, 1) = copy((const, 0x0, 1)) | (ram, 0xa90580, 1) | (const, 0x0, 1) | inferred |
| 229 | 0x4e0294 | (ram, 0xa90581, 1) = copy((const, 0x0, 1)) | (ram, 0xa90581, 1) | (const, 0x0, 1) | inferred |
| 230 | 0x4e0294 | (ram, 0xa90582, 1) = copy((const, 0x0, 1)) | (ram, 0xa90582, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x4e0294 | (ram, 0xa90583, 1) = copy((const, 0x0, 1)) | (ram, 0xa90583, 1) | (const, 0x0, 1) | inferred |
| 232 | 0x4e0294 | (ram, 0xa9058a, 2) = piece((ram, 0xa9058b, 1), (ram, 0xa9058a, 1)) | (ram, 0xa9058a, 2) | (ram, 0xa9058b, 1), (ram, 0xa9058a, 1) | inferred |
| 233 | 0x4e0294 | (ram, 0xa90589, 3) = piece((ram, 0xa9058a, 2), (ram, 0xa90589, 1)) | (ram, 0xa90589, 3) | (ram, 0xa9058a, 2), (ram, 0xa90589, 1) | inferred |
| 234 | 0x4e0294 | (ram, 0xa90588, 4) = piece((ram, 0xa90589, 3), (ram, 0xa90588, 1)) | (ram, 0xa90588, 4) | (ram, 0xa90589, 3), (ram, 0xa90588, 1) | inferred |
| 235 | 0x4e0294 | (ram, 0xa90587, 5) = piece((ram, 0xa90588, 4), (ram, 0xa90587, 1)) | (ram, 0xa90587, 5) | (ram, 0xa90588, 4), (ram, 0xa90587, 1) | inferred |
| 236 | 0x4e0294 | (ram, 0xa90586, 6) = piece((ram, 0xa90587, 5), (ram, 0xa90586, 1)) | (ram, 0xa90586, 6) | (ram, 0xa90587, 5), (ram, 0xa90586, 1) | inferred |
| 237 | 0x4e0294 | (ram, 0xa90585, 7) = piece((ram, 0xa90586, 6), (ram, 0xa90585, 1)) | (ram, 0xa90585, 7) | (ram, 0xa90586, 6), (ram, 0xa90585, 1) | inferred |
| 238 | 0x4e0294 | (ram, 0xa90584, 8) = piece((ram, 0xa90585, 7), (ram, 0xa90584, 1)) | (ram, 0xa90584, 8) | (ram, 0xa90585, 7), (ram, 0xa90584, 1) | inferred |
| 239 | 0x4e0294 | (ram, 0xa90584, 1) = copy((const, 0x0, 1)) | (ram, 0xa90584, 1) | (const, 0x0, 1) | inferred |
| 240 | 0x4e0294 | (ram, 0xa90585, 1) = copy((const, 0x0, 1)) | (ram, 0xa90585, 1) | (const, 0x0, 1) | inferred |
| 241 | 0x4e0294 | (ram, 0xa90586, 1) = copy((const, 0x0, 1)) | (ram, 0xa90586, 1) | (const, 0x0, 1) | inferred |
| 242 | 0x4e0294 | (ram, 0xa90587, 1) = copy((const, 0x0, 1)) | (ram, 0xa90587, 1) | (const, 0x0, 1) | inferred |
| 243 | 0x4e0294 | (ram, 0xa90588, 1) = copy((const, 0x0, 1)) | (ram, 0xa90588, 1) | (const, 0x0, 1) | inferred |
| 244 | 0x4e0294 | (ram, 0xa90589, 1) = copy((const, 0x0, 1)) | (ram, 0xa90589, 1) | (const, 0x0, 1) | inferred |
| 245 | 0x4e0294 | (ram, 0xa9058a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9058a, 1) | (const, 0x0, 1) | inferred |
| 246 | 0x4e0294 | (ram, 0xa9058b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9058b, 1) | (const, 0x0, 1) | inferred |
| 247 | 0x4e0298 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 248 | 0x4e0298 | (ram, 0xa905bc, 4) = indirect((ram, 0xa905bc, 4), (const, 0x93, 4)) | (ram, 0xa905bc, 4) | (ram, 0xa905bc, 4), (const, 0x93, 4) | inferred |
| 249 | 0x4e0298 | (ram, 0xa905c0, 4) = indirect((ram, 0xa905c0, 4), (const, 0x93, 4)) | (ram, 0xa905c0, 4) | (ram, 0xa905c0, 4), (const, 0x93, 4) | inferred |
| 250 | 0x4e0298 | (ram, 0xa905c8, 1) = indirect((ram, 0xa905c8, 1), (const, 0x93, 4)) | (ram, 0xa905c8, 1) | (ram, 0xa905c8, 1), (const, 0x93, 4) | inferred |
| 251 | 0x4e0298 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x93, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x93, 4) | inferred |
| 252 | 0x4e0298 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x93, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x93, 4) | inferred |
| 253 | 0x4e0298 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x93, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x93, 4) | inferred |
| 254 | 0x4e0298 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x93, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x93, 4) | inferred |
| 255 | 0x4e0298 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x93, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x93, 4) | inferred |
| 256 | 0x4e0298 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x93, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x93, 4) | inferred |
| 257 | 0x4e0298 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x93, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x93, 4) | inferred |
| 258 | 0x4e0298 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x93, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x93, 4) | inferred |
| 259 | 0x4e0298 | (ram, 0xa9057c, 8) = indirect((ram, 0xa9057c, 8), (const, 0x93, 4)) | (ram, 0xa9057c, 8) | (ram, 0xa9057c, 8), (const, 0x93, 4) | inferred |
| 260 | 0x4e0298 | (ram, 0xa90584, 8) = indirect((ram, 0xa90584, 8), (const, 0x93, 4)) | (ram, 0xa90584, 8) | (ram, 0xa90584, 8), (const, 0x93, 4) | inferred |
| 261 | 0x4e0298 | (ram, 0xa9058c, 8) = indirect((ram, 0xa9058c, 8), (const, 0x93, 4)) | (ram, 0xa9058c, 8) | (ram, 0xa9058c, 8), (const, 0x93, 4) | inferred |
| 262 | 0x4e0298 | (ram, 0xa90594, 8) = indirect((ram, 0xa90594, 8), (const, 0x93, 4)) | (ram, 0xa90594, 8) | (ram, 0xa90594, 8), (const, 0x93, 4) | inferred |
| 263 | 0x4e0298 | (ram, 0xa9059c, 8) = indirect((ram, 0xa9059c, 8), (const, 0x93, 4)) | (ram, 0xa9059c, 8) | (ram, 0xa9059c, 8), (const, 0x93, 4) | inferred |
| 264 | 0x4e0298 | (ram, 0xa905a4, 8) = indirect((ram, 0xa905a4, 8), (const, 0x93, 4)) | (ram, 0xa905a4, 8) | (ram, 0xa905a4, 8), (const, 0x93, 4) | inferred |
| 265 | 0x4e0298 | (ram, 0xa905ac, 8) = indirect((ram, 0xa905ac, 8), (const, 0x93, 4)) | (ram, 0xa905ac, 8) | (ram, 0xa905ac, 8), (const, 0x93, 4) | inferred |
| 266 | 0x4e0298 | (ram, 0xa905b4, 8) = indirect((ram, 0xa905b4, 8), (const, 0x93, 4)) | (ram, 0xa905b4, 8) | (ram, 0xa905b4, 8), (const, 0x93, 4) | inferred |
| 267 | 0x4e0298 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x93, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x93, 4) | inferred |
| 268 | 0x4e0298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 269 | 0x4e0298 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x93, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x93, 4) | inferred |
| 270 | 0x4e029c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4e029c | if ((unique, 0x31600, 1)) goto (ram, 0x4e03a4, 1) |  | (ram, 0x4e03a4, 1), (unique, 0x31600, 1) | inferred |
| 272 | 0x4e02a4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 273 | 0x4e02a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 274 | 0x4e02a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 275 | 0x4e02a4 | (ram, 0xa905bc, 4) = indirect((ram, 0xa905bc, 4), (const, 0x98, 4)) | (ram, 0xa905bc, 4) | (ram, 0xa905bc, 4), (const, 0x98, 4) | inferred |
| 276 | 0x4e02a4 | (ram, 0xa905c0, 4) = indirect((ram, 0xa905c0, 4), (const, 0x98, 4)) | (ram, 0xa905c0, 4) | (ram, 0xa905c0, 4), (const, 0x98, 4) | inferred |
| 277 | 0x4e02a4 | (ram, 0xa905c8, 1) = indirect((ram, 0xa905c8, 1), (const, 0x98, 4)) | (ram, 0xa905c8, 1) | (ram, 0xa905c8, 1), (const, 0x98, 4) | inferred |
| 278 | 0x4e02a4 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x98, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x98, 4) | inferred |
| 279 | 0x4e02a4 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x98, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x98, 4) | inferred |
| 280 | 0x4e02a4 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x98, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x98, 4) | inferred |
| 281 | 0x4e02a4 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x98, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x98, 4) | inferred |
| 282 | 0x4e02a4 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x98, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x98, 4) | inferred |
| 283 | 0x4e02a4 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x98, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x98, 4) | inferred |
| 284 | 0x4e02a4 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x98, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x98, 4) | inferred |
| 285 | 0x4e02a4 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x98, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x98, 4) | inferred |
| 286 | 0x4e02a4 | (ram, 0xa9057c, 8) = indirect((ram, 0xa9057c, 8), (const, 0x98, 4)) | (ram, 0xa9057c, 8) | (ram, 0xa9057c, 8), (const, 0x98, 4) | inferred |
| 287 | 0x4e02a4 | (ram, 0xa90584, 8) = indirect((ram, 0xa90584, 8), (const, 0x98, 4)) | (ram, 0xa90584, 8) | (ram, 0xa90584, 8), (const, 0x98, 4) | inferred |
| 288 | 0x4e02a4 | (ram, 0xa9058c, 8) = indirect((ram, 0xa9058c, 8), (const, 0x98, 4)) | (ram, 0xa9058c, 8) | (ram, 0xa9058c, 8), (const, 0x98, 4) | inferred |
| 289 | 0x4e02a4 | (ram, 0xa90594, 8) = indirect((ram, 0xa90594, 8), (const, 0x98, 4)) | (ram, 0xa90594, 8) | (ram, 0xa90594, 8), (const, 0x98, 4) | inferred |
| 290 | 0x4e02a4 | (ram, 0xa9059c, 8) = indirect((ram, 0xa9059c, 8), (const, 0x98, 4)) | (ram, 0xa9059c, 8) | (ram, 0xa9059c, 8), (const, 0x98, 4) | inferred |
| 291 | 0x4e02a4 | (ram, 0xa905a4, 8) = indirect((ram, 0xa905a4, 8), (const, 0x98, 4)) | (ram, 0xa905a4, 8) | (ram, 0xa905a4, 8), (const, 0x98, 4) | inferred |
| 292 | 0x4e02a4 | (ram, 0xa905ac, 8) = indirect((ram, 0xa905ac, 8), (const, 0x98, 4)) | (ram, 0xa905ac, 8) | (ram, 0xa905ac, 8), (const, 0x98, 4) | inferred |
| 293 | 0x4e02a4 | (ram, 0xa905b4, 8) = indirect((ram, 0xa905b4, 8), (const, 0x98, 4)) | (ram, 0xa905b4, 8) | (ram, 0xa905b4, 8), (const, 0x98, 4) | inferred |
| 294 | 0x4e02a4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x98, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x98, 4) | inferred |
| 295 | 0x4e02a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 296 | 0x4e02a4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x98, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x98, 4) | inferred |
| 297 | 0x4e02c4 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (const, 0xc3af0000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0xc3af0000, 4) | inferred |
| 298 | 0x4e02c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43af0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43af0000, 4) | inferred |
| 299 | 0x4e02cc | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc3af0000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc3af0000, 4) | inferred |
| 300 | 0x4e02d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x43af0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43af0000, 4) | inferred |
| 301 | 0x4e02d8 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x453b8000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x453b8000, 4) | inferred |
| 302 | 0x4e02dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 303 | 0x4e02e0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x453b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x453b8000, 4) | inferred |
| 304 | 0x4e02e4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 305 | 0x4e02e8 | (register, 0x5080, 4) = float_div((register, 0x50a0, 4), (const, 0x443b8000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x443b8000, 4) | inferred |
| 306 | 0x4e02ec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 307 | 0x4e02f0 | (register, 0x4040, 4) = trunc((register, 0x5080, 4)) | (register, 0x4040, 4) | (register, 0x5080, 4) | inferred |
| 308 | 0x4e02f4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 309 | 0x4e02f8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 310 | 0x4e02fc | (unique, 0x8100, 4) = int_sright((unique, 0x10000488, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000488, 4), (const, 0x1f, 4) | inferred |
| 311 | 0x4e02fc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 312 | 0x4e02fc | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 313 | 0x4e02fc | (unique, 0x10000488, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000488, 4) | (register, 0x4040, 4) | inferred |
| 314 | 0x4e0304 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x443b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x443b8000, 4) | inferred |
| 315 | 0x4e0308 | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 316 | 0x4e030c | (unique, 0x8100, 4) = int_sright((unique, 0x1000048c, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000048c, 4), (const, 0x1f, 4) | inferred |
| 317 | 0x4e030c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 318 | 0x4e030c | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 319 | 0x4e030c | (unique, 0x1000048c, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000048c, 4) | (register, 0x4048, 4) | inferred |
| 320 | 0x4e0314 | (register, 0x4060, 4) = trunc((register, 0x5020, 4)) | (register, 0x4060, 4) | (register, 0x5020, 4) | inferred |
| 321 | 0x4e0318 | (unique, 0x8100, 4) = int_sright((unique, 0x10000490, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000490, 4), (const, 0x1f, 4) | inferred |
| 322 | 0x4e0318 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 323 | 0x4e0318 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 324 | 0x4e0318 | (unique, 0x10000490, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000490, 4) | (register, 0x4050, 4) | inferred |
| 325 | 0x4e031c | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000494, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000494, 4) | inferred |
| 326 | 0x4e031c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 327 | 0x4e031c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 328 | 0x4e031c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 329 | 0x4e031c | (unique, 0x10000494, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000494, 4) | (unique, 0x2b900, 4) | inferred |
| 330 | 0x4e0324 | (unique, 0x8100, 4) = int_sright((unique, 0x10000498, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000498, 4), (const, 0x1f, 4) | inferred |
| 331 | 0x4e0324 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 332 | 0x4e0324 | (unique, 0x2b900, 4) = int_and((register, 0x4060, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4060, 4), (unique, 0x2b700, 4) | inferred |
| 333 | 0x4e0324 | (unique, 0x10000498, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000498, 4) | (register, 0x4060, 4) | inferred |
| 334 | 0x4e0328 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x1000049c, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x1000049c, 4) | inferred |
| 335 | 0x4e0328 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 336 | 0x4e0328 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 337 | 0x4e0328 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 338 | 0x4e0328 | (unique, 0x1000049c, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000049c, 4) | (unique, 0x2b900, 4) | inferred |
| 339 | 0x4e0330 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x100004a0, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x100004a0, 4) | inferred |
| 340 | 0x4e0330 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 341 | 0x4e0330 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 342 | 0x4e0330 | (unique, 0x3b200, 4) = phi((unique, 0x10000468, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000468, 4), (unique, 0x3b200, 4) | inferred |
| 343 | 0x4e0330 | (unique, 0x10000468, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000468, 4) | (unique, 0x2b900, 4) | inferred |
| 344 | 0x4e0330 | (unique, 0x100004a0, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100004a0, 4) | (unique, 0x2b900, 4) | inferred |
| 345 | 0x4e0338 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x100004a4, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x100004a4, 4) | inferred |
| 346 | 0x4e0338 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 347 | 0x4e0338 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 348 | 0x4e0338 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 349 | 0x4e0338 | (unique, 0x100004a4, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100004a4, 4) | (unique, 0x2b900, 4) | inferred |
| 350 | 0x4e0340 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100004a8, 4), (unique, 0x100004ac, 4)) | (unique, 0x2800, 1) | (unique, 0x100004a8, 4), (unique, 0x100004ac, 4) | inferred |
| 351 | 0x4e0340 | if ((unique, 0x2800, 1)) goto (ram, 0x4e03a4, 1) |  | (ram, 0x4e03a4, 1), (unique, 0x2800, 1) | inferred |
| 352 | 0x4e0340 | (unique, 0x100004a8, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100004a8, 4) | (unique, 0x3b200, 4) | inferred |
| 353 | 0x4e0340 | (unique, 0x100004ac, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100004ac, 4) | (unique, 0x3b200, 4) | inferred |
| 354 | 0x4e0348 | (unique, 0x56300, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x56300, 4) | (unique, 0x2b900, 4) | inferred |
| 355 | 0x4e034c | (register, 0x4068, 4) = copy((const, 0xfffffff8, 4)) | (register, 0x4068, 4) | (const, 0xfffffff8, 4) | inferred |
| 356 | 0x4e0350 | (register, 0x40c0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c0, 8) | (unique, 0x3b200, 4) | inferred |
| 357 | 0x4e0354 | (unique, 0x4100, 1) = int_slessequal((unique, 0x100004b0, 4), (unique, 0x100004b4, 4)) | (unique, 0x4100, 1) | (unique, 0x100004b0, 4), (unique, 0x100004b4, 4) | inferred |
| 358 | 0x4e0354 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 359 | 0x4e0354 | (unique, 0x3b200, 4) = phi((unique, 0x1000045c, 4), (unique, 0x10000460, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000045c, 4), (unique, 0x10000460, 4) | inferred |
| 360 | 0x4e0354 | (unique, 0x1000045c, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000045c, 4) | (unique, 0x3b200, 4) | inferred |
| 361 | 0x4e0354 | (unique, 0x10000460, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000460, 4) | (unique, 0x3b200, 4) | inferred |
| 362 | 0x4e0354 | (unique, 0x100004b0, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100004b0, 4) | (unique, 0x3b200, 4) | inferred |
| 363 | 0x4e0354 | (unique, 0x100004b4, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100004b4, 4) | (unique, 0x3b200, 4) | inferred |
| 364 | 0x4e035c | (unique, 0x3900, 1) = int_less((const, 0xfffffff8, 4), (unique, 0x56300, 4)) | (unique, 0x3900, 1) | (const, 0xfffffff8, 4), (unique, 0x56300, 4) | inferred |
| 365 | 0x4e035c | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 366 | 0x4e035c | (unique, 0x3cc00, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x3cc00, 4) | (unique, 0x2b900, 4) | inferred |
| 367 | 0x4e035c | (unique, 0x3cc00, 4) = phi((register, 0x4068, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4068, 4), (unique, 0x3cc00, 4) | inferred |
| 368 | 0x4e0360 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (unique, 0x3b200, 4) | exact |
| 369 | 0x4e0364 | (register, 0x4058, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4058, 8) | (unique, 0x3b200, 4) | inferred |
| 370 | 0x4e0368 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 371 | 0x4e0368 | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0xa9053c, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0xa9053c, 8) | inferred |
| 372 | 0x4e036c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 373 | 0x4e036c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 374 | 0x4e0370 | (register, 0x4098, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x4098, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 375 | 0x4e0374 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 376 | 0x4e0378 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 377 | 0x4e0378 | (unique, 0x100001ce, 8) = ptradd((unique, 0x1000019e, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000019e, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 378 | 0x4e0378 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 379 | 0x4e0378 | (unique, 0x22800, 8) = ptradd((unique, 0x100001d6, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100001d6, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 380 | 0x4e037c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 381 | 0x4e037c | (register, 0x40a8, 8) = phi((unique, 0x22800, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x22800, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x4e037c | (ram, 0xa905bc, 4) = phi((ram, 0xa905bc, 4), (ram, 0xa905bc, 4)) | (ram, 0xa905bc, 4) | (ram, 0xa905bc, 4), (ram, 0xa905bc, 4) | inferred |
| 383 | 0x4e037c | (ram, 0xa905c0, 4) = phi((ram, 0xa905c0, 4), (ram, 0xa905c0, 4)) | (ram, 0xa905c0, 4) | (ram, 0xa905c0, 4), (ram, 0xa905c0, 4) | inferred |
| 384 | 0x4e037c | (ram, 0xa905c8, 1) = phi((ram, 0xa905c8, 1), (ram, 0xa905c8, 1)) | (ram, 0xa905c8, 1) | (ram, 0xa905c8, 1), (ram, 0xa905c8, 1) | inferred |
| 385 | 0x4e037c | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 386 | 0x4e037c | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 387 | 0x4e037c | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 388 | 0x4e037c | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 389 | 0x4e037c | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 390 | 0x4e037c | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 391 | 0x4e037c | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 392 | 0x4e037c | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 393 | 0x4e037c | (ram, 0xa9057c, 8) = phi((ram, 0xa9057c, 8), (ram, 0xa9057c, 8)) | (ram, 0xa9057c, 8) | (ram, 0xa9057c, 8), (ram, 0xa9057c, 8) | inferred |
| 394 | 0x4e037c | (ram, 0xa90584, 8) = phi((ram, 0xa90584, 8), (ram, 0xa90584, 8)) | (ram, 0xa90584, 8) | (ram, 0xa90584, 8), (ram, 0xa90584, 8) | inferred |
| 395 | 0x4e037c | (ram, 0xa9058c, 8) = phi((ram, 0xa9058c, 8), (ram, 0xa9058c, 8)) | (ram, 0xa9058c, 8) | (ram, 0xa9058c, 8), (ram, 0xa9058c, 8) | inferred |
| 396 | 0x4e037c | (ram, 0xa90594, 8) = phi((ram, 0xa90594, 8), (ram, 0xa90594, 8)) | (ram, 0xa90594, 8) | (ram, 0xa90594, 8), (ram, 0xa90594, 8) | inferred |
| 397 | 0x4e037c | (ram, 0xa9059c, 8) = phi((ram, 0xa9059c, 8), (ram, 0xa9059c, 8)) | (ram, 0xa9059c, 8) | (ram, 0xa9059c, 8), (ram, 0xa9059c, 8) | inferred |
| 398 | 0x4e037c | (ram, 0xa905a4, 8) = phi((ram, 0xa905a4, 8), (ram, 0xa905a4, 8)) | (ram, 0xa905a4, 8) | (ram, 0xa905a4, 8), (ram, 0xa905a4, 8) | inferred |
| 399 | 0x4e037c | (ram, 0xa905ac, 8) = phi((ram, 0xa905ac, 8), (ram, 0xa905ac, 8)) | (ram, 0xa905ac, 8) | (ram, 0xa905ac, 8), (ram, 0xa905ac, 8) | inferred |
| 400 | 0x4e037c | (ram, 0xa905b4, 8) = phi((ram, 0xa905b4, 8), (ram, 0xa905b4, 8)) | (ram, 0xa905b4, 8) | (ram, 0xa905b4, 8), (ram, 0xa905b4, 8) | inferred |
| 401 | 0x4e037c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 402 | 0x4e037c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 403 | 0x4e037c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 404 | 0x4e0380 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100004b8, 4), (unique, 0x100004bc, 4)) | (unique, 0x2800, 1) | (unique, 0x100004b8, 4), (unique, 0x100004bc, 4) | inferred |
| 405 | 0x4e0380 | if ((unique, 0x2800, 1)) goto (ram, 0x4e0394, 1) |  | (ram, 0x4e0394, 1), (unique, 0x2800, 1) | inferred |
| 406 | 0x4e0380 | (unique, 0x100004b8, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100004b8, 4) | (unique, 0x3b200, 4) | inferred |
| 407 | 0x4e0380 | (unique, 0x100004bc, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100004bc, 4) | (unique, 0x3b200, 4) | inferred |
| 408 | 0x4e0390 | (ram, 0x31fff0, 8)((register, 0x40a8, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40a8, 8), (const, 0x1, 4), (unique... | inferred |
| 409 | 0x4e0390 | (ram, 0xa905bc, 4) = indirect((ram, 0xa905bc, 4), (const, 0x1bb, 4)) | (ram, 0xa905bc, 4) | (ram, 0xa905bc, 4), (const, 0x1bb, 4) | inferred |
| 410 | 0x4e0390 | (ram, 0xa905c0, 4) = indirect((ram, 0xa905c0, 4), (const, 0x1bb, 4)) | (ram, 0xa905c0, 4) | (ram, 0xa905c0, 4), (const, 0x1bb, 4) | inferred |
| 411 | 0x4e0390 | (ram, 0xa905c8, 1) = indirect((ram, 0xa905c8, 1), (const, 0x1bb, 4)) | (ram, 0xa905c8, 1) | (ram, 0xa905c8, 1), (const, 0x1bb, 4) | inferred |
| 412 | 0x4e0390 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x1bb, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x1bb, 4) | inferred |
| 413 | 0x4e0390 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x1bb, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x1bb, 4) | inferred |
| 414 | 0x4e0390 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x1bb, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x1bb, 4) | inferred |
| 415 | 0x4e0390 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x1bb, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x1bb, 4) | inferred |
| 416 | 0x4e0390 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x1bb, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x1bb, 4) | inferred |
| 417 | 0x4e0390 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x1bb, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x1bb, 4) | inferred |
| 418 | 0x4e0390 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x1bb, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x1bb, 4) | inferred |
| 419 | 0x4e0390 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x1bb, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x1bb, 4) | inferred |
| 420 | 0x4e0390 | (ram, 0xa9057c, 8) = indirect((ram, 0xa9057c, 8), (const, 0x1bb, 4)) | (ram, 0xa9057c, 8) | (ram, 0xa9057c, 8), (const, 0x1bb, 4) | inferred |
| 421 | 0x4e0390 | (ram, 0xa90584, 8) = indirect((ram, 0xa90584, 8), (const, 0x1bb, 4)) | (ram, 0xa90584, 8) | (ram, 0xa90584, 8), (const, 0x1bb, 4) | inferred |
| 422 | 0x4e0390 | (ram, 0xa9058c, 8) = indirect((ram, 0xa9058c, 8), (const, 0x1bb, 4)) | (ram, 0xa9058c, 8) | (ram, 0xa9058c, 8), (const, 0x1bb, 4) | inferred |
| 423 | 0x4e0390 | (ram, 0xa90594, 8) = indirect((ram, 0xa90594, 8), (const, 0x1bb, 4)) | (ram, 0xa90594, 8) | (ram, 0xa90594, 8), (const, 0x1bb, 4) | inferred |
| 424 | 0x4e0390 | (ram, 0xa9059c, 8) = indirect((ram, 0xa9059c, 8), (const, 0x1bb, 4)) | (ram, 0xa9059c, 8) | (ram, 0xa9059c, 8), (const, 0x1bb, 4) | inferred |
| 425 | 0x4e0390 | (ram, 0xa905a4, 8) = indirect((ram, 0xa905a4, 8), (const, 0x1bb, 4)) | (ram, 0xa905a4, 8) | (ram, 0xa905a4, 8), (const, 0x1bb, 4) | inferred |
| 426 | 0x4e0390 | (ram, 0xa905ac, 8) = indirect((ram, 0xa905ac, 8), (const, 0x1bb, 4)) | (ram, 0xa905ac, 8) | (ram, 0xa905ac, 8), (const, 0x1bb, 4) | inferred |
| 427 | 0x4e0390 | (ram, 0xa905b4, 8) = indirect((ram, 0xa905b4, 8), (const, 0x1bb, 4)) | (ram, 0xa905b4, 8) | (ram, 0xa905b4, 8), (const, 0x1bb, 4) | inferred |
| 428 | 0x4e0390 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1bb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1bb, 4) | inferred |
| 429 | 0x4e0390 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bb, 4) | inferred |
| 430 | 0x4e0390 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1bb, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1bb, 4) | inferred |
| 431 | 0x4e0394 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 432 | 0x4e0394 | (ram, 0xa905bc, 4) = phi((ram, 0xa905bc, 4), (ram, 0xa905bc, 4)) | (ram, 0xa905bc, 4) | (ram, 0xa905bc, 4), (ram, 0xa905bc, 4) | inferred |
| 433 | 0x4e0394 | (ram, 0xa905c0, 4) = phi((ram, 0xa905c0, 4), (ram, 0xa905c0, 4)) | (ram, 0xa905c0, 4) | (ram, 0xa905c0, 4), (ram, 0xa905c0, 4) | inferred |
| 434 | 0x4e0394 | (ram, 0xa905c8, 1) = phi((ram, 0xa905c8, 1), (ram, 0xa905c8, 1)) | (ram, 0xa905c8, 1) | (ram, 0xa905c8, 1), (ram, 0xa905c8, 1) | inferred |
| 435 | 0x4e0394 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 436 | 0x4e0394 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 437 | 0x4e0394 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 438 | 0x4e0394 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 439 | 0x4e0394 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 440 | 0x4e0394 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 441 | 0x4e0394 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 442 | 0x4e0394 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 443 | 0x4e0394 | (ram, 0xa9057c, 8) = phi((ram, 0xa9057c, 8), (ram, 0xa9057c, 8)) | (ram, 0xa9057c, 8) | (ram, 0xa9057c, 8), (ram, 0xa9057c, 8) | inferred |
| 444 | 0x4e0394 | (ram, 0xa90584, 8) = phi((ram, 0xa90584, 8), (ram, 0xa90584, 8)) | (ram, 0xa90584, 8) | (ram, 0xa90584, 8), (ram, 0xa90584, 8) | inferred |
| 445 | 0x4e0394 | (ram, 0xa9058c, 8) = phi((ram, 0xa9058c, 8), (ram, 0xa9058c, 8)) | (ram, 0xa9058c, 8) | (ram, 0xa9058c, 8), (ram, 0xa9058c, 8) | inferred |
| 446 | 0x4e0394 | (ram, 0xa90594, 8) = phi((ram, 0xa90594, 8), (ram, 0xa90594, 8)) | (ram, 0xa90594, 8) | (ram, 0xa90594, 8), (ram, 0xa90594, 8) | inferred |
| 447 | 0x4e0394 | (ram, 0xa9059c, 8) = phi((ram, 0xa9059c, 8), (ram, 0xa9059c, 8)) | (ram, 0xa9059c, 8) | (ram, 0xa9059c, 8), (ram, 0xa9059c, 8) | inferred |
| 448 | 0x4e0394 | (ram, 0xa905a4, 8) = phi((ram, 0xa905a4, 8), (ram, 0xa905a4, 8)) | (ram, 0xa905a4, 8) | (ram, 0xa905a4, 8), (ram, 0xa905a4, 8) | inferred |
| 449 | 0x4e0394 | (ram, 0xa905ac, 8) = phi((ram, 0xa905ac, 8), (ram, 0xa905ac, 8)) | (ram, 0xa905ac, 8) | (ram, 0xa905ac, 8), (ram, 0xa905ac, 8) | inferred |
| 450 | 0x4e0394 | (ram, 0xa905b4, 8) = phi((ram, 0xa905b4, 8), (ram, 0xa905b4, 8)) | (ram, 0xa905b4, 8) | (ram, 0xa905b4, 8), (ram, 0xa905b4, 8) | inferred |
| 451 | 0x4e0394 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 452 | 0x4e0394 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 453 | 0x4e0394 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 454 | 0x4e039c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 455 | 0x4e03a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100004c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100004c0, 8) | inferred |
| 456 | 0x4e03a0 | if ((unique, 0x2400, 1)) goto (ram, 0x4e037c, 1) |  | (ram, 0x4e037c, 1), (unique, 0x2400, 1) | inferred |
| 457 | 0x4e03a0 | (unique, 0x100004c0, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100004c0, 8) | (register, 0x40c0, 8) | inferred |
| 458 | 0x4e03a4 | (ram, 0xa905bc, 4) = phi((ram, 0xa905bc, 4), (ram, 0xa905bc, 4), (ram, 0xa905bc, 4)) | (ram, 0xa905bc, 4) | (ram, 0xa905bc, 4), (ram, 0xa905bc, 4), (ram, 0xa905bc, 4) | inferred |
| 459 | 0x4e03a4 | (ram, 0xa905c0, 4) = phi((ram, 0xa905c0, 4), (ram, 0xa905c0, 4), (ram, 0xa905c0, 4)) | (ram, 0xa905c0, 4) | (ram, 0xa905c0, 4), (ram, 0xa905c0, 4), (ram, 0xa905c0, 4) | inferred |
| 460 | 0x4e03a4 | (ram, 0xa905c8, 1) = phi((ram, 0xa905c8, 1), (ram, 0xa905c8, 1), (ram, 0xa905c8, 1)) | (ram, 0xa905c8, 1) | (ram, 0xa905c8, 1), (ram, 0xa905c8, 1), (ram, 0xa905c8, 1) | inferred |
| 461 | 0x4e03a4 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 462 | 0x4e03a4 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 463 | 0x4e03a4 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 464 | 0x4e03a4 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 465 | 0x4e03a4 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 466 | 0x4e03a4 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 467 | 0x4e03a4 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 468 | 0x4e03a4 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 469 | 0x4e03a4 | (ram, 0xa9057c, 8) = phi((ram, 0xa9057c, 8), (ram, 0xa9057c, 8), (ram, 0xa9057c, 8)) | (ram, 0xa9057c, 8) | (ram, 0xa9057c, 8), (ram, 0xa9057c, 8), (ram, 0xa9057c, 8) | inferred |
| 470 | 0x4e03a4 | (ram, 0xa90584, 8) = phi((ram, 0xa90584, 8), (ram, 0xa90584, 8), (ram, 0xa90584, 8)) | (ram, 0xa90584, 8) | (ram, 0xa90584, 8), (ram, 0xa90584, 8), (ram, 0xa90584, 8) | inferred |
| 471 | 0x4e03a4 | (ram, 0xa9058c, 8) = phi((ram, 0xa9058c, 8), (ram, 0xa9058c, 8), (ram, 0xa9058c, 8)) | (ram, 0xa9058c, 8) | (ram, 0xa9058c, 8), (ram, 0xa9058c, 8), (ram, 0xa9058c, 8) | inferred |
| 472 | 0x4e03a4 | (ram, 0xa90594, 8) = phi((ram, 0xa90594, 8), (ram, 0xa90594, 8), (ram, 0xa90594, 8)) | (ram, 0xa90594, 8) | (ram, 0xa90594, 8), (ram, 0xa90594, 8), (ram, 0xa90594, 8) | inferred |
| 473 | 0x4e03a4 | (ram, 0xa9059c, 8) = phi((ram, 0xa9059c, 8), (ram, 0xa9059c, 8), (ram, 0xa9059c, 8)) | (ram, 0xa9059c, 8) | (ram, 0xa9059c, 8), (ram, 0xa9059c, 8), (ram, 0xa9059c, 8) | inferred |
| 474 | 0x4e03a4 | (ram, 0xa905a4, 8) = phi((ram, 0xa905a4, 8), (ram, 0xa905a4, 8), (ram, 0xa905a4, 8)) | (ram, 0xa905a4, 8) | (ram, 0xa905a4, 8), (ram, 0xa905a4, 8), (ram, 0xa905a4, 8) | inferred |
| 475 | 0x4e03a4 | (ram, 0xa905ac, 8) = phi((ram, 0xa905ac, 8), (ram, 0xa905ac, 8), (ram, 0xa905ac, 8)) | (ram, 0xa905ac, 8) | (ram, 0xa905ac, 8), (ram, 0xa905ac, 8), (ram, 0xa905ac, 8) | inferred |
| 476 | 0x4e03a4 | (ram, 0xa905b4, 8) = phi((ram, 0xa905b4, 8), (ram, 0xa905b4, 8), (ram, 0xa905b4, 8)) | (ram, 0xa905b4, 8) | (ram, 0xa905b4, 8), (ram, 0xa905b4, 8), (ram, 0xa905b4, 8) | inferred |
| 477 | 0x4e03a4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 478 | 0x4e03a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 479 | 0x4e03a4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 480 | 0x4e03ac | (register, 0x108, 1) = int_equal((ram, 0xa905c8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xa905c8, 1), (const, 0x1, 1) | inferred |
| 481 | 0x4e03b0 | if ((register, 0x108, 1)) goto (ram, 0x4e04c0, 1) |  | (ram, 0x4e04c0, 1), (register, 0x108, 1) | inferred |
| 482 | 0x4e03dc | (register, 0x50a0, 4) = float_add((ram, 0xa905bc, 4), (const, 0xc3960000, 4)) | (register, 0x50a0, 4) | (ram, 0xa905bc, 4), (const, 0xc3960000, 4) | inferred |
| 483 | 0x4e03e0 | (register, 0x5020, 4) = float_add((ram, 0xa905bc, 4), (const, 0x43960000, 4)) | (register, 0x5020, 4) | (ram, 0xa905bc, 4), (const, 0x43960000, 4) | inferred |
| 484 | 0x4e03e4 | (register, 0x5000, 4) = float_add((ram, 0xa905c0, 4), (const, 0xc3960000, 4)) | (register, 0x5000, 4) | (ram, 0xa905c0, 4), (const, 0xc3960000, 4) | inferred |
| 485 | 0x4e03e8 | (register, 0x5040, 4) = float_add((ram, 0xa905c0, 4), (const, 0x43960000, 4)) | (register, 0x5040, 4) | (ram, 0xa905c0, 4), (const, 0x43960000, 4) | inferred |
| 486 | 0x4e03f0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x453b8000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x453b8000, 4) | inferred |
| 487 | 0x4e03f4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 488 | 0x4e03f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 489 | 0x4e03fc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x453b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x453b8000, 4) | inferred |
| 490 | 0x4e0400 | (register, 0x5080, 4) = float_div((register, 0x50a0, 4), (const, 0x443b8000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x443b8000, 4) | inferred |
| 491 | 0x4e0404 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x443b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x443b8000, 4) | inferred |
| 492 | 0x4e0408 | (register, 0x4040, 4) = trunc((register, 0x5080, 4)) | (register, 0x4040, 4) | (register, 0x5080, 4) | inferred |
| 493 | 0x4e040c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 494 | 0x4e0410 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 495 | 0x4e0414 | (unique, 0x8100, 4) = int_sright((unique, 0x100004c8, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100004c8, 4), (const, 0x1f, 4) | inferred |
| 496 | 0x4e0414 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 497 | 0x4e0414 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 498 | 0x4e0414 | (unique, 0x100004c8, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004c8, 4) | (register, 0x4040, 4) | inferred |
| 499 | 0x4e041c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0208\n0x4e0230"]
    BB1["Block 1\n0x4e0234\n0x4e023c"]
    BB2["Block 2\n0x4e0240\n0x4e0260"]
    BB3["Block 3\n0x4e0264\n0x4e029c"]
    BB4["Block 4\n0x4e02a0\n0x4e031c"]
    BB5["Block 5\n0x4e031c\n0x4e031c"]
    BB6["Block 6\n0x4e031c\n0x4e0328"]
    BB7["Block 7\n0x4e0328\n0x4e0328"]
    BB8["Block 8\n0x4e0328\n0x4e0330"]
    BB9["Block 9\n0x4e0330\n0x4e0330"]
    BB10["Block 10\n0x4e0330\n0x4e0338"]
    BB11["Block 11\n0x4e0338\n0x4e0338"]
    BB12["Block 12\n0x4e0338\n0x4e0340"]
    BB13["Block 13\n0x4e0344\n0x4e0354"]
    BB14["Block 14\n0x4e0354\n0x4e0354"]
    BB15["Block 15\n0x4e0354\n0x4e035c"]
    BB16["Block 16\n0x4e035c\n0x4e035c"]
    BB17["Block 17\n0x4e035c\n0x4e0378"]
    BB18["Block 18\n0x4e037c\n0x4e0380"]
    BB19["Block 19\n0x4e0384\n0x4e0390"]
    BB20["Block 20\n0x4e0394\n0x4e03a0"]
    BB21["Block 21\n0x4e03a4\n0x4e03b0"]
    BB22["Block 22\n0x4e03b4\n0x4e0434"]
    BB23["Block 23\n0x4e0434\n0x4e0434"]
    BB24["Block 24\n0x4e0434\n0x4e0440"]
    BB25["Block 25\n0x4e0440\n0x4e0440"]
    BB26["Block 26\n0x4e0440\n0x4e0448"]
    BB27["Block 27\n0x4e0448\n0x4e0448"]
    BB28["Block 28\n0x4e0448\n0x4e0450"]
    BB29["Block 29\n0x4e0450\n0x4e0450"]
    BB30["Block 30\n0x4e0450\n0x4e0458"]
    BB31["Block 31\n0x4e045c\n0x4e046c"]
    BB32["Block 32\n0x4e046c\n0x4e046c"]
    BB33["Block 33\n0x4e046c\n0x4e0474"]
    BB34["Block 34\n0x4e0474\n0x4e0474"]
    BB35["Block 35\n0x4e0474\n0x4e0490"]
    BB36["Block 36\n0x4e0494\n0x4e0498"]
    BB37["Block 37\n0x4e049c\n0x4e04a8"]
    BB38["Block 38\n0x4e04ac\n0x4e04b8"]
    BB39["Block 39\n0x4e04bc\n0x4e04bc"]
    BB40["Block 40\n0x4e04c0\n0x4e04d0"]
    BB41["Block 41\n0x4e04d0\n0x4e04d0"]
    BB42["Block 42\n0x4e0614\n0x4e0620"]
    BB43["Block 43\n0x4e0624\n0x4e0630"]
    BB44["Block 44\n0x4e0634\n0x4e0640"]
    BB45["Block 45\n0x4e0644\n0x4e0650"]
    BB46["Block 46\n0x4e0500\n0x4e050c"]
    BB47["Block 47\n0x4e0510\n0x4e0528"]
    BB48["Block 48\n0x4e0528\n0x4e0528"]
    BB49["Block 49\n0x4e0528\n0x4e0580"]
    BB50["Block 50\n0x4e0580\n0x4e0580"]
    BB51["Block 51\n0x4e0580\n0x4e058c"]
    BB52["Block 52\n0x4e058c\n0x4e058c"]
    BB53["Block 53\n0x4e058c\n0x4e0594"]
    BB54["Block 54\n0x4e0594\n0x4e0594"]
    BB55["Block 55\n0x4e0594\n0x4e059c"]
    BB56["Block 56\n0x4e059c\n0x4e059c"]
    BB57["Block 57\n0x4e059c\n0x4e05a4"]
    BB58["Block 58\n0x4e05a8\n0x4e05c4"]
    BB59["Block 59\n0x4e05c4\n0x4e05c4"]
    BB60["Block 60\n0x4e05c4\n0x4e05d4"]
    BB61["Block 61\n0x4e05d4\n0x4e05d4"]
    BB62["Block 62\n0x4e05d4\n0x4e05e4"]
    BB63["Block 63\n0x4e05e8\n0x4e05ec"]
    BB64["Block 64\n0x4e05f0\n0x4e05fc"]
    BB65["Block 65\n0x4e0600\n0x4e060c"]
    BB66["Block 66\n0x4e0654\n0x4e0654"]
    BB67["Block 67\n0x4e0658\n0x4e0664"]
    BB68["Block 68\n0x4e0668\n0x4e06dc"]
    BB69["Block 69\n0x4e06dc\n0x4e06dc"]
    BB70["Block 70\n0x4e06dc\n0x4e06e8"]
    BB71["Block 71\n0x4e06e8\n0x4e06e8"]
    BB72["Block 72\n0x4e06e8\n0x4e06f0"]
    BB73["Block 73\n0x4e06f0\n0x4e06f0"]
    BB74["Block 74\n0x4e06f0\n0x4e06f8"]
    BB75["Block 75\n0x4e06f8\n0x4e06f8"]
    BB76["Block 76\n0x4e06f8\n0x4e0700"]
    BB77["Block 77\n0x4e0704\n0x4e0710"]
    BB78["Block 78\n0x4e0710\n0x4e0710"]
    BB79["Block 79\n0x4e0710\n0x4e0720"]
    BB80["Block 80\n0x4e0720\n0x4e0720"]
    BB81["Block 81\n0x4e0720\n0x4e0758"]
    BB82["Block 82\n0x4e075c\n0x4e0760"]
    BB83["Block 83\n0x4e0764\n0x4e0780"]
    BB84["Block 84\n0x4e0784\n0x4e0794"]
    BB85["Block 85\n0x4e0798\n0x4e07b4"]
    BB86["Block 86\n0x4e07b8\n0x4e07c0"]
    BB87["Block 87\n0x4e07c4\n0x4e07cc"]
    BB88["Block 88\n0x4e07e4\n0x4e07e4"]
    BB89["Block 89\n0x4e07e8\n0x4e07f0"]
    BB90["Block 90\n0x4e07d0\n0x4e07d0"]
    BB91["Block 91\n0x4e07d4\n0x4e07d8"]
    BB92["Block 92\n0x4e07f4\n0x4e07f4"]
    BB93["Block 93\n0x4e07dc\n0x4e07e0"]
    BB94["Block 94\n0x4e07f8\n0x4e07fc"]
    BB95["Block 95\n0x4e0800\n0x4e0810"]
    BB96["Block 96\n0x4e0814\n0x4e082c"]
    BB97["Block 97\n0x4e0830\n0x4e0854"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB97
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB40
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB36
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB67
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB66
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB66
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB66
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB66
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB66
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB63
    BB66 -->|"fallthrough"| BB41
    BB67 -->|"branch false"| BB85
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB85
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB82
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB95
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB95
    BB90 -->|"branch false"| BB95
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB87
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB86
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0208 | 0x4e0230 | 0 | 2 |
| 1 | 0x4e0234 | 0x4e023c | 1 | 2 |
| 2 | 0x4e0240 | 0x4e0260 | 1 | 2 |
| 3 | 0x4e0264 | 0x4e029c | 3 | 2 |
| 4 | 0x4e02a0 | 0x4e031c | 1 | 2 |
| 5 | 0x4e031c | 0x4e031c | 1 | 1 |
| 6 | 0x4e031c | 0x4e0328 | 2 | 2 |
| 7 | 0x4e0328 | 0x4e0328 | 1 | 1 |
| 8 | 0x4e0328 | 0x4e0330 | 2 | 2 |
| 9 | 0x4e0330 | 0x4e0330 | 1 | 1 |
| 10 | 0x4e0330 | 0x4e0338 | 2 | 2 |
| 11 | 0x4e0338 | 0x4e0338 | 1 | 1 |
| 12 | 0x4e0338 | 0x4e0340 | 2 | 2 |
| 13 | 0x4e0344 | 0x4e0354 | 1 | 2 |
| 14 | 0x4e0354 | 0x4e0354 | 1 | 1 |
| 15 | 0x4e0354 | 0x4e035c | 2 | 2 |
| 16 | 0x4e035c | 0x4e035c | 1 | 1 |
| 17 | 0x4e035c | 0x4e0378 | 2 | 1 |
| 18 | 0x4e037c | 0x4e0380 | 2 | 2 |
| 19 | 0x4e0384 | 0x4e0390 | 1 | 1 |
| 20 | 0x4e0394 | 0x4e03a0 | 2 | 2 |
| 21 | 0x4e03a4 | 0x4e03b0 | 3 | 2 |
| 22 | 0x4e03b4 | 0x4e0434 | 1 | 2 |
| 23 | 0x4e0434 | 0x4e0434 | 1 | 1 |
| 24 | 0x4e0434 | 0x4e0440 | 2 | 2 |
| 25 | 0x4e0440 | 0x4e0440 | 1 | 1 |
| 26 | 0x4e0440 | 0x4e0448 | 2 | 2 |
| 27 | 0x4e0448 | 0x4e0448 | 1 | 1 |
| 28 | 0x4e0448 | 0x4e0450 | 2 | 2 |
| 29 | 0x4e0450 | 0x4e0450 | 1 | 1 |
| 30 | 0x4e0450 | 0x4e0458 | 2 | 2 |
| 31 | 0x4e045c | 0x4e046c | 1 | 2 |
| 32 | 0x4e046c | 0x4e046c | 1 | 1 |
| 33 | 0x4e046c | 0x4e0474 | 2 | 2 |
| 34 | 0x4e0474 | 0x4e0474 | 1 | 1 |
| 35 | 0x4e0474 | 0x4e0490 | 2 | 1 |
| 36 | 0x4e0494 | 0x4e0498 | 2 | 2 |
| 37 | 0x4e049c | 0x4e04a8 | 1 | 1 |
| 38 | 0x4e04ac | 0x4e04b8 | 2 | 2 |
| 39 | 0x4e04bc | 0x4e04bc | 2 | 1 |
| 40 | 0x4e04c0 | 0x4e04d0 | 2 | 1 |
| 41 | 0x4e04d0 | 0x4e04d0 | 2 | 2 |
| 42 | 0x4e0614 | 0x4e0620 | 1 | 2 |
| 43 | 0x4e0624 | 0x4e0630 | 1 | 2 |
| 44 | 0x4e0634 | 0x4e0640 | 1 | 2 |
| 45 | 0x4e0644 | 0x4e0650 | 1 | 2 |
| 46 | 0x4e0500 | 0x4e050c | 2 | 2 |
| 47 | 0x4e0510 | 0x4e0528 | 1 | 2 |
| 48 | 0x4e0528 | 0x4e0528 | 1 | 1 |
| 49 | 0x4e0528 | 0x4e0580 | 2 | 2 |
| 50 | 0x4e0580 | 0x4e0580 | 1 | 1 |
| 51 | 0x4e0580 | 0x4e058c | 2 | 2 |
| 52 | 0x4e058c | 0x4e058c | 1 | 1 |
| 53 | 0x4e058c | 0x4e0594 | 2 | 2 |
| 54 | 0x4e0594 | 0x4e0594 | 1 | 1 |
| 55 | 0x4e0594 | 0x4e059c | 2 | 2 |
| 56 | 0x4e059c | 0x4e059c | 1 | 1 |
| 57 | 0x4e059c | 0x4e05a4 | 2 | 2 |
| 58 | 0x4e05a8 | 0x4e05c4 | 1 | 2 |
| 59 | 0x4e05c4 | 0x4e05c4 | 1 | 1 |
| 60 | 0x4e05c4 | 0x4e05d4 | 2 | 2 |
| 61 | 0x4e05d4 | 0x4e05d4 | 1 | 1 |
| 62 | 0x4e05d4 | 0x4e05e4 | 2 | 1 |
| 63 | 0x4e05e8 | 0x4e05ec | 2 | 2 |
| 64 | 0x4e05f0 | 0x4e05fc | 1 | 1 |
| 65 | 0x4e0600 | 0x4e060c | 2 | 2 |
| 66 | 0x4e0654 | 0x4e0654 | 6 | 1 |
| 67 | 0x4e0658 | 0x4e0664 | 1 | 2 |
| 68 | 0x4e0668 | 0x4e06dc | 1 | 2 |
| 69 | 0x4e06dc | 0x4e06dc | 1 | 1 |
| 70 | 0x4e06dc | 0x4e06e8 | 2 | 2 |
| 71 | 0x4e06e8 | 0x4e06e8 | 1 | 1 |
| 72 | 0x4e06e8 | 0x4e06f0 | 2 | 2 |
| 73 | 0x4e06f0 | 0x4e06f0 | 1 | 1 |
| 74 | 0x4e06f0 | 0x4e06f8 | 2 | 2 |
| 75 | 0x4e06f8 | 0x4e06f8 | 1 | 1 |
| 76 | 0x4e06f8 | 0x4e0700 | 2 | 2 |
| 77 | 0x4e0704 | 0x4e0710 | 1 | 2 |
| 78 | 0x4e0710 | 0x4e0710 | 1 | 1 |
| 79 | 0x4e0710 | 0x4e0720 | 2 | 2 |
| 80 | 0x4e0720 | 0x4e0720 | 1 | 1 |
| 81 | 0x4e0720 | 0x4e0758 | 2 | 1 |
| 82 | 0x4e075c | 0x4e0760 | 2 | 2 |
| 83 | 0x4e0764 | 0x4e0780 | 1 | 1 |
| 84 | 0x4e0784 | 0x4e0794 | 2 | 2 |
| 85 | 0x4e0798 | 0x4e07b4 | 3 | 1 |
| 86 | 0x4e07b8 | 0x4e07c0 | 2 | 1 |
| 87 | 0x4e07c4 | 0x4e07cc | 2 | 2 |
| 88 | 0x4e07e4 | 0x4e07e4 | 1 | 2 |
| 89 | 0x4e07e8 | 0x4e07f0 | 1 | 1 |
| 90 | 0x4e07d0 | 0x4e07d0 | 1 | 2 |
| 91 | 0x4e07d4 | 0x4e07d8 | 1 | 2 |
| 92 | 0x4e07f4 | 0x4e07f4 | 1 | 1 |
| 93 | 0x4e07dc | 0x4e07e0 | 1 | 1 |
| 94 | 0x4e07f8 | 0x4e07fc | 2 | 1 |
| 95 | 0x4e0800 | 0x4e0810 | 4 | 2 |
| 96 | 0x4e0814 | 0x4e082c | 1 | 2 |
| 97 | 0x4e0830 | 0x4e0854 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0208\n0x4e0233"]
    BB1["Block 1\n0x4e0234\n0x4e023f"]
    BB2["Block 2\n0x4e0240\n0x4e0263"]
    BB3["Block 3\n0x4e0264\n0x4e029f"]
    BB4["Block 4\n0x4e02a0\n0x4e0343"]
    BB5["Block 5\n0x4e0344\n0x4e037b"]
    BB6["Block 6\n0x4e037c\n0x4e0383"]
    BB7["Block 7\n0x4e0384\n0x4e0393"]
    BB8["Block 8\n0x4e0394\n0x4e03a3"]
    BB9["Block 9\n0x4e03a4\n0x4e03b3"]
    BB10["Block 10\n0x4e03b4\n0x4e045b"]
    BB11["Block 11\n0x4e045c\n0x4e0493"]
    BB12["Block 12\n0x4e0494\n0x4e049b"]
    BB13["Block 13\n0x4e049c\n0x4e04ab"]
    BB14["Block 14\n0x4e04ac\n0x4e04bb"]
    BB15["Block 15\n0x4e04bc\n0x4e04bf"]
    BB16["Block 16\n0x4e04c0\n0x4e04d3"]
    BB17["Block 17\n0x4e04d4\n0x4e04ff"]
    BB18["Block 18\n0x4e0500\n0x4e050f"]
    BB19["Block 19\n0x4e0510\n0x4e05a7"]
    BB20["Block 20\n0x4e05a8\n0x4e05e7"]
    BB21["Block 21\n0x4e05e8\n0x4e05ef"]
    BB22["Block 22\n0x4e05f0\n0x4e05ff"]
    BB23["Block 23\n0x4e0600\n0x4e060f"]
    BB24["Block 24\n0x4e0610\n0x4e0613"]
    BB25["Block 25\n0x4e0614\n0x4e0623"]
    BB26["Block 26\n0x4e0624\n0x4e0633"]
    BB27["Block 27\n0x4e0634\n0x4e0643"]
    BB28["Block 28\n0x4e0644\n0x4e0653"]
    BB29["Block 29\n0x4e0654\n0x4e0657"]
    BB30["Block 30\n0x4e0658\n0x4e0667"]
    BB31["Block 31\n0x4e0668\n0x4e0703"]
    BB32["Block 32\n0x4e0704\n0x4e075b"]
    BB33["Block 33\n0x4e075c\n0x4e0763"]
    BB34["Block 34\n0x4e0764\n0x4e0783"]
    BB35["Block 35\n0x4e0784\n0x4e0797"]
    BB36["Block 36\n0x4e0798\n0x4e07b7"]
    BB37["Block 37\n0x4e07b8\n0x4e07c3"]
    BB38["Block 38\n0x4e07c4\n0x4e07cf"]
    BB39["Block 39\n0x4e07d0\n0x4e07d3"]
    BB40["Block 40\n0x4e07d4\n0x4e07db"]
    BB41["Block 41\n0x4e07dc\n0x4e07e3"]
    BB42["Block 42\n0x4e07e4\n0x4e07e7"]
    BB43["Block 43\n0x4e07e8\n0x4e07f3"]
    BB44["Block 44\n0x4e07f4\n0x4e07f7"]
    BB45["Block 45\n0x4e07f8\n0x4e07ff"]
    BB46["Block 46\n0x4e0800\n0x4e0813"]
    BB47["Block 47\n0x4e0814\n0x4e082f"]
    BB48["Block 48\n0x4e0830\n0x4e0857"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB48
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB18
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB18
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB25
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB33
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB45
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB38
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB37
    BB47 -->|"FALL THROUGH"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0208 | 0x4e0233 | 11 |
| 1 | 0x4e0234 | 0x4e023f | 3 |
| 2 | 0x4e0240 | 0x4e0263 | 9 |
| 3 | 0x4e0264 | 0x4e029f | 15 |
| 4 | 0x4e02a0 | 0x4e0343 | 41 |
| 5 | 0x4e0344 | 0x4e037b | 14 |
| 6 | 0x4e037c | 0x4e0383 | 2 |
| 7 | 0x4e0384 | 0x4e0393 | 4 |
| 8 | 0x4e0394 | 0x4e03a3 | 4 |
| 9 | 0x4e03a4 | 0x4e03b3 | 4 |
| 10 | 0x4e03b4 | 0x4e045b | 42 |
| 11 | 0x4e045c | 0x4e0493 | 14 |
| 12 | 0x4e0494 | 0x4e049b | 2 |
| 13 | 0x4e049c | 0x4e04ab | 4 |
| 14 | 0x4e04ac | 0x4e04bb | 4 |
| 15 | 0x4e04bc | 0x4e04bf | 1 |
| 16 | 0x4e04c0 | 0x4e04d3 | 5 |
| 17 | 0x4e04d4 | 0x4e04ff | 11 |
| 18 | 0x4e0500 | 0x4e050f | 4 |
| 19 | 0x4e0510 | 0x4e05a7 | 38 |
| 20 | 0x4e05a8 | 0x4e05e7 | 16 |
| 21 | 0x4e05e8 | 0x4e05ef | 2 |
| 22 | 0x4e05f0 | 0x4e05ff | 4 |
| 23 | 0x4e0600 | 0x4e060f | 4 |
| 24 | 0x4e0610 | 0x4e0613 | 1 |
| 25 | 0x4e0614 | 0x4e0623 | 4 |
| 26 | 0x4e0624 | 0x4e0633 | 4 |
| 27 | 0x4e0634 | 0x4e0643 | 4 |
| 28 | 0x4e0644 | 0x4e0653 | 4 |
| 29 | 0x4e0654 | 0x4e0657 | 1 |
| 30 | 0x4e0658 | 0x4e0667 | 4 |
| 31 | 0x4e0668 | 0x4e0703 | 39 |
| 32 | 0x4e0704 | 0x4e075b | 22 |
| 33 | 0x4e075c | 0x4e0763 | 2 |
| 34 | 0x4e0764 | 0x4e0783 | 8 |
| 35 | 0x4e0784 | 0x4e0797 | 5 |
| 36 | 0x4e0798 | 0x4e07b7 | 8 |
| 37 | 0x4e07b8 | 0x4e07c3 | 3 |
| 38 | 0x4e07c4 | 0x4e07cf | 3 |
| 39 | 0x4e07d0 | 0x4e07d3 | 1 |
| 40 | 0x4e07d4 | 0x4e07db | 2 |
| 41 | 0x4e07dc | 0x4e07e3 | 2 |
| 42 | 0x4e07e4 | 0x4e07e7 | 1 |
| 43 | 0x4e07e8 | 0x4e07f3 | 3 |
| 44 | 0x4e07f4 | 0x4e07f7 | 1 |
| 45 | 0x4e07f8 | 0x4e07ff | 2 |
| 46 | 0x4e0800 | 0x4e0813 | 5 |
| 47 | 0x4e0814 | 0x4e082f | 7 |
| 48 | 0x4e0830 | 0x4e0857 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 12 | 13 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 21 | 22 |
| 30 | 31 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 57 | 58 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 41 | 67 |
| 67 | 68 |
| 76 | 77 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 87 | 90 |
| 90 | 91 |
| 91 | 92 |
| 91 | 93 |
| 91 | 94 |
| 87 | 95 |
| 95 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | bForceLoad | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStreaming["UpdateStreaming"]
    MakeRequestForNodesToBeLoaded_caller["MakeRequestForNodesToBeLoaded"]
    MakeRequestForNodesToBeLoaded_caller --> UpdateStreaming
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> UpdateStreaming
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateStreaming -->|"call"| FindPlayerPed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    UpdateStreaming -->|"call"| FindPlayerCoors_callee
    memset_callee["memset"]
    UpdateStreaming -->|"call"| memset_callee
    memset_callee["memset"]
    UpdateStreaming -->|"call"| memset_callee
    memset_callee["memset"]
    UpdateStreaming -->|"call"| memset_callee
    memset_callee["memset"]
    UpdateStreaming -->|"call"| memset_callee
    memset_callee["memset"]
    UpdateStreaming -->|"call"| memset_callee
    RemoveModel_callee["RemoveModel"]
    UpdateStreaming -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    UpdateStreaming -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeRequestForNodesToBeLoaded` | `CPathFind` | `0x4e0858` |
| `UpdateStreaming` | `CPathFind` | `0x325320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4e0298` | No | Yes | FindPlayerPed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4e02a4` | No | Yes | FindPlayerCoors |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4e0390` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4e04a8` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4e05fc` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4e0770` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4e0780` | No | Yes | memset |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4e07ec` | No | Yes | RemoveModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4e07fc` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a40` | — | — | DATA | No | Yes |
| `0x32532c` | CPathFind::UpdateStreaming | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8723d0` | — | — | INDIRECTION | No | Yes |
| `0x8b6f88` | — | — | DATA | No | Yes |
| `0x4e0888` | CPathFind::MakeRequestForNodesToBeLoaded | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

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

