# Function: `SaveVehiclePool`

> **Qualified Name:** `CPools::SaveVehiclePool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x679548` |
| **Signature** | `bool SaveVehiclePool(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 533 |
| **Body Range** | `0x679548` .. `0x679d9b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1223
DWARF DIE: ce87ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x679548
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool SaveVehiclePool(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetVehicleRef @ 0x3226f0 | CPools
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPedRef @ 0x319db0 | CPools
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint * | uint
 * TYPE: short * | short
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 * TYPE: int32 * | int32
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1223
   DWARF DIE: ce87ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::SaveVehiclePool(void)

{
  byte bVar1;
  uint uVar2;
  CEntityInfo CVar3;
  undefined2 uVar4;
  short sVar5;
  char cVar6;
  bool bVar7;
  int32 iVar8;
  CPed *pCVar9;
  int *piVar10;
  int32 *piVar11;
  undefined2 *pData;
  undefined4 *pData_00;
  short *psVar12;
  uint *pData_01;
  CVehicle *pCVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  StorageType *pauVar17;
  
                    /* Unresolved local var: int NumVehiclesToSave@[???]
                       Unresolved local var: UInt32 NoOfSlots@[???]
                       Unresolved local var: int SlotNo@[???]
                       Unresolved local var: bool PassengerFound@[???]
                       Unresolved local var: int32 ModelIndex@[???]
                       Unresolved local var: int32 PoolIndex@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: int PassengerNumber@[???] */
  uVar2 = ms_pVehiclePool->m_nSize;
  if (uVar2 == 0) {
    pData_00 = malloc(4);
    *pData_00 = 0;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
    free(pData_00);
  }
  else {
    uVar15 = 0;
    iVar16 = 0;
    do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (((char)ms_pVehiclePool->m_aFlags[uVar15] < '\0') ||
         (pauVar17 = ms_pVehiclePool->m_aStorage, pauVar17 + uVar15 == (StorageType *)0x0))
      goto LAB_006795fc;
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
      if (pauVar17[uVar15][0x610] != '\x02') {
        if (*(CPed **)(pauVar17[uVar15] + 0x5a0) == (CPed *)0x0) {
          if (IsMissionSave != false) goto LAB_00679638;
        }
        else {
          bVar7 = CPed::IsPlayer(*(CPed **)(pauVar17[uVar15] + 0x5a0));
          if ((IsMissionSave != false) || (bVar7)) goto LAB_00679638;
        }
        goto LAB_006795fc;
      }
LAB_00679638:
      lVar14 = 0;
      bVar7 = false;
      do {
        bVar7 = (bool)(bVar7 | *(long *)(pauVar17[uVar15] + lVar14 * 8 + 0x5a8) != 0);
        if (6 < lVar14) break;
        lVar14 = lVar14 + 1;
      } while (!bVar7);
      pCVar9 = *(CPed **)(pauVar17[uVar15] + 0x5a0);
      if ((bool)(bVar7 | pCVar9 != (CPed *)0x0)) {
        if (pCVar9 == (CPed *)0x0) {
          if (IsMissionSave != false) goto LAB_006795f8;
        }
        else {
          bVar7 = CPed::IsPlayer(pCVar9);
          if ((IsMissionSave != false) || (bVar7)) goto LAB_006795f8;
        }
      }
      else {
LAB_006795f8:
        iVar16 = iVar16 + 1;
      }
LAB_006795fc:
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar10 = malloc(4);
    *piVar10 = iVar16;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
    free(piVar10);
    if (uVar2 != 0) {
      uVar15 = 0;
      do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if (-1 < (char)ms_pVehiclePool->m_aFlags[uVar15]) {
          pauVar17 = ms_pVehiclePool->m_aStorage;
          pCVar13 = (CVehicle *)(pauVar17 + uVar15);
          if (pCVar13 != (CVehicle *)0x0) {
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
            if (pauVar17[uVar15][0x610] == '\x02') {
LAB_006796cc:
              lVar14 = 0;
              bVar7 = false;
              do {
                bVar7 = (bool)(bVar7 | *(long *)(pauVar17[uVar15] + lVar14 * 8 + 0x5a8) != 0);
                if (6 < lVar14) break;
                lVar14 = lVar14 + 1;
              } while (!bVar7);
              pCVar9 = *(CPed **)(pauVar17[uVar15] + 0x5a0);
              if ((bool)(bVar7 | pCVar9 != (CPed *)0x0)) {
                if (pCVar9 == (CPed *)0x0) {
                  if (IsMissionSave != false) goto LAB_00679764;
                }
                else {
                  bVar7 = CPed::IsPlayer(pCVar9);
                  if ((IsMissionSave != false) || (bVar7)) goto LAB_00679764;
                }
              }
              else {
LAB_00679764:
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int IndexNo@[???] */
                iVar8 = GetVehicleRef(pCVar13);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                sVar5 = *(short *)(pauVar17[uVar15] + 0x32);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
                piVar10 = malloc(4);
                *piVar10 = (int)sVar5;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar10,4);
                free(piVar10);
                (*(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x41])
                          (pCVar13);
                if (*(int *)(pauVar17[uVar15] + 0x738) == 6) {
                    /* Begin: lexical_block_6_4
                       Unresolved local var: CTrainFlags trainflags@[???] */
                  uVar4 = *(undefined2 *)(pauVar17[uVar15] + 0x770);
                    /* Begin: inline bool SaveDataToWorkBuffer<CTrain::CTrainFlags>(CTrainFlags *
                       pData, int32 size) */
                  pData = malloc(2);
                  *pData = uVar4;
                  CGenericGameStorage::_SaveDataToWorkBuffer(pData,2);
                  free(pData);
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
                  if (pauVar17[uVar15][0x610] == '\x02') {
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
                    CGenericGameStorage::_SaveDataToWorkBuffer(&CTrain::bDisableRandomTrains,1);
                  }
                }
                if (*(CPed **)(pauVar17[uVar15] + 0x5a0) == (CPed *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = GetPedRef(*(CPed **)(pauVar17[uVar15] + 0x5a0));
                }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
                    /* Begin: lexical_block_6_6
                       Unresolved local var: int PassengerNumber@[???]
                       Begin: lexical_block_6_6_0
                       Unresolved local var: int IndexNo@[???] */
                if (*(CPed **)(pauVar17[uVar15] + 0x5a8) == (CPed *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = GetPedRef(*(CPed **)(pauVar17[uVar15] + 0x5a8));
                }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
                if (*(CPed **)(pauVar17[uVar15] + 0x5b0) == (CPed *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = GetPedRef(*(CPed **)(pauVar17[uVar15] + 0x5b0));
                }
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
                if (*(CPed **)(pauVar17[uVar15] + 0x5b8) == (CPed *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = GetPedRef(*(CPed **)(pauVar17[uVar15] + 0x5b8));
                }
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
                if (*(CPed **)(pauVar17[uVar15] + 0x5c0) == (CPed *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = GetPedRef(*(CPed **)(pauVar17[uVar15] + 0x5c0));
                }
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
                if (*(CPed **)(pauVar17[uVar15] + 0x5c8) == (CPed *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = GetPedRef(*(CPed **)(pauVar17[uVar15] + 0x5c8));
                }
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
                if (*(CPed **)(pauVar17[uVar15] + 0x5d0) == (CPed *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = GetPedRef(*(CPed **)(pauVar17[uVar15] + 0x5d0));
                }
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
                if (*(CPed **)(pauVar17[uVar15] + 0x5d8) == (CPed *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = GetPedRef(*(CPed **)(pauVar17[uVar15] + 0x5d8));
                }
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
                if (*(CPed **)(pauVar17[uVar15] + 0x5e0) == (CPed *)0x0) {
                  iVar8 = -1;
                }
                else {
                  iVar8 = GetPedRef(*(CPed **)(pauVar17[uVar15] + 0x5e0));
                }
                piVar11 = malloc(4);
                *piVar11 = iVar8;
                CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
                free(piVar11);
              }
            }
            else if (*(CPed **)(pauVar17[uVar15] + 0x5a0) == (CPed *)0x0) {
              if (IsMissionSave != false) goto LAB_006796cc;
            }
            else {
              bVar7 = CPed::IsPlayer(*(CPed **)(pauVar17[uVar15] + 0x5a0));
              if ((IsMissionSave != false) || (bVar7)) goto LAB_006796cc;
            }
          }
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != uVar2);
    }
  }
                    /* Begin: lexical_block_7
                       Unresolved local var: int slot@[???] */
                    /* Begin: inline int GettPoolVehicleRef(CVehicle * veh) */
  if (CWorld::Players[0].pRemoteVehicle == (CVehicle *)0x0) {
    iVar8 = -1;
  }
  else {
    iVar8 = GetVehicleRef(CWorld::Players[0].pRemoteVehicle);
  }
  bVar7 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar5 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar12 = malloc(2);
    *psVar12 = sVar5;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar12,2);
    free(psVar12);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar7;
  piVar11 = malloc(4);
  *piVar11 = iVar8;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
  free(piVar11);
  bVar7 = UseDataFence;
  if (TheCamera.pTargetEntity == (CEntity *)0x0) goto LAB_00679c50;
                    /* Begin: lexical_block_8
                       Unresolved local var: int type@[???]
                       Begin: inline int32 GetType(CEntity * this) */
  CVar3 = (TheCamera.pTargetEntity)->m_info;
  if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar5 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar12 = malloc(2);
    *psVar12 = sVar5;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar12,2);
    free(psVar12);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar7;
  pData_01 = malloc(4);
  *pData_01 = (byte)CVar3 & 7;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
  free(pData_01);
  bVar1 = (byte)(TheCamera.pTargetEntity)->m_info & 7;
  if (bVar1 == 2) {
                    /* Begin: lexical_block_11
                       Unresolved local var: int pslot@[???]
                       Begin: inline int GettPoolVehicleRef(CVehicle * veh) */
    if (TheCamera.pTargetEntity == (CEntity *)0x0) {
LAB_00679d8c:
      iVar8 = -1;
      cVar6 = UseDataFence;
      iVar16 = currentSaveFenceCount;
    }
    else {
      iVar8 = GetVehicleRef((CVehicle *)TheCamera.pTargetEntity);
      cVar6 = UseDataFence;
      iVar16 = currentSaveFenceCount;
    }
  }
  else {
    if (bVar1 != 3) goto LAB_00679c50;
                    /* Begin: lexical_block_10
                       Unresolved local var: int pslot@[???]
                       Begin: inline int GettPoolPedRef(CPed * ped) */
    if (TheCamera.pTargetEntity == (CEntity *)0x0) goto LAB_00679d8c;
    iVar8 = GetPedRef((CPed *)TheCamera.pTargetEntity);
    cVar6 = UseDataFence;
    iVar16 = currentSaveFenceCount;
  }
  currentSaveFenceCount = iVar16;
  if (cVar6 != '\0') {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    currentSaveFenceCount = iVar16 + 1;
    sVar5 = (short)iVar16 + DataFence;
    psVar12 = malloc(2);
    *psVar12 = sVar5;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar12,2);
    free(psVar12);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar6;
  piVar11 = malloc(4);
  *piVar11 = iVar8;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
  free(piVar11);
LAB_00679c50:
  bVar7 = UseDataFence;
  pCVar13 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle;
  if (pCVar13 == (CVehicle *)0x0) {
                    /* Begin: lexical_block_13
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      UseDataFence = false;
      sVar5 = (short)currentSaveFenceCount + DataFence;
      currentSaveFenceCount = currentSaveFenceCount + 1;
      psVar12 = malloc(2);
      *psVar12 = sVar5;
      CGenericGameStorage::_SaveDataToWorkBuffer(psVar12,2);
      free(psVar12);
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar7;
    piVar11 = malloc(4);
    *piVar11 = -1;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
  }
  else {
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: CVehicle * towed@[???] */
    pCVar13 = pCVar13->m_pVehicleBeingTowed;
                    /* Begin: lexical_block_12_1 - Disjoint
                       Unresolved local var: int slot@[???]
                       Begin: inline int GettPoolVehicleRef(CVehicle * veh) */
    if (pCVar13 == (CVehicle *)0x0) {
      iVar8 = -1;
      cVar6 = UseDataFence;
      iVar16 = currentSaveFenceCount;
    }
    else {
      iVar8 = GetVehicleRef(pCVar13);
      cVar6 = UseDataFence;
      iVar16 = currentSaveFenceCount;
    }
    currentSaveFenceCount = iVar16;
    if (cVar6 != '\0') {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      UseDataFence = false;
      currentSaveFenceCount = iVar16 + 1;
      sVar5 = (short)iVar16 + DataFence;
      psVar12 = malloc(2);
      *psVar12 = sVar5;
      CGenericGameStorage::_SaveDataToWorkBuffer(psVar12,2);
      free(psVar12);
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = (bool)cVar6;
    piVar11 = malloc(4);
    *piVar11 = iVar8;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar11,4);
  }
  free(piVar11);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x679574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x679574` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x679574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x679578` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x679578` | **CBRANCH** | `` | `(ram, 0x679a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x679584` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x679588` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x679590` | **BRANCH** | `` | `(ram, 0x67960c, 1)` | Unconditional jump to target address |
| 8 | `0x679598` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000815, 8)` | Load value from memory address |
| 9 | `0x679598` | **PTRADD** | `(unique, 0x100004ad, 8)` | `(register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x679598` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x679598` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004b5, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x679598` | **CAST** | `(unique, 0x10000815, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13 | `0x67959c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6795a4` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Bitwise OR |
| 15 | `0x6795a8` | **CBRANCH** | `` | `(ram, 0x6795f8, 1), (unique, 0x1000081d, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6795a8` | **CAST** | `(unique, 0x1000081d, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 17 | `0x6795ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x6795ac` | **CBRANCH** | `` | `(ram, 0x6795f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6795b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6795b0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6795b0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6795b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6795b0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6795b0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6795b0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6795b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6795b0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6795b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x6795b8` | **CBRANCH** | `` | `(ram, 0x6795f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6795bc` | **CBRANCH** | `` | `(ram, 0x6795fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6795c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000804, 8)` | Load value from memory address |
| 32 | `0x6795c8` | **PTRADD** | `(unique, 0x100004cd, 8)` | `(register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6795c8` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6795c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004d5, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6795c8` | **CAST** | `(unique, 0x10000804, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 36 | `0x6795cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x6795cc` | **CBRANCH** | `` | `(ram, 0x6795e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6795d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x6795d0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6795d0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6795d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6795d0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6795d0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6795d0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6795d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6795d0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6795d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x6795d8` | **CBRANCH** | `` | `(ram, 0x679638, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6795dc` | **CBRANCH** | `` | `(ram, 0x6795fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6795e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x6795e8` | **CBRANCH** | `` | `(ram, 0x679638, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6795f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x6795f4` | **CBRANCH** | `` | `(ram, 0x6795fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6795f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x6795f8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6795f8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6795f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6795f8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6795f8` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6795f8` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6795f8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6795f8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6795fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 64 | `0x6795fc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6795fc` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6795fc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6795fc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6795fc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6795fc` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6795fc` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6795fc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6795fc` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x679600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x679604` | **CBRANCH** | `` | `(ram, 0x67966c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x67960c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x67960c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x67960c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x67960c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x67960c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x67960c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x67960c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x67960c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x67960c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x67960c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x67960c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x67960c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x679610` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x679610` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x679614` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000803, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 90 | `0x679614` | **CBRANCH** | `` | `(ram, 0x6795fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x679614` | **CAST** | `(unique, 0x10000803, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 92 | `0x679618` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 93 | `0x679618` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x679620` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x679624` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 96 | `0x679624` | **CBRANCH** | `` | `(ram, 0x6795fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x67962c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x67962c` | **PTRADD** | `(unique, 0x100004f5, 8)` | `(register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x67962c` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x67962c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fd, 8), (const, 0x610, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x679630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 102 | `0x679634` | **CBRANCH** | `` | `(ram, 0x6795c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x679638` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x679638` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x679638` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x679638` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x679638` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x679638` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x679638` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x679638` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x67963c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 112 | `0x679640` | **COPY** | `(unique, 0x1000039a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x679648` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 114 | `0x679648` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8)` | Load value from memory address |
| 115 | `0x679648` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x679648` | **MULTIEQUAL** | `(unique, 0x10000399, 1)` | `(unique, 0x1000039a, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x679648` | **INT_ADD** | `(unique, 0x1000051d, 8)` | `(unique, 0xda00, 8), (const, 0x5a8, 8)` | Integer addition |
| 118 | `0x679648` | **PTRADD** | `(unique, 0x10000525, 8)` | `(register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x679648` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x679648` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052d, 8), (unique, 0x1000051d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x679648` | **CAST** | `(unique, 0x1000080c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 122 | `0x67964c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x679658` | **INT_OR** | `(unique, 0x10000814, 1)` | `(unique, 0x10000399, 1), (register, 0x108, 1)` | Bitwise OR |
| 124 | `0x679658` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000814, 1)` | Type cast without changing bit representation |
| 125 | `0x67965c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x6, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 126 | `0x67965c` | **CBRANCH** | `` | `(ram, 0x679594, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 127 | `0x679660` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 128 | `0x679664` | **CBRANCH** | `` | `(ram, 0x679648, 1), (unique, 0x10000398, 1)` | Conditional branch based on boolean condition |
| 129 | `0x679664` | **BOOL_NEGATE** | `(unique, 0x10000398, 1)` | `(unique, 0x5a100, 1)` | Boolean NOT (logical negation) |
| 130 | `0x679670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 131 | `0x679670` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x679670` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x679670` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x679670` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x679670` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x679670` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x679670` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x679670` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67967c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 140 | `0x67967c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67967c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67967c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67967c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67967c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67967c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67967c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67967c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x679680` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 149 | `0x679680` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x679680` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x679680` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x679680` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x679680` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x679680` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x679680` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x679680` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x679688` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x679688` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x679688` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x679688` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x679688` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x679688` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x679688` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x679688` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x679688` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67968c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x67968c` | **CBRANCH** | `` | `(ram, 0x679a80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x679690` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 169 | `0x67969c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x67969c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x67969c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x67969c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x67969c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x67969c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x67969c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x67969c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x67969c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6796a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x6796a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6796a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x6796a4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x6796a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000081e, 1)` | Signed integer less-than (<) |
| 183 | `0x6796a8` | **CBRANCH** | `` | `(ram, 0x679a50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6796a8` | **CAST** | `(unique, 0x1000081e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 185 | `0x6796ac` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8)` | Load value from memory address |
| 186 | `0x6796ac` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6796b4` | **PTRADD** | `(unique, 0x1000081f, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6796b4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000081f, 8)` | Type cast without changing bit representation |
| 189 | `0x6796b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x6796b8` | **CBRANCH** | `` | `(ram, 0x679a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6796c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x6796c0` | **PTRADD** | `(unique, 0x10000565, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6796c0` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6796c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056d, 8), (const, 0x610, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6796c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 196 | `0x6796c8` | **CBRANCH** | `` | `(ram, 0x679730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6796cc` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6796cc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6796cc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6796cc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6796cc` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6796cc` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6796cc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6796cc` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6796d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 206 | `0x6796d4` | **COPY** | `(unique, 0x100003a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 207 | `0x6796d8` | **PTRADD** | `(unique, 0x10000585, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x6796d8` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6796d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000058d, 8), (const, 0x610, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x6796e0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 211 | `0x6796e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082f, 8)` | Load value from memory address |
| 212 | `0x6796e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6796e0` | **MULTIEQUAL** | `(unique, 0x100003a7, 1)` | `(unique, 0x100003a8, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6796e0` | **INT_ADD** | `(unique, 0x100005a5, 8)` | `(unique, 0xda00, 8), (const, 0x5a8, 8)` | Integer addition |
| 215 | `0x6796e0` | **PTRADD** | `(unique, 0x100005ad, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x6796e0` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6796e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005b5, 8), (unique, 0x100005a5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x6796e0` | **CAST** | `(unique, 0x1000082f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 219 | `0x6796e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x6796f0` | **INT_OR** | `(unique, 0x10000837, 1)` | `(unique, 0x100003a7, 1), (register, 0x108, 1)` | Bitwise OR |
| 221 | `0x6796f0` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000837, 1)` | Type cast without changing bit representation |
| 222 | `0x6796f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x6, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 223 | `0x6796f4` | **CBRANCH** | `` | `(ram, 0x679700, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6796f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 225 | `0x6796fc` | **CBRANCH** | `` | `(ram, 0x6796e0, 1), (unique, 0x100003a6, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6796fc` | **BOOL_NEGATE** | `(unique, 0x100003a6, 1)` | `(unique, 0x5a100, 1)` | Boolean NOT (logical negation) |
| 227 | `0x679704` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000838, 8)` | Load value from memory address |
| 228 | `0x679704` | **PTRADD** | `(unique, 0x100005e5, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x679704` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x679704` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005ed, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x679704` | **CAST** | `(unique, 0x10000838, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 232 | `0x679708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x679710` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Bitwise OR |
| 234 | `0x679714` | **CBRANCH** | `` | `(ram, 0x679764, 1), (unique, 0x10000840, 1)` | Conditional branch based on boolean condition |
| 235 | `0x679714` | **CAST** | `(unique, 0x10000840, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 236 | `0x679718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 237 | `0x679718` | **CBRANCH** | `` | `(ram, 0x67975c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x67971c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 239 | `0x67971c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x67971c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x67971c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x67971c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x67971c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x67971c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x67971c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x67971c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x679724` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x679724` | **CBRANCH** | `` | `(ram, 0x679764, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x679728` | **CBRANCH** | `` | `(ram, 0x679a50, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 250 | `0x679734` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000827, 8)` | Load value from memory address |
| 251 | `0x679734` | **PTRADD** | `(unique, 0x10000605, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x679734` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x679734` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000060d, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x679734` | **CAST** | `(unique, 0x10000827, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 255 | `0x679738` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 256 | `0x679738` | **CBRANCH** | `` | `(ram, 0x679750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 257 | `0x67973c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 258 | `0x67973c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x67973c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x67973c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x67973c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x67973c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67973c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67973c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67973c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x679744` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 267 | `0x679744` | **CBRANCH** | `` | `(ram, 0x6796cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 268 | `0x679748` | **CBRANCH** | `` | `(ram, 0x679a50, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 269 | `0x679754` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 270 | `0x679754` | **CBRANCH** | `` | `(ram, 0x6796cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 271 | `0x679760` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 272 | `0x679760` | **CBRANCH** | `` | `(ram, 0x679a50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x679764` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x679764` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x679764` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x679764` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x679764` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x679764` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x679764` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x679764` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x679770` | **PTRADD** | `(unique, 0x1000061d, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x679770` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x679770` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000625, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x679774` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3226f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 285 | `0x679774` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x679774` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x679774` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x679774` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x679774` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x679774` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x679774` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x679774` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67977c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000841, 8)` | Load value from memory address |
| 294 | `0x67977c` | **PTRADD** | `(unique, 0x10000655, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x67977c` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x10000655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x67977c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000065d, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x67977c` | **CAST** | `(unique, 0x10000841, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 298 | `0x679788` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 299 | `0x679788` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x679788` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x679788` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x679788` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x679788` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x679788` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x679788` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x679788` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x679794` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 308 | `0x679794` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x679794` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x679794` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x679794` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x679794` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x679794` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x679794` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x679794` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x679798` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 317 | `0x679798` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x679798` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x679798` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x679798` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x679798` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x679798` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x679798` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x679798` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6797a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 326 | `0x6797a0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6797a0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6797a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6797a0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6797a0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6797a0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6797a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6797a0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6797a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 335 | `0x6797a8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6797a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6797a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6797a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6797a8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6797a8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6797a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6797a8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6797b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4)` | Store value to memory address |
| 344 | `0x6797b4` | **INT_SEXT** | `(register, 0x4098, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 345 | `0x6797b4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6797b4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6797b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6797b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6797b4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6797b4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6797b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6797b4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6797b8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 354 | `0x6797b8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6797b8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6797b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6797b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6797b8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6797b8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6797b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6797b8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6797c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 363 | `0x6797c0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6797c0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6797c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6797c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6797c0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6797c0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6797c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6797c0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6797c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007be, 8)` | Load value from memory address |
| 372 | `0x6797c4` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6797c4` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6797c4` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x1000066d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6797c4` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100007b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6797cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x6797cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x41, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x6797d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 379 | `0x6797d0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6797d0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6797d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6797d0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6797d0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6797d0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6797d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6797d0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6797d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000849, 8)` | Load value from memory address |
| 388 | `0x6797d4` | **PTRADD** | `(unique, 0x10000675, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x6797d4` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x10000675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6797d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000067d, 8), (const, 0x738, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x6797d4` | **CAST** | `(unique, 0x10000849, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 392 | `0x6797d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 393 | `0x6797dc` | **CBRANCH** | `` | `(ram, 0x67982c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x6797e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000851, 8)` | Load value from memory address |
| 395 | `0x6797e8` | **PTRADD** | `(unique, 0x10000695, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x6797e8` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6797e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000069d, 8), (const, 0x770, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x6797e8` | **CAST** | `(unique, 0x10000851, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 399 | `0x6797f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 400 | `0x6797f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6797f0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6797f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6797f0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6797f0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6797f0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6797f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6797f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6797fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 409 | `0x6797fc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6797fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6797fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6797fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6797fc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6797fc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6797fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6797fc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x679800` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 418 | `0x679800` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x679800` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x679800` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x679800` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x679800` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x679800` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x679800` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x679800` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x679808` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 427 | `0x679808` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x679808` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x679808` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x679808` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x679808` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x679808` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x679808` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x679808` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x679810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 436 | `0x679814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 437 | `0x679818` | **CBRANCH** | `` | `(ram, 0x67982c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x679828` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100003d4, 8), (const, 0x1, 4)` | Direct function call |
| 439 | `0x679828` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x679828` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x679828` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x679828` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x679828` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x679828` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x679828` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x679828` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x679828` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(const, 0x0, 8), (const, 0xdb2fe9, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x67982c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000859, 8)` | Load value from memory address |
| 449 | `0x67982c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x67982c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x67982c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x67982c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x67982c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x67982c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x67982c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x67982c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x67982c` | **CAST** | `(unique, 0x10000859, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 458 | `0x679830` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 459 | `0x679830` | **CBRANCH** | `` | `(ram, 0x679840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 460 | `0x679834` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 461 | `0x679834` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x679834` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x679834` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x679834` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x679834` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x679834` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x679834` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x679834` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67983c` | **BRANCH** | `` | `(ram, 0x679844, 1)` | Unconditional jump to target address |
| 470 | `0x679840` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 471 | `0x679844` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x679844` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x679844` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x679844` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x679844` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x679844` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x679844` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x679844` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x679844` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x679854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 481 | `0x679854` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x679854` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x679854` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x679854` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x679854` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x679854` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x679854` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x679854` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x679860` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 490 | `0x679860` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x679860` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x679860` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x679860` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x679860` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x679860` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x679860` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x679860` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x679864` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 499 | `0x679864` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x679864` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x679864` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x679864` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x679864` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x679864` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x679864` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x679864` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x67986c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 508 | `0x67986c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x67986c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x67986c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x67986c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x67986c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x67986c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x67986c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x67986c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x679874` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000861, 8)` | Load value from memory address |
| 517 | `0x679874` | **PTRADD** | `(unique, 0x100006b5, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x679874` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x679874` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006bd, 8), (const, 0x5a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x679874` | **CAST** | `(unique, 0x10000861, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 521 | `0x679878` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 522 | `0x679878` | **CBRANCH** | `` | `(ram, 0x679888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 523 | `0x67987c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 524 | `0x67987c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x67987c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x67987c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x67987c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x67987c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x67987c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x67987c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x67987c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x679884` | **BRANCH** | `` | `(ram, 0x67988c, 1)` | Unconditional jump to target address |
| 533 | `0x679888` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 534 | `0x67988c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x67988c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x67988c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x67988c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x67988c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x67988c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x67988c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x67988c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x67988c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x679890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 544 | `0x679890` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x679890` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x679890` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x679890` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x679890` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x679890` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x679890` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x679890` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x67989c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 553 | `0x67989c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x67989c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x67989c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67989c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x67989c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x67989c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x67989c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x67989c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6798a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 562 | `0x6798a0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6798a0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6798a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6798a0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6798a0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6798a0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6798a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6798a0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6798a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 571 | `0x6798a8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6798a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6798a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6798a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6798a8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6798a8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6798a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6798a8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6798b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000869, 8)` | Load value from memory address |
| 580 | `0x6798b0` | **PTRADD** | `(unique, 0x100006d5, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x6798b0` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x6798b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006dd, 8), (const, 0x5b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x6798b0` | **CAST** | `(unique, 0x10000869, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 584 | `0x6798b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 585 | `0x6798b4` | **CBRANCH** | `` | `(ram, 0x6798c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 586 | `0x6798b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 587 | `0x6798b8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6798b8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6798b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6798b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6798b8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6798b8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6798b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6798b8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6798c0` | **BRANCH** | `` | `(ram, 0x6798c8, 1)` | Unconditional jump to target address |
| 596 | `0x6798c4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 597 | `0x6798c8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x6798c8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x6798c8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x6798c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x6798c8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6798c8` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x6798c8` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x6798c8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6798c8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6798cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 607 | `0x6798cc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6798cc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6798cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6798cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6798cc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6798cc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6798cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6798cc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6798d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 616 | `0x6798d8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6798d8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6798d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6798d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6798d8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6798d8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6798d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6798d8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6798dc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 625 | `0x6798dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6798dc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6798dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6798dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6798dc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6798dc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6798dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6798dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6798e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 634 | `0x6798e4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6798e4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6798e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6798e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6798e4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6798e4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6798e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6798e4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6798ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000871, 8)` | Load value from memory address |
| 643 | `0x6798ec` | **PTRADD** | `(unique, 0x100006f5, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x6798ec` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6798ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006fd, 8), (const, 0x5b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x6798ec` | **CAST** | `(unique, 0x10000871, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 647 | `0x6798f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 648 | `0x6798f0` | **CBRANCH** | `` | `(ram, 0x679900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 649 | `0x6798f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 650 | `0x6798f4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6798f4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6798f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6798f4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6798f4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6798f4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6798f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6798f4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6798fc` | **BRANCH** | `` | `(ram, 0x679904, 1)` | Unconditional jump to target address |
| 659 | `0x679900` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 660 | `0x679904` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x679904` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x679904` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x679904` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x679904` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x679904` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x679904` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x679904` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x679904` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x679908` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 670 | `0x679908` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x679908` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x679908` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x679908` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x679908` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x679908` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x679908` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x679908` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x679914` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 679 | `0x679914` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x679914` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x679914` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x679914` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x679914` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x679914` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x679914` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x679914` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x679918` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 688 | `0x679918` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x679918` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x679918` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x679918` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x679918` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x679918` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x679918` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x679918` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x679920` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 697 | `0x679920` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x679920` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x679920` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x679920` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x679920` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x679920` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x679920` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x679920` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x679928` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000879, 8)` | Load value from memory address |
| 706 | `0x679928` | **PTRADD** | `(unique, 0x10000715, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x679928` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x679928` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000071d, 8), (const, 0x5c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x679928` | **CAST** | `(unique, 0x10000879, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 710 | `0x67992c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 711 | `0x67992c` | **CBRANCH** | `` | `(ram, 0x67993c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 712 | `0x679930` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 713 | `0x679930` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x679930` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x679930` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x679930` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x679930` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x679930` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x679930` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x679930` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x679938` | **BRANCH** | `` | `(ram, 0x679940, 1)` | Unconditional jump to target address |
| 722 | `0x67993c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 723 | `0x679940` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x679940` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x679940` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x679940` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x679940` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x679940` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x679940` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x679940` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x679940` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x679944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 733 | `0x679944` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x679944` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x679944` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x679944` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x679944` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x679944` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x679944` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x679944` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x679950` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 742 | `0x679950` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x679950` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x679950` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x679950` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x679950` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x679950` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x679950` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x679950` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x679954` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 751 | `0x679954` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x679954` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x679954` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x679954` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x679954` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x679954` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x679954` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x679954` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x67995c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 760 | `0x67995c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x67995c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x67995c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x67995c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x67995c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x67995c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x67995c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x67995c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x679964` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000881, 8)` | Load value from memory address |
| 769 | `0x679964` | **PTRADD** | `(unique, 0x10000735, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x679964` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x679964` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000073d, 8), (const, 0x5c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x679964` | **CAST** | `(unique, 0x10000881, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 773 | `0x679968` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 774 | `0x679968` | **CBRANCH** | `` | `(ram, 0x679978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 775 | `0x67996c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 776 | `0x67996c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x67996c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x67996c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x67996c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x67996c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x67996c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x67996c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x67996c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x679974` | **BRANCH** | `` | `(ram, 0x67997c, 1)` | Unconditional jump to target address |
| 785 | `0x679978` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 786 | `0x67997c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x67997c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x67997c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x67997c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x67997c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x67997c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x67997c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x67997c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x67997c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x679980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 796 | `0x679980` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x679980` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x679980` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x679980` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x679980` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x679980` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x679980` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x679980` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x67998c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 805 | `0x67998c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x67998c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x67998c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x67998c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x67998c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x67998c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x67998c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x67998c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x679990` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 814 | `0x679990` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x679990` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x679990` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x679990` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x679990` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x679990` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x679990` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x679990` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x679998` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 823 | `0x679998` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x679998` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x679998` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x679998` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x679998` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x679998` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x679998` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x679998` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6799a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000889, 8)` | Load value from memory address |
| 832 | `0x6799a0` | **PTRADD** | `(unique, 0x10000755, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x6799a0` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x10000755, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6799a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000075d, 8), (const, 0x5d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x6799a0` | **CAST** | `(unique, 0x10000889, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 836 | `0x6799a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 837 | `0x6799a4` | **CBRANCH** | `` | `(ram, 0x6799b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 838 | `0x6799a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 839 | `0x6799a8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6799a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6799a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6799a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6799a8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6799a8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6799a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6799a8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6799b0` | **BRANCH** | `` | `(ram, 0x6799b8, 1)` | Unconditional jump to target address |
| 848 | `0x6799b4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 849 | `0x6799b8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x6799b8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6799b8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x6799b8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x6799b8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x6799b8` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x6799b8` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x6799b8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x6799b8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x6799bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 859 | `0x6799bc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6799bc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6799bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6799bc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6799bc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6799bc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6799bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6799bc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6799c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 868 | `0x6799c8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6799c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6799c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6799c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6799c8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6799c8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6799c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6799c8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6799cc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 877 | `0x6799cc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6799cc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6799cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6799cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6799cc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6799cc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6799cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6799cc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6799d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 886 | `0x6799d4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6799d4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6799d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6799d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6799d4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6799d4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6799d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6799d4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6799dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000891, 8)` | Load value from memory address |
| 895 | `0x6799dc` | **PTRADD** | `(unique, 0x10000775, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x6799dc` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x6799dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000077d, 8), (const, 0x5d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x6799dc` | **CAST** | `(unique, 0x10000891, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 899 | `0x6799e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 900 | `0x6799e0` | **CBRANCH** | `` | `(ram, 0x6799f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 901 | `0x6799e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 902 | `0x6799e4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6799e4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6799e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6799e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6799e4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6799e4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6799e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6799e4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6799ec` | **BRANCH** | `` | `(ram, 0x6799f4, 1)` | Unconditional jump to target address |
| 911 | `0x6799f0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 912 | `0x6799f4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x6799f4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x6799f4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x6799f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x6799f4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x6799f4` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x6799f4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x6799f4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x6799f4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x6799f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 922 | `0x6799f8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6799f8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6799f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6799f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6799f8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6799f8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6799f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6799f8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x679a04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 931 | `0x679a04` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x679a04` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x679a04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x679a04` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x679a04` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x679a04` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x679a04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x679a04` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x679a08` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 940 | `0x679a08` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x679a08` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x679a08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x679a08` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x679a08` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x679a08` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x679a08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x679a08` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x679a10` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 949 | `0x679a10` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x679a10` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x679a10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x679a10` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x679a10` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x679a10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x679a10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x679a10` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x679a18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000899, 8)` | Load value from memory address |
| 958 | `0x679a18` | **PTRADD** | `(unique, 0x10000795, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x679a18` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x679a18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000079d, 8), (const, 0x5e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 961 | `0x679a18` | **CAST** | `(unique, 0x10000899, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 962 | `0x679a1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 963 | `0x679a1c` | **CBRANCH** | `` | `(ram, 0x679a2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 964 | `0x679a20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 965 | `0x679a20` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x679a20` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x679a20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x679a20` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x679a20` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x679a20` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x679a20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x679a20` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x679a28` | **BRANCH** | `` | `(ram, 0x679a30, 1)` | Unconditional jump to target address |
| 974 | `0x679a2c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 975 | `0x679a30` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x679a30` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x679a30` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x679a30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x679a30` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x679a30` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x679a30` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x679a30` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x679a30` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x679a34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 985 | `0x679a34` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x679a34` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x679a34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x679a34` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x679a34` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x679a34` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x679a34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x679a34` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x679a40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 994 | `0x679a40` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x679a40` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x679a40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x679a40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x679a40` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x679a40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x679a40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x679a40` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x679a44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1003 | `0x679a44` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x679a44` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x679a44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x679a44` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x679a44` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x679a44` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x679a44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x679a44` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x679a4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1012 | `0x679a4c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x679a4c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x679a4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x679a4c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x679a4c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x679a4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x679a4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x679a4c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x679a50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 1021 | `0x679a50` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x679a50` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x679a50` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x679a50` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x679a50` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x679a50` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x679a50` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x679a50` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x679a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 1030 | `0x679a58` | **CBRANCH** | `` | `(ram, 0x67969c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x679a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1032 | `0x679a64` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x679a64` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x679a64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x679a64` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x679a64` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x679a64` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x679a64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x679a64` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x679a70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1041 | `0x679a70` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x679a70` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x679a70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x679a70` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x679a70` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x679a70` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x679a70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x679a70` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x679a74` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1050 | `0x679a74` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x679a74` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x679a74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x679a74` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x679a74` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x679a74` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x679a74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x679a74` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x679a7c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1059 | `0x679a7c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x679a7c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x679a7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x679a7c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x679a7c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x679a7c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x679a7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x679a7c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x679a80` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x679a80` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x679a80` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x679a80` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x679a80` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x679a80` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x679a80` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x679a80` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x679a8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1076 | `0x679a8c` | **CBRANCH** | `` | `(ram, 0x679a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x679a90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3226f0, 8), (ram, 0xcdc818, 8)` | Direct function call |
| 1078 | `0x679a90` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x679a90` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x679a90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x679a90` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x679a90` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x679a90` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x679a90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x679a90` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x679a98` | **BRANCH** | `` | `(ram, 0x679aa0, 1)` | Unconditional jump to target address |
| 1087 | `0x679a9c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1088 | `0x679aa0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x679aa0` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x679aa0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x679aa0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x679aa0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x679aa0` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x679aa0` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x679aa0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x679aa0` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x679aa0` | **COPY** | `(unique, 0x100007ce, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1098 | `0x679aac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1099 | `0x679aac` | **CBRANCH** | `` | `(ram, 0x679afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x679ac8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1101 | `0x679acc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 1102 | `0x679ad8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100003a9, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 1103 | `0x679adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 1104 | `0x679adc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x679adc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x679adc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x679adc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x679adc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x679adc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x679adc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x679adc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100007d6, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x679adc` | **COPY** | `(unique, 0x100007d6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1113 | `0x679ae8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1114 | `0x679ae8` | **SUBPIECE** | `(unique, 0x100003a9, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1115 | `0x679ae8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x679ae8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x679ae8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x679ae8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x679ae8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x679ae8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x679ae8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x679ae8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x679aec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1124 | `0x679aec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x679aec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x679aec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x679aec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x679aec` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x679aec` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x679aec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x679aec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x679af4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1133 | `0x679af4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x679af4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x679af4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x679af4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x679af4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x679af4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x679af4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x679af4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x679afc` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x679afc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x679afc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x679afc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x679afc` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x679afc` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x679afc` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x679b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1149 | `0x679b00` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x679b00` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x679b00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x679b00` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x679b00` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x679b00` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x679b00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100007d1, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x679b00` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x679b00` | **COPY** | `(unique, 0x100007d1, 1)` | `(unique, 0x100007ce, 1)` | Direct copy/assignment of a value |
| 1158 | `0x679b0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4)` | Store value to memory address |
| 1159 | `0x679b0c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x679b0c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x679b0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x679b0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x679b0c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x679b0c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x679b0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x679b0c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x679b10` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1168 | `0x679b10` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x679b10` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x679b10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x679b10` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x679b10` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x679b10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x679b10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x679b10` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x679b18` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1177 | `0x679b18` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x679b18` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x679b18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x679b18` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x679b18` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x679b18` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x679b18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x679b18` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x679b18` | **COPY** | `(unique, 0x100007cf, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1186 | `0x679b28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1187 | `0x679b28` | **CBRANCH** | `` | `(ram, 0x679c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x679b2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1189 | `0x679b2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcbb208, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x679b34` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 1191 | `0x679b34` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100008a1, 1)` | Zero-extend integer to a larger bit-width |
| 1192 | `0x679b34` | **CAST** | `(unique, 0x100008a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1193 | `0x679b38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1194 | `0x679b38` | **CBRANCH** | `` | `(ram, 0x679b88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x679b54` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1196 | `0x679b58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 1197 | `0x679b64` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100003ad, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 1198 | `0x679b68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 1199 | `0x679b68` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x679b68` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x679b68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x679b68` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x679b68` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x679b68` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x679b68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x679b68` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100007da, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x679b68` | **COPY** | `(unique, 0x100007da, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1208 | `0x679b74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1209 | `0x679b74` | **SUBPIECE** | `(unique, 0x100003ad, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1210 | `0x679b74` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x679b74` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x679b74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x679b74` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x679b74` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x679b74` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x679b74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x679b74` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x679b78` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1219 | `0x679b78` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x679b78` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x679b78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x679b78` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x679b78` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x679b78` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x679b78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x679b78` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x679b80` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1228 | `0x679b80` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x679b80` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x679b80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x679b80` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x679b80` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x679b80` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x679b80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x679b80` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x679b88` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x679b88` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x679b88` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x679b88` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x679b88` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x679b88` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x679b88` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x679b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1244 | `0x679b8c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x679b8c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x679b8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x679b8c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x679b8c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x679b8c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x679b8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100007d2, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x679b8c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x679b8c` | **COPY** | `(unique, 0x100007d2, 1)` | `(unique, 0x100007cf, 1)` | Direct copy/assignment of a value |
| 1253 | `0x679b98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1254 | `0x679b98` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x679b98` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x679b98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x679b98` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x679b98` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x679b98` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x679b98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x679b98` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x679b9c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1263 | `0x679b9c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x679b9c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x679b9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x679b9c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x679b9c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x679b9c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x679b9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x679b9c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x679ba4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1272 | `0x679ba4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x679ba4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x679ba4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x679ba4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x679ba4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x679ba4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x679ba4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x679ba4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x679bac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1281 | `0x679bac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcbb208, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x679bb0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100008a2, 1), (const, 0x7, 1)` | Bitwise AND |
| 1283 | `0x679bb0` | **CAST** | `(unique, 0x100008a2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1284 | `0x679bb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1285 | `0x679bb8` | **CBRANCH** | `` | `(ram, 0x679bd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1286 | `0x679bbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1287 | `0x679bc0` | **CBRANCH** | `` | `(ram, 0x679c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x679bc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1289 | `0x679bc4` | **CBRANCH** | `` | `(ram, 0x679d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x679bc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (unique, 0x100008ab, 8)` | Direct function call |
| 1291 | `0x679bc8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x679bc8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x679bc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x679bc8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x679bc8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x679bc8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x679bc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x679bc8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x679bc8` | **CAST** | `(unique, 0x100008ab, 8)` | `(ram, 0xcbb208, 8)` | Type cast without changing bit representation |
| 1300 | `0x679bcc` | **BRANCH** | `` | `(ram, 0x679bd8, 1)` | Unconditional jump to target address |
| 1301 | `0x679bcc` | **COPY** | `(unique, 0x100007eb, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1302 | `0x679bcc` | **COPY** | `(unique, 0x100007f1, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 1303 | `0x679bd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1304 | `0x679bd0` | **CBRANCH** | `` | `(ram, 0x679d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x679bd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3226f0, 8), (unique, 0x100008a3, 8)` | Direct function call |
| 1306 | `0x679bd4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x679bd4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x679bd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x679bd4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x679bd4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x679bd4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x679bd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x679bd4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x679bd4` | **COPY** | `(unique, 0x100007ec, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1315 | `0x679bd4` | **COPY** | `(unique, 0x100007f5, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 1316 | `0x679bd4` | **CAST** | `(unique, 0x100008a3, 8)` | `(ram, 0xcbb208, 8)` | Type cast without changing bit representation |
| 1317 | `0x679bfc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1318 | `0x679c00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000461, 4), (const, 0x1, 4)` | Integer addition |
| 1319 | `0x679c0c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100003b1, 2), (unique, 0x1000043d, 2)` | Integer addition |
| 1320 | `0x679c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 1321 | `0x679c10` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x1000043d, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x679c10` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(unique, 0x1000043f, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x679c10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000447, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x679c10` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x1000044f, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x679c10` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(unique, 0x10000457, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x679c10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(unique, 0x1000045f, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x679c10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x679c10` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x679c1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1330 | `0x679c1c` | **SUBPIECE** | `(unique, 0x100003b1, 2)` | `(unique, 0x10000461, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1331 | `0x679c1c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x679c1c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x679c1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x679c1c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x679c1c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x679c1c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x679c1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x679c1c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x679c20` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1340 | `0x679c20` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x679c20` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x679c20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x679c20` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x679c20` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x679c20` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x679c20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x679c20` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x679c28` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1349 | `0x679c28` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x679c28` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x679c28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x679c28` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x679c28` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x679c28` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x679c28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x679c28` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x679c30` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x1000043d, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x679c30` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x1000043f, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x679c30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000447, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x679c30` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x1000044f, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x679c30` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(unique, 0x10000457, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x679c30` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(unique, 0x1000045f, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x679c30` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x100007e2, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x679c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1365 | `0x679c34` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x679c34` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x679c34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x679c34` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x679c34` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x679c34` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x679c34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100007d3, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x679c34` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x679c34` | **COPY** | `(unique, 0x100007d3, 1)` | `(unique, 0x100008b3, 1)` | Direct copy/assignment of a value |
| 1374 | `0x679c34` | **CAST** | `(unique, 0x100008b3, 1)` | `(unique, 0x10000460, 1)` | Type cast without changing bit representation |
| 1375 | `0x679c40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000435, 4)` | Store value to memory address |
| 1376 | `0x679c40` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x679c40` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x679c40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x679c40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x679c40` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x679c40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x679c40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x679c40` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x679c44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1385 | `0x679c44` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x679c44` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x679c44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x679c44` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x679c44` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x679c44` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x679c44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x679c44` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x679c4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1394 | `0x679c4c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x679c4c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x679c4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x679c4c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x679c4c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x679c4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x679c4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x679c4c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x679c50` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x679c50` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x679c50` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x679c50` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x679c50` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x679c50` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x679c50` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x679c50` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x679c50` | **COPY** | `(unique, 0x100007d0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1411 | `0x679c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1412 | `0x679c54` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x679c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041c, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x679c58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1415 | `0x679c58` | **CBRANCH** | `` | `(ram, 0x679ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1416 | `0x679c5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1417 | `0x679c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x679c60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1419 | `0x679c60` | **CBRANCH** | `` | `(ram, 0x679d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1420 | `0x679c64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3226f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1421 | `0x679c64` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x679c64` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x679c64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x679c64` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x679c64` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x679c64` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x679c64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x679c64` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x679c70` | **COPY** | `(unique, 0x100007fa, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1430 | `0x679c70` | **COPY** | `(unique, 0x100007ff, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 1431 | `0x679c8c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1432 | `0x679c90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000492, 4), (const, 0x1, 4)` | Integer addition |
| 1433 | `0x679c9c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100003b5, 2), (unique, 0x1000046e, 2)` | Integer addition |
| 1434 | `0x679ca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 1435 | `0x679ca0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x1000046e, 2), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x679ca0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000470, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x679ca0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000478, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x679ca0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x10000480, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x679ca0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(unique, 0x10000488, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x679ca0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(unique, 0x10000490, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x679ca0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x679ca0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x679cac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1444 | `0x679cac` | **SUBPIECE** | `(unique, 0x100003b5, 2)` | `(unique, 0x10000492, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1445 | `0x679cac` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x679cac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x679cac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x679cac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x679cac` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x679cac` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x679cac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x679cac` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x679cb0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1454 | `0x679cb0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x679cb0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x679cb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x679cb0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x679cb0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x679cb0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x679cb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x679cb0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x679cb8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1463 | `0x679cb8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x679cb8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x679cb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x679cb8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x679cb8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x679cb8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x679cb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x679cb8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x679cc0` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x1000046e, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x679cc0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000470, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x679cc0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000478, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x679cc0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10000480, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x679cc0` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(unique, 0x10000488, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x679cc0` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(unique, 0x10000490, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x679cc0` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x100007e6, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x679cc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1479 | `0x679cc4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x679cc4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x679cc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x679cc4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x679cc4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x679cc4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x679cc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100007d5, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x679cc4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x679cc4` | **COPY** | `(unique, 0x100007d5, 1)` | `(unique, 0x100008b4, 1)` | Direct copy/assignment of a value |
| 1488 | `0x679cc4` | **CAST** | `(unique, 0x100008b4, 1)` | `(unique, 0x10000491, 1)` | Type cast without changing bit representation |
| 1489 | `0x679cd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000466, 4)` | Store value to memory address |
| 1490 | `0x679cd0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x679cd0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x679cd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x679cd0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x679cd0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x679cd0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x679cd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x679cd0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x679cd4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1499 | `0x679cd4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x679cd4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x679cd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x679cd4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x679cd4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x679cd4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x679cd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x679cd4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x679cdc` | **BRANCH** | `` | `(ram, 0x679d54, 1)` | Unconditional jump to target address |
| 1508 | `0x679ce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1509 | `0x679ce4` | **CBRANCH** | `` | `(ram, 0x679d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1510 | `0x679d00` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1511 | `0x679d04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 1512 | `0x679d10` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100003b9, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 1513 | `0x679d14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 1514 | `0x679d14` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x679d14` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x679d14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x679d14` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x679d14` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x679d14` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x679d14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x679d14` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100007de, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x679d14` | **COPY** | `(unique, 0x100007de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1523 | `0x679d20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1524 | `0x679d20` | **SUBPIECE** | `(unique, 0x100003b9, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1525 | `0x679d20` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x679d20` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x679d20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x679d20` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x679d20` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x679d20` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x679d20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x679d20` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x679d24` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1534 | `0x679d24` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x679d24` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x679d24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x679d24` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x679d24` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x679d24` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x679d24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x679d24` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x679d2c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1543 | `0x679d2c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x679d2c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x679d2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x679d2c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x679d2c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x679d2c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x679d2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x679d2c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x679d34` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x679d34` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x679d34` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x679d34` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x679d34` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x679d34` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x679d34` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x679d38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1559 | `0x679d38` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x679d38` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x679d38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x679d38` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x679d38` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x679d38` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x679d38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100007d4, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x679d38` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x679d38` | **COPY** | `(unique, 0x100007d4, 1)` | `(unique, 0x100007d0, 1)` | Direct copy/assignment of a value |
| 1568 | `0x679d48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1569 | `0x679d48` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x679d48` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x679d48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x679d48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x679d48` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x679d48` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x679d48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x679d48` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x679d4c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1578 | `0x679d4c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x679d4c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x679d4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x679d4c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x679d4c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x679d4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x679d4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x679d4c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x679d54` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1587 | `0x679d54` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x679d54` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x679d54` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x679d54` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x679d54` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x679d54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x679d54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x679d54` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x679d54` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x679d54` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x679d54` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x679d54` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x679d54` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x679d54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x679d54` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x679d54` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x679d54` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x679d78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1605 | `0x679d78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1606 | `0x679d78` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 1607 | `0x679d78` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 1608 | `0x679d78` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1609 | `0x679d78` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 1610 | `0x679d78` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 1611 | `0x679d78` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |
| 1612 | `0x679d78` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1613 | `0x679d78` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 1614 | `0x679d7c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1615 | `0x679d84` | **INT_NOTEQUAL** | `(unique, 0x10000465, 1)` | `(unique, 0x10000491, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1616 | `0x679d84` | **CBRANCH** | `` | `(ram, 0x679c74, 1), (unique, 0x10000465, 1)` | Conditional branch based on boolean condition |
| 1617 | `0x679d84` | **MULTIEQUAL** | `(unique, 0x10000466, 4)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x679d84` | **MULTIEQUAL** | `(unique, 0x1000046e, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x679d84` | **MULTIEQUAL** | `(unique, 0x10000470, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x679d84` | **MULTIEQUAL** | `(unique, 0x10000478, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x679d84` | **MULTIEQUAL** | `(unique, 0x10000480, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x679d84` | **MULTIEQUAL** | `(unique, 0x10000488, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x679d84` | **MULTIEQUAL** | `(unique, 0x10000490, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x679d84` | **MULTIEQUAL** | `(unique, 0x10000491, 1)` | `(unique, 0x100007f9, 1), (unique, 0x100007fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x679d84` | **MULTIEQUAL** | `(unique, 0x10000492, 4)` | `(unique, 0x100007fb, 4), (unique, 0x100007ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x679d84` | **COPY** | `(unique, 0x100007e6, 4)` | `(unique, 0x10000492, 4)` | Direct copy/assignment of a value |
| 1627 | `0x679d84` | **COPY** | `(unique, 0x100007f9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1628 | `0x679d84` | **COPY** | `(unique, 0x100007fb, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 1629 | `0x679d8c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1630 | `0x679d94` | **INT_NOTEQUAL** | `(unique, 0x10000434, 1)` | `(unique, 0x10000460, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1631 | `0x679d94` | **CBRANCH** | `` | `(ram, 0x679be4, 1), (unique, 0x10000434, 1)` | Conditional branch based on boolean condition |
| 1632 | `0x679d94` | **MULTIEQUAL** | `(unique, 0x10000435, 4)` | `(register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x679d94` | **MULTIEQUAL** | `(unique, 0x1000043d, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x679d94` | **MULTIEQUAL** | `(unique, 0x1000043f, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x679d94` | **MULTIEQUAL** | `(unique, 0x10000447, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x679d94` | **MULTIEQUAL** | `(unique, 0x1000044f, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x679d94` | **MULTIEQUAL** | `(unique, 0x10000457, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x679d94` | **MULTIEQUAL** | `(unique, 0x1000045f, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x679d94` | **MULTIEQUAL** | `(unique, 0x10000460, 1)` | `(unique, 0x100007ea, 1), (unique, 0x100007eb, 1), (unique, 0x100007ec...` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x679d94` | **MULTIEQUAL** | `(unique, 0x10000461, 4)` | `(unique, 0x100007ed, 4), (unique, 0x100007f1, 4), (unique, 0x100007f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x679d94` | **COPY** | `(unique, 0x100007e2, 4)` | `(unique, 0x10000461, 4)` | Direct copy/assignment of a value |
| 1642 | `0x679d94` | **COPY** | `(unique, 0x100007ea, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1643 | `0x679d94` | **COPY** | `(unique, 0x100007ed, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar17 | (register, 0x40b0, 8) | ? | — | 76 | 7284 | 7208 |
| pauVar17 | (register, 0x40e0, 8) | ? | — | 254 | 7362 | 7108 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 197 | 4134 | 3937 |
| iVar16 | (unique, 0x10000461, 4) | ? | — | 919 | 7381 | 6462 |
| iVar16 | (unique, 0x10000492, 4) | ? | — | 997 | 7382 | 6385 |
| iVar16 | (unique, 0x100007ed, 4) | ? | — | 7241 | 7386 | 145 |
| iVar16 | (unique, 0x100007f1, 4) | ? | — | 7241 | 7387 | 146 |
| iVar16 | (unique, 0x100007f5, 4) | ? | — | 7241 | 7388 | 147 |
| iVar16 | (unique, 0x100007fb, 4) | ? | — | 7252 | 7391 | 139 |
| iVar16 | (unique, 0x100007ff, 4) | ? | — | 7252 | 7392 | 140 |
| iVar16 | (register, 0x40a0, 4) | ? | — | 197 | 4134 | 3937 |
| iVar16 | (register, 0x40a0, 4) | ? | — | 4132 | 4133 | 1 |
| iVar16 | (register, 0x40a0, 4) | ? | — | 226 | 4134 | 3908 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 204 | 4009 | 3805 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 689 | 4096 | 3407 |
| uVar15 | (register, 0x4098, 8) | ? | — | 67 | 7284 | 7217 |
| uVar15 | (register, 0x4098, 8) | ? | — | 57 | 4009 | 3952 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 245 | 7362 | 7117 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 234 | 4096 | 3862 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 146 | 3722 | 3576 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 331 | 3714 | 3383 |
| lVar14 | (register, 0x4048, 8) | ? | — | 112 | 3722 | 3610 |
| lVar14 | (register, 0x4048, 8) | ? | — | 100 | 3722 | 3622 |
| lVar14 | (register, 0x4048, 8) | ? | — | 297 | 3714 | 3417 |
| lVar14 | (register, 0x4048, 8) | ? | — | 278 | 3714 | 3436 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 969 | 973 | 4 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 965 | 7230 | 6265 |
| pCVar13 | (register, 0x40a0, 8) | ? | — | 257 | 7400 | 7143 |
| pData_01 | (register, 0x4000, 8) | ? | — | 851 | 860 | 9 |
| psVar12 | (register, 0x4000, 8) | ? | — | 758 | 768 | 10 |
| psVar12 | (register, 0x4000, 8) | ? | — | 835 | 845 | 10 |
| psVar12 | (register, 0x4000, 8) | ? | — | 936 | 946 | 10 |
| psVar12 | (register, 0x4000, 8) | ? | — | 1133 | 1143 | 10 |
| psVar12 | (register, 0x4000, 8) | ? | — | 1014 | 1024 | 10 |
| pData_00 | (register, 0x4000, 8) | ? | — | 1241 | 1251 | 10 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 448 | 457 | 9 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 792 | 7418 | 6626 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 50 | 232 | 182 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 873 | 6046 | 5173 |
| pData | (register, 0x4000, 8) | ? | — | 452 | 462 | 10 |
| piVar11 | (register, 0x4000, 8) | ? | — | 399 | 408 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 500 | 509 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 522 | 531 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 544 | 553 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 566 | 575 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 588 | 597 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 610 | 619 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 632 | 641 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 654 | 663 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 676 | 685 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 774 | 783 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 952 | 961 | 9 |
| piVar11 | (register, 0x4000, 8) | ? | — | 1040 | 3263 | 2223 |
| piVar11 | (register, 0x4000, 8) | ? | — | 1030 | 3263 | 2233 |
| piVar11 | (register, 0x4000, 8) | ? | — | 1149 | 3263 | 2114 |
| piVar10 | (register, 0x4000, 8) | ? | — | 222 | 231 | 9 |
| piVar10 | (register, 0x4000, 8) | ? | — | 411 | 420 | 9 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 159 | 182 | 23 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 343 | 366 | 23 |
| iVar8 | (unique, 0x10000435, 4) | ? | — | 956 | 7232 | 6276 |
| iVar8 | (unique, 0x10000466, 4) | ? | — | 1034 | 7243 | 6209 |
| iVar8 | (register, 0x4000, 4) | ? | — | 390 | 403 | 13 |
| iVar8 | (register, 0x4000, 4) | ? | — | 491 | 4166 | 3675 |
| iVar8 | (register, 0x4000, 4) | ? | — | 517 | 4171 | 3654 |
| iVar8 | (register, 0x4000, 4) | ? | — | 539 | 4176 | 3637 |
| iVar8 | (register, 0x4000, 4) | ? | — | 561 | 4181 | 3620 |
| iVar8 | (register, 0x4000, 4) | ? | — | 583 | 4186 | 3603 |
| iVar8 | (register, 0x4000, 4) | ? | — | 605 | 4191 | 3586 |
| iVar8 | (register, 0x4000, 4) | ? | — | 627 | 4196 | 3569 |
| iVar8 | (register, 0x4000, 4) | ? | — | 649 | 4201 | 3552 |
| iVar8 | (register, 0x4000, 4) | ? | — | 671 | 4206 | 3535 |
| iVar8 | (register, 0x4000, 4) | ? | — | 713 | 4215 | 3502 |
| iVar8 | (register, 0x4000, 4) | ? | — | 894 | 7232 | 6338 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1168 | 7232 | 6064 |
| iVar8 | (register, 0x4000, 4) | ? | — | 973 | 7243 | 6270 |
| iVar8 | (register, 0x4098, 4) | ? | — | 778 | 4215 | 3437 |
| iVar8 | (register, 0x4098, 4) | ? | — | 4214 | 4215 | 1 |
| iVar8 | (register, 0x4098, 4) | ? | — | 4234 | 7232 | 2998 |
| iVar8 | (register, 0x4098, 4) | ? | — | 4245 | 7243 | 2998 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 504 | 4166 | 3662 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 4165 | 4166 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 526 | 4171 | 3645 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 4170 | 4171 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 548 | 4176 | 3628 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 4175 | 4176 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 570 | 4181 | 3611 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 4180 | 4181 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 592 | 4186 | 3594 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 4185 | 4186 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 614 | 4191 | 3577 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 4190 | 4191 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 636 | 4196 | 3560 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 4195 | 4196 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 658 | 4201 | 3543 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 4200 | 4201 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 680 | 4206 | 3526 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 4205 | 4206 | 1 |
| bVar7 | (unique, 0x5a100, 1) | ? | — | 4250 | 7396 | 3146 |
| bVar7 | (unique, 0x5a100, 1) | ? | — | 4265 | 7403 | 3138 |
| bVar7 | (unique, 0x10000399, 1) | ? | — | 4254 | 4261 | 7 |
| bVar7 | (unique, 0x1000039a, 1) | ? | — | 4261 | 4262 | 1 |
| bVar7 | (unique, 0x100003a7, 1) | ? | — | 4269 | 4273 | 4 |
| bVar7 | (unique, 0x100003a8, 1) | ? | — | 4273 | 4274 | 1 |
| bVar7 | (unique, 0x100007ce, 1) | ? | — | 7370 | 7373 | 3 |
| bVar7 | (unique, 0x100007cf, 1) | ? | — | 7371 | 7374 | 3 |
| bVar7 | (unique, 0x100007d0, 1) | ? | — | 7372 | 7376 | 4 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1221 | 1231 | 10 |
| bVar7 | (register, 0x4000, 1) | ? | — | 182 | 192 | 10 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1191 | 1201 | 10 |
| bVar7 | (register, 0x4000, 1) | ? | — | 366 | 376 | 10 |
| cVar6 | (unique, 0x10000460, 1) | ? | — | 1162 | 7422 | 6260 |
| cVar6 | (unique, 0x10000491, 1) | ? | — | 1091 | 7423 | 6332 |
| cVar6 | (unique, 0x100007ea, 1) | ? | — | 7240 | 7383 | 143 |
| cVar6 | (unique, 0x100007eb, 1) | ? | — | 7240 | 7384 | 144 |
| cVar6 | (unique, 0x100007ec, 1) | ? | — | 7240 | 7385 | 145 |
| cVar6 | (unique, 0x100007f9, 1) | ? | — | 7251 | 7389 | 138 |
| cVar6 | (unique, 0x100007fa, 1) | ? | — | 7251 | 7390 | 139 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 394 | 3992 | 3598 |
| sVar5 | (unique, 0x74a00, 2) | ? | — | 753 | 763 | 10 |
| sVar5 | (unique, 0x74a00, 2) | ? | — | 830 | 840 | 10 |
| sVar5 | (unique, 0x74a00, 2) | ? | — | 931 | 941 | 10 |
| sVar5 | (unique, 0x74a00, 2) | ? | — | 1128 | 1138 | 10 |
| sVar5 | (unique, 0x74a00, 2) | ? | — | 1009 | 1019 | 10 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar16 | (unique, 0x10000461, 4) | 0x679d94 | COPY@0x679d94, INT_ADD@0x679c00, SUBPIECE@0x679c1c |
| iVar16 | (unique, 0x10000492, 4) | 0x679d84 | COPY@0x679d84, INT_ADD@0x679c90, SUBPIECE@0x679cac |
| iVar16 | (register, 0x40a0, 4) | 0x67960c | INT_ADD@0x6795f8, MULTIEQUAL@0x6795fc, MULTIEQUAL@0x6795fc, MULTIEQUAL@0x6795fc, MULTIE... |
| iVar16 | (register, 0x40a0, 4) | 0x6795fc | MULTIEQUAL@0x67960c, STORE@0x67967c |
| uVar15 | (register, 0x4098, 8) | 0x67960c | PTRADD@0x679610, PTRADD@0x679620, PTRADD@0x67962c, PTRADD@0x6795c8, PTRADD@0x679648, PT... |
| uVar15 | (register, 0x40d0, 8) | 0x67969c | PTRADD@0x6796a4, PTRADD@0x6796b4, PTRADD@0x6796c0, PTRADD@0x679734, PTRADD@0x6796d8, PT... |
| lVar14 | (register, 0x4048, 8) | 0x679648 | INT_MULT@0x679648, INT_SLESS@0x67965c, INT_ADD@0x679660 |
| lVar14 | (register, 0x4048, 8) | 0x6796e0 | INT_MULT@0x6796e0, INT_SLESS@0x6796f4, INT_ADD@0x6796f8 |
| piVar11 | (register, 0x4000, 8) | 0x679d54 | CALL@0x679d54 |
| iVar8 | (unique, 0x10000435, 4) | 0x679d94 | STORE@0x679c40 |
| iVar8 | (unique, 0x10000466, 4) | 0x679d84 | STORE@0x679cd0 |
| iVar8 | (register, 0x4098, 4) | 0x679aa0 | STORE@0x679b0c |
| iVar8 | (register, 0x40a0, 4) | 0x679844 | STORE@0x679860 |
| iVar8 | (register, 0x40a0, 4) | 0x67988c | STORE@0x67989c |
| iVar8 | (register, 0x40a0, 4) | 0x6798c8 | STORE@0x6798d8 |
| iVar8 | (register, 0x40a0, 4) | 0x679904 | STORE@0x679914 |
| iVar8 | (register, 0x40a0, 4) | 0x679940 | STORE@0x679950 |
| iVar8 | (register, 0x40a0, 4) | 0x67997c | STORE@0x67998c |
| iVar8 | (register, 0x40a0, 4) | 0x6799b8 | STORE@0x6799c8 |
| iVar8 | (register, 0x40a0, 4) | 0x6799f4 | STORE@0x679a04 |
| iVar8 | (register, 0x40a0, 4) | 0x679a30 | STORE@0x679a40 |
| bVar7 | (unique, 0x10000399, 1) | 0x679648 | INT_OR@0x679658 |
| bVar7 | (unique, 0x100003a7, 1) | 0x6796e0 | INT_OR@0x6796f0 |
| cVar6 | (unique, 0x10000460, 1) | 0x679d94 | INT_NOTEQUAL@0x679d94, CAST@0x679c34 |
| cVar6 | (unique, 0x10000491, 1) | 0x679d84 | INT_NOTEQUAL@0x679d84, CAST@0x679cc4 |

### SSA Def-Use Graph

Nodes: 123 | Edges: 375

## Decompiler AST

Nodes: 3387 | Edges: 3386

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x679548 | — |
| block_1 | BlockNode | B1 | 0x67957c | — |
| block_2 | BlockNode | B2 | 0x67960c | — |
| block_3 | BlockNode | B3 | 0x679618 | — |
| block_4 | BlockNode | B4 | 0x679628 | — |
| block_5 | BlockNode | B5 | 0x6795c4 | — |
| block_6 | BlockNode | B6 | 0x6795e4 | — |
| block_7 | BlockNode | B7 | 0x6795d0 | — |
| block_8 | BlockNode | B8 | 0x6795dc | — |
| block_9 | BlockNode | B9 | 0x679638 | — |
| block_10 | BlockNode | B10 | 0x679648 | — |
| block_11 | BlockNode | B11 | 0x679660 | — |
| block_12 | BlockNode | B12 | 0x679594 | — |
| block_13 | BlockNode | B13 | 0x6795ac | — |
| block_14 | BlockNode | B14 | 0x6795f0 | — |
| block_15 | BlockNode | B15 | 0x6795b0 | — |
| block_16 | BlockNode | B16 | 0x6795bc | — |
| block_17 | BlockNode | B17 | 0x6795f8 | — |
| block_18 | BlockNode | B18 | 0x6795fc | — |
| block_19 | BlockNode | B19 | 0x67966c | — |
| block_20 | BlockNode | B20 | 0x679690 | — |
| block_21 | BlockNode | B21 | 0x67969c | — |
| block_22 | BlockNode | B22 | 0x6796ac | — |
| block_23 | BlockNode | B23 | 0x6796bc | — |
| block_24 | BlockNode | B24 | 0x679730 | — |
| block_25 | BlockNode | B25 | 0x679750 | — |
| block_26 | BlockNode | B26 | 0x67973c | — |
| block_27 | BlockNode | B27 | 0x679748 | — |
| block_28 | BlockNode | B28 | 0x6796cc | — |
| block_29 | BlockNode | B29 | 0x6796e0 | — |
| block_30 | BlockNode | B30 | 0x6796f8 | — |
| block_31 | BlockNode | B31 | 0x679700 | — |
| block_32 | BlockNode | B32 | 0x679718 | — |
| block_33 | BlockNode | B33 | 0x67975c | — |
| block_34 | BlockNode | B34 | 0x67971c | — |
| block_35 | BlockNode | B35 | 0x679728 | — |
| block_36 | BlockNode | B36 | 0x679764 | — |
| block_37 | BlockNode | B37 | 0x6797e0 | — |
| block_38 | BlockNode | B38 | 0x67981c | — |
| block_39 | BlockNode | B39 | 0x67982c | — |
| block_40 | BlockNode | B40 | 0x679840 | — |
| block_41 | BlockNode | B41 | 0x679834 | — |
| block_42 | BlockNode | B42 | 0x679844 | — |
| block_43 | BlockNode | B43 | 0x679888 | — |
| block_44 | BlockNode | B44 | 0x67987c | — |
| block_45 | BlockNode | B45 | 0x67988c | — |
| block_46 | BlockNode | B46 | 0x6798c4 | — |
| block_47 | BlockNode | B47 | 0x6798b8 | — |
| block_48 | BlockNode | B48 | 0x6798c8 | — |
| block_49 | BlockNode | B49 | 0x679900 | — |
| block_50 | BlockNode | B50 | 0x6798f4 | — |
| block_51 | BlockNode | B51 | 0x679904 | — |
| block_52 | BlockNode | B52 | 0x67993c | — |
| block_53 | BlockNode | B53 | 0x679930 | — |
| block_54 | BlockNode | B54 | 0x679940 | — |
| block_55 | BlockNode | B55 | 0x679978 | — |
| block_56 | BlockNode | B56 | 0x67996c | — |
| block_57 | BlockNode | B57 | 0x67997c | — |
| block_58 | BlockNode | B58 | 0x6799b4 | — |
| block_59 | BlockNode | B59 | 0x6799a8 | — |
| block_60 | BlockNode | B60 | 0x6799b8 | — |
| block_61 | BlockNode | B61 | 0x6799f0 | — |
| block_62 | BlockNode | B62 | 0x6799e4 | — |
| block_63 | BlockNode | B63 | 0x6799f4 | — |
| block_64 | BlockNode | B64 | 0x679a2c | — |
| block_65 | BlockNode | B65 | 0x679a20 | — |
| block_66 | BlockNode | B66 | 0x679a30 | — |
| block_67 | BlockNode | B67 | 0x679a50 | — |
| block_68 | BlockNode | B68 | 0x679a60 | — |
| block_69 | BlockNode | B69 | 0x679a80 | — |
| block_70 | BlockNode | B70 | 0x679a9c | — |
| block_71 | BlockNode | B71 | 0x679a90 | — |
| block_72 | BlockNode | B72 | 0x679aa0 | — |
| block_73 | BlockNode | B73 | 0x679ab0 | — |
| block_74 | BlockNode | B74 | 0x679afc | — |
| block_75 | BlockNode | B75 | 0x679b2c | — |
| block_76 | BlockNode | B76 | 0x679b3c | — |
| block_77 | BlockNode | B77 | 0x679b88 | — |
| block_78 | BlockNode | B78 | 0x679bd0 | — |
| block_79 | BlockNode | B79 | 0x679bd4 | — |
| block_80 | BlockNode | B80 | 0x679bbc | — |
| block_81 | BlockNode | B81 | 0x679bc4 | — |
| block_82 | BlockNode | B82 | 0x679d8c | — |
| block_83 | BlockNode | B83 | 0x679bc8 | — |
| block_84 | BlockNode | B84 | 0x679d94 | — |
| block_85 | BlockNode | B85 | 0x679be4 | — |
| block_86 | BlockNode | B86 | 0x679c30 | — |
| block_87 | BlockNode | B87 | 0x679c50 | — |
| block_88 | BlockNode | B88 | 0x679ce0 | — |
| block_89 | BlockNode | B89 | 0x679ce8 | — |
| block_90 | BlockNode | B90 | 0x679d34 | — |
| block_91 | BlockNode | B91 | 0x679c5c | — |
| block_92 | BlockNode | B92 | 0x679d7c | — |
| block_93 | BlockNode | B93 | 0x679c64 | — |
| block_94 | BlockNode | B94 | 0x679d84 | — |
| block_95 | BlockNode | B95 | 0x679c74 | — |
| block_96 | BlockNode | B96 | 0x679cc0 | — |
| block_97 | BlockNode | B97 | 0x679d54 | — |
| stmt_0 | StmtNode | load | 0x679574 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x679574 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x679574 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x679578 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x679578 | 4 |
| expr_9 | ExprNode | None (ram, 0x679a60, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x679584 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x679588 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x679590 | 7 |
| expr_15 | ExprNode | None (ram, 0x67960c, 1) | — | — |
| stmt_16 | StmtNode | load | 0x679598 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000815, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x679598 | 9 |
| expr_19 | ExprNode | (unique, 0x100004ad, 8) (register, 0x40b0, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x679598 | 10 |
| expr_21 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x100004ad, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x679598 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b5, 8), (const, 0x5a0, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x679598 | 12 |
| expr_25 | ExprNode | (unique, 0x10000815, 8) (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67959c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6795a4 | 14 |
| expr_29 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6795a8 | 15 |
| expr_31 | ExprNode | None (ram, 0x6795f8, 1), (unique, 0x1000081d, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6795a8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000081d, 1) (unique, 0x5a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6795ac | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6795ac | 18 |
| expr_37 | ExprNode | None (ram, 0x6795f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x6795b0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6795b0 | 20 |
| expr_41 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb6, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6795b0 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xb6, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6795b0 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6795b0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xb6, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6795b0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xb6, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6795b0 | 25 |
| expr_51 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xb6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6795b0 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6795b0 | 27 |
| expr_55 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb6, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6795b8 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6795b8 | 29 |
| expr_59 | ExprNode | None (ram, 0x6795f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6795bc | 30 |
| expr_61 | ExprNode | None (ram, 0x6795fc, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6795c8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000804, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6795c8 | 32 |
| expr_65 | ExprNode | (unique, 0x100004cd, 8) (register, 0x40b0, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x6795c8 | 33 |
| expr_67 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100004cd, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6795c8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d5, 8), (const, 0x5a0, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6795c8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000804, 8) (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6795cc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6795cc | 37 |
| expr_75 | ExprNode | None (ram, 0x6795e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6795d0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6795d0 | 39 |
| expr_79 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x4c5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6795d0 | 40 |
| expr_81 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x4c5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6795d0 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4c5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6795d0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4c5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6795d0 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x4c5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6795d0 | 44 |
| expr_89 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x4c5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6795d0 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4c5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6795d0 | 46 |
| expr_93 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x4c5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6795d8 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x6795d8 | 48 |
| expr_97 | ExprNode | None (ram, 0x679638, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6795dc | 49 |
| expr_99 | ExprNode | None (ram, 0x6795fc, 1), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6795e8 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6795e8 | 51 |
| expr_103 | ExprNode | None (ram, 0x679638, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6795f4 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x6795f4 | 53 |
| expr_107 | ExprNode | None (ram, 0x6795fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6795f8 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6795f8 | 55 |
| expr_111 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)... | — | — |
| stmt_112 | StmtNode | assignment | 0x6795f8 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)... | — | — |
| stmt_114 | StmtNode | assignment | 0x6795f8 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_116 | StmtNode | assignment | 0x6795f8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)... | — | — |
| stmt_118 | StmtNode | assignment | 0x6795f8 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_120 | StmtNode | assignment | 0x6795f8 | 60 |
| expr_121 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)... | — | — |
| stmt_122 | StmtNode | assignment | 0x6795f8 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_124 | StmtNode | assignment | 0x6795f8 | 62 |
| expr_125 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)... | — | — |
| stmt_126 | StmtNode | assignment | 0x6795fc | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6795fc | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x6795fc | 65 |
| expr_131 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)... | — | — |
| stmt_132 | StmtNode | assignment | 0x6795fc | 66 |
| expr_133 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x6795fc | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x6795fc | 68 |
| expr_137 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x6795fc | 69 |
| expr_139 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_140 | StmtNode | assignment | 0x6795fc | 70 |
| expr_141 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)... | — | — |
| stmt_142 | StmtNode | assignment | 0x6795fc | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_144 | StmtNode | assignment | 0x6795fc | 72 |
| expr_145 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)... | — | — |
| stmt_146 | StmtNode | assignment | 0x679600 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x679604 | 74 |
| expr_149 | ExprNode | None (ram, 0x67966c, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x67960c | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x67960c | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x67960c | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67960c | 78 |
| expr_157 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x67960c | 79 |
| expr_159 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x67960c | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x67960c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x67960c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x67960c | 83 |
| expr_167 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x67960c | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x67960c | 85 |
| expr_171 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67960c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x679610 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | load | 0x679610 | 88 |
| expr_177 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x679614 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000803, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x679614 | 90 |
| expr_181 | ExprNode | None (ram, 0x6795fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x679614 | 91 |
| expr_183 | ExprNode | (unique, 0x10000803, 1) (unique, 0x4b700, 1) | — | — |
| stmt_184 | StmtNode | load | 0x679618 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100003ec, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x679618 | 93 |
| expr_187 | ExprNode | (unique, 0x100003ec, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x679620 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x679624 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x679624 | 96 |
| expr_193 | ExprNode | None (ram, 0x6795fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x67962c | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x67962c | 98 |
| expr_197 | ExprNode | (unique, 0x100004f5, 8) (register, 0x40b0, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_198 | StmtNode | assignment | 0x67962c | 99 |
| expr_199 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100004f5, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x67962c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004fd, 8), (const, 0x610, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x679630 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x679634 | 102 |
| expr_205 | ExprNode | None (ram, 0x6795c4, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x679638 | 103 |
| expr_207 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)... | — | — |
| stmt_208 | StmtNode | assignment | 0x679638 | 104 |
| expr_209 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)... | — | — |
| stmt_210 | StmtNode | assignment | 0x679638 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_212 | StmtNode | assignment | 0x679638 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)... | — | — |
| stmt_214 | StmtNode | assignment | 0x679638 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_216 | StmtNode | assignment | 0x679638 | 108 |
| expr_217 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)... | — | — |
| stmt_218 | StmtNode | assignment | 0x679638 | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_220 | StmtNode | assignment | 0x679638 | 110 |
| expr_221 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x67963c | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x679640 | 112 |
| expr_225 | ExprNode | (unique, 0x1000039a, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x679648 | 113 |
| expr_227 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x679648 | 114 |
| expr_229 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000080c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x679648 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x679648 | 116 |
| expr_233 | ExprNode | (unique, 0x10000399, 1) (unique, 0x1000039a, 1), (unique, 0x5a100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x679648 | 117 |
| expr_235 | ExprNode | (unique, 0x1000051d, 8) (unique, 0xda00, 8), (const, 0x5a8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x679648 | 118 |
| expr_237 | ExprNode | (unique, 0x10000525, 8) (register, 0x40b0, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_238 | StmtNode | assignment | 0x679648 | 119 |
| expr_239 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x10000525, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x679648 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000052d, 8), (unique, 0x1000051d, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x679648 | 121 |
| expr_243 | ExprNode | (unique, 0x1000080c, 8) (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x67964c | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x679658 | 123 |
| expr_247 | ExprNode | (unique, 0x10000814, 1) (unique, 0x10000399, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x679658 | 124 |
| expr_249 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000814, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x67965c | 125 |
| expr_251 | ExprNode | (unique, 0x2800, 1) (const, 0x6, 8), (register, 0x4048, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x67965c | 126 |
| expr_253 | ExprNode | None (ram, 0x679594, 1), (unique, 0x2800, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x679660 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x679664 | 128 |
| expr_257 | ExprNode | None (ram, 0x679648, 1), (unique, 0x10000398, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x679664 | 129 |
| expr_259 | ExprNode | (unique, 0x10000398, 1) (unique, 0x5a100, 1) | — | — |
| stmt_260 | StmtNode | call | 0x679670 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x679670 | 131 |
| expr_263 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xde, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x679670 | 132 |
| expr_265 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xde, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x679670 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xde, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x679670 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xde, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x679670 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xde, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x679670 | 136 |
| expr_273 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xde, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x679670 | 137 |
| expr_275 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xde, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x679670 | 138 |
| expr_277 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xde, 4) | — | — |
| stmt_278 | StmtNode | store | 0x67967c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67967c | 140 |
| expr_281 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67967c | 141 |
| expr_283 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xe2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67967c | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67967c | 143 |
| expr_287 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67967c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xe2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67967c | 145 |
| expr_291 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xe2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67967c | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67967c | 147 |
| expr_295 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe2, 4) | — | — |
| stmt_296 | StmtNode | call | 0x679680 | 148 |
| expr_297 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x679680 | 149 |
| expr_299 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x679680 | 150 |
| expr_301 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xe4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x679680 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x679680 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x679680 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xe4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x679680 | 154 |
| expr_309 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xe4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x679680 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x679680 | 156 |
| expr_313 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe4, 4) | — | — |
| stmt_314 | StmtNode | call | 0x679688 | 157 |
| expr_315 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x679688 | 158 |
| expr_317 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x679688 | 159 |
| expr_319 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0xe7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x679688 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x679688 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x679688 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xe7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x679688 | 163 |
| expr_327 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xe7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x679688 | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x679688 | 165 |
| expr_331 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67968c | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x67968c | 167 |
| expr_335 | ExprNode | None (ram, 0x679a80, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x679690 | 168 |
| expr_337 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x67969c | 169 |
| expr_339 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x67969c | 170 |
| expr_341 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x67969c | 171 |
| expr_343 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x67969c | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x67969c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x67969c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x67969c | 175 |
| expr_351 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x67969c | 176 |
| expr_353 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x67969c | 177 |
| expr_355 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_356 | StmtNode | load | 0x6796a0 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6796a0 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6796a4 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_362 | StmtNode | load | 0x6796a4 | 181 |
| expr_363 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6796a8 | 182 |
| expr_365 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000081e, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x6796a8 | 183 |
| expr_367 | ExprNode | None (ram, 0x679a50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6796a8 | 184 |
| expr_369 | ExprNode | (unique, 0x1000081e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_370 | StmtNode | load | 0x6796ac | 185 |
| expr_371 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x100003fc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6796ac | 186 |
| expr_373 | ExprNode | (unique, 0x100003fc, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6796b4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000081f, 8) (register, 0x40e0, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_376 | StmtNode | assignment | 0x6796b4 | 188 |
| expr_377 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000081f, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6796b8 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x6796b8 | 190 |
| expr_381 | ExprNode | None (ram, 0x679a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | load | 0x6796c0 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6796c0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000565, 8) (register, 0x40e0, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_386 | StmtNode | assignment | 0x6796c0 | 193 |
| expr_387 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x10000565, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6796c0 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000056d, 8), (const, 0x610, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6796c4 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x6796c8 | 196 |
| expr_393 | ExprNode | None (ram, 0x679730, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6796cc | 197 |
| expr_395 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)... | — | — |
| stmt_396 | StmtNode | assignment | 0x6796cc | 198 |
| expr_397 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)... | — | — |
| stmt_398 | StmtNode | assignment | 0x6796cc | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_400 | StmtNode | assignment | 0x6796cc | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x679574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x679574 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x679574 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x679578 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x679578 | if ((unique, 0x31500, 1)) goto (ram, 0x679a60, 1) |  | (ram, 0x679a60, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x679584 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x679588 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x679590 | branch((ram, 0x67960c, 1)) |  | (ram, 0x67960c, 1) | inferred |
| 8 | 0x679598 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000815, 8) | exact |
| 9 | 0x679598 | (unique, 0x100004ad, 8) = ptradd((register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)) | (unique, 0x100004ad, 8) | (register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8) | inferred |
| 10 | 0x679598 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100004ad, 8), (const, 0x0, 8) | inferred |
| 11 | 0x679598 | (unique, 0xc200, 8) = ptradd((unique, 0x100004b5, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b5, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 12 | 0x679598 | (unique, 0x10000815, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000815, 8) | (unique, 0xc200, 8) | inferred |
| 13 | 0x67959c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6795a4 | (unique, 0x5a100, 1) = int_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6795a8 | if ((unique, 0x1000081d, 1)) goto (ram, 0x6795f8, 1) |  | (ram, 0x6795f8, 1), (unique, 0x1000081d, 1) | inferred |
| 16 | 0x6795a8 | (unique, 0x1000081d, 1) = cast((unique, 0x5a100, 1)) | (unique, 0x1000081d, 1) | (unique, 0x5a100, 1) | inferred |
| 17 | 0x6795ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6795ac | if ((unique, 0x31600, 1)) goto (ram, 0x6795f0, 1) |  | (ram, 0x6795f0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6795b0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6795b0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb6, 4) | inferred |
| 21 | 0x6795b0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xb6, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xb6, 4) | inferred |
| 22 | 0x6795b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb6, 4) | inferred |
| 23 | 0x6795b0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb6, 4) | inferred |
| 24 | 0x6795b0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xb6, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xb6, 4) | inferred |
| 25 | 0x6795b0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xb6, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xb6, 4) | inferred |
| 26 | 0x6795b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 27 | 0x6795b0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb6, 4) | inferred |
| 28 | 0x6795b8 | (unique, 0x31300, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 29 | 0x6795b8 | if ((unique, 0x31300, 1)) goto (ram, 0x6795f8, 1) |  | (ram, 0x6795f8, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x6795bc | if ((register, 0x4000, 1)) goto (ram, 0x6795fc, 1) |  | (ram, 0x6795fc, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x6795c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000804, 8) | exact |
| 32 | 0x6795c8 | (unique, 0x100004cd, 8) = ptradd((register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)) | (unique, 0x100004cd, 8) | (register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8) | inferred |
| 33 | 0x6795c8 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6795c8 | (unique, 0xc200, 8) = ptradd((unique, 0x100004d5, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d5, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 35 | 0x6795c8 | (unique, 0x10000804, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000804, 8) | (unique, 0xc200, 8) | inferred |
| 36 | 0x6795cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6795cc | if ((unique, 0x31600, 1)) goto (ram, 0x6795e4, 1) |  | (ram, 0x6795e4, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6795d0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6795d0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x4c5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x4c5, 4) | inferred |
| 40 | 0x6795d0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x4c5, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x4c5, 4) | inferred |
| 41 | 0x6795d0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4c5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4c5, 4) | inferred |
| 42 | 0x6795d0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4c5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4c5, 4) | inferred |
| 43 | 0x6795d0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x4c5, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x4c5, 4) | inferred |
| 44 | 0x6795d0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x4c5, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x4c5, 4) | inferred |
| 45 | 0x6795d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4c5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4c5, 4) | inferred |
| 46 | 0x6795d0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x4c5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x4c5, 4) | inferred |
| 47 | 0x6795d8 | (unique, 0x31300, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 48 | 0x6795d8 | if ((unique, 0x31300, 1)) goto (ram, 0x679638, 1) |  | (ram, 0x679638, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x6795dc | if ((register, 0x4000, 1)) goto (ram, 0x6795fc, 1) |  | (ram, 0x6795fc, 1), (register, 0x4000, 1) | inferred |
| 50 | 0x6795e8 | (unique, 0x31300, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 51 | 0x6795e8 | if ((unique, 0x31300, 1)) goto (ram, 0x679638, 1) |  | (ram, 0x679638, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x6795f4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 53 | 0x6795f4 | if ((unique, 0x31500, 1)) goto (ram, 0x6795fc, 1) |  | (ram, 0x6795fc, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x6795f8 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 55 | 0x6795f8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 56 | 0x6795f8 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0... | inferred |
| 57 | 0x6795f8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 58 | 0x6795f8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 59 | 0x6795f8 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 60 | 0x6795f8 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0... | inferred |
| 61 | 0x6795f8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 62 | 0x6795f8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0... | inferred |
| 63 | 0x6795fc | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 64 | 0x6795fc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 65 | 0x6795fc | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 66 | 0x6795fc | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0... | inferred |
| 67 | 0x6795fc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 68 | 0x6795fc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 69 | 0x6795fc | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 70 | 0x6795fc | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0... | inferred |
| 71 | 0x6795fc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 72 | 0x6795fc | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0... | inferred |
| 73 | 0x679600 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 74 | 0x679604 | if ((register, 0x108, 1)) goto (ram, 0x67966c, 1) |  | (ram, 0x67966c, 1), (register, 0x108, 1) | inferred |
| 75 | 0x67960c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x67960c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x67960c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 78 | 0x67960c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 79 | 0x67960c | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 80 | 0x67960c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 81 | 0x67960c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 82 | 0x67960c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 83 | 0x67960c | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 84 | 0x67960c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 85 | 0x67960c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 86 | 0x67960c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 87 | 0x679610 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 88 | 0x679610 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x679614 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000803, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000803, 1), (const, 0x0, 1) | inferred |
| 90 | 0x679614 | if ((unique, 0x30c00, 1)) goto (ram, 0x6795fc, 1) |  | (ram, 0x6795fc, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x679614 | (unique, 0x10000803, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000803, 1) | (unique, 0x4b700, 1) | inferred |
| 92 | 0x679618 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 93 | 0x679618 | (unique, 0x100003ec, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x679620 | (register, 0x4040, 8) = ptradd((register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8) | inferred |
| 95 | 0x679624 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x679624 | if ((unique, 0x31600, 1)) goto (ram, 0x6795fc, 1) |  | (ram, 0x6795fc, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x67962c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x67962c | (unique, 0x100004f5, 8) = ptradd((register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)) | (unique, 0x100004f5, 8) | (register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8) | inferred |
| 99 | 0x67962c | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 100 | 0x67962c | (unique, 0xbc00, 8) = ptradd((unique, 0x100004fd, 8), (const, 0x610, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fd, 8), (const, 0x610, 8), (const, 0x1, 8) | inferred |
| 101 | 0x679630 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 102 | 0x679634 | if ((register, 0x108, 1)) goto (ram, 0x6795c4, 1) |  | (ram, 0x6795c4, 1), (register, 0x108, 1) | inferred |
| 103 | 0x679638 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 104 | 0x679638 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0... | inferred |
| 105 | 0x679638 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 106 | 0x679638 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 107 | 0x679638 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 108 | 0x679638 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0... | inferred |
| 109 | 0x679638 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 110 | 0x679638 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0... | inferred |
| 111 | 0x67963c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 112 | 0x679640 | (unique, 0x1000039a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000039a, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x679648 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 114 | 0x679648 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000080c, 8) | exact |
| 115 | 0x679648 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x679648 | (unique, 0x10000399, 1) = phi((unique, 0x1000039a, 1), (unique, 0x5a100, 1)) | (unique, 0x10000399, 1) | (unique, 0x1000039a, 1), (unique, 0x5a100, 1) | inferred |
| 117 | 0x679648 | (unique, 0x1000051d, 8) = (unique, 0xda00, 8) + (const, 0x5a8, 8) | (unique, 0x1000051d, 8) | (unique, 0xda00, 8), (const, 0x5a8, 8) | exact |
| 118 | 0x679648 | (unique, 0x10000525, 8) = ptradd((register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8)) | (unique, 0x10000525, 8) | (register, 0x40b0, 8), (register, 0x4098, 8), (const, 0xc68, 8) | inferred |
| 119 | 0x679648 | (unique, 0x1000052d, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 120 | 0x679648 | (unique, 0xe300, 8) = ptradd((unique, 0x1000052d, 8), (unique, 0x1000051d, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000052d, 8), (unique, 0x1000051d, 8), (const, 0x1, 8) | inferred |
| 121 | 0x679648 | (unique, 0x1000080c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000080c, 8) | (unique, 0xe300, 8) | inferred |
| 122 | 0x67964c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 123 | 0x679658 | (unique, 0x10000814, 1) = int_or((unique, 0x10000399, 1), (register, 0x108, 1)) | (unique, 0x10000814, 1) | (unique, 0x10000399, 1), (register, 0x108, 1) | inferred |
| 124 | 0x679658 | (unique, 0x5a100, 1) = cast((unique, 0x10000814, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000814, 1) | inferred |
| 125 | 0x67965c | (unique, 0x2800, 1) = int_sless((const, 0x6, 8), (register, 0x4048, 8)) | (unique, 0x2800, 1) | (const, 0x6, 8), (register, 0x4048, 8) | inferred |
| 126 | 0x67965c | if ((unique, 0x2800, 1)) goto (ram, 0x679594, 1) |  | (ram, 0x679594, 1), (unique, 0x2800, 1) | inferred |
| 127 | 0x679660 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 128 | 0x679664 | if ((unique, 0x10000398, 1)) goto (ram, 0x679648, 1) |  | (ram, 0x679648, 1), (unique, 0x10000398, 1) | inferred |
| 129 | 0x679664 | (unique, 0x10000398, 1) = bool_negate((unique, 0x5a100, 1)) | (unique, 0x10000398, 1) | (unique, 0x5a100, 1) | inferred |
| 130 | 0x679670 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 131 | 0x679670 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xde, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xde, 4) | inferred |
| 132 | 0x679670 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xde, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xde, 4) | inferred |
| 133 | 0x679670 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xde, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xde, 4) | inferred |
| 134 | 0x679670 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xde, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xde, 4) | inferred |
| 135 | 0x679670 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xde, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xde, 4) | inferred |
| 136 | 0x679670 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xde, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xde, 4) | inferred |
| 137 | 0x679670 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xde, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xde, 4) | inferred |
| 138 | 0x679670 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xde, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xde, 4) | inferred |
| 139 | 0x67967c | *((register, 0x4000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | exact |
| 140 | 0x67967c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe2, 4) | inferred |
| 141 | 0x67967c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xe2, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xe2, 4) | inferred |
| 142 | 0x67967c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | inferred |
| 143 | 0x67967c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe2, 4) | inferred |
| 144 | 0x67967c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xe2, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xe2, 4) | inferred |
| 145 | 0x67967c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xe2, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xe2, 4) | inferred |
| 146 | 0x67967c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 147 | 0x67967c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe2, 4) | inferred |
| 148 | 0x679680 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 149 | 0x679680 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe4, 4) | inferred |
| 150 | 0x679680 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xe4, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xe4, 4) | inferred |
| 151 | 0x679680 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe4, 4) | inferred |
| 152 | 0x679680 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe4, 4) | inferred |
| 153 | 0x679680 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xe4, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xe4, 4) | inferred |
| 154 | 0x679680 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xe4, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xe4, 4) | inferred |
| 155 | 0x679680 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe4, 4) | inferred |
| 156 | 0x679680 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe4, 4) | inferred |
| 157 | 0x679688 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x679688 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe7, 4) | inferred |
| 159 | 0x679688 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xe7, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xe7, 4) | inferred |
| 160 | 0x679688 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe7, 4) | inferred |
| 161 | 0x679688 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe7, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe7, 4) | inferred |
| 162 | 0x679688 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xe7, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xe7, 4) | inferred |
| 163 | 0x679688 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xe7, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xe7, 4) | inferred |
| 164 | 0x679688 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 165 | 0x679688 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe7, 4) | inferred |
| 166 | 0x67968c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 167 | 0x67968c | if ((unique, 0x31500, 1)) goto (ram, 0x679a80, 1) |  | (ram, 0x679a80, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x679690 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 169 | 0x67969c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x67969c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 171 | 0x67969c | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 172 | 0x67969c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 173 | 0x67969c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 174 | 0x67969c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 175 | 0x67969c | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 176 | 0x67969c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 177 | 0x67969c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 178 | 0x6796a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x6796a0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 180 | 0x6796a4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 181 | 0x6796a4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x6796a8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000081e, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000081e, 1) | inferred |
| 183 | 0x6796a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x679a50, 1) |  | (ram, 0x679a50, 1), (unique, 0x30c00, 1) | inferred |
| 184 | 0x6796a8 | (unique, 0x1000081e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000081e, 1) | (unique, 0x4b700, 1) | inferred |
| 185 | 0x6796ac | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x100003fc, 8) | exact |
| 186 | 0x6796ac | (unique, 0x100003fc, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6796b4 | (unique, 0x1000081f, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x1000081f, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 188 | 0x6796b4 | (register, 0x40a0, 8) = cast((unique, 0x1000081f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000081f, 8) | inferred |
| 189 | 0x6796b8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6796b8 | if ((unique, 0x31600, 1)) goto (ram, 0x679a50, 1) |  | (ram, 0x679a50, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x6796c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x6796c0 | (unique, 0x10000565, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x10000565, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 193 | 0x6796c0 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6796c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000056d, 8), (const, 0x610, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056d, 8), (const, 0x610, 8), (const, 0x1, 8) | inferred |
| 195 | 0x6796c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 196 | 0x6796c8 | if ((register, 0x108, 1)) goto (ram, 0x679730, 1) |  | (ram, 0x679730, 1), (register, 0x108, 1) | inferred |
| 197 | 0x6796cc | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 198 | 0x6796cc | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0... | inferred |
| 199 | 0x6796cc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 200 | 0x6796cc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 201 | 0x6796cc | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 202 | 0x6796cc | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0... | inferred |
| 203 | 0x6796cc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 204 | 0x6796cc | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0... | inferred |
| 205 | 0x6796d0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 206 | 0x6796d4 | (unique, 0x100003a8, 1) = copy((const, 0x0, 1)) | (unique, 0x100003a8, 1) | (const, 0x0, 1) | inferred |
| 207 | 0x6796d8 | (unique, 0x10000585, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x10000585, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 208 | 0x6796d8 | (unique, 0x1000058d, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000585, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6796d8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000058d, 8), (const, 0x610, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058d, 8), (const, 0x610, 8), (const, 0x1, 8) | inferred |
| 210 | 0x6796e0 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 211 | 0x6796e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000082f, 8) | exact |
| 212 | 0x6796e0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x6796e0 | (unique, 0x100003a7, 1) = phi((unique, 0x100003a8, 1), (unique, 0x5a100, 1)) | (unique, 0x100003a7, 1) | (unique, 0x100003a8, 1), (unique, 0x5a100, 1) | inferred |
| 214 | 0x6796e0 | (unique, 0x100005a5, 8) = (unique, 0xda00, 8) + (const, 0x5a8, 8) | (unique, 0x100005a5, 8) | (unique, 0xda00, 8), (const, 0x5a8, 8) | exact |
| 215 | 0x6796e0 | (unique, 0x100005ad, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x100005ad, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 216 | 0x6796e0 | (unique, 0x100005b5, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100005ad, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6796e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100005b5, 8), (unique, 0x100005a5, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100005b5, 8), (unique, 0x100005a5, 8), (const, 0x1, 8) | inferred |
| 218 | 0x6796e0 | (unique, 0x1000082f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000082f, 8) | (unique, 0xe300, 8) | inferred |
| 219 | 0x6796e4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6796f0 | (unique, 0x10000837, 1) = int_or((unique, 0x100003a7, 1), (register, 0x108, 1)) | (unique, 0x10000837, 1) | (unique, 0x100003a7, 1), (register, 0x108, 1) | inferred |
| 221 | 0x6796f0 | (unique, 0x5a100, 1) = cast((unique, 0x10000837, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000837, 1) | inferred |
| 222 | 0x6796f4 | (unique, 0x2800, 1) = int_sless((const, 0x6, 8), (register, 0x4048, 8)) | (unique, 0x2800, 1) | (const, 0x6, 8), (register, 0x4048, 8) | inferred |
| 223 | 0x6796f4 | if ((unique, 0x2800, 1)) goto (ram, 0x679700, 1) |  | (ram, 0x679700, 1), (unique, 0x2800, 1) | inferred |
| 224 | 0x6796f8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 225 | 0x6796fc | if ((unique, 0x100003a6, 1)) goto (ram, 0x6796e0, 1) |  | (ram, 0x6796e0, 1), (unique, 0x100003a6, 1) | inferred |
| 226 | 0x6796fc | (unique, 0x100003a6, 1) = bool_negate((unique, 0x5a100, 1)) | (unique, 0x100003a6, 1) | (unique, 0x5a100, 1) | inferred |
| 227 | 0x679704 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000838, 8) | exact |
| 228 | 0x679704 | (unique, 0x100005e5, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x100005e5, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 229 | 0x679704 | (unique, 0x100005ed, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100005e5, 8), (const, 0x0, 8) | inferred |
| 230 | 0x679704 | (unique, 0xc200, 8) = ptradd((unique, 0x100005ed, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ed, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 231 | 0x679704 | (unique, 0x10000838, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000838, 8) | (unique, 0xc200, 8) | inferred |
| 232 | 0x679708 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x679710 | (unique, 0x5a100, 1) = int_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 234 | 0x679714 | if ((unique, 0x10000840, 1)) goto (ram, 0x679764, 1) |  | (ram, 0x679764, 1), (unique, 0x10000840, 1) | inferred |
| 235 | 0x679714 | (unique, 0x10000840, 1) = cast((unique, 0x5a100, 1)) | (unique, 0x10000840, 1) | (unique, 0x5a100, 1) | inferred |
| 236 | 0x679718 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x679718 | if ((unique, 0x31600, 1)) goto (ram, 0x67975c, 1) |  | (ram, 0x67975c, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x67971c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x67971c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x16e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x16e, 4) | inferred |
| 240 | 0x67971c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x16e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x16e, 4) | inferred |
| 241 | 0x67971c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x16e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x16e, 4) | inferred |
| 242 | 0x67971c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16e, 4) | inferred |
| 243 | 0x67971c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x16e, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x16e, 4) | inferred |
| 244 | 0x67971c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x16e, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x16e, 4) | inferred |
| 245 | 0x67971c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16e, 4) | inferred |
| 246 | 0x67971c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x16e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x16e, 4) | inferred |
| 247 | 0x679724 | (unique, 0x31300, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 248 | 0x679724 | if ((unique, 0x31300, 1)) goto (ram, 0x679764, 1) |  | (ram, 0x679764, 1), (unique, 0x31300, 1) | inferred |
| 249 | 0x679728 | if ((register, 0x4000, 1)) goto (ram, 0x679a50, 1) |  | (ram, 0x679a50, 1), (register, 0x4000, 1) | inferred |
| 250 | 0x679734 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000827, 8) | exact |
| 251 | 0x679734 | (unique, 0x10000605, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x10000605, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 252 | 0x679734 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 253 | 0x679734 | (unique, 0xc200, 8) = ptradd((unique, 0x1000060d, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060d, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 254 | 0x679734 | (unique, 0x10000827, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000827, 8) | (unique, 0xc200, 8) | inferred |
| 255 | 0x679738 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x679738 | if ((unique, 0x31600, 1)) goto (ram, 0x679750, 1) |  | (ram, 0x679750, 1), (unique, 0x31600, 1) | inferred |
| 257 | 0x67973c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x67973c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x4a7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x4a7, 4) | inferred |
| 259 | 0x67973c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x4a7, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x4a7, 4) | inferred |
| 260 | 0x67973c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4a7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4a7, 4) | inferred |
| 261 | 0x67973c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4a7, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4a7, 4) | inferred |
| 262 | 0x67973c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x4a7, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x4a7, 4) | inferred |
| 263 | 0x67973c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x4a7, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x4a7, 4) | inferred |
| 264 | 0x67973c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4a7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4a7, 4) | inferred |
| 265 | 0x67973c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x4a7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x4a7, 4) | inferred |
| 266 | 0x679744 | (unique, 0x31300, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 267 | 0x679744 | if ((unique, 0x31300, 1)) goto (ram, 0x6796cc, 1) |  | (ram, 0x6796cc, 1), (unique, 0x31300, 1) | inferred |
| 268 | 0x679748 | if ((register, 0x4000, 1)) goto (ram, 0x679a50, 1) |  | (ram, 0x679a50, 1), (register, 0x4000, 1) | inferred |
| 269 | 0x679754 | (unique, 0x31300, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 270 | 0x679754 | if ((unique, 0x31300, 1)) goto (ram, 0x6796cc, 1) |  | (ram, 0x6796cc, 1), (unique, 0x31300, 1) | inferred |
| 271 | 0x679760 | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 272 | 0x679760 | if ((unique, 0x31500, 1)) goto (ram, 0x679a50, 1) |  | (ram, 0x679a50, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x679764 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 274 | 0x679764 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0... | inferred |
| 275 | 0x679764 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 276 | 0x679764 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 277 | 0x679764 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 278 | 0x679764 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0... | inferred |
| 279 | 0x679764 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 280 | 0x679764 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0... | inferred |
| 281 | 0x679770 | (unique, 0x1000061d, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x1000061d, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 282 | 0x679770 | (unique, 0x10000625, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x1000061d, 8), (const, 0x0, 8) | inferred |
| 283 | 0x679770 | (unique, 0x23700, 8) = ptradd((unique, 0x10000625, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000625, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 284 | 0x679774 | (register, 0x4000, 4) = (ram, 0x3226f0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x3226f0, 8), (register, 0x40a0, 8) | inferred |
| 285 | 0x679774 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x186, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x186, 4) | inferred |
| 286 | 0x679774 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x186, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x186, 4) | inferred |
| 287 | 0x679774 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x186, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x186, 4) | inferred |
| 288 | 0x679774 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x186, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x186, 4) | inferred |
| 289 | 0x679774 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x186, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x186, 4) | inferred |
| 290 | 0x679774 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x186, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x186, 4) | inferred |
| 291 | 0x679774 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x186, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x186, 4) | inferred |
| 292 | 0x679774 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x186, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x186, 4) | inferred |
| 293 | 0x67977c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000841, 8) | exact |
| 294 | 0x67977c | (unique, 0x10000655, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x10000655, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 295 | 0x67977c | (unique, 0x1000065d, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (unique, 0x10000655, 8), (const, 0x0, 8) | inferred |
| 296 | 0x67977c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000065d, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000065d, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 297 | 0x67977c | (unique, 0x10000841, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000841, 8) | (unique, 0xbe00, 8) | inferred |
| 298 | 0x679788 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 299 | 0x679788 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x18f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x18f, 4) | inferred |
| 300 | 0x679788 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x18f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x18f, 4) | inferred |
| 301 | 0x679788 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x18f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x18f, 4) | inferred |
| 302 | 0x679788 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x18f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x18f, 4) | inferred |
| 303 | 0x679788 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x18f, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x18f, 4) | inferred |
| 304 | 0x679788 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x18f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x18f, 4) | inferred |
| 305 | 0x679788 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x18f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x18f, 4) | inferred |
| 306 | 0x679788 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x18f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x18f, 4) | inferred |
| 307 | 0x679794 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 308 | 0x679794 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x193, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x193, 4) | inferred |
| 309 | 0x679794 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x193, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x193, 4) | inferred |
| 310 | 0x679794 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x193, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x193, 4) | inferred |
| 311 | 0x679794 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x193, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x193, 4) | inferred |
| 312 | 0x679794 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x193, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x193, 4) | inferred |
| 313 | 0x679794 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x193, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x193, 4) | inferred |
| 314 | 0x679794 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x193, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x193, 4) | inferred |
| 315 | 0x679794 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x193, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x193, 4) | inferred |
| 316 | 0x679798 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 317 | 0x679798 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x195, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x195, 4) | inferred |
| 318 | 0x679798 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x195, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x195, 4) | inferred |
| 319 | 0x679798 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x195, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x195, 4) | inferred |
| 320 | 0x679798 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x195, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x195, 4) | inferred |
| 321 | 0x679798 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x195, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x195, 4) | inferred |
| 322 | 0x679798 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x195, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x195, 4) | inferred |
| 323 | 0x679798 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x195, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x195, 4) | inferred |
| 324 | 0x679798 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x195, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x195, 4) | inferred |
| 325 | 0x6797a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 326 | 0x6797a0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x198, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x198, 4) | inferred |
| 327 | 0x6797a0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x198, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x198, 4) | inferred |
| 328 | 0x6797a0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x198, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x198, 4) | inferred |
| 329 | 0x6797a0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x198, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x198, 4) | inferred |
| 330 | 0x6797a0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x198, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x198, 4) | inferred |
| 331 | 0x6797a0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x198, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x198, 4) | inferred |
| 332 | 0x6797a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x198, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x198, 4) | inferred |
| 333 | 0x6797a0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x198, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x198, 4) | inferred |
| 334 | 0x6797a8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 335 | 0x6797a8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x19b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x19b, 4) | inferred |
| 336 | 0x6797a8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x19b, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x19b, 4) | inferred |
| 337 | 0x6797a8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x19b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x19b, 4) | inferred |
| 338 | 0x6797a8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x19b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x19b, 4) | inferred |
| 339 | 0x6797a8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x19b, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x19b, 4) | inferred |
| 340 | 0x6797a8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x19b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x19b, 4) | inferred |
| 341 | 0x6797a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x19b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x19b, 4) | inferred |
| 342 | 0x6797a8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x19b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x19b, 4) | inferred |
| 343 | 0x6797b4 | *((register, 0x4000, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4) | exact |
| 344 | 0x6797b4 | (register, 0x4098, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4098, 4) | (unique, 0x4bb00, 2) | inferred |
| 345 | 0x6797b4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x19f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x19f, 4) | inferred |
| 346 | 0x6797b4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x19f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x19f, 4) | inferred |
| 347 | 0x6797b4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x19f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x19f, 4) | inferred |
| 348 | 0x6797b4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x19f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x19f, 4) | inferred |
| 349 | 0x6797b4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x19f, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x19f, 4) | inferred |
| 350 | 0x6797b4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x19f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x19f, 4) | inferred |
| 351 | 0x6797b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x19f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x19f, 4) | inferred |
| 352 | 0x6797b4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x19f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x19f, 4) | inferred |
| 353 | 0x6797b8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 354 | 0x6797b8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a1, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a1, 4) | inferred |
| 355 | 0x6797b8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1a1, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1a1, 4) | inferred |
| 356 | 0x6797b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a1, 4) | inferred |
| 357 | 0x6797b8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1a1, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1a1, 4) | inferred |
| 358 | 0x6797b8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1a1, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1a1, 4) | inferred |
| 359 | 0x6797b8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1a1, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1a1, 4) | inferred |
| 360 | 0x6797b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a1, 4) | inferred |
| 361 | 0x6797b8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a1, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a1, 4) | inferred |
| 362 | 0x6797c0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x6797c0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a4, 4) | inferred |
| 364 | 0x6797c0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1a4, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1a4, 4) | inferred |
| 365 | 0x6797c0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a4, 4) | inferred |
| 366 | 0x6797c0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1a4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1a4, 4) | inferred |
| 367 | 0x6797c0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1a4, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1a4, 4) | inferred |
| 368 | 0x6797c0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1a4, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1a4, 4) | inferred |
| 369 | 0x6797c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a4, 4) | inferred |
| 370 | 0x6797c0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a4, 4) | inferred |
| 371 | 0x6797c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007be, 8) | exact |
| 372 | 0x6797c4 | (unique, 0x10000404, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 373 | 0x6797c4 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 374 | 0x6797c4 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (unique, 0x1000066d, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6797c4 | (unique, 0x100007be, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x0, 8)) | (unique, 0x100007be, 8) | (unique, 0x100007b6, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6797cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x6797cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x41, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x41, 8), (const, 0x8, 8) | inferred |
| 378 | 0x6797d0 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 379 | 0x6797d0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1ac, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1ac, 4) | inferred |
| 380 | 0x6797d0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1ac, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1ac, 4) | inferred |
| 381 | 0x6797d0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ac, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ac, 4) | inferred |
| 382 | 0x6797d0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1ac, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1ac, 4) | inferred |
| 383 | 0x6797d0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1ac, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1ac, 4) | inferred |
| 384 | 0x6797d0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1ac, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1ac, 4) | inferred |
| 385 | 0x6797d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ac, 4) | inferred |
| 386 | 0x6797d0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1ac, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1ac, 4) | inferred |
| 387 | 0x6797d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000849, 8) | exact |
| 388 | 0x6797d4 | (unique, 0x10000675, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x10000675, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 389 | 0x6797d4 | (unique, 0x1000067d, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x0, 8)) | (unique, 0x1000067d, 8) | (unique, 0x10000675, 8), (const, 0x0, 8) | inferred |
| 390 | 0x6797d4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000067d, 8), (const, 0x738, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067d, 8), (const, 0x738, 8), (const, 0x1, 8) | inferred |
| 391 | 0x6797d4 | (unique, 0x10000849, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000849, 8) | (unique, 0xc000, 8) | inferred |
| 392 | 0x6797d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 393 | 0x6797dc | if ((register, 0x108, 1)) goto (ram, 0x67982c, 1) |  | (ram, 0x67982c, 1), (register, 0x108, 1) | inferred |
| 394 | 0x6797e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000851, 8) | exact |
| 395 | 0x6797e8 | (unique, 0x10000695, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8)) | (unique, 0x10000695, 8) | (register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0xc68, 8) | inferred |
| 396 | 0x6797e8 | (unique, 0x1000069d, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (unique, 0x10000695, 8), (const, 0x0, 8) | inferred |
| 397 | 0x6797e8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000069d, 8), (const, 0x770, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000069d, 8), (const, 0x770, 8), (const, 0x1, 8) | inferred |
| 398 | 0x6797e8 | (unique, 0x10000851, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000851, 8) | (unique, 0xbe00, 8) | inferred |
| 399 | 0x6797f0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 400 | 0x6797f0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1c4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1c4, 4) | inferred |
| 401 | 0x6797f0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1c4, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1c4, 4) | inferred |
| 402 | 0x6797f0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1c4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1c4, 4) | inferred |
| 403 | 0x6797f0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1c4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1c4, 4) | inferred |
| 404 | 0x6797f0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1c4, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1c4, 4) | inferred |
| 405 | 0x6797f0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1c4, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1c4, 4) | inferred |
| 406 | 0x6797f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1c4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1c4, 4) | inferred |
| 407 | 0x6797f0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1c4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1c4, 4) | inferred |
| 408 | 0x6797fc | *((register, 0x4000, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | exact |
| 409 | 0x6797fc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1c9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1c9, 4) | inferred |
| 410 | 0x6797fc | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1c9, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1c9, 4) | inferred |
| 411 | 0x6797fc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1c9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1c9, 4) | inferred |
| 412 | 0x6797fc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1c9, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1c9, 4) | inferred |
| 413 | 0x6797fc | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1c9, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1c9, 4) | inferred |
| 414 | 0x6797fc | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1c9, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1c9, 4) | inferred |
| 415 | 0x6797fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1c9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1c9, 4) | inferred |
| 416 | 0x6797fc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1c9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1c9, 4) | inferred |
| 417 | 0x679800 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 418 | 0x679800 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1cb, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1cb, 4) | inferred |
| 419 | 0x679800 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1cb, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1cb, 4) | inferred |
| 420 | 0x679800 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1cb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1cb, 4) | inferred |
| 421 | 0x679800 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1cb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1cb, 4) | inferred |
| 422 | 0x679800 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1cb, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1cb, 4) | inferred |
| 423 | 0x679800 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1cb, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1cb, 4) | inferred |
| 424 | 0x679800 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1cb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1cb, 4) | inferred |
| 425 | 0x679800 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1cb, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1cb, 4) | inferred |
| 426 | 0x679808 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 427 | 0x679808 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1ce, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1ce, 4) | inferred |
| 428 | 0x679808 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1ce, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1ce, 4) | inferred |
| 429 | 0x679808 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ce, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ce, 4) | inferred |
| 430 | 0x679808 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1ce, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1ce, 4) | inferred |
| 431 | 0x679808 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1ce, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1ce, 4) | inferred |
| 432 | 0x679808 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1ce, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1ce, 4) | inferred |
| 433 | 0x679808 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ce, 4) | inferred |
| 434 | 0x679808 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1ce, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1ce, 4) | inferred |
| 435 | 0x679810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 436 | 0x679814 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 437 | 0x679818 | if ((register, 0x108, 1)) goto (ram, 0x67982c, 1) |  | (ram, 0x67982c, 1), (register, 0x108, 1) | inferred |
| 438 | 0x679828 | (ram, 0x32eaa0, 8)((unique, 0x100003d4, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100003d4, 8), (const, 0x1, 4) | inferred |
| 439 | 0x679828 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1e5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1e5, 4) | inferred |
| 440 | 0x679828 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1e5, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1e5, 4) | inferred |
| 441 | 0x679828 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e5, 4) | inferred |
| 442 | 0x679828 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1e5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1e5, 4) | inferred |
| 443 | 0x679828 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1e5, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1e5, 4) | inferred |
| 444 | 0x679828 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1e5, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1e5, 4) | inferred |
| 445 | 0x679828 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1e5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1e5, 4) | inferred |
| 446 | 0x679828 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1e5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1e5, 4) | inferred |
| 447 | 0x679828 | (unique, 0x100003d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2fe9, 8)) | (unique, 0x100003d4, 8) | (const, 0x0, 8), (const, 0xdb2fe9, 8) | inferred |
| 448 | 0x67982c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000859, 8) | exact |
| 449 | 0x67982c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 450 | 0x67982c | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 451 | 0x67982c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 452 | 0x67982c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 453 | 0x67982c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 454 | 0x67982c | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 455 | 0x67982c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 456 | 0x67982c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 457 | 0x67982c | (unique, 0x10000859, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000859, 8) | (unique, 0x23700, 8) | inferred |
| 458 | 0x679830 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x679830 | if ((unique, 0x31600, 1)) goto (ram, 0x679840, 1) |  | (ram, 0x679840, 1), (unique, 0x31600, 1) | inferred |
| 460 | 0x679834 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (register, 0x4000, 8) | inferred |
| 461 | 0x679834 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1eb, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1eb, 4) | inferred |
| 462 | 0x679834 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1eb, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1eb, 4) | inferred |
| 463 | 0x679834 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1eb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1eb, 4) | inferred |
| 464 | 0x679834 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1eb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1eb, 4) | inferred |
| 465 | 0x679834 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1eb, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1eb, 4) | inferred |
| 466 | 0x679834 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1eb, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1eb, 4) | inferred |
| 467 | 0x679834 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1eb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1eb, 4) | inferred |
| 468 | 0x679834 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1eb, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1eb, 4) | inferred |
| 469 | 0x67983c | branch((ram, 0x679844, 1)) |  | (ram, 0x679844, 1) | inferred |
| 470 | 0x679840 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 471 | 0x679844 | (register, 0x40a0, 4) = phi((register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 472 | 0x679844 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 473 | 0x679844 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 474 | 0x679844 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 475 | 0x679844 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 476 | 0x679844 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 477 | 0x679844 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 478 | 0x679844 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 479 | 0x679844 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 480 | 0x679854 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 481 | 0x679854 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1f4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1f4, 4) | inferred |
| 482 | 0x679854 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1f4, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1f4, 4) | inferred |
| 483 | 0x679854 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1f4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1f4, 4) | inferred |
| 484 | 0x679854 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1f4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1f4, 4) | inferred |
| 485 | 0x679854 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1f4, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1f4, 4) | inferred |
| 486 | 0x679854 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1f4, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1f4, 4) | inferred |
| 487 | 0x679854 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1f4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1f4, 4) | inferred |
| 488 | 0x679854 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1f4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1f4, 4) | inferred |
| 489 | 0x679860 | *((register, 0x4000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | exact |
| 490 | 0x679860 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1f8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1f8, 4) | inferred |
| 491 | 0x679860 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x1f8, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x1f8, 4) | inferred |
| 492 | 0x679860 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1f8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1f8, 4) | inferred |
| 493 | 0x679860 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1f8, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1f8, 4) | inferred |
| 494 | 0x679860 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1f8, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1f8, 4) | inferred |
| 495 | 0x679860 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1f8, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1f8, 4) | inferred |
| 496 | 0x679860 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1f8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1f8, 4) | inferred |
| 497 | 0x679860 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1f8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1f8, 4) | inferred |
| 498 | 0x679864 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 499 | 0x679864 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1fa, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1fa, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 153

```mermaid
flowchart TD
    BB0["Block 0\n0x679548\n0x679578"]
    BB1["Block 1\n0x67957c\n0x679590"]
    BB2["Block 2\n0x67960c\n0x679614"]
    BB3["Block 3\n0x679618\n0x679624"]
    BB4["Block 4\n0x679628\n0x679634"]
    BB5["Block 5\n0x6795c4\n0x6795cc"]
    BB6["Block 6\n0x6795e4\n0x6795e8"]
    BB7["Block 7\n0x6795d0\n0x6795d8"]
    BB8["Block 8\n0x6795dc\n0x6795dc"]
    BB9["Block 9\n0x679638\n0x679644"]
    BB10["Block 10\n0x679648\n0x67965c"]
    BB11["Block 11\n0x679660\n0x679664"]
    BB12["Block 12\n0x679594\n0x6795a8"]
    BB13["Block 13\n0x6795ac\n0x6795ac"]
    BB14["Block 14\n0x6795f0\n0x6795f4"]
    BB15["Block 15\n0x6795b0\n0x6795b8"]
    BB16["Block 16\n0x6795bc\n0x6795bc"]
    BB17["Block 17\n0x6795f8\n0x6795f8"]
    BB18["Block 18\n0x6795fc\n0x679604"]
    BB19["Block 19\n0x67966c\n0x67968c"]
    BB20["Block 20\n0x679690\n0x679698"]
    BB21["Block 21\n0x67969c\n0x6796a8"]
    BB22["Block 22\n0x6796ac\n0x6796b8"]
    BB23["Block 23\n0x6796bc\n0x6796c8"]
    BB24["Block 24\n0x679730\n0x679738"]
    BB25["Block 25\n0x679750\n0x679754"]
    BB26["Block 26\n0x67973c\n0x679744"]
    BB27["Block 27\n0x679748\n0x679748"]
    BB28["Block 28\n0x6796cc\n0x6796dc"]
    BB29["Block 29\n0x6796e0\n0x6796f4"]
    BB30["Block 30\n0x6796f8\n0x6796fc"]
    BB31["Block 31\n0x679700\n0x679714"]
    BB32["Block 32\n0x679718\n0x679718"]
    BB33["Block 33\n0x67975c\n0x679760"]
    BB34["Block 34\n0x67971c\n0x679724"]
    BB35["Block 35\n0x679728\n0x679728"]
    BB36["Block 36\n0x679764\n0x6797dc"]
    BB37["Block 37\n0x6797e0\n0x679818"]
    BB38["Block 38\n0x67981c\n0x679828"]
    BB39["Block 39\n0x67982c\n0x679830"]
    BB40["Block 40\n0x679840\n0x679840"]
    BB41["Block 41\n0x679834\n0x67983c"]
    BB42["Block 42\n0x679844\n0x679878"]
    BB43["Block 43\n0x679888\n0x679888"]
    BB44["Block 44\n0x67987c\n0x679884"]
    BB45["Block 45\n0x67988c\n0x6798b4"]
    BB46["Block 46\n0x6798c4\n0x6798c4"]
    BB47["Block 47\n0x6798b8\n0x6798c0"]
    BB48["Block 48\n0x6798c8\n0x6798f0"]
    BB49["Block 49\n0x679900\n0x679900"]
    BB50["Block 50\n0x6798f4\n0x6798fc"]
    BB51["Block 51\n0x679904\n0x67992c"]
    BB52["Block 52\n0x67993c\n0x67993c"]
    BB53["Block 53\n0x679930\n0x679938"]
    BB54["Block 54\n0x679940\n0x679968"]
    BB55["Block 55\n0x679978\n0x679978"]
    BB56["Block 56\n0x67996c\n0x679974"]
    BB57["Block 57\n0x67997c\n0x6799a4"]
    BB58["Block 58\n0x6799b4\n0x6799b4"]
    BB59["Block 59\n0x6799a8\n0x6799b0"]
    BB60["Block 60\n0x6799b8\n0x6799e0"]
    BB61["Block 61\n0x6799f0\n0x6799f0"]
    BB62["Block 62\n0x6799e4\n0x6799ec"]
    BB63["Block 63\n0x6799f4\n0x679a1c"]
    BB64["Block 64\n0x679a2c\n0x679a2c"]
    BB65["Block 65\n0x679a20\n0x679a28"]
    BB66["Block 66\n0x679a30\n0x679a4c"]
    BB67["Block 67\n0x679a50\n0x679a58"]
    BB68["Block 68\n0x679a60\n0x679a7c"]
    BB69["Block 69\n0x679a80\n0x679a8c"]
    BB70["Block 70\n0x679a9c\n0x679a9c"]
    BB71["Block 71\n0x679a90\n0x679a98"]
    BB72["Block 72\n0x679aa0\n0x679aac"]
    BB73["Block 73\n0x679ab0\n0x679af8"]
    BB74["Block 74\n0x679afc\n0x679b28"]
    BB75["Block 75\n0x679b2c\n0x679b38"]
    BB76["Block 76\n0x679b3c\n0x679b84"]
    BB77["Block 77\n0x679b88\n0x679bb8"]
    BB78["Block 78\n0x679bd0\n0x679bd0"]
    BB79["Block 79\n0x679bd4\n0x679bd4"]
    BB80["Block 80\n0x679bbc\n0x679bc0"]
    BB81["Block 81\n0x679bc4\n0x679bc4"]
    BB82["Block 82\n0x679d8c\n0x679d94"]
    BB83["Block 83\n0x679bc8\n0x679bcc"]
    BB84["Block 84\n0x679d94\n0x679d94"]
    BB85["Block 85\n0x679be4\n0x679c2c"]
    BB86["Block 86\n0x679c30\n0x679c4c"]
    BB87["Block 87\n0x679c50\n0x679c58"]
    BB88["Block 88\n0x679ce0\n0x679ce4"]
    BB89["Block 89\n0x679ce8\n0x679d30"]
    BB90["Block 90\n0x679d34\n0x679d50"]
    BB91["Block 91\n0x679c5c\n0x679c60"]
    BB92["Block 92\n0x679d7c\n0x679d84"]
    BB93["Block 93\n0x679c64\n0x679c70"]
    BB94["Block 94\n0x679d84\n0x679d84"]
    BB95["Block 95\n0x679c74\n0x679cbc"]
    BB96["Block 96\n0x679cc0\n0x679cdc"]
    BB97["Block 97\n0x679d54\n0x679d78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB68
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
    BB19 -->|"branch false"| BB69
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB67
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB67
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB67
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB67
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB29
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB67
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB67
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB21
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB87
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB82
    BB79 -->|"fallthrough"| BB84
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB87
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB91
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB97
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x679548 | 0x679578 | 0 | 2 |
| 1 | 0x67957c | 0x679590 | 1 | 1 |
| 2 | 0x67960c | 0x679614 | 2 | 2 |
| 3 | 0x679618 | 0x679624 | 1 | 2 |
| 4 | 0x679628 | 0x679634 | 1 | 2 |
| 5 | 0x6795c4 | 0x6795cc | 1 | 2 |
| 6 | 0x6795e4 | 0x6795e8 | 1 | 2 |
| 7 | 0x6795d0 | 0x6795d8 | 1 | 2 |
| 8 | 0x6795dc | 0x6795dc | 1 | 2 |
| 9 | 0x679638 | 0x679644 | 4 | 1 |
| 10 | 0x679648 | 0x67965c | 2 | 2 |
| 11 | 0x679660 | 0x679664 | 1 | 2 |
| 12 | 0x679594 | 0x6795a8 | 2 | 2 |
| 13 | 0x6795ac | 0x6795ac | 1 | 2 |
| 14 | 0x6795f0 | 0x6795f4 | 1 | 2 |
| 15 | 0x6795b0 | 0x6795b8 | 1 | 2 |
| 16 | 0x6795bc | 0x6795bc | 1 | 2 |
| 17 | 0x6795f8 | 0x6795f8 | 4 | 1 |
| 18 | 0x6795fc | 0x679604 | 7 | 2 |
| 19 | 0x67966c | 0x67968c | 1 | 2 |
| 20 | 0x679690 | 0x679698 | 1 | 1 |
| 21 | 0x67969c | 0x6796a8 | 2 | 2 |
| 22 | 0x6796ac | 0x6796b8 | 1 | 2 |
| 23 | 0x6796bc | 0x6796c8 | 1 | 2 |
| 24 | 0x679730 | 0x679738 | 1 | 2 |
| 25 | 0x679750 | 0x679754 | 1 | 2 |
| 26 | 0x67973c | 0x679744 | 1 | 2 |
| 27 | 0x679748 | 0x679748 | 1 | 2 |
| 28 | 0x6796cc | 0x6796dc | 4 | 1 |
| 29 | 0x6796e0 | 0x6796f4 | 2 | 2 |
| 30 | 0x6796f8 | 0x6796fc | 1 | 2 |
| 31 | 0x679700 | 0x679714 | 2 | 2 |
| 32 | 0x679718 | 0x679718 | 1 | 2 |
| 33 | 0x67975c | 0x679760 | 1 | 2 |
| 34 | 0x67971c | 0x679724 | 1 | 2 |
| 35 | 0x679728 | 0x679728 | 1 | 2 |
| 36 | 0x679764 | 0x6797dc | 4 | 2 |
| 37 | 0x6797e0 | 0x679818 | 1 | 2 |
| 38 | 0x67981c | 0x679828 | 1 | 1 |
| 39 | 0x67982c | 0x679830 | 3 | 2 |
| 40 | 0x679840 | 0x679840 | 1 | 1 |
| 41 | 0x679834 | 0x67983c | 1 | 1 |
| 42 | 0x679844 | 0x679878 | 2 | 2 |
| 43 | 0x679888 | 0x679888 | 1 | 1 |
| 44 | 0x67987c | 0x679884 | 1 | 1 |
| 45 | 0x67988c | 0x6798b4 | 2 | 2 |
| 46 | 0x6798c4 | 0x6798c4 | 1 | 1 |
| 47 | 0x6798b8 | 0x6798c0 | 1 | 1 |
| 48 | 0x6798c8 | 0x6798f0 | 2 | 2 |
| 49 | 0x679900 | 0x679900 | 1 | 1 |
| 50 | 0x6798f4 | 0x6798fc | 1 | 1 |
| 51 | 0x679904 | 0x67992c | 2 | 2 |
| 52 | 0x67993c | 0x67993c | 1 | 1 |
| 53 | 0x679930 | 0x679938 | 1 | 1 |
| 54 | 0x679940 | 0x679968 | 2 | 2 |
| 55 | 0x679978 | 0x679978 | 1 | 1 |
| 56 | 0x67996c | 0x679974 | 1 | 1 |
| 57 | 0x67997c | 0x6799a4 | 2 | 2 |
| 58 | 0x6799b4 | 0x6799b4 | 1 | 1 |
| 59 | 0x6799a8 | 0x6799b0 | 1 | 1 |
| 60 | 0x6799b8 | 0x6799e0 | 2 | 2 |
| 61 | 0x6799f0 | 0x6799f0 | 1 | 1 |
| 62 | 0x6799e4 | 0x6799ec | 1 | 1 |
| 63 | 0x6799f4 | 0x679a1c | 2 | 2 |
| 64 | 0x679a2c | 0x679a2c | 1 | 1 |
| 65 | 0x679a20 | 0x679a28 | 1 | 1 |
| 66 | 0x679a30 | 0x679a4c | 2 | 1 |
| 67 | 0x679a50 | 0x679a58 | 7 | 2 |
| 68 | 0x679a60 | 0x679a7c | 1 | 1 |
| 69 | 0x679a80 | 0x679a8c | 3 | 2 |
| 70 | 0x679a9c | 0x679a9c | 1 | 1 |
| 71 | 0x679a90 | 0x679a98 | 1 | 1 |
| 72 | 0x679aa0 | 0x679aac | 2 | 2 |
| 73 | 0x679ab0 | 0x679af8 | 1 | 1 |
| 74 | 0x679afc | 0x679b28 | 2 | 2 |
| 75 | 0x679b2c | 0x679b38 | 1 | 2 |
| 76 | 0x679b3c | 0x679b84 | 1 | 1 |
| 77 | 0x679b88 | 0x679bb8 | 2 | 2 |
| 78 | 0x679bd0 | 0x679bd0 | 1 | 2 |
| 79 | 0x679bd4 | 0x679bd4 | 1 | 1 |
| 80 | 0x679bbc | 0x679bc0 | 1 | 2 |
| 81 | 0x679bc4 | 0x679bc4 | 1 | 2 |
| 82 | 0x679d8c | 0x679d94 | 2 | 1 |
| 83 | 0x679bc8 | 0x679bcc | 1 | 1 |
| 84 | 0x679d94 | 0x679d94 | 3 | 2 |
| 85 | 0x679be4 | 0x679c2c | 1 | 1 |
| 86 | 0x679c30 | 0x679c4c | 2 | 1 |
| 87 | 0x679c50 | 0x679c58 | 3 | 2 |
| 88 | 0x679ce0 | 0x679ce4 | 1 | 2 |
| 89 | 0x679ce8 | 0x679d30 | 1 | 1 |
| 90 | 0x679d34 | 0x679d50 | 2 | 1 |
| 91 | 0x679c5c | 0x679c60 | 1 | 2 |
| 92 | 0x679d7c | 0x679d84 | 1 | 1 |
| 93 | 0x679c64 | 0x679c70 | 1 | 1 |
| 94 | 0x679d84 | 0x679d84 | 2 | 2 |
| 95 | 0x679c74 | 0x679cbc | 1 | 1 |
| 96 | 0x679cc0 | 0x679cdc | 2 | 1 |
| 97 | 0x679d54 | 0x679d78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 108 | **Edges:** 165

```mermaid
flowchart TD
    BB0["Block 0\n0x679548\n0x67957b"]
    BB1["Block 1\n0x67957c\n0x679593"]
    BB2["Block 2\n0x679594\n0x6795ab"]
    BB3["Block 3\n0x6795ac\n0x6795af"]
    BB4["Block 4\n0x6795b0\n0x6795bb"]
    BB5["Block 5\n0x6795bc\n0x6795bf"]
    BB6["Block 6\n0x6795c0\n0x6795c3"]
    BB7["Block 7\n0x6795c4\n0x6795cf"]
    BB8["Block 8\n0x6795d0\n0x6795db"]
    BB9["Block 9\n0x6795dc\n0x6795df"]
    BB10["Block 10\n0x6795e0\n0x6795e3"]
    BB11["Block 11\n0x6795e4\n0x6795eb"]
    BB12["Block 12\n0x6795ec\n0x6795ef"]
    BB13["Block 13\n0x6795f0\n0x6795f7"]
    BB14["Block 14\n0x6795f8\n0x6795fb"]
    BB15["Block 15\n0x6795fc\n0x679607"]
    BB16["Block 16\n0x679608\n0x67960b"]
    BB17["Block 17\n0x67960c\n0x679617"]
    BB18["Block 18\n0x679618\n0x679627"]
    BB19["Block 19\n0x679628\n0x679637"]
    BB20["Block 20\n0x679638\n0x679647"]
    BB21["Block 21\n0x679648\n0x67965f"]
    BB22["Block 22\n0x679660\n0x679667"]
    BB23["Block 23\n0x679668\n0x67966b"]
    BB24["Block 24\n0x67966c\n0x67968f"]
    BB25["Block 25\n0x679690\n0x67969b"]
    BB26["Block 26\n0x67969c\n0x6796ab"]
    BB27["Block 27\n0x6796ac\n0x6796bb"]
    BB28["Block 28\n0x6796bc\n0x6796cb"]
    BB29["Block 29\n0x6796cc\n0x6796df"]
    BB30["Block 30\n0x6796e0\n0x6796f7"]
    BB31["Block 31\n0x6796f8\n0x6796ff"]
    BB32["Block 32\n0x679700\n0x679717"]
    BB33["Block 33\n0x679718\n0x67971b"]
    BB34["Block 34\n0x67971c\n0x679727"]
    BB35["Block 35\n0x679728\n0x67972b"]
    BB36["Block 36\n0x67972c\n0x67972f"]
    BB37["Block 37\n0x679730\n0x67973b"]
    BB38["Block 38\n0x67973c\n0x679747"]
    BB39["Block 39\n0x679748\n0x67974b"]
    BB40["Block 40\n0x67974c\n0x67974f"]
    BB41["Block 41\n0x679750\n0x679757"]
    BB42["Block 42\n0x679758\n0x67975b"]
    BB43["Block 43\n0x67975c\n0x679763"]
    BB44["Block 44\n0x679764\n0x6797df"]
    BB45["Block 45\n0x6797e0\n0x67981b"]
    BB46["Block 46\n0x67981c\n0x67982b"]
    BB47["Block 47\n0x67982c\n0x679833"]
    BB48["Block 48\n0x679834\n0x67983f"]
    BB49["Block 49\n0x679840\n0x679843"]
    BB50["Block 50\n0x679844\n0x67987b"]
    BB51["Block 51\n0x67987c\n0x679887"]
    BB52["Block 52\n0x679888\n0x67988b"]
    BB53["Block 53\n0x67988c\n0x6798b7"]
    BB54["Block 54\n0x6798b8\n0x6798c3"]
    BB55["Block 55\n0x6798c4\n0x6798c7"]
    BB56["Block 56\n0x6798c8\n0x6798f3"]
    BB57["Block 57\n0x6798f4\n0x6798ff"]
    BB58["Block 58\n0x679900\n0x679903"]
    BB59["Block 59\n0x679904\n0x67992f"]
    BB60["Block 60\n0x679930\n0x67993b"]
    BB61["Block 61\n0x67993c\n0x67993f"]
    BB62["Block 62\n0x679940\n0x67996b"]
    BB63["Block 63\n0x67996c\n0x679977"]
    BB64["Block 64\n0x679978\n0x67997b"]
    BB65["Block 65\n0x67997c\n0x6799a7"]
    BB66["Block 66\n0x6799a8\n0x6799b3"]
    BB67["Block 67\n0x6799b4\n0x6799b7"]
    BB68["Block 68\n0x6799b8\n0x6799e3"]
    BB69["Block 69\n0x6799e4\n0x6799ef"]
    BB70["Block 70\n0x6799f0\n0x6799f3"]
    BB71["Block 71\n0x6799f4\n0x679a1f"]
    BB72["Block 72\n0x679a20\n0x679a2b"]
    BB73["Block 73\n0x679a2c\n0x679a2f"]
    BB74["Block 74\n0x679a30\n0x679a4f"]
    BB75["Block 75\n0x679a50\n0x679a5b"]
    BB76["Block 76\n0x679a5c\n0x679a5f"]
    BB77["Block 77\n0x679a60\n0x679a7f"]
    BB78["Block 78\n0x679a80\n0x679a8f"]
    BB79["Block 79\n0x679a90\n0x679a9b"]
    BB80["Block 80\n0x679a9c\n0x679a9f"]
    BB81["Block 81\n0x679aa0\n0x679aaf"]
    BB82["Block 82\n0x679ab0\n0x679afb"]
    BB83["Block 83\n0x679afc\n0x679b2b"]
    BB84["Block 84\n0x679b2c\n0x679b3b"]
    BB85["Block 85\n0x679b3c\n0x679b87"]
    BB86["Block 86\n0x679b88\n0x679bbb"]
    BB87["Block 87\n0x679bbc\n0x679bc3"]
    BB88["Block 88\n0x679bc4\n0x679bc7"]
    BB89["Block 89\n0x679bc8\n0x679bcf"]
    BB90["Block 90\n0x679bd0\n0x679bd3"]
    BB91["Block 91\n0x679bd4\n0x679bd7"]
    BB92["Block 92\n0x679bd8\n0x679be3"]
    BB93["Block 93\n0x679be4\n0x679c2f"]
    BB94["Block 94\n0x679c30\n0x679c4f"]
    BB95["Block 95\n0x679c50\n0x679c5b"]
    BB96["Block 96\n0x679c5c\n0x679c63"]
    BB97["Block 97\n0x679c64\n0x679c73"]
    BB98["Block 98\n0x679c74\n0x679cbf"]
    BB99["Block 99\n0x679cc0\n0x679cdf"]
    BB100["Block 100\n0x679ce0\n0x679ce7"]
    BB101["Block 101\n0x679ce8\n0x679d33"]
    BB102["Block 102\n0x679d34\n0x679d53"]
    BB103["Block 103\n0x679d54\n0x679d7b"]
    BB104["Block 104\n0x679d7c\n0x679d87"]
    BB105["Block 105\n0x679d88\n0x679d8b"]
    BB106["Block 106\n0x679d8c\n0x679d97"]
    BB107["Block 107\n0x679d98\n0x679d9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB77
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB17
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB15
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB2
    BB24 -->|"CONDITIONAL JUMP"| BB78
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB75
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB75
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB44
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB75
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB44
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB29
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB75
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB29
    BB41 -->|"CONDITIONAL JUMP"| BB29
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB75
    BB43 -->|"CONDITIONAL JUMP"| BB75
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB56
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB62
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB71
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB26
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB95
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB95
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB106
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB92
    BB90 -->|"CONDITIONAL JUMP"| BB106
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB100
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB104
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB103
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB104 -->|"CONDITIONAL JUMP"| BB98
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB99
    BB106 -->|"CONDITIONAL JUMP"| BB93
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB94
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x679548 | 0x67957b | 13 |
| 1 | 0x67957c | 0x679593 | 6 |
| 2 | 0x679594 | 0x6795ab | 6 |
| 3 | 0x6795ac | 0x6795af | 1 |
| 4 | 0x6795b0 | 0x6795bb | 3 |
| 5 | 0x6795bc | 0x6795bf | 1 |
| 6 | 0x6795c0 | 0x6795c3 | 1 |
| 7 | 0x6795c4 | 0x6795cf | 3 |
| 8 | 0x6795d0 | 0x6795db | 3 |
| 9 | 0x6795dc | 0x6795df | 1 |
| 10 | 0x6795e0 | 0x6795e3 | 1 |
| 11 | 0x6795e4 | 0x6795eb | 2 |
| 12 | 0x6795ec | 0x6795ef | 1 |
| 13 | 0x6795f0 | 0x6795f7 | 2 |
| 14 | 0x6795f8 | 0x6795fb | 1 |
| 15 | 0x6795fc | 0x679607 | 3 |
| 16 | 0x679608 | 0x67960b | 1 |
| 17 | 0x67960c | 0x679617 | 3 |
| 18 | 0x679618 | 0x679627 | 4 |
| 19 | 0x679628 | 0x679637 | 4 |
| 20 | 0x679638 | 0x679647 | 4 |
| 21 | 0x679648 | 0x67965f | 6 |
| 22 | 0x679660 | 0x679667 | 2 |
| 23 | 0x679668 | 0x67966b | 1 |
| 24 | 0x67966c | 0x67968f | 9 |
| 25 | 0x679690 | 0x67969b | 3 |
| 26 | 0x67969c | 0x6796ab | 4 |
| 27 | 0x6796ac | 0x6796bb | 4 |
| 28 | 0x6796bc | 0x6796cb | 4 |
| 29 | 0x6796cc | 0x6796df | 5 |
| 30 | 0x6796e0 | 0x6796f7 | 6 |
| 31 | 0x6796f8 | 0x6796ff | 2 |
| 32 | 0x679700 | 0x679717 | 6 |
| 33 | 0x679718 | 0x67971b | 1 |
| 34 | 0x67971c | 0x679727 | 3 |
| 35 | 0x679728 | 0x67972b | 1 |
| 36 | 0x67972c | 0x67972f | 1 |
| 37 | 0x679730 | 0x67973b | 3 |
| 38 | 0x67973c | 0x679747 | 3 |
| 39 | 0x679748 | 0x67974b | 1 |
| 40 | 0x67974c | 0x67974f | 1 |
| 41 | 0x679750 | 0x679757 | 2 |
| 42 | 0x679758 | 0x67975b | 1 |
| 43 | 0x67975c | 0x679763 | 2 |
| 44 | 0x679764 | 0x6797df | 31 |
| 45 | 0x6797e0 | 0x67981b | 15 |
| 46 | 0x67981c | 0x67982b | 4 |
| 47 | 0x67982c | 0x679833 | 2 |
| 48 | 0x679834 | 0x67983f | 3 |
| 49 | 0x679840 | 0x679843 | 1 |
| 50 | 0x679844 | 0x67987b | 14 |
| 51 | 0x67987c | 0x679887 | 3 |
| 52 | 0x679888 | 0x67988b | 1 |
| 53 | 0x67988c | 0x6798b7 | 11 |
| 54 | 0x6798b8 | 0x6798c3 | 3 |
| 55 | 0x6798c4 | 0x6798c7 | 1 |
| 56 | 0x6798c8 | 0x6798f3 | 11 |
| 57 | 0x6798f4 | 0x6798ff | 3 |
| 58 | 0x679900 | 0x679903 | 1 |
| 59 | 0x679904 | 0x67992f | 11 |
| 60 | 0x679930 | 0x67993b | 3 |
| 61 | 0x67993c | 0x67993f | 1 |
| 62 | 0x679940 | 0x67996b | 11 |
| 63 | 0x67996c | 0x679977 | 3 |
| 64 | 0x679978 | 0x67997b | 1 |
| 65 | 0x67997c | 0x6799a7 | 11 |
| 66 | 0x6799a8 | 0x6799b3 | 3 |
| 67 | 0x6799b4 | 0x6799b7 | 1 |
| 68 | 0x6799b8 | 0x6799e3 | 11 |
| 69 | 0x6799e4 | 0x6799ef | 3 |
| 70 | 0x6799f0 | 0x6799f3 | 1 |
| 71 | 0x6799f4 | 0x679a1f | 11 |
| 72 | 0x679a20 | 0x679a2b | 3 |
| 73 | 0x679a2c | 0x679a2f | 1 |
| 74 | 0x679a30 | 0x679a4f | 8 |
| 75 | 0x679a50 | 0x679a5b | 3 |
| 76 | 0x679a5c | 0x679a5f | 1 |
| 77 | 0x679a60 | 0x679a7f | 8 |
| 78 | 0x679a80 | 0x679a8f | 4 |
| 79 | 0x679a90 | 0x679a9b | 3 |
| 80 | 0x679a9c | 0x679a9f | 1 |
| 81 | 0x679aa0 | 0x679aaf | 4 |
| 82 | 0x679ab0 | 0x679afb | 19 |
| 83 | 0x679afc | 0x679b2b | 12 |
| 84 | 0x679b2c | 0x679b3b | 4 |
| 85 | 0x679b3c | 0x679b87 | 19 |
| 86 | 0x679b88 | 0x679bbb | 13 |
| 87 | 0x679bbc | 0x679bc3 | 2 |
| 88 | 0x679bc4 | 0x679bc7 | 1 |
| 89 | 0x679bc8 | 0x679bcf | 2 |
| 90 | 0x679bd0 | 0x679bd3 | 1 |
| 91 | 0x679bd4 | 0x679bd7 | 1 |
| 92 | 0x679bd8 | 0x679be3 | 3 |
| 93 | 0x679be4 | 0x679c2f | 19 |
| 94 | 0x679c30 | 0x679c4f | 8 |
| 95 | 0x679c50 | 0x679c5b | 3 |
| 96 | 0x679c5c | 0x679c63 | 2 |
| 97 | 0x679c64 | 0x679c73 | 4 |
| 98 | 0x679c74 | 0x679cbf | 19 |
| 99 | 0x679cc0 | 0x679cdf | 8 |
| 100 | 0x679ce0 | 0x679ce7 | 2 |
| 101 | 0x679ce8 | 0x679d33 | 19 |
| 102 | 0x679d34 | 0x679d53 | 8 |
| 103 | 0x679d54 | 0x679d7b | 10 |
| 104 | 0x679d7c | 0x679d87 | 3 |
| 105 | 0x679d88 | 0x679d8b | 1 |
| 106 | 0x679d8c | 0x679d97 | 3 |
| 107 | 0x679d98 | 0x679d9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 12 | 17 |
| 2 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 23 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 31 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 54 | 55 |
| 54 | 56 |
| 54 | 57 |
| 57 | 58 |
| 57 | 59 |
| 57 | 60 |
| 60 | 61 |
| 60 | 62 |
| 60 | 63 |
| 63 | 64 |
| 63 | 65 |
| 63 | 66 |
| 21 | 67 |
| 0 | 68 |
| 0 | 69 |
| 69 | 70 |
| 69 | 71 |
| 69 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 77 | 80 |
| 80 | 81 |
| 77 | 82 |
| 81 | 83 |
| 77 | 84 |
| 84 | 85 |
| 84 | 86 |
| 74 | 87 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 87 | 91 |
| 91 | 92 |
| 91 | 93 |
| 91 | 94 |
| 94 | 95 |
| 94 | 96 |
| 87 | 97 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3226f0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x319db0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x319db0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |

## Call Graph

```mermaid
flowchart LR
    SaveVehiclePool["SaveVehiclePool"]
    Save_caller["Save"]
    Save_caller --> SaveVehiclePool
    IsPlayer_callee["IsPlayer"]
    SaveVehiclePool -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    SaveVehiclePool -->|"call"| IsPlayer_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    IsPlayer_callee["IsPlayer"]
    SaveVehiclePool -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    SaveVehiclePool -->|"call"| IsPlayer_callee
    GetVehicleRef_callee["GetVehicleRef"]
    SaveVehiclePool -->|"call"| GetVehicleRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    None_callee[""]
    SaveVehiclePool --->|"indirect"| None_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    GetPedRef_callee["GetPedRef"]
    SaveVehiclePool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SaveVehiclePool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SaveVehiclePool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SaveVehiclePool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SaveVehiclePool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SaveVehiclePool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SaveVehiclePool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SaveVehiclePool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SaveVehiclePool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    GetVehicleRef_callee["GetVehicleRef"]
    SaveVehiclePool -->|"call"| GetVehicleRef_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveVehiclePool -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveVehiclePool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveVehiclePool -->|"call"| _SaveDataToWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPools` | `0x67a9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6795b0` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6795d0` | No | Yes | IsPlayer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679670` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679680` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679688` | No | Yes | free |
| `IsPlayer` | `CPed` | `0x328750` | `0x67971c` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x67973c` | No | Yes | IsPlayer |
| `GetVehicleRef` | `CPools` | `0x3226f0` | `0x679774` | No | Yes | GetVehicleRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679788` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679798` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6797a0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6797a8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6797b8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6797c0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6797d0` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6797f0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679800` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679808` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679828` | No | Yes | _SaveDataToWorkBuffer |
| `GetPedRef` | `CPools` | `0x319db0` | `0x679834` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679854` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679864` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67986c` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x67987c` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679890` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6798a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6798a8` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x6798b8` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6798cc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6798dc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6798e4` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x6798f4` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679908` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679918` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679920` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x679930` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679944` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679954` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67995c` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x67996c` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679980` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679990` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679998` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x6799a8` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6799bc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6799cc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6799d4` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x6799e4` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6799f8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679a08` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679a10` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x679a20` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679a34` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679a44` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679a4c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679a64` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679a74` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679a7c` | No | Yes | free |
| `GetVehicleRef` | `CPools` | `0x3226f0` | `0x679a90` | No | Yes | GetVehicleRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679adc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679aec` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679af4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679b00` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679b10` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679b18` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679b68` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679b78` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679b80` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679b8c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679b9c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679ba4` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x679bc8` | No | Yes | GetPedRef |
| `GetVehicleRef` | `CPools` | `0x3226f0` | `0x679bd4` | No | Yes | GetVehicleRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679c10` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679c20` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679c28` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679c34` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679c44` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679c4c` | No | Yes | free |
| `GetVehicleRef` | `CPools` | `0x3226f0` | `0x679c64` | No | Yes | GetVehicleRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679ca0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679cb0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679cb8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679cc4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679cd4` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679d14` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679d24` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679d2c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x679d38` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x679d4c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x679d54` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c050` | — | — | INDIRECTION | No | Yes |
| `0x8df348` | — | — | DATA | No | Yes |
| `0x67aa10` | CPools::Save | CPools | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

