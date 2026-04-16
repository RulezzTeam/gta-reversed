# Function: `StartScriptFire`

> **Qualified Name:** `CFireManager::StartScriptFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5268` |
| **Signature** | `Int32 StartScriptFire(CFireManager * this, CVector * Coors, CEntity * pEntity, float fFireSize, bool8 bExtinguishEnabled, Int8 NumGenerationsAllowed, Int32 Strength)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x5d5268` .. `0x5d55e7` |

## Function Metadata

**Comment:**

Fire.cpp:1297
DWARF DIE: 9d0143
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 StartScriptFire(CFireManager * this, CVector * Coors, CEntity * pEntity, float fFireSize, bool8 bExtinguishEnabled, Int8 NumGenerationsAllowed, Int32 Strength)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d5268
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: Int32 StartScriptFire(CFireManager * this, CVector * Coors, CEntity * pEntity, float fFireSize, bool8 bExtinguishEnabled, Int8 NumGenerationsAllowed, Int32 Strength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetEngineStatus @ 0x321b90 | CDamageManager
 * CALLEE: SetEngineStatus @ 0x320f40 | CDamageManager
 * CALLEE: GetNextFreeFire @ 0x5d3288 | CFireManager
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: GetNewUniqueScriptThingIndex @ 0x32afa0 | CTheScripts
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: char * | char
 * TYPE: CFireManager * | CFireManager
 * TYPE: CFire * | CFire
 * TYPE: CMatrix * | CMatrix
 * TYPE: _func_int * * | _func_int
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
 */

/* Fire.cpp:1297
   DWARF DIE: 9d0143
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 StartScriptFire(CFireManager * this, CVector * Coors, CEntity *
   pEntity, float fFireSize, bool8 bExtinguishEnabled, Int8 NumGenerationsAllowed, Int32 Strength)
    */

Int32 __thiscall
CFireManager::StartScriptFire
          (CFireManager *this,CVector *Coors,CEntity *pEntity,float fFireSize,
          bool8 bExtinguishEnabled,Int8 NumGenerationsAllowed,Int32 Strength)

{
  int iVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  byte bVar4;
  uint32 uVar5;
  int32 iVar6;
  CEntity *pCVar7;
  CFire *pCVar8;
  FxSystem_c *this_00;
  char *bpName;
  _func_int **pp_Var9;
  byte *pbVar10;
  CMatrix *pCVar11;
  CEntity **ppCVar12;
  float fVar13;
  RwV3d local_50;
  
                    /* Unresolved local var: CVehicle * pBurningVehicle@[???]
                       Unresolved local var: CPed * pBurningPed@[???]
                       Unresolved local var: CFire * pNewFire@[???]
                       Unresolved local var: Int32 FireIndex@[???]
                       Unresolved local var: Int32 UniqueID@[???] */
  if (pEntity == (CEntity *)0x0) goto LAB_005d53f4;
  bVar4 = (byte)pEntity->m_info & 7;
  if (bVar4 == 2) {
    pbVar10 = *(byte **)&pEntity[0xf].numLodChildren;
    if (pbVar10 != (byte *)0x0) {
      *pbVar10 = *pbVar10 & 0xfd;
      pbVar10 = *(byte **)&pEntity[0xf].numLodChildren;
                    /* Begin: inline void Extinguish(CFire * this) */
      if ((*pbVar10 & 1) != 0) {
        pbVar10[0x20] = 0;
        pbVar10[0x21] = 0;
        pbVar10[0x22] = 0;
        pbVar10[0x23] = 0;
        *pbVar10 = *pbVar10 & 0xe6 | 0x10;
        if (*(FxSystem_c **)(pbVar10 + 0x30) != (FxSystem_c *)0x0) {
          FxSystem_c::Kill(*(FxSystem_c **)(pbVar10 + 0x30));
          pbVar10[0x30] = 0;
          pbVar10[0x31] = 0;
          pbVar10[0x32] = 0;
          pbVar10[0x33] = 0;
          pbVar10[0x34] = 0;
          pbVar10[0x35] = 0;
          pbVar10[0x36] = 0;
          pbVar10[0x37] = 0;
        }
        ppCVar12 = (CEntity **)(pbVar10 + 0x10);
        pCVar7 = *ppCVar12;
        if (pCVar7 != (CEntity *)0x0) {
          bVar4 = (byte)pCVar7->m_info & 7;
          if (bVar4 == 2) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
            pCVar7 = (CEntity *)&pCVar7[0xf].numLodChildren;
LAB_005d53b4:
            (pCVar7->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
            pCVar7 = *ppCVar12;
            if (pCVar7 != (CEntity *)0x0) goto LAB_005d53c0;
          }
          else {
            if (bVar4 == 3) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CPed * pPed@[???] */
              pCVar7 = pCVar7 + 0x18;
              goto LAB_005d53b4;
            }
LAB_005d53c0:
            CEntity::CleanUpOldReference(pCVar7,ppCVar12);
          }
          *ppCVar12 = (CEntity *)0x0;
        }
      }
    }
    if (pEntity[0x13].super_CPlaceable.m_transform.m_heading == 0.0) {
      uVar5 = CDamageManager::GetEngineStatus((CDamageManager *)&pEntity[0x13].pReferences);
      if (0xe0 < uVar5) {
        CDamageManager::SetEngineStatus((CDamageManager *)&pEntity[0x13].pReferences,0xd7);
      }
    }
  }
  else if ((bVar4 == 3) &&
          (pp_Var9 = pEntity[0x18].super_CPlaceable._vptr_CPlaceable, pp_Var9 != (_func_int **)0x0))
  {
    *(byte *)pp_Var9 = *(byte *)pp_Var9 & 0xfd;
    pp_Var9 = pEntity[0x18].super_CPlaceable._vptr_CPlaceable;
                    /* Begin: inline void Extinguish(CFire * this) */
    if ((*(byte *)pp_Var9 & 1) != 0) {
      *(undefined4 *)(pp_Var9 + 4) = 0;
      *(byte *)pp_Var9 = *(byte *)pp_Var9 & 0xe6 | 0x10;
      if ((FxSystem_c *)pp_Var9[6] != (FxSystem_c *)0x0) {
        FxSystem_c::Kill((FxSystem_c *)pp_Var9[6]);
        pp_Var9[6] = (_func_int *)0x0;
      }
      ppCVar12 = (CEntity **)(pp_Var9 + 2);
      pCVar7 = *ppCVar12;
      if (pCVar7 != (CEntity *)0x0) {
        bVar4 = (byte)pCVar7->m_info & 7;
        if (bVar4 == 2) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
          pCVar7 = (CEntity *)&pCVar7[0xf].numLodChildren;
LAB_005d5394:
          (pCVar7->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
          pCVar7 = *ppCVar12;
          if (pCVar7 != (CEntity *)0x0) goto LAB_005d53a0;
        }
        else {
          if (bVar4 == 3) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CPed * pPed@[???] */
            pCVar7 = pCVar7 + 0x18;
            goto LAB_005d5394;
          }
LAB_005d53a0:
          CEntity::CleanUpOldReference(pCVar7,ppCVar12);
        }
        *ppCVar12 = (CEntity *)0x0;
      }
    }
  }
LAB_005d53f4:
  pCVar8 = GetNextFreeFire(this,'\x01');
  if (pCVar8 == (CFire *)0x0) {
    return -1;
  }
  bVar4 = *(byte *)pCVar8;
  *(byte *)pCVar8 = bVar4 | 7;
  RVar3 = (Coors->super_RwV3d).y;
  (pCVar8->m_vLocation).super_RwV3d.x = (Coors->super_RwV3d).x;
  (pCVar8->m_vLocation).super_RwV3d.y = RVar3;
  RVar3 = (Coors->super_RwV3d).z;
  *(byte *)pCVar8 = bVar4 & 0xe7 | 0x17;
  (pCVar8->m_vLocation).super_RwV3d.z = RVar3;
  iVar1 = (int)NumGenerationsAllowed;
  if (gFireManager.m_nMaxGenerationsAllowed <= NumGenerationsAllowed) {
    iVar1 = gFireManager.m_nMaxGenerationsAllowed;
  }
  pCVar8->m_nNumGenerationsAllowed = (Int8)iVar1;
  ppCVar12 = &pCVar8->m_pEntityOnFire;
  if (*ppCVar12 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar12,ppCVar12);
  }
  *ppCVar12 = pEntity;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,ppCVar12);
  }
  pCVar7 = pCVar8->m_pEntityStartedFire;
  if (pCVar7 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(pCVar7,&pCVar8->m_pEntityStartedFire);
  }
  fVar13 = (float)Strength;
  pCVar8->m_pEntityStartedFire = (CEntity *)0x0;
  pCVar8->m_Strength = fVar13;
  if (pEntity == (CEntity *)0x0) {
                    /* Begin: inline void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition,
                       RwMatrix * parentMat) */
    if (pCVar8->m_fxSysPtr != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(pCVar8->m_fxSysPtr);
      fVar13 = pCVar8->m_Strength;
      pCVar8->m_fxSysPtr = (FxSystem_c *)0x0;
    }
    bpName = "fire_med";
    if (2.0 < fVar13) {
      bpName = "fire_large";
    }
    if (fVar13 <= 1.0) {
      bpName = "fire";
    }
  }
  else {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CVector posFire@[???] */
    local_50.z = 0.0;
    local_50.x = 0.0;
    local_50.y = 0.0;
    bVar4 = (byte)pEntity->m_info & 7;
    if (bVar4 == 2) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (pEntity->super_CPlaceable).m_pMat;
      *(CFire **)&pEntity[0xf].numLodChildren = pCVar8;
    }
    else {
      if (bVar4 != 3) goto LAB_005d55b4;
      pCVar11 = (pEntity->super_CPlaceable).m_pMat;
      pEntity[0x18].super_CPlaceable._vptr_CPlaceable = (_func_int **)pCVar8;
    }
    pCVar2 = &(pEntity->super_CPlaceable).m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
    local_50.z = (pCVar2->m_translate).super_RwV3d.z;
    local_50.x = (pCVar2->m_translate).super_RwV3d.x;
    local_50.y = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition,
                       RwMatrix * parentMat) */
    if (pCVar8->m_fxSysPtr != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(pCVar8->m_fxSysPtr);
      pCVar8->m_fxSysPtr = (FxSystem_c *)0x0;
    }
    bpName = "fire_med";
    if (2.0 < pCVar8->m_Strength) {
      bpName = "fire_large";
    }
    Coors = (CVector *)&local_50;
    if (pCVar8->m_Strength <= 1.0) {
      bpName = "fire";
      Coors = (CVector *)&local_50;
    }
  }
  this_00 = FxManager_c::CreateFxSystem(&g_fxMan,bpName,&Coors->super_RwV3d,(RwMatrix *)0x0,'\x01');
  pCVar8->m_fxSysPtr = this_00;
  if (this_00 != (FxSystem_c *)0x0) {
    FxSystem_c::Play(this_00);
  }
LAB_005d55b4:
  iVar6 = CTheScripts::GetNewUniqueScriptThingIndex
                    ((int)((ulong)((long)pCVar8 - (long)this) >> 3) * -0x49249249,'\x05');
  return iVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5268` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d5268` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d5294` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5d5294` | **CBRANCH** | `` | `(ram, 0x5d53f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d5298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5d5298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d529c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000518, 1), (const, 0x7, 1)` | Bitwise AND |
| 7 | `0x5d529c` | **CAST** | `(unique, 0x10000518, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x5d52a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 9 | `0x5d52a4` | **CBRANCH** | `` | `(ram, 0x5d5320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d52a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 11 | `0x5d52ac` | **CBRANCH** | `` | `(ram, 0x5d53f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d52b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 13 | `0x5d52b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5d52b0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d52b0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d52b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x5d52b4` | **CBRANCH** | `` | `(ram, 0x5d53f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5d52b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000552, 8)` | Load value from memory address |
| 19 | `0x5d52b8` | **CAST** | `(unique, 0x10000552, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x5d52c0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 21 | `0x5d52c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 22 | `0x5d52c4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d52c4` | **CAST** | `(unique, 0x1000055a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 24 | `0x5d52c8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 25 | `0x5d52c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5d52c8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d52c8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d52cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000562, 8)` | Load value from memory address |
| 29 | `0x5d52cc` | **CAST** | `(unique, 0x10000562, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 30 | `0x5d52d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000eb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x5d52d0` | **CBRANCH** | `` | `(ram, 0x5d53f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5d52d0` | **INT_AND** | `(unique, 0x100000eb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x5d52d4` | **LOAD** | `(unique, 0x1000056a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5d52d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5d52d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000056a, 8)` | Type cast without changing bit representation |
| 36 | `0x5d52dc` | **INT_AND** | `(unique, 0x100000ed, 1)` | `(unique, 0x4a100, 1), (const, 0xe6, 1)` | Bitwise AND |
| 37 | `0x5d52e0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000ed, 1), (const, 0x10, 1)` | Bitwise OR |
| 38 | `0x5d52e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000572, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x5d52e4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d52e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5d52e4` | **CAST** | `(unique, 0x10000572, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 42 | `0x5d52e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 43 | `0x5d52e8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d52e8` | **CAST** | `(unique, 0x1000057a, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 45 | `0x5d52ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5d52ec` | **CBRANCH** | `` | `(ram, 0x5d52f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5d52f0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x5d52f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d52f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d52f0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d52f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x5d52f4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d52f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5d52f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 55 | `0x5d52f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5d52f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5d52f8` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5d52f8` | **PTRADD** | `(unique, 0x10000582, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5d52f8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000582, 8)` | Type cast without changing bit representation |
| 60 | `0x5d52fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x5d52fc` | **CBRANCH** | `` | `(ram, 0x5d53f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5d5300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x5d5300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d5304` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000058a, 1), (const, 0x7, 1)` | Bitwise AND |
| 65 | `0x5d5304` | **CAST** | `(unique, 0x1000058a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x5d5308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 67 | `0x5d530c` | **CBRANCH** | `` | `(ram, 0x5d5390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5d5310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 69 | `0x5d5314` | **CBRANCH** | `` | `(ram, 0x5d53a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5d5318` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5d531c` | **BRANCH** | `` | `(ram, 0x5d5394, 1)` | Unconditional jump to target address |
| 72 | `0x5d5320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000519, 8)` | Load value from memory address |
| 73 | `0x5d5320` | **PTRADD** | `(unique, 0x10000167, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5d5320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5d5320` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 76 | `0x5d5324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x5d5324` | **CBRANCH** | `` | `(ram, 0x5d53cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5d5328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 79 | `0x5d5330` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 80 | `0x5d5334` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 81 | `0x5d5334` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d5338` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 83 | `0x5d5338` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5d5338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5d5338` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 86 | `0x5d533c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 87 | `0x5d5340` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ec, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x5d5340` | **CBRANCH** | `` | `(ram, 0x5d53cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5d5340` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 90 | `0x5d5344` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5d5344` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000529, 8)` | Load value from memory address |
| 92 | `0x5d5344` | **CAST** | `(unique, 0x10000529, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 93 | `0x5d534c` | **INT_AND** | `(unique, 0x100000f1, 1)` | `(unique, 0x4a100, 1), (const, 0xe6, 1)` | Bitwise AND |
| 94 | `0x5d5350` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000f1, 1), (const, 0x10, 1)` | Bitwise OR |
| 95 | `0x5d5354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x5d5354` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d5354` | **PTRADD** | `(unique, 0x100003b8, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5d5354` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(register, 0x40b8, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5d5354` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(register, 0x40b8, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5d5354` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(register, 0x40b8, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x5d5354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x5d5354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x5d5354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x5d5358` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 105 | `0x5d5358` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d535c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x5d535c` | **CBRANCH** | `` | `(ram, 0x5d5368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5d5360` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x5d5360` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d5360` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d5360` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x5d5364` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d5364` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5d5364` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(register, 0x40b8, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5d5364` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(register, 0x40b8, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5d5364` | **PTRADD** | `(unique, 0x100003f0, 8)` | `(register, 0x40b8, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5d5364` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5d5364` | **PTRADD** | `(unique, 0x10000400, 8)` | `(register, 0x40b8, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5d5364` | **PTRADD** | `(unique, 0x10000408, 8)` | `(register, 0x40b8, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5d5364` | **PTRADD** | `(unique, 0x10000410, 8)` | `(register, 0x40b8, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5d5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x5d5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x5d5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x5d5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x5d5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x5d5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x5d5364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x5d5368` | **PTRADD** | `(unique, 0x10000531, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5d5368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 131 | `0x5d5368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5d5368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5d5368` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5d5368` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000531, 8)` | Type cast without changing bit representation |
| 135 | `0x5d536c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x5d536c` | **CBRANCH** | `` | `(ram, 0x5d53cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5d5370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x5d5370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5d5374` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000539, 1), (const, 0x7, 1)` | Bitwise AND |
| 140 | `0x5d5374` | **CAST** | `(unique, 0x10000539, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 141 | `0x5d5378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 142 | `0x5d537c` | **CBRANCH** | `` | `(ram, 0x5d53b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5d5380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 144 | `0x5d5384` | **CBRANCH** | `` | `(ram, 0x5d53c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5d5388` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5d538c` | **BRANCH** | `` | `(ram, 0x5d53b4, 1)` | Unconditional jump to target address |
| 147 | `0x5d5390` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5d5390` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000197, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5d5390` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000058b, 8)` | Type cast without changing bit representation |
| 150 | `0x5d5394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8), (const, 0x0, 8)` | Store value to memory address |
| 151 | `0x5d5394` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5d5394` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d5394` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5d5394` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5d5398` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 156 | `0x5d539c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x5d539c` | **CBRANCH** | `` | `(ram, 0x5d53a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5d53a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5d53a0` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5d53a4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 161 | `0x5d53a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d53a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d53a4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d53a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 165 | `0x5d53a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5d53a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5d53a8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d53a8` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5d53ac` | **BRANCH** | `` | `(ram, 0x5d53f4, 1)` | Unconditional jump to target address |
| 170 | `0x5d53b0` | **PTRADD** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x5d53b0` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100001af, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5d53b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000053a, 8)` | Type cast without changing bit representation |
| 173 | `0x5d53b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 8)` | Store value to memory address |
| 174 | `0x5d53b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5d53b4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5d53b4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5d53b4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5d53b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 179 | `0x5d53bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x5d53bc` | **CBRANCH** | `` | `(ram, 0x5d53c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5d53c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5d53c0` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5d53c4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 184 | `0x5d53c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5d53c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5d53c4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5d53c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 188 | `0x5d53c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5d53c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5d53c8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5d53c8` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5d53cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x5d53cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5d53cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5d53cc` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5d53cc` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5d53cc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5d53cc` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5d53cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5d53d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 201 | `0x5d53d0` | **CBRANCH** | `` | `(ram, 0x5d53f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5d53d4` | **PTRADD** | `(unique, 0x100001df, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5d53d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001df, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5d53dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b90, 8), (unique, 0x10000542, 8)` | Direct function call |
| 205 | `0x5d53dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5d53dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d53dc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d53dc` | **CAST** | `(unique, 0x10000542, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x5d53e0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe0, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 210 | `0x5d53e4` | **CBRANCH** | `` | `(ram, 0x5d53f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5d53f0` | **CALL** | `` | `(ram, 0x320f40, 8), (unique, 0x1000054a, 8), (const, 0xd7, 4)` | Direct function call |
| 212 | `0x5d53f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d53f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d53f0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5d53f0` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x5d53f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5d53f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5d53f4` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5d53fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d3288, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 220 | `0x5d53fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d53fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d53fc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d5404` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 224 | `0x5d5404` | **CBRANCH** | `` | `(ram, 0x5d54c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5d5408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000593, 8)` | Load value from memory address |
| 226 | `0x5d5408` | **CAST** | `(unique, 0x10000593, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 227 | `0x5d5410` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise OR |
| 228 | `0x5d5414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 229 | `0x5d5414` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5d5414` | **CAST** | `(unique, 0x1000059b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 231 | `0x5d5418` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5d5418` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5d5418` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5d5418` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5d5418` | **LOAD** | `(unique, 0x10000438, 4)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 236 | `0x5d5418` | **LOAD** | `(unique, 0x1000043c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000430, 8)` | Load value from memory address |
| 237 | `0x5d541c` | **INT_AND** | `(unique, 0x100000f5, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 238 | `0x5d5420` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100000f5, 1), (const, 0x17, 1)` | Bitwise OR |
| 239 | `0x5d5424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000450, 8), (unique, 0x10000438, 4)` | Store value to memory address |
| 240 | `0x5d5424` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5d5424` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5d5424` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5d5424` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5d5424` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5d5424` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5d5424` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5d5424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (unique, 0x1000043c, 4)` | Store value to memory address |
| 248 | `0x5d5428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x5d5428` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5d5428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5d542c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 252 | `0x5d542c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d542c` | **CAST** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 254 | `0x5d5434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 255 | `0x5d5434` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d5434` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5d5434` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5d5434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000337, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5d543c` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4020, 1)` | Sign-extend integer to a larger bit-width |
| 260 | `0x5d544c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc1ff8, 4), (unique, 0x7c200, 4)` | Signed integer less-than-or-equal (<=) |
| 261 | `0x5d544c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5d544c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004a0, 4), (unique, 0x100004a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5d544c` | **COPY** | `(unique, 0x100004a0, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 264 | `0x5d544c` | **COPY** | `(unique, 0x100004a4, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 265 | `0x5d5450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 266 | `0x5d5450` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x5d5450` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5d5450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5d5454` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 270 | `0x5d5454` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5d5458` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x5d5458` | **CBRANCH** | `` | `(ram, 0x5d5464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5d5460` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | Direct function call |
| 274 | `0x5d5460` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5d5460` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d5460` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d5464` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 278 | `0x5d5464` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5d5464` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5d5464` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5d5464` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5d5468` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x5d5468` | **CBRANCH** | `` | `(ram, 0x5d5478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5d5474` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40c0, 8)` | Direct function call |
| 285 | `0x5d5474` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5d5474` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5d5474` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5d5478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5d5478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5d5478` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5d547c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 292 | `0x5d547c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5d5480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x5d5480` | **CBRANCH** | `` | `(ram, 0x5d5488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5d5484` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 296 | `0x5d5484` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5d5484` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5d5484` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d5488` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4028, 4)` | P-code operation |
| 300 | `0x5d5488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5d5488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5d5488` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5d548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 304 | `0x5d548c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5d548c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5d5490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 307 | `0x5d5490` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5d5490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5d5494` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 310 | `0x5d5494` | **CBRANCH** | `` | `(ram, 0x5d54cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5d5498` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x5d549c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 313 | `0x5d549c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x5d549c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x5d54a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 316 | `0x5d54a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5d54a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005ab, 1), (const, 0x7, 1)` | Bitwise AND |
| 318 | `0x5d54a4` | **CAST** | `(unique, 0x100005ab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 319 | `0x5d54a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 320 | `0x5d54ac` | **CBRANCH** | `` | `(ram, 0x5d5524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x5d54b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 322 | `0x5d54b4` | **CBRANCH** | `` | `(ram, 0x5d55b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x5d54b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x5d54b8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5d54b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5d54bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8), (unique, 0x100005b4, 8)` | Store value to memory address |
| 327 | `0x5d54bc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5d54bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x5d54bc` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5d54bc` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5d54bc` | **CAST** | `(unique, 0x100005b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 332 | `0x5d54c0` | **BRANCH** | `` | `(ram, 0x5d552c, 1)` | Unconditional jump to target address |
| 333 | `0x5d54cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x5d54cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5d54d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x5d54d0` | **CBRANCH** | `` | `(ram, 0x5d54e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 337 | `0x5d54d4` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 338 | `0x5d54d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5d54d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5d54d4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5d54d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 342 | `0x5d54d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5d54dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 344 | `0x5d54dc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d54dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5d54e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5d54e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5d54e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5d54e0` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5d54f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 351 | `0x5d54f8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 352 | `0x5d5508` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846c00, 8)` | Direct copy/assignment of a value |
| 353 | `0x5d550c` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 354 | `0x5d550c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 355 | `0x5d550c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004b8, 8), (unique, 0x100004c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5d550c` | **COPY** | `(unique, 0x100004b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 357 | `0x5d550c` | **COPY** | `(unique, 0x100004c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 358 | `0x5d5514` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 359 | `0x5d5514` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 360 | `0x5d5514` | **COPY** | `(unique, 0x100004d8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 361 | `0x5d5514` | **COPY** | `(unique, 0x100004e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 362 | `0x5d5514` | **COPY** | `(unique, 0x100004f8, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 363 | `0x5d5514` | **COPY** | `(unique, 0x10000500, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 364 | `0x5d5524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x5d5524` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5d5524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5d5528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8), (register, 0x4000, 8)` | Store value to memory address |
| 368 | `0x5d5528` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5d5528` | **PTRADD** | `(unique, 0x1000029f, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x5d5528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5d5528` | **CAST** | `(unique, 0x100005ac, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 372 | `0x5d552c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5d552c` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5d552c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5d552c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5d5530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5d5534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 378 | `0x5d5538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x5d5538` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004c8, 8), (unique, 0x100004d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5d5538` | **COPY** | `(unique, 0x100004c8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 381 | `0x5d5538` | **COPY** | `(unique, 0x100004d0, 8)` | `(unique, 0x100005bc, 8)` | Direct copy/assignment of a value |
| 382 | `0x5d5538` | **CAST** | `(unique, 0x100005bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 383 | `0x5d553c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x5d553c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5d553c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5d553c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000367, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5d5544` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5d5544` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5d5544` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5d5544` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5d5544` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5d5544` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5d5544` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 394 | `0x5d5544` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 395 | `0x5d5544` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 396 | `0x5d554c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x5d554c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5d5550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 399 | `0x5d5550` | **CBRANCH** | `` | `(ram, 0x5d555c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 400 | `0x5d5554` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 401 | `0x5d5554` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d5554` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5d5554` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d5558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 405 | `0x5d5558` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d5558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5d555c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x5d555c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5d555c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5d555c` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5d555c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5d5574` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 413 | `0x5d5578` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 414 | `0x5d5588` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846c00, 8)` | Direct copy/assignment of a value |
| 415 | `0x5d558c` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 416 | `0x5d558c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 417 | `0x5d558c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004a8, 8), (unique, 0x100004b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5d558c` | **COPY** | `(unique, 0x100004a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 419 | `0x5d558c` | **COPY** | `(unique, 0x100004b0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 420 | `0x5d5594` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 421 | `0x5d5594` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 422 | `0x5d5594` | **COPY** | `(unique, 0x100004e8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 423 | `0x5d5594` | **COPY** | `(unique, 0x100004f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 424 | `0x5d5594` | **COPY** | `(unique, 0x10000508, 8)` | `(unique, 0x100005c4, 8)` | Direct copy/assignment of a value |
| 425 | `0x5d5594` | **COPY** | `(unique, 0x10000510, 8)` | `(unique, 0x100005cc, 8)` | Direct copy/assignment of a value |
| 426 | `0x5d5594` | **CAST** | `(unique, 0x100005c4, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 427 | `0x5d5594` | **CAST** | `(unique, 0x100005cc, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 428 | `0x5d55a0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100004d8, 8), (unique, 0x100004e0, 8), (unique, 0x100004e8...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5d55a0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100004f8, 8), (unique, 0x10000500, 8), (unique, 0x10000508...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5d55a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5d55a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5d55a0` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5d55a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000117, 8), (register, 0x4008, 8), (...` | Direct function call |
| 434 | `0x5d55a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5d55a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5d55a4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5d55a4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5d55a4` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x5d55a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 440 | `0x5d55a8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5d55a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5d55ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 443 | `0x5d55ac` | **CBRANCH** | `` | `(ram, 0x5d55b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 444 | `0x5d55b0` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 445 | `0x5d55b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5d55b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5d55b0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d55b4` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100005dc, 8), (unique, 0x100005e4, 8)` | Integer subtraction |
| 449 | `0x5d55b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5d55b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5d55b4` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5d55b4` | **CAST** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 453 | `0x5d55b4` | **CAST** | `(unique, 0x100005e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 454 | `0x5d55bc` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100005ec, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 455 | `0x5d55bc` | **CAST** | `(unique, 0x100005ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 456 | `0x5d55c4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xb6db6db7, 4)` | Integer multiplication |
| 457 | `0x5d55c4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 458 | `0x5d55cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32afa0, 8), (unique, 0x55e00, 4), (const, 0x5, 1)` | Direct function call |
| 459 | `0x5d55cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5d55cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5d55cc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5d55d0` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 463 | `0x5d55e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 464 | `0x5d55e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 465 | `0x5d55e4` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 466 | `0x5d55e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 467 | `0x5d55e4` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 468 | `0x5d55e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 920 | 948 | 28 |
| iVar1 | (unique, 0x100004a0, 4) | ? | — | 920 | 2732 | 1812 |
| iVar1 | (unique, 0x100004a4, 4) | ? | — | 920 | 2733 | 1813 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 927 | 2726 | 1799 |
| pCVar2 | (unique, 0x100004c8, 8) | ? | — | 927 | 2738 | 1811 |
| pCVar2 | (unique, 0x100004d0, 8) | ? | — | 927 | 2739 | 1812 |
| uVar5 | (register, 0x4000, 4) | ? | — | 695 | 697 | 2 |
| iVar6 | (register, 0x4000, 4) | ? | — | 446 | 1280 | 834 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 190 | 197 | 7 |
| RVar3 | (unique, 0x1000043c, 4) | ? | — | 2712 | 2719 | 7 |
| bVar4 | (unique, 0x24300, 1) | ? | — | 49 | 2496 | 2447 |
| bVar4 | (unique, 0x24300, 1) | ? | — | 642 | 2510 | 1868 |
| bVar4 | (unique, 0x24300, 1) | ? | — | 124 | 2503 | 2379 |
| bVar4 | (unique, 0x24300, 1) | ? | — | 276 | 2521 | 2245 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 172 | 2203 | 2031 |
| fVar13 | (register, 0x5000, 4) | ? | — | 549 | 1667 | 1118 |
| fVar13 | (register, 0x5000, 4) | ? | — | 248 | 1667 | 1419 |
| fVar13 | (register, 0x5000, 4) | ? | — | 491 | 1667 | 1176 |
| pEntity | (register, 0x4010, 8) | ? | — | 37 | 2646 | 2609 |
| Coors | (unique, 0x100004f8, 8) | ? | — | 1364 | 2744 | 1380 |
| Coors | (unique, 0x10000500, 8) | ? | — | 1364 | 2745 | 1381 |
| Coors | (unique, 0x10000508, 8) | ? | — | 1364 | 2746 | 1382 |
| Coors | (unique, 0x10000510, 8) | ? | — | 1364 | 2747 | 1383 |
| Coors | (register, 0x4008, 8) | ? | — | 2625 | 2745 | 120 |
| Coors | (register, 0x4010, 8) | ? | — | 1364 | 2775 | 1411 |
| bExtinguishEnabled | (register, 0x4018, 1) | ? | — | — | — | — |
| fFireSize | (register, 0x5000, 4) | ? | — | — | — | — |
| Strength | (register, 0x4028, 4) | ? | — | 248 | 248 | 0 |
| NumGenerationsAllowed | (register, 0x4020, 1) | ? | — | 201 | 201 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 429 | 435 | 6 |
| bpName | (unique, 0x3b500, 8) | ? | — | 926 | 2740 | 1814 |
| bpName | (unique, 0x3b500, 8) | ? | — | 924 | 2742 | 1818 |
| bpName | (unique, 0x100004a8, 8) | ? | — | 924 | 2734 | 1810 |
| bpName | (unique, 0x100004b0, 8) | ? | — | 924 | 2735 | 1811 |
| bpName | (unique, 0x100004b8, 8) | ? | — | 926 | 2736 | 1810 |
| bpName | (unique, 0x100004c0, 8) | ? | — | 926 | 2737 | 1811 |
| bpName | (unique, 0x100004d8, 8) | ? | — | 1335 | 2740 | 1405 |
| bpName | (unique, 0x100004e0, 8) | ? | — | 1335 | 2741 | 1406 |
| bpName | (unique, 0x100004e8, 8) | ? | — | 1335 | 2742 | 1407 |
| bpName | (unique, 0x100004f0, 8) | ? | — | 1335 | 2743 | 1408 |
| bpName | (register, 0x4008, 8) | ? | — | 429 | 1335 | 906 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 1543 | 2610 | 1067 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 1543 | 2754 | 1211 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 1537 | 2604 | 1067 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 1537 | 2765 | 1228 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 677 | 1310 | 633 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 629 | 2614 | 1985 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 672 | 1310 | 638 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 159 | 1307 | 1148 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 111 | 2611 | 2500 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 154 | 1307 | 1153 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 243 | 247 | 4 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1543 | 2616 | 1073 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1537 | 2613 | 1076 |
| this | (register, 0x4000, 8) | ? | — | 167 | 2777 | 2610 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 167 | 2776 | 2609 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 318 | 2648 | 2330 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 295 | 1536 | 1241 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 481 | 1536 | 1055 |
| ppCVar12 | (register, 0x40b8, 8) | ? | — | 629 | 2752 | 2123 |
| ppCVar12 | (register, 0x40b8, 8) | ? | — | 111 | 2763 | 2652 |
| ppCVar12 | (register, 0x40c0, 8) | ? | — | 227 | 2630 | 2403 |
| pp_Var9 | (register, 0x4040, 8) | ? | — | 68 | 2758 | 2690 |
| pp_Var9 | (register, 0x40b8, 8) | ? | — | 81 | 2762 | 2681 |
| local_50 | (register, 0x4040, 8) | ? | — | 2216 | 2729 | 513 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2205 | 2232 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2209 | 2230 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2210 | 2230 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2205 | 2232 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2206 | 2232 | 26 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2210 | 2224 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2224 | 2225 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2206 | 2227 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2227 | 2228 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2207 | 2228 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2207 | 2225 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2208 | 2225 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2211 | 2225 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2211 | 2233 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2212 | 2233 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2213 | 2233 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2213 | 2231 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2214 | 2231 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2214 | 2229 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2215 | 2229 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2222 | 2720 | 498 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2215 | 2223 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2221 | 2223 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2216 | 2220 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2220 | 2221 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2217 | 2221 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2217 | 2222 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2218 | 2222 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2219 | 2222 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2219 | 2219 | 0 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 586 | 597 | 11 |
| pbVar10 | (register, 0x40b8, 8) | ? | — | 599 | 2699 | 2100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| Coors | CVector * | 6 |
| bExtinguishEnabled | typedef bool8 uchar | 1 |
| fFireSize | float | 1 |
| Strength | typedef Int32 sdword | 1 |
| NumGenerationsAllowed | typedef Int8 char | 1 |
| this | CFireManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar5 | typedef uint32 dword | (register, 0x4000, 4) |
| iVar6 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x5d544c | SUBPIECE@0x5d5450 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5d5538 | PTRSUB@0x5d553c, PTRSUB@0x5d5544, PTRSUB@0x5d5544 |
| fVar13 | (register, 0x5000, 4) | 0x5d54e0 | FLOAT_LESS@0x5d550c, FLOAT_LESSEQUAL@0x5d5514 |
| Coors | (register, 0x4010, 8) | 0x5d55a0 | PTRSUB@0x5d55a4 |
| bpName | (unique, 0x3b500, 8) | 0x5d550c | COPY@0x5d5514 |
| bpName | (unique, 0x3b500, 8) | 0x5d558c | COPY@0x5d5594 |
| bpName | (register, 0x4008, 8) | 0x5d55a0 | CALL@0x5d55a4 |
| pCVar7 | (register, 0x4000, 8) | 0x5d53c0 | CALL@0x5d53c4 |
| pCVar7 | (register, 0x4000, 8) | 0x5d53a0 | CALL@0x5d53a4 |
| pCVar7 | (register, 0x4040, 8) | 0x5d53b4 | PTRSUB@0x5d53b4 |
| pCVar7 | (register, 0x4040, 8) | 0x5d5394 | PTRSUB@0x5d5394 |
| pCVar11 | (register, 0x4040, 8) | 0x5d552c | PTRSUB@0x5d5530, INT_NOTEQUAL@0x5d5534 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d52f8 | INDIRECT@0x5d53a4, MULTIEQUAL@0x5d53a8, MULTIEQUAL@0x5d53f4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d5368 | INDIRECT@0x5d53c4, MULTIEQUAL@0x5d53c8, MULTIEQUAL@0x5d53cc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d53a8 | MULTIEQUAL@0x5d53f4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d53c8 | MULTIEQUAL@0x5d53cc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d53cc | INDIRECT@0x5d53dc, MULTIEQUAL@0x5d53f4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d53f4 | INDIRECT@0x5d53fc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d5464 | INDIRECT@0x5d5474, MULTIEQUAL@0x5d5478 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d5478 | INDIRECT@0x5d5484, MULTIEQUAL@0x5d5488 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d5488 | INDIRECT@0x5d54d4, MULTIEQUAL@0x5d54e0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d54e0 | MULTIEQUAL@0x5d55a0, MULTIEQUAL@0x5d55a0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d555c | MULTIEQUAL@0x5d55a0, MULTIEQUAL@0x5d55a0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d55a0 | INDIRECT@0x5d55a4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5d55b4 | INDIRECT@0x5d55cc |

### SSA Def-Use Graph

Nodes: 97 | Edges: 305

## Decompiler AST

Nodes: 1001 | Edges: 1000

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d5268 | — |
| block_1 | BlockNode | B1 | 0x5d5298 | — |
| block_2 | BlockNode | B2 | 0x5d5320 | — |
| block_3 | BlockNode | B3 | 0x5d5328 | — |
| block_4 | BlockNode | B4 | 0x5d5344 | — |
| block_5 | BlockNode | B5 | 0x5d5360 | — |
| block_6 | BlockNode | B6 | 0x5d5368 | — |
| block_7 | BlockNode | B7 | 0x5d5370 | — |
| block_8 | BlockNode | B8 | 0x5d53b0 | — |
| block_9 | BlockNode | B9 | 0x5d5380 | — |
| block_10 | BlockNode | B10 | 0x5d5388 | — |
| block_11 | BlockNode | B11 | 0x5d53b4 | — |
| block_12 | BlockNode | B12 | 0x5d53c0 | — |
| block_13 | BlockNode | B13 | 0x5d53c8 | — |
| block_14 | BlockNode | B14 | 0x5d53cc | — |
| block_15 | BlockNode | B15 | 0x5d53d4 | — |
| block_16 | BlockNode | B16 | 0x5d53e8 | — |
| block_17 | BlockNode | B17 | 0x5d52a8 | — |
| block_18 | BlockNode | B18 | 0x5d52b0 | — |
| block_19 | BlockNode | B19 | 0x5d52b8 | — |
| block_20 | BlockNode | B20 | 0x5d52d4 | — |
| block_21 | BlockNode | B21 | 0x5d52f0 | — |
| block_22 | BlockNode | B22 | 0x5d52f8 | — |
| block_23 | BlockNode | B23 | 0x5d5300 | — |
| block_24 | BlockNode | B24 | 0x5d5390 | — |
| block_25 | BlockNode | B25 | 0x5d5310 | — |
| block_26 | BlockNode | B26 | 0x5d5318 | — |
| block_27 | BlockNode | B27 | 0x5d5394 | — |
| block_28 | BlockNode | B28 | 0x5d53a0 | — |
| block_29 | BlockNode | B29 | 0x5d53a8 | — |
| block_30 | BlockNode | B30 | 0x5d53f4 | — |
| block_31 | BlockNode | B31 | 0x5d54c4 | — |
| block_32 | BlockNode | B32 | 0x5d5408 | — |
| block_33 | BlockNode | B33 | 0x5d544c | — |
| block_34 | BlockNode | B34 | 0x5d544c | — |
| block_35 | BlockNode | B35 | 0x5d545c | — |
| block_36 | BlockNode | B36 | 0x5d5464 | — |
| block_37 | BlockNode | B37 | 0x5d546c | — |
| block_38 | BlockNode | B38 | 0x5d5478 | — |
| block_39 | BlockNode | B39 | 0x5d5484 | — |
| block_40 | BlockNode | B40 | 0x5d5488 | — |
| block_41 | BlockNode | B41 | 0x5d54cc | — |
| block_42 | BlockNode | B42 | 0x5d54d4 | — |
| block_43 | BlockNode | B43 | 0x5d54e0 | — |
| block_44 | BlockNode | B44 | 0x5d550c | — |
| block_45 | BlockNode | B45 | 0x5d550c | — |
| block_46 | BlockNode | B46 | 0x5d5514 | — |
| block_47 | BlockNode | B47 | 0x5d5498 | — |
| block_48 | BlockNode | B48 | 0x5d5524 | — |
| block_49 | BlockNode | B49 | 0x5d54b0 | — |
| block_50 | BlockNode | B50 | 0x5d54b8 | — |
| block_51 | BlockNode | B51 | 0x5d552c | — |
| block_52 | BlockNode | B52 | 0x5d5538 | — |
| block_53 | BlockNode | B53 | 0x5d5538 | — |
| block_54 | BlockNode | B54 | 0x5d5554 | — |
| block_55 | BlockNode | B55 | 0x5d555c | — |
| block_56 | BlockNode | B56 | 0x5d558c | — |
| block_57 | BlockNode | B57 | 0x5d558c | — |
| block_58 | BlockNode | B58 | 0x5d5594 | — |
| block_59 | BlockNode | B59 | 0x5d55a0 | — |
| block_60 | BlockNode | B60 | 0x5d55b0 | — |
| block_61 | BlockNode | B61 | 0x5d55b4 | — |
| stmt_0 | StmtNode | assignment | 0x5d5268 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d5268 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d5294 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5d5294 | 3 |
| expr_7 | ExprNode | None (ram, 0x5d53f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5d5298 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d5298 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x5a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d529c | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000518, 1), (const, 0x7, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d529c | 7 |
| expr_15 | ExprNode | (unique, 0x10000518, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d52a0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5d52a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d5320, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d52a8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5d52ac | 11 |
| expr_23 | ExprNode | None (ram, 0x5d53f4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5d52b0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d52b0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d52b0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d52b0 | 15 |
| expr_31 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d52b4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5d52b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x5d53f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5d52b8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000552, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d52b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000552, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d52c0 | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_42 | StmtNode | store | 0x5d52c4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055a, 8), (unique, 0x24900, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d52c4 | 22 |
| expr_45 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d52c4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000055a, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5d52c8 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d52c8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d52c8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d52c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000307, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5d52cc | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000562, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d52cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000562, 8) (register, 0x40b8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d52d0 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000eb, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x5d52d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x5d53f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d52d0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5d52d4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000056a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d52d4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d52d4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x1000056a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d52dc | 36 |
| expr_73 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x4a100, 1), (const, 0xe6, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d52e0 | 37 |
| expr_75 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000ed, 1), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | store | 0x5d52e4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000572, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d52e4 | 39 |
| expr_79 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d52e4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d52e4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000572, 8) (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5d52e8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057a, 8), (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d52e8 | 43 |
| expr_87 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x66, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d52e8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000057a, 8) (register, 0x40b8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d52ec | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5d52ec | 46 |
| expr_93 | ExprNode | None (ram, 0x5d52f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x5d52f0 | 47 |
| expr_95 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d52f0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d52f0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d52f0 | 50 |
| expr_101 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | store | 0x5d52f4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d52f4 | 52 |
| expr_105 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d52f4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5d52f8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d52f8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x5d52f8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x5d52f8 | 57 |
| expr_115 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d52f8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000582, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d52f8 | 59 |
| expr_119 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000582, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d52fc | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5d52fc | 61 |
| expr_123 | ExprNode | None (ram, 0x5d53f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5d5300 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d5300 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d5304 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000058a, 1), (const, 0x7, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d5304 | 65 |
| expr_131 | ExprNode | (unique, 0x1000058a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d5308 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x5d530c | 67 |
| expr_135 | ExprNode | None (ram, 0x5d5390, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d5310 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x5d5314 | 69 |
| expr_139 | ExprNode | None (ram, 0x5d53a0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d5318 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5d531c | 71 |
| expr_143 | ExprNode | None (ram, 0x5d5394, 1) | — | — |
| stmt_144 | StmtNode | load | 0x5d5320 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000519, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d5320 | 73 |
| expr_147 | ExprNode | (unique, 0x10000167, 8) (register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d5320 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x58, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d5320 | 75 |
| expr_151 | ExprNode | (unique, 0x10000519, 8) (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d5324 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5d5324 | 77 |
| expr_155 | ExprNode | None (ram, 0x5d53cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5d5328 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d5330 | 79 |
| expr_159 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_160 | StmtNode | store | 0x5d5334 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24900, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d5334 | 81 |
| expr_163 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x255, 4) | — | — |
| stmt_164 | StmtNode | load | 0x5d5338 | 82 |
| expr_165 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000521, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d5338 | 83 |
| expr_167 | ExprNode | (unique, 0x10000177, 8) (register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d5338 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8), (const, 0x58, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d5338 | 85 |
| expr_171 | ExprNode | (unique, 0x10000521, 8) (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5d533c | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d5340 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ec, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x5d5340 | 88 |
| expr_177 | ExprNode | None (ram, 0x5d53cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d5340 | 89 |
| expr_179 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d5344 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5d5344 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000529, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d5344 | 92 |
| expr_185 | ExprNode | (unique, 0x10000529, 8) (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d534c | 93 |
| expr_187 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x4a100, 1), (const, 0xe6, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d5350 | 94 |
| expr_189 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000f1, 1), (const, 0x10, 1) | — | — |
| stmt_190 | StmtNode | store | 0x5d5354 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d5354 | 96 |
| expr_193 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x269, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d5354 | 97 |
| expr_195 | ExprNode | (unique, 0x100003b8, 8) (register, 0x40b8, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d5354 | 98 |
| expr_197 | ExprNode | (unique, 0x100003c0, 8) (register, 0x40b8, 8), (const, 0x21, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d5354 | 99 |
| expr_199 | ExprNode | (unique, 0x100003c8, 8) (register, 0x40b8, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d5354 | 100 |
| expr_201 | ExprNode | (unique, 0x100003d0, 8) (register, 0x40b8, 8), (const, 0x23, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | store | 0x5d5354 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x5d5354 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x5d5354 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x5d5358 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x74700, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d5358 | 105 |
| expr_211 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x26c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d535c | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x5d535c | 107 |
| expr_215 | ExprNode | None (ram, 0x5d5368, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | call | 0x5d5360 | 108 |
| expr_217 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d5360 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x270, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d5360 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x270, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d5360 | 111 |
| expr_223 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x270, 4) | — | — |
| stmt_224 | StmtNode | store | 0x5d5364 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d5364 | 113 |
| expr_227 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x273, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d5364 | 114 |
| expr_229 | ExprNode | (unique, 0x100003d8, 8) (register, 0x40b8, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d5364 | 115 |
| expr_231 | ExprNode | (unique, 0x100003e0, 8) (register, 0x40b8, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d5364 | 116 |
| expr_233 | ExprNode | (unique, 0x100003e8, 8) (register, 0x40b8, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d5364 | 117 |
| expr_235 | ExprNode | (unique, 0x100003f0, 8) (register, 0x40b8, 8), (const, 0x33, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d5364 | 118 |
| expr_237 | ExprNode | (unique, 0x100003f8, 8) (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d5364 | 119 |
| expr_239 | ExprNode | (unique, 0x10000400, 8) (register, 0x40b8, 8), (const, 0x35, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d5364 | 120 |
| expr_241 | ExprNode | (unique, 0x10000408, 8) (register, 0x40b8, 8), (const, 0x36, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d5364 | 121 |
| expr_243 | ExprNode | (unique, 0x10000410, 8) (register, 0x40b8, 8), (const, 0x37, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | store | 0x5d5364 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x5d5364 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x5d5364 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x5d5364 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | store | 0x5d5364 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x5d5364 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x5d5364 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d5368 | 129 |
| expr_259 | ExprNode | (unique, 0x10000531, 8) (register, 0x40b8, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x5d5368 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d5368 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x5d5368 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x5d5368 | 133 |
| expr_267 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d5368 | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000531, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d536c | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x5d536c | 136 |
| expr_273 | ExprNode | None (ram, 0x5d53cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | load | 0x5d5370 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d5370 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d5374 | 139 |
| expr_279 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000539, 1), (const, 0x7, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d5374 | 140 |
| expr_281 | ExprNode | (unique, 0x10000539, 1) (unique, 0x4a100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d5378 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x5d537c | 142 |
| expr_285 | ExprNode | None (ram, 0x5d53b0, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d5380 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x5d5384 | 144 |
| expr_289 | ExprNode | None (ram, 0x5d53c0, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d5388 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x5d538c | 146 |
| expr_293 | ExprNode | None (ram, 0x5d53b4, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d5390 | 147 |
| expr_295 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d5390 | 148 |
| expr_297 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000197, 8), (const, 0x58, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d5390 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000058b, 8) | — | — |
| stmt_300 | StmtNode | store | 0x5d5394 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d5394 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d5394 | 152 |
| expr_305 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x98, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d5394 | 153 |
| expr_307 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d5394 | 154 |
| expr_309 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x5d5398 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d539c | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x5d539c | 157 |
| expr_315 | ExprNode | None (ram, 0x5d53a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d53a0 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d53a0 | 159 |
| expr_319 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_320 | StmtNode | call | 0x5d53a4 | 160 |
| expr_321 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d53a4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d53a4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d53a4 | 163 |
| expr_327 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x9f, 4) | — | — |
| stmt_328 | StmtNode | store | 0x5d53a8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d53a8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x5d53a8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x5d53a8 | 167 |
| expr_335 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0xa2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d53a8 | 168 |
| expr_337 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x5d53ac | 169 |
| expr_339 | ExprNode | None (ram, 0x5d53f4, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d53b0 | 170 |
| expr_341 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d53b0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100001af, 8), (const, 0x58, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d53b0 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053a, 8) | — | — |
| stmt_346 | StmtNode | store | 0x5d53b4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d53b4 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d53b4 | 175 |
| expr_351 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x29e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d53b4 | 176 |
| expr_353 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d53b4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x5d53b8 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d53bc | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x5d53bc | 180 |
| expr_361 | ExprNode | None (ram, 0x5d53c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d53c0 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d53c0 | 182 |
| expr_365 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_366 | StmtNode | call | 0x5d53c4 | 183 |
| expr_367 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d53c4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x2a5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d53c4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2a5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d53c4 | 186 |
| expr_373 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x2a5, 4) | — | — |
| stmt_374 | StmtNode | store | 0x5d53c8 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d53c8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x5d53c8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x5d53c8 | 190 |
| expr_381 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x2a8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d53c8 | 191 |
| expr_383 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_384 | StmtNode | load | 0x5d53cc | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d53cc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x5d53cc | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x5d53cc | 195 |
| expr_391 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)... | — | — |
| stmt_392 | StmtNode | assignment | 0x5d53cc | 196 |
| expr_393 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_394 | StmtNode | assignment | 0x5d53cc | 197 |
| expr_395 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d53cc | 198 |
| expr_397 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d53cc | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031f, 8), (const, 0xc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d53d0 | 200 |
| expr_401 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x5d53d0 | 201 |
| expr_403 | ExprNode | None (ram, 0x5d53f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d53d4 | 202 |
| expr_405 | ExprNode | (unique, 0x100001df, 8) (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_406 | StmtNode | assignment | 0x5d53d4 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001df, 8), (const, 0x38, 8) | — | — |
| stmt_408 | StmtNode | call | 0x5d53dc | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (ram, 0x321b90, 8), (unique, 0x10000542, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d53dc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x2b7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d53dc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2b7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d53dc | 207 |
| expr_415 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x2b7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d53dc | 208 |
| expr_417 | ExprNode | (unique, 0x10000542, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d53e0 | 209 |
| expr_419 | ExprNode | (register, 0x105, 1) (const, 0xe0, 4), (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x5d53e4 | 210 |
| expr_421 | ExprNode | None (ram, 0x5d53f4, 1), (register, 0x105, 1) | — | — |
| stmt_422 | StmtNode | call | 0x5d53f0 | 211 |
| expr_423 | ExprNode | None (ram, 0x320f40, 8), (unique, 0x1000054a, 8), (const, 0xd7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d53f0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x2c7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d53f0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2c7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d53f0 | 214 |
| expr_429 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x2c7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d53f0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d53f4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x5d53f4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x5d53f4 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5268 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x5d5268 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x5d5294 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d5294 | if ((unique, 0x31600, 1)) goto (ram, 0x5d53f4, 1) |  | (ram, 0x5d53f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5d5298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5d5298 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x5a, 8) | inferred |
| 6 | 0x5d529c | (unique, 0x24300, 1) = int_and((unique, 0x10000518, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000518, 1), (const, 0x7, 1) | inferred |
| 7 | 0x5d529c | (unique, 0x10000518, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000518, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5d52a0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 9 | 0x5d52a4 | if ((register, 0x108, 1)) goto (ram, 0x5d5320, 1) |  | (ram, 0x5d5320, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5d52a8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 11 | 0x5d52ac | if ((register, 0x108, 1)) goto (ram, 0x5d53f4, 1) |  | (ram, 0x5d53f4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5d52b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 13 | 0x5d52b0 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 14 | 0x5d52b0 | (unique, 0x1000013f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5d52b0 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d52b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5d52b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d53f4, 1) |  | (ram, 0x5d53f4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x5d52b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000552, 8) | exact |
| 19 | 0x5d52b8 | (unique, 0x10000552, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000552, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x5d52c0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 21 | 0x5d52c4 | *((unique, 0x1000055a, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x1000055a, 8), (unique, 0x24900, 1) | exact |
| 22 | 0x5d52c4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x4f, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x4f, 4) | inferred |
| 23 | 0x5d52c4 | (unique, 0x1000055a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000055a, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x5d52c8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 25 | 0x5d52c8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 26 | 0x5d52c8 | (unique, 0x1000014f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5d52c8 | (unique, 0x10000307, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5d52cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000562, 8) | exact |
| 29 | 0x5d52cc | (unique, 0x10000562, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000562, 8) | (register, 0x40b8, 8) | inferred |
| 30 | 0x5d52d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000eb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000eb, 1), (const, 0x0, 1) | inferred |
| 31 | 0x5d52d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d53f4, 1) |  | (ram, 0x5d53f4, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x5d52d0 | (unique, 0x100000eb, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000eb, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 33 | 0x5d52d4 | (unique, 0x1000056a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000056a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5d52d4 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5d52d4 | (register, 0x4000, 8) = cast((unique, 0x1000056a, 8)) | (register, 0x4000, 8) | (unique, 0x1000056a, 8) | inferred |
| 36 | 0x5d52dc | (unique, 0x100000ed, 1) = int_and((unique, 0x4a100, 1), (const, 0xe6, 1)) | (unique, 0x100000ed, 1) | (unique, 0x4a100, 1), (const, 0xe6, 1) | inferred |
| 37 | 0x5d52e0 | (unique, 0x74700, 1) = int_or((unique, 0x100000ed, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x100000ed, 1), (const, 0x10, 1) | inferred |
| 38 | 0x5d52e4 | *((unique, 0x10000572, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000572, 8), (const, 0x0, 4) | exact |
| 39 | 0x5d52e4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x63, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x63, 4) | inferred |
| 40 | 0x5d52e4 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5d52e4 | (unique, 0x10000572, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000572, 8) | (unique, 0xc000, 8) | inferred |
| 42 | 0x5d52e8 | *((unique, 0x1000057a, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000057a, 8), (unique, 0x74700, 1) | exact |
| 43 | 0x5d52e8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x66, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x66, 4) | inferred |
| 44 | 0x5d52e8 | (unique, 0x1000057a, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000057a, 8) | (register, 0x40b8, 8) | inferred |
| 45 | 0x5d52ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5d52ec | if ((unique, 0x31600, 1)) goto (ram, 0x5d52f8, 1) |  | (ram, 0x5d52f8, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x5d52f0 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x5d52f0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6a, 4) | inferred |
| 49 | 0x5d52f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4) | inferred |
| 50 | 0x5d52f0 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x6a, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x6a, 4) | inferred |
| 51 | 0x5d52f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 52 | 0x5d52f4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x6d, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x6d, 4) | inferred |
| 53 | 0x5d52f4 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5d52f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 55 | 0x5d52f8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 56 | 0x5d52f8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 57 | 0x5d52f8 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 58 | 0x5d52f8 | (unique, 0x10000582, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000582, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5d52f8 | (register, 0x40b8, 8) = cast((unique, 0x10000582, 8)) | (register, 0x40b8, 8) | (unique, 0x10000582, 8) | inferred |
| 60 | 0x5d52fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5d52fc | if ((unique, 0x31600, 1)) goto (ram, 0x5d53f4, 1) |  | (ram, 0x5d53f4, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x5d5300 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x5d5300 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 64 | 0x5d5304 | (unique, 0x24300, 1) = int_and((unique, 0x1000058a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000058a, 1), (const, 0x7, 1) | inferred |
| 65 | 0x5d5304 | (unique, 0x1000058a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000058a, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x5d5308 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 67 | 0x5d530c | if ((register, 0x108, 1)) goto (ram, 0x5d5390, 1) |  | (ram, 0x5d5390, 1), (register, 0x108, 1) | inferred |
| 68 | 0x5d5310 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 69 | 0x5d5314 | if ((register, 0x108, 1)) goto (ram, 0x5d53a0, 1) |  | (ram, 0x5d53a0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5d5318 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 71 | 0x5d531c | branch((ram, 0x5d5394, 1)) |  | (ram, 0x5d5394, 1) | inferred |
| 72 | 0x5d5320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000519, 8) | exact |
| 73 | 0x5d5320 | (unique, 0x10000167, 8) = ptradd((register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x10000167, 8) | (register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 74 | 0x5d5320 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x58, 8) | inferred |
| 75 | 0x5d5320 | (unique, 0x10000519, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000519, 8) | (unique, 0xc200, 8) | inferred |
| 76 | 0x5d5324 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5d5324 | if ((unique, 0x31600, 1)) goto (ram, 0x5d53cc, 1) |  | (ram, 0x5d53cc, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x5d5328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 79 | 0x5d5330 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 80 | 0x5d5334 | *((register, 0x4040, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24900, 1) | exact |
| 81 | 0x5d5334 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x255, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x255, 4) | inferred |
| 82 | 0x5d5338 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 83 | 0x5d5338 | (unique, 0x10000177, 8) = ptradd((register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x10000177, 8) | (register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 84 | 0x5d5338 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8), (const, 0x58, 8) | inferred |
| 85 | 0x5d5338 | (unique, 0x10000521, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000521, 8) | (unique, 0xc200, 8) | inferred |
| 86 | 0x5d533c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 87 | 0x5d5340 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ec, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ec, 1), (const, 0x0, 1) | inferred |
| 88 | 0x5d5340 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d53cc, 1) |  | (ram, 0x5d53cc, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x5d5340 | (unique, 0x100000ec, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ec, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 90 | 0x5d5344 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 91 | 0x5d5344 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000529, 8) | exact |
| 92 | 0x5d5344 | (unique, 0x10000529, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000529, 8) | (unique, 0xc200, 8) | inferred |
| 93 | 0x5d534c | (unique, 0x100000f1, 1) = int_and((unique, 0x4a100, 1), (const, 0xe6, 1)) | (unique, 0x100000f1, 1) | (unique, 0x4a100, 1), (const, 0xe6, 1) | inferred |
| 94 | 0x5d5350 | (unique, 0x74700, 1) = int_or((unique, 0x100000f1, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x100000f1, 1), (const, 0x10, 1) | inferred |
| 95 | 0x5d5354 | *((unique, 0x100003b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 1) | exact |
| 96 | 0x5d5354 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x269, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x269, 4) | inferred |
| 97 | 0x5d5354 | (unique, 0x100003b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x100003b8, 8) | (register, 0x40b8, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 98 | 0x5d5354 | (unique, 0x100003c0, 8) = ptradd((register, 0x40b8, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x100003c0, 8) | (register, 0x40b8, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 99 | 0x5d5354 | (unique, 0x100003c8, 8) = ptradd((register, 0x40b8, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x100003c8, 8) | (register, 0x40b8, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 100 | 0x5d5354 | (unique, 0x100003d0, 8) = ptradd((register, 0x40b8, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x100003d0, 8) | (register, 0x40b8, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 101 | 0x5d5354 | *((unique, 0x100003c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x0, 1) | exact |
| 102 | 0x5d5354 | *((unique, 0x100003c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0x0, 1) | exact |
| 103 | 0x5d5354 | *((unique, 0x100003d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0x0, 1) | exact |
| 104 | 0x5d5358 | *((register, 0x40b8, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x74700, 1) | exact |
| 105 | 0x5d5358 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x26c, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x26c, 4) | inferred |
| 106 | 0x5d535c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5d535c | if ((unique, 0x31600, 1)) goto (ram, 0x5d5368, 1) |  | (ram, 0x5d5368, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x5d5360 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x5d5360 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x270, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x270, 4) | inferred |
| 110 | 0x5d5360 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x270, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x270, 4) | inferred |
| 111 | 0x5d5360 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x270, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x270, 4) | inferred |
| 112 | 0x5d5364 | *((unique, 0x100003d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 1) | exact |
| 113 | 0x5d5364 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x273, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x273, 4) | inferred |
| 114 | 0x5d5364 | (unique, 0x100003d8, 8) = ptradd((register, 0x40b8, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x100003d8, 8) | (register, 0x40b8, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 115 | 0x5d5364 | (unique, 0x100003e0, 8) = ptradd((register, 0x40b8, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x100003e0, 8) | (register, 0x40b8, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 116 | 0x5d5364 | (unique, 0x100003e8, 8) = ptradd((register, 0x40b8, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0x100003e8, 8) | (register, 0x40b8, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 117 | 0x5d5364 | (unique, 0x100003f0, 8) = ptradd((register, 0x40b8, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0x100003f0, 8) | (register, 0x40b8, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 118 | 0x5d5364 | (unique, 0x100003f8, 8) = ptradd((register, 0x40b8, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x100003f8, 8) | (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 119 | 0x5d5364 | (unique, 0x10000400, 8) = ptradd((register, 0x40b8, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x10000400, 8) | (register, 0x40b8, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 120 | 0x5d5364 | (unique, 0x10000408, 8) = ptradd((register, 0x40b8, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0x10000408, 8) | (register, 0x40b8, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 121 | 0x5d5364 | (unique, 0x10000410, 8) = ptradd((register, 0x40b8, 8), (const, 0x37, 8), (const, 0x1, 8)) | (unique, 0x10000410, 8) | (register, 0x40b8, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 122 | 0x5d5364 | *((unique, 0x100003e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0x0, 1) | exact |
| 123 | 0x5d5364 | *((unique, 0x100003e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 1) | exact |
| 124 | 0x5d5364 | *((unique, 0x100003f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 1) | exact |
| 125 | 0x5d5364 | *((unique, 0x100003f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | exact |
| 126 | 0x5d5364 | *((unique, 0x10000400, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0x0, 1) | exact |
| 127 | 0x5d5364 | *((unique, 0x10000408, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x0, 1) | exact |
| 128 | 0x5d5364 | *((unique, 0x10000410, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0x0, 1) | exact |
| 129 | 0x5d5368 | (unique, 0x10000531, 8) = ptradd((register, 0x40b8, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000531, 8) | (register, 0x40b8, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 130 | 0x5d5368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 131 | 0x5d5368 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 132 | 0x5d5368 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 133 | 0x5d5368 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 134 | 0x5d5368 | (register, 0x40b8, 8) = cast((unique, 0x10000531, 8)) | (register, 0x40b8, 8) | (unique, 0x10000531, 8) | inferred |
| 135 | 0x5d536c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5d536c | if ((unique, 0x31600, 1)) goto (ram, 0x5d53cc, 1) |  | (ram, 0x5d53cc, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x5d5370 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x5d5370 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 139 | 0x5d5374 | (unique, 0x24300, 1) = int_and((unique, 0x10000539, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000539, 1), (const, 0x7, 1) | inferred |
| 140 | 0x5d5374 | (unique, 0x10000539, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000539, 1) | (unique, 0x4a100, 1) | inferred |
| 141 | 0x5d5378 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 142 | 0x5d537c | if ((register, 0x108, 1)) goto (ram, 0x5d53b0, 1) |  | (ram, 0x5d53b0, 1), (register, 0x108, 1) | inferred |
| 143 | 0x5d5380 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 144 | 0x5d5384 | if ((register, 0x108, 1)) goto (ram, 0x5d53c0, 1) |  | (ram, 0x5d53c0, 1), (register, 0x108, 1) | inferred |
| 145 | 0x5d5388 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 146 | 0x5d538c | branch((ram, 0x5d53b4, 1)) |  | (ram, 0x5d53b4, 1) | inferred |
| 147 | 0x5d5390 | (unique, 0x10000197, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 148 | 0x5d5390 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x58, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000197, 8), (const, 0x58, 8) | inferred |
| 149 | 0x5d5390 | (unique, 0x23700, 8) = cast((unique, 0x1000058b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058b, 8) | inferred |
| 150 | 0x5d5394 | *((unique, 0x1000030f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030f, 8), (const, 0x0, 8) | exact |
| 151 | 0x5d5394 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x5d5394 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x98, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x98, 4) | inferred |
| 153 | 0x5d5394 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5d5394 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5d5398 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 156 | 0x5d539c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5d539c | if ((unique, 0x31600, 1)) goto (ram, 0x5d53a8, 1) |  | (ram, 0x5d53a8, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x5d53a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x5d53a0 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 160 | 0x5d53a4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 161 | 0x5d53a4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9f, 4) | inferred |
| 162 | 0x5d53a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | inferred |
| 163 | 0x5d53a4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x9f, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x9f, 4) | inferred |
| 164 | 0x5d53a8 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 165 | 0x5d53a8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 166 | 0x5d53a8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 167 | 0x5d53a8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xa2, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xa2, 4) | inferred |
| 168 | 0x5d53a8 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 169 | 0x5d53ac | branch((ram, 0x5d53f4, 1)) |  | (ram, 0x5d53f4, 1) | inferred |
| 170 | 0x5d53b0 | (unique, 0x100001af, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 171 | 0x5d53b0 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x58, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100001af, 8), (const, 0x58, 8) | inferred |
| 172 | 0x5d53b0 | (unique, 0x23700, 8) = cast((unique, 0x1000053a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053a, 8) | inferred |
| 173 | 0x5d53b4 | *((unique, 0x10000317, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 8) | exact |
| 174 | 0x5d53b4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x5d53b4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x29e, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x29e, 4) | inferred |
| 176 | 0x5d53b4 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5d53b4 | (unique, 0x10000317, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5d53b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 179 | 0x5d53bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5d53bc | if ((unique, 0x31600, 1)) goto (ram, 0x5d53c8, 1) |  | (ram, 0x5d53c8, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x5d53c0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x5d53c0 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 183 | 0x5d53c4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 184 | 0x5d53c4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2a5, 4) | inferred |
| 185 | 0x5d53c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2a5, 4) | inferred |
| 186 | 0x5d53c4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x2a5, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x2a5, 4) | inferred |
| 187 | 0x5d53c8 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 188 | 0x5d53c8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 189 | 0x5d53c8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 190 | 0x5d53c8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x2a8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x2a8, 4) | inferred |
| 191 | 0x5d53c8 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 192 | 0x5d53cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x5d53cc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 194 | 0x5d53cc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 195 | 0x5d53cc | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0... | inferred |
| 196 | 0x5d53cc | (unique, 0x100001c7, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x100001c7, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 197 | 0x5d53cc | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5d53cc | (unique, 0x1000031f, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 199 | 0x5d53cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031f, 8), (const, 0xc, 8) | inferred |
| 200 | 0x5d53d0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 201 | 0x5d53d0 | if ((unique, 0x31300, 1)) goto (ram, 0x5d53f4, 1) |  | (ram, 0x5d53f4, 1), (unique, 0x31300, 1) | inferred |
| 202 | 0x5d53d4 | (unique, 0x100001df, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x100001df, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 203 | 0x5d53d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100001df, 8), (const, 0x38, 8) | inferred |
| 204 | 0x5d53dc | (register, 0x4000, 4) = (ram, 0x321b90, 8)((unique, 0x10000542, 8)) | (register, 0x4000, 4) | (ram, 0x321b90, 8), (unique, 0x10000542, 8) | inferred |
| 205 | 0x5d53dc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2b7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2b7, 4) | inferred |
| 206 | 0x5d53dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b7, 4) | inferred |
| 207 | 0x5d53dc | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x2b7, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x2b7, 4) | inferred |
| 208 | 0x5d53dc | (unique, 0x10000542, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000542, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x5d53e0 | (register, 0x105, 1) = int_less((const, 0xe0, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (const, 0xe0, 4), (register, 0x4000, 4) | inferred |
| 210 | 0x5d53e4 | if ((register, 0x105, 1)) goto (ram, 0x5d53f4, 1) |  | (ram, 0x5d53f4, 1), (register, 0x105, 1) | inferred |
| 211 | 0x5d53f0 | (ram, 0x320f40, 8)((unique, 0x1000054a, 8), (const, 0xd7, 4)) |  | (ram, 0x320f40, 8), (unique, 0x1000054a, 8), (const, 0xd7, 4) | inferred |
| 212 | 0x5d53f0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2c7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2c7, 4) | inferred |
| 213 | 0x5d53f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2c7, 4) | inferred |
| 214 | 0x5d53f0 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x2c7, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x2c7, 4) | inferred |
| 215 | 0x5d53f0 | (unique, 0x1000054a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054a, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x5d53f4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 217 | 0x5d53f4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 218 | 0x5d53f4 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0... | inferred |
| 219 | 0x5d53fc | (register, 0x4000, 8) = (ram, 0x5d3288, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x5d3288, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 220 | 0x5d53fc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4) | inferred |
| 221 | 0x5d53fc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4) | inferred |
| 222 | 0x5d53fc | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xa7, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xa7, 4) | inferred |
| 223 | 0x5d5404 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5d5404 | if ((unique, 0x31600, 1)) goto (ram, 0x5d54c4, 1) |  | (ram, 0x5d54c4, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x5d5408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000593, 8) | exact |
| 226 | 0x5d5408 | (unique, 0x10000593, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000593, 8) | (register, 0x4000, 8) | inferred |
| 227 | 0x5d5410 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 228 | 0x5d5414 | *((unique, 0x1000059b, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x59b00, 1) | exact |
| 229 | 0x5d5414 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xb3, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xb3, 4) | inferred |
| 230 | 0x5d5414 | (unique, 0x1000059b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000059b, 8) | (register, 0x4000, 8) | inferred |
| 231 | 0x5d5418 | (unique, 0x10000418, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5d5418 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 233 | 0x5d5418 | (unique, 0x10000428, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5d5418 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x4, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x4, 8) | inferred |
| 235 | 0x5d5418 | (unique, 0x10000438, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000438, 4) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 236 | 0x5d5418 | (unique, 0x1000043c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000043c, 4) | (const, 0x1b1, 4), (unique, 0x10000430, 8) | exact |
| 237 | 0x5d541c | (unique, 0x100000f5, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x100000f5, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 238 | 0x5d5420 | (unique, 0x59b00, 1) = int_or((unique, 0x100000f5, 1), (const, 0x17, 1)) | (unique, 0x59b00, 1) | (unique, 0x100000f5, 1), (const, 0x17, 1) | inferred |
| 239 | 0x5d5424 | *((unique, 0x10000450, 8)) = (unique, 0x10000438, 4) |  | (const, 0x1b1, 4), (unique, 0x10000450, 8), (unique, 0x10000438, 4) | exact |
| 240 | 0x5d5424 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xbc, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xbc, 4) | inferred |
| 241 | 0x5d5424 | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 242 | 0x5d5424 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5d5424 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5d5424 | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 245 | 0x5d5424 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5d5424 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x4, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x4, 8) | inferred |
| 247 | 0x5d5424 | *((unique, 0x10000468, 8)) = (unique, 0x1000043c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (unique, 0x1000043c, 4) | exact |
| 248 | 0x5d5428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x5d5428 | (unique, 0x10000207, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5d5428 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 251 | 0x5d542c | *((unique, 0x100005a3, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a3, 8), (unique, 0x59b00, 1) | exact |
| 252 | 0x5d542c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xc2, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xc2, 4) | inferred |
| 253 | 0x5d542c | (unique, 0x100005a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8) | inferred |
| 254 | 0x5d5434 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 255 | 0x5d5434 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xc5, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xc5, 4) | inferred |
| 256 | 0x5d5434 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 257 | 0x5d5434 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5d5434 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000337, 8), (const, 0x8, 8) | inferred |
| 259 | 0x5d543c | (unique, 0x7c200, 4) = int_sext((register, 0x4020, 1)) | (unique, 0x7c200, 4) | (register, 0x4020, 1) | inferred |
| 260 | 0x5d544c | (unique, 0x4100, 1) = int_slessequal((ram, 0xcc1ff8, 4), (unique, 0x7c200, 4)) | (unique, 0x4100, 1) | (ram, 0xcc1ff8, 4), (unique, 0x7c200, 4) | inferred |
| 261 | 0x5d544c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 262 | 0x5d544c | (unique, 0x3b200, 4) = phi((unique, 0x100004a0, 4), (unique, 0x100004a4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004a0, 4), (unique, 0x100004a4, 4) | inferred |
| 263 | 0x5d544c | (unique, 0x100004a0, 4) = copy((unique, 0x7c200, 4)) | (unique, 0x100004a0, 4) | (unique, 0x7c200, 4) | inferred |
| 264 | 0x5d544c | (unique, 0x100004a4, 4) = copy((ram, 0xcc1ff8, 4)) | (unique, 0x100004a4, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 265 | 0x5d5450 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 266 | 0x5d5450 | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 267 | 0x5d5450 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xe1, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xe1, 4) | inferred |
| 268 | 0x5d5450 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 269 | 0x5d5454 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 270 | 0x5d5454 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 271 | 0x5d5458 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5d5458 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5464, 1) |  | (ram, 0x5d5464, 1), (unique, 0x31600, 1) | inferred |
| 273 | 0x5d5460 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40c0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 274 | 0x5d5460 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4) | inferred |
| 275 | 0x5d5460 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4) | inferred |
| 276 | 0x5d5460 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xe8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xe8, 4) | inferred |
| 277 | 0x5d5464 | *((register, 0x40c0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4010, 8) | exact |
| 278 | 0x5d5464 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 279 | 0x5d5464 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 280 | 0x5d5464 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xea, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xea, 4) | inferred |
| 281 | 0x5d5464 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 282 | 0x5d5468 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5d5468 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5478, 1) |  | (ram, 0x5d5478, 1), (unique, 0x31600, 1) | inferred |
| 284 | 0x5d5474 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40c0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40c0, 8) | inferred |
| 285 | 0x5d5474 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf0, 4) | inferred |
| 286 | 0x5d5474 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4) | inferred |
| 287 | 0x5d5474 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xf0, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xf0, 4) | inferred |
| 288 | 0x5d5478 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 289 | 0x5d5478 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 290 | 0x5d5478 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 291 | 0x5d547c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 292 | 0x5d547c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 293 | 0x5d5480 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5d5480 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5488, 1) |  | (ram, 0x5d5488, 1), (unique, 0x31600, 1) | inferred |
| 295 | 0x5d5484 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 296 | 0x5d5484 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4) | inferred |
| 297 | 0x5d5484 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4) | inferred |
| 298 | 0x5d5484 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xf7, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xf7, 4) | inferred |
| 299 | 0x5d5488 | (register, 0x5000, 4) = int2float((register, 0x4028, 4)) | (register, 0x5000, 4) | (register, 0x4028, 4) | inferred |
| 300 | 0x5d5488 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 301 | 0x5d5488 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 302 | 0x5d5488 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 303 | 0x5d548c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 304 | 0x5d548c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xff, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xff, 4) | inferred |
| 305 | 0x5d548c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 306 | 0x5d5490 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 307 | 0x5d5490 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x101, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x101, 4) | inferred |
| 308 | 0x5d5490 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 309 | 0x5d5494 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5d5494 | if ((unique, 0x31600, 1)) goto (ram, 0x5d54cc, 1) |  | (ram, 0x5d54cc, 1), (unique, 0x31600, 1) | inferred |
| 311 | 0x5d5498 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x5d549c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 313 | 0x5d549c | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 314 | 0x5d549c | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 315 | 0x5d54a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 316 | 0x5d54a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x5a, 8) | inferred |
| 317 | 0x5d54a4 | (unique, 0x24300, 1) = int_and((unique, 0x100005ab, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100005ab, 1), (const, 0x7, 1) | inferred |
| 318 | 0x5d54a4 | (unique, 0x100005ab, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005ab, 1) | (unique, 0x4a100, 1) | inferred |
| 319 | 0x5d54a8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 320 | 0x5d54ac | if ((register, 0x108, 1)) goto (ram, 0x5d5524, 1) |  | (ram, 0x5d5524, 1), (register, 0x108, 1) | inferred |
| 321 | 0x5d54b0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 322 | 0x5d54b4 | if ((register, 0x108, 1)) goto (ram, 0x5d55b4, 1) |  | (ram, 0x5d55b4, 1), (register, 0x108, 1) | inferred |
| 323 | 0x5d54b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x5d54b8 | (unique, 0x10000257, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5d54b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8), (const, 0x18, 8) | inferred |
| 326 | 0x5d54bc | *((unique, 0x1000034f, 8)) = (unique, 0x100005b4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034f, 8), (unique, 0x100005b4, 8) | exact |
| 327 | 0x5d54bc | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x129, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x129, 4) | inferred |
| 328 | 0x5d54bc | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 329 | 0x5d54bc | (unique, 0x1000026f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 330 | 0x5d54bc | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 331 | 0x5d54bc | (unique, 0x100005b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b4, 8) | (register, 0x4000, 8) | inferred |
| 332 | 0x5d54c0 | branch((ram, 0x5d552c, 1)) |  | (ram, 0x5d552c, 1) | inferred |
| 333 | 0x5d54cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x5d54cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 335 | 0x5d54d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x5d54d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d54e0, 1) |  | (ram, 0x5d54e0, 1), (unique, 0x31600, 1) | inferred |
| 337 | 0x5d54d4 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 338 | 0x5d54d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1e9, 4) | inferred |
| 339 | 0x5d54d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4) | inferred |
| 340 | 0x5d54d4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1e9, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1e9, 4) | inferred |
| 341 | 0x5d54d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 342 | 0x5d54d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 343 | 0x5d54dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 344 | 0x5d54dc | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1f2, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1f2, 4) | inferred |
| 345 | 0x5d54dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 346 | 0x5d54e0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x5d54e0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 348 | 0x5d54e0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 349 | 0x5d54e0 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 350 | 0x5d54f4 | (unique, 0x23700, 8) = copy((const, 0x8447c9, 8)) | (unique, 0x23700, 8) | (const, 0x8447c9, 8) | inferred |
| 351 | 0x5d54f8 | (unique, 0x23700, 8) = copy((const, 0x8447c0, 8)) | (unique, 0x23700, 8) | (const, 0x8447c0, 8) | inferred |
| 352 | 0x5d5508 | (unique, 0x23700, 8) = copy((const, 0x846c00, 8)) | (unique, 0x23700, 8) | (const, 0x846c00, 8) | inferred |
| 353 | 0x5d550c | (unique, 0x4400, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x4400, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x5d550c | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 355 | 0x5d550c | (unique, 0x3b500, 8) = phi((unique, 0x100004b8, 8), (unique, 0x100004c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004b8, 8), (unique, 0x100004c0, 8) | inferred |
| 356 | 0x5d550c | (unique, 0x100004b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004b8, 8) | (unique, 0x23700, 8) | inferred |
| 357 | 0x5d550c | (unique, 0x100004c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004c0, 8) | (unique, 0x23700, 8) | inferred |
| 358 | 0x5d5514 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 359 | 0x5d5514 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 360 | 0x5d5514 | (unique, 0x100004d8, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004d8, 8) | (unique, 0x3b500, 8) | inferred |
| 361 | 0x5d5514 | (unique, 0x100004e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e0, 8) | (unique, 0x23700, 8) | inferred |
| 362 | 0x5d5514 | (unique, 0x100004f8, 8) = copy((register, 0x4008, 8)) | (unique, 0x100004f8, 8) | (register, 0x4008, 8) | inferred |
| 363 | 0x5d5514 | (unique, 0x10000500, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000500, 8) | (register, 0x4008, 8) | inferred |
| 364 | 0x5d5524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x5d5524 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5d5524 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (const, 0x18, 8) | inferred |
| 367 | 0x5d5528 | *((unique, 0x100005ac, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ac, 8), (register, 0x4000, 8) | exact |
| 368 | 0x5d5528 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1e3, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1e3, 4) | inferred |
| 369 | 0x5d5528 | (unique, 0x1000029f, 8) = ptradd((register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x1000029f, 8) | (register, 0x4010, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 370 | 0x5d5528 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8), (const, 0x58, 8) | inferred |
| 371 | 0x5d5528 | (unique, 0x100005ac, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005ac, 8) | (unique, 0xc200, 8) | inferred |
| 372 | 0x5d552c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 373 | 0x5d552c | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 374 | 0x5d552c | (unique, 0x100002af, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 375 | 0x5d552c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002af, 8), (const, 0x8, 8) | inferred |
| 376 | 0x5d5530 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 377 | 0x5d5534 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 378 | 0x5d5538 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 379 | 0x5d5538 | (unique, 0x3b500, 8) = phi((unique, 0x100004c8, 8), (unique, 0x100004d0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004c8, 8), (unique, 0x100004d0, 8) | inferred |
| 380 | 0x5d5538 | (unique, 0x100004c8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004c8, 8) | (unique, 0x23700, 8) | inferred |
| 381 | 0x5d5538 | (unique, 0x100004d0, 8) = copy((unique, 0x100005bc, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100005bc, 8) | inferred |
| 382 | 0x5d5538 | (unique, 0x100005bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005bc, 8) | (unique, 0x23700, 8) | inferred |
| 383 | 0x5d553c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x5d553c | (unique, 0x100002c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5d553c | (unique, 0x10000367, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5d553c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000367, 8), (const, 0x8, 8) | inferred |
| 387 | 0x5d5544 | (unique, 0x10000470, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5d5544 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5d5544 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5d5544 | (unique, 0x10000488, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5d5544 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5d5544 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x4, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x4, 8) | inferred |
| 393 | 0x5d5544 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 394 | 0x5d5544 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 395 | 0x5d5544 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 396 | 0x5d554c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x5d554c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 398 | 0x5d5550 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5d5550 | if ((unique, 0x31600, 1)) goto (ram, 0x5d555c, 1) |  | (ram, 0x5d555c, 1), (unique, 0x31600, 1) | inferred |
| 400 | 0x5d5554 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 401 | 0x5d5554 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0x155, 4) | inferred |
| 402 | 0x5d5554 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x155, 4) | inferred |
| 403 | 0x5d5554 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x155, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x155, 4) | inferred |
| 404 | 0x5d5558 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 405 | 0x5d5558 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x158, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x158, 4) | inferred |
| 406 | 0x5d5558 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 407 | 0x5d555c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x5d555c | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 409 | 0x5d555c | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 410 | 0x5d555c | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 411 | 0x5d555c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 412 | 0x5d5574 | (unique, 0x23700, 8) = copy((const, 0x8447c9, 8)) | (unique, 0x23700, 8) | (const, 0x8447c9, 8) | inferred |
| 413 | 0x5d5578 | (unique, 0x23700, 8) = copy((const, 0x8447c0, 8)) | (unique, 0x23700, 8) | (const, 0x8447c0, 8) | inferred |
| 414 | 0x5d5588 | (unique, 0x23700, 8) = copy((const, 0x846c00, 8)) | (unique, 0x23700, 8) | (const, 0x846c00, 8) | inferred |
| 415 | 0x5d558c | (unique, 0x4400, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x4400, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 416 | 0x5d558c | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 417 | 0x5d558c | (unique, 0x3b500, 8) = phi((unique, 0x100004a8, 8), (unique, 0x100004b0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004a8, 8), (unique, 0x100004b0, 8) | inferred |
| 418 | 0x5d558c | (unique, 0x100004a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004a8, 8) | (unique, 0x23700, 8) | inferred |
| 419 | 0x5d558c | (unique, 0x100004b0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004b0, 8) | (unique, 0x23700, 8) | inferred |
| 420 | 0x5d5594 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 421 | 0x5d5594 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 422 | 0x5d5594 | (unique, 0x100004e8, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004e8, 8) | (unique, 0x3b500, 8) | inferred |
| 423 | 0x5d5594 | (unique, 0x100004f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f0, 8) | (unique, 0x23700, 8) | inferred |
| 424 | 0x5d5594 | (unique, 0x10000508, 8) = copy((unique, 0x100005c4, 8)) | (unique, 0x10000508, 8) | (unique, 0x100005c4, 8) | inferred |
| 425 | 0x5d5594 | (unique, 0x10000510, 8) = copy((unique, 0x100005cc, 8)) | (unique, 0x10000510, 8) | (unique, 0x100005cc, 8) | inferred |
| 426 | 0x5d5594 | (unique, 0x100005c4, 8) = cast((register, 0x8, 8)) | (unique, 0x100005c4, 8) | (register, 0x8, 8) | inferred |
| 427 | 0x5d5594 | (unique, 0x100005cc, 8) = cast((register, 0x8, 8)) | (unique, 0x100005cc, 8) | (register, 0x8, 8) | inferred |
| 428 | 0x5d55a0 | (register, 0x4008, 8) = phi((unique, 0x100004d8, 8), (unique, 0x100004e0, 8), (unique, 0x100004e8, 8), (unique, 0x100004f0, 8)) | (register, 0x4008, 8) | (unique, 0x100004d8, 8), (unique, 0x100004e0, 8), (unique, 0x100004... | inferred |
| 429 | 0x5d55a0 | (register, 0x4010, 8) = phi((unique, 0x100004f8, 8), (unique, 0x10000500, 8), (unique, 0x10000508, 8), (unique, 0x10000510, 8)) | (register, 0x4010, 8) | (unique, 0x100004f8, 8), (unique, 0x10000500, 8), (unique, 0x100005... | inferred |
| 430 | 0x5d55a0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 431 | 0x5d55a0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 432 | 0x5d55a0 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0... | inferred |
| 433 | 0x5d55a4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000117, 8), (register, 0x4008, 8), (unique, 0x100005d4, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000117, 8), (register, 0x4008, 8),... | inferred |
| 434 | 0x5d55a4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1ad, 4) | inferred |
| 435 | 0x5d55a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ad, 4) | inferred |
| 436 | 0x5d55a4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1ad, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1ad, 4) | inferred |
| 437 | 0x5d55a4 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 438 | 0x5d55a4 | (unique, 0x100005d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100005d4, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 439 | 0x5d55a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 440 | 0x5d55a8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1af, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1af, 4) | inferred |
| 441 | 0x5d55a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 442 | 0x5d55ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x5d55ac | if ((unique, 0x31600, 1)) goto (ram, 0x5d55b4, 1) |  | (ram, 0x5d55b4, 1), (unique, 0x31600, 1) | inferred |
| 444 | 0x5d55b0 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 445 | 0x5d55b0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1b3, 4) | inferred |
| 446 | 0x5d55b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b3, 4) | inferred |
| 447 | 0x5d55b0 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1b3, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1b3, 4) | inferred |
| 448 | 0x5d55b4 | (register, 0x4040, 8) = (unique, 0x100005dc, 8) - (unique, 0x100005e4, 8) | (register, 0x4040, 8) | (unique, 0x100005dc, 8), (unique, 0x100005e4, 8) | exact |
| 449 | 0x5d55b4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 450 | 0x5d55b4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 451 | 0x5d55b4 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 452 | 0x5d55b4 | (unique, 0x100005dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005dc, 8) | (register, 0x4000, 8) | inferred |
| 453 | 0x5d55b4 | (unique, 0x100005e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005e4, 8) | (register, 0x4000, 8) | inferred |
| 454 | 0x5d55bc | (register, 0x4040, 8) = int_right((unique, 0x100005ec, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (unique, 0x100005ec, 8), (const, 0x3, 8) | inferred |
| 455 | 0x5d55bc | (unique, 0x100005ec, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005ec, 8) | (register, 0x4040, 8) | inferred |
| 456 | 0x5d55c4 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xb6db6db7, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xb6db6db7, 4) | inferred |
| 457 | 0x5d55c4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 458 | 0x5d55cc | (register, 0x4000, 4) = (ram, 0x32afa0, 8)((unique, 0x55e00, 4), (const, 0x5, 1)) | (register, 0x4000, 4) | (ram, 0x32afa0, 8), (unique, 0x55e00, 4), (const, 0x5, 1) | inferred |
| 459 | 0x5d55cc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4) | inferred |
| 460 | 0x5d55cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4) | inferred |
| 461 | 0x5d55cc | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1be, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1be, 4) | inferred |
| 462 | 0x5d55d0 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 463 | 0x5d55e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 464 | 0x5d55e4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 465 | 0x5d55e4 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 466 | 0x5d55e4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 467 | 0x5d55e4 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 468 | 0x5d55e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5268\n0x5d5294"]
    BB1["Block 1\n0x5d5298\n0x5d52a4"]
    BB2["Block 2\n0x5d5320\n0x5d5324"]
    BB3["Block 3\n0x5d5328\n0x5d5340"]
    BB4["Block 4\n0x5d5344\n0x5d535c"]
    BB5["Block 5\n0x5d5360\n0x5d5364"]
    BB6["Block 6\n0x5d5368\n0x5d536c"]
    BB7["Block 7\n0x5d5370\n0x5d537c"]
    BB8["Block 8\n0x5d53b0\n0x5d53b0"]
    BB9["Block 9\n0x5d5380\n0x5d5384"]
    BB10["Block 10\n0x5d5388\n0x5d538c"]
    BB11["Block 11\n0x5d53b4\n0x5d53bc"]
    BB12["Block 12\n0x5d53c0\n0x5d53c4"]
    BB13["Block 13\n0x5d53c8\n0x5d53c8"]
    BB14["Block 14\n0x5d53cc\n0x5d53d0"]
    BB15["Block 15\n0x5d53d4\n0x5d53e4"]
    BB16["Block 16\n0x5d53e8\n0x5d53f0"]
    BB17["Block 17\n0x5d52a8\n0x5d52ac"]
    BB18["Block 18\n0x5d52b0\n0x5d52b4"]
    BB19["Block 19\n0x5d52b8\n0x5d52d0"]
    BB20["Block 20\n0x5d52d4\n0x5d52ec"]
    BB21["Block 21\n0x5d52f0\n0x5d52f4"]
    BB22["Block 22\n0x5d52f8\n0x5d52fc"]
    BB23["Block 23\n0x5d5300\n0x5d530c"]
    BB24["Block 24\n0x5d5390\n0x5d5390"]
    BB25["Block 25\n0x5d5310\n0x5d5314"]
    BB26["Block 26\n0x5d5318\n0x5d531c"]
    BB27["Block 27\n0x5d5394\n0x5d539c"]
    BB28["Block 28\n0x5d53a0\n0x5d53a4"]
    BB29["Block 29\n0x5d53a8\n0x5d53ac"]
    BB30["Block 30\n0x5d53f4\n0x5d5404"]
    BB31["Block 31\n0x5d54c4\n0x5d55e4"]
    BB32["Block 32\n0x5d5408\n0x5d544c"]
    BB33["Block 33\n0x5d544c\n0x5d544c"]
    BB34["Block 34\n0x5d544c\n0x5d5458"]
    BB35["Block 35\n0x5d545c\n0x5d5460"]
    BB36["Block 36\n0x5d5464\n0x5d5468"]
    BB37["Block 37\n0x5d546c\n0x5d5474"]
    BB38["Block 38\n0x5d5478\n0x5d5480"]
    BB39["Block 39\n0x5d5484\n0x5d5484"]
    BB40["Block 40\n0x5d5488\n0x5d5494"]
    BB41["Block 41\n0x5d54cc\n0x5d54d0"]
    BB42["Block 42\n0x5d54d4\n0x5d54dc"]
    BB43["Block 43\n0x5d54e0\n0x5d550c"]
    BB44["Block 44\n0x5d550c\n0x5d550c"]
    BB45["Block 45\n0x5d550c\n0x5d5514"]
    BB46["Block 46\n0x5d5514\n0x5d5514"]
    BB47["Block 47\n0x5d5498\n0x5d54ac"]
    BB48["Block 48\n0x5d5524\n0x5d5528"]
    BB49["Block 49\n0x5d54b0\n0x5d54b4"]
    BB50["Block 50\n0x5d54b8\n0x5d54c0"]
    BB51["Block 51\n0x5d552c\n0x5d5538"]
    BB52["Block 52\n0x5d5538\n0x5d5538"]
    BB53["Block 53\n0x5d5538\n0x5d5550"]
    BB54["Block 54\n0x5d5554\n0x5d5558"]
    BB55["Block 55\n0x5d555c\n0x5d558c"]
    BB56["Block 56\n0x5d558c\n0x5d558c"]
    BB57["Block 57\n0x5d558c\n0x5d5594"]
    BB58["Block 58\n0x5d5594\n0x5d5594"]
    BB59["Block 59\n0x5d55a0\n0x5d55ac"]
    BB60["Block 60\n0x5d55b0\n0x5d55b0"]
    BB61["Block 61\n0x5d55b4\n0x5d55e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB30
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB30
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB59
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB59
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB61
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5268 | 0x5d5294 | 0 | 2 |
| 1 | 0x5d5298 | 0x5d52a4 | 1 | 2 |
| 2 | 0x5d5320 | 0x5d5324 | 1 | 2 |
| 3 | 0x5d5328 | 0x5d5340 | 1 | 2 |
| 4 | 0x5d5344 | 0x5d535c | 1 | 2 |
| 5 | 0x5d5360 | 0x5d5364 | 1 | 1 |
| 6 | 0x5d5368 | 0x5d536c | 2 | 2 |
| 7 | 0x5d5370 | 0x5d537c | 1 | 2 |
| 8 | 0x5d53b0 | 0x5d53b0 | 1 | 1 |
| 9 | 0x5d5380 | 0x5d5384 | 1 | 2 |
| 10 | 0x5d5388 | 0x5d538c | 1 | 1 |
| 11 | 0x5d53b4 | 0x5d53bc | 2 | 2 |
| 12 | 0x5d53c0 | 0x5d53c4 | 2 | 1 |
| 13 | 0x5d53c8 | 0x5d53c8 | 2 | 1 |
| 14 | 0x5d53cc | 0x5d53d0 | 4 | 2 |
| 15 | 0x5d53d4 | 0x5d53e4 | 1 | 2 |
| 16 | 0x5d53e8 | 0x5d53f0 | 1 | 1 |
| 17 | 0x5d52a8 | 0x5d52ac | 1 | 2 |
| 18 | 0x5d52b0 | 0x5d52b4 | 1 | 2 |
| 19 | 0x5d52b8 | 0x5d52d0 | 1 | 2 |
| 20 | 0x5d52d4 | 0x5d52ec | 1 | 2 |
| 21 | 0x5d52f0 | 0x5d52f4 | 1 | 1 |
| 22 | 0x5d52f8 | 0x5d52fc | 2 | 2 |
| 23 | 0x5d5300 | 0x5d530c | 1 | 2 |
| 24 | 0x5d5390 | 0x5d5390 | 1 | 1 |
| 25 | 0x5d5310 | 0x5d5314 | 1 | 2 |
| 26 | 0x5d5318 | 0x5d531c | 1 | 1 |
| 27 | 0x5d5394 | 0x5d539c | 2 | 2 |
| 28 | 0x5d53a0 | 0x5d53a4 | 2 | 1 |
| 29 | 0x5d53a8 | 0x5d53ac | 2 | 1 |
| 30 | 0x5d53f4 | 0x5d5404 | 9 | 2 |
| 31 | 0x5d54c4 | 0x5d55e4 | 1 | 0 |
| 32 | 0x5d5408 | 0x5d544c | 1 | 2 |
| 33 | 0x5d544c | 0x5d544c | 1 | 1 |
| 34 | 0x5d544c | 0x5d5458 | 2 | 2 |
| 35 | 0x5d545c | 0x5d5460 | 1 | 1 |
| 36 | 0x5d5464 | 0x5d5468 | 2 | 2 |
| 37 | 0x5d546c | 0x5d5474 | 1 | 1 |
| 38 | 0x5d5478 | 0x5d5480 | 2 | 2 |
| 39 | 0x5d5484 | 0x5d5484 | 1 | 1 |
| 40 | 0x5d5488 | 0x5d5494 | 2 | 2 |
| 41 | 0x5d54cc | 0x5d54d0 | 1 | 2 |
| 42 | 0x5d54d4 | 0x5d54dc | 1 | 1 |
| 43 | 0x5d54e0 | 0x5d550c | 2 | 2 |
| 44 | 0x5d550c | 0x5d550c | 1 | 1 |
| 45 | 0x5d550c | 0x5d5514 | 2 | 2 |
| 46 | 0x5d5514 | 0x5d5514 | 1 | 1 |
| 47 | 0x5d5498 | 0x5d54ac | 1 | 2 |
| 48 | 0x5d5524 | 0x5d5528 | 1 | 1 |
| 49 | 0x5d54b0 | 0x5d54b4 | 1 | 2 |
| 50 | 0x5d54b8 | 0x5d54c0 | 1 | 1 |
| 51 | 0x5d552c | 0x5d5538 | 2 | 2 |
| 52 | 0x5d5538 | 0x5d5538 | 1 | 1 |
| 53 | 0x5d5538 | 0x5d5550 | 2 | 2 |
| 54 | 0x5d5554 | 0x5d5558 | 1 | 1 |
| 55 | 0x5d555c | 0x5d558c | 2 | 2 |
| 56 | 0x5d558c | 0x5d558c | 1 | 1 |
| 57 | 0x5d558c | 0x5d5594 | 2 | 2 |
| 58 | 0x5d5594 | 0x5d5594 | 1 | 1 |
| 59 | 0x5d55a0 | 0x5d55ac | 4 | 2 |
| 60 | 0x5d55b0 | 0x5d55b0 | 1 | 1 |
| 61 | 0x5d55b4 | 0x5d55e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5268\n0x5d5297"]
    BB1["Block 1\n0x5d5298\n0x5d52a7"]
    BB2["Block 2\n0x5d52a8\n0x5d52af"]
    BB3["Block 3\n0x5d52b0\n0x5d52b7"]
    BB4["Block 4\n0x5d52b8\n0x5d52d3"]
    BB5["Block 5\n0x5d52d4\n0x5d52ef"]
    BB6["Block 6\n0x5d52f0\n0x5d52f7"]
    BB7["Block 7\n0x5d52f8\n0x5d52ff"]
    BB8["Block 8\n0x5d5300\n0x5d530f"]
    BB9["Block 9\n0x5d5310\n0x5d5317"]
    BB10["Block 10\n0x5d5318\n0x5d531f"]
    BB11["Block 11\n0x5d5320\n0x5d5327"]
    BB12["Block 12\n0x5d5328\n0x5d5343"]
    BB13["Block 13\n0x5d5344\n0x5d535f"]
    BB14["Block 14\n0x5d5360\n0x5d5367"]
    BB15["Block 15\n0x5d5368\n0x5d536f"]
    BB16["Block 16\n0x5d5370\n0x5d537f"]
    BB17["Block 17\n0x5d5380\n0x5d5387"]
    BB18["Block 18\n0x5d5388\n0x5d538f"]
    BB19["Block 19\n0x5d5390\n0x5d5393"]
    BB20["Block 20\n0x5d5394\n0x5d539f"]
    BB21["Block 21\n0x5d53a0\n0x5d53a7"]
    BB22["Block 22\n0x5d53a8\n0x5d53af"]
    BB23["Block 23\n0x5d53b0\n0x5d53b3"]
    BB24["Block 24\n0x5d53b4\n0x5d53bf"]
    BB25["Block 25\n0x5d53c0\n0x5d53c7"]
    BB26["Block 26\n0x5d53c8\n0x5d53cb"]
    BB27["Block 27\n0x5d53cc\n0x5d53d3"]
    BB28["Block 28\n0x5d53d4\n0x5d53e7"]
    BB29["Block 29\n0x5d53e8\n0x5d53f3"]
    BB30["Block 30\n0x5d53f4\n0x5d5407"]
    BB31["Block 31\n0x5d5408\n0x5d545b"]
    BB32["Block 32\n0x5d545c\n0x5d5463"]
    BB33["Block 33\n0x5d5464\n0x5d546b"]
    BB34["Block 34\n0x5d546c\n0x5d5477"]
    BB35["Block 35\n0x5d5478\n0x5d5483"]
    BB36["Block 36\n0x5d5484\n0x5d5487"]
    BB37["Block 37\n0x5d5488\n0x5d5497"]
    BB38["Block 38\n0x5d5498\n0x5d54af"]
    BB39["Block 39\n0x5d54b0\n0x5d54b7"]
    BB40["Block 40\n0x5d54b8\n0x5d54c3"]
    BB41["Block 41\n0x5d54c4\n0x5d54cb"]
    BB42["Block 42\n0x5d54cc\n0x5d54d3"]
    BB43["Block 43\n0x5d54d4\n0x5d54df"]
    BB44["Block 44\n0x5d54e0\n0x5d5523"]
    BB45["Block 45\n0x5d5524\n0x5d552b"]
    BB46["Block 46\n0x5d552c\n0x5d5553"]
    BB47["Block 47\n0x5d5554\n0x5d555b"]
    BB48["Block 48\n0x5d555c\n0x5d559f"]
    BB49["Block 49\n0x5d55a0\n0x5d55af"]
    BB50["Block 50\n0x5d55b0\n0x5d55b3"]
    BB51["Block 51\n0x5d55b4\n0x5d55cf"]
    BB52["Block 52\n0x5d55d0\n0x5d55e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB30
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB30
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB41
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB51
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB46
    BB41 -->|"UNCONDITIONAL JUMP"| BB52
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d5268 | 0x5d5297 | 12 |
| 1 | 0x5d5298 | 0x5d52a7 | 4 |
| 2 | 0x5d52a8 | 0x5d52af | 2 |
| 3 | 0x5d52b0 | 0x5d52b7 | 2 |
| 4 | 0x5d52b8 | 0x5d52d3 | 7 |
| 5 | 0x5d52d4 | 0x5d52ef | 7 |
| 6 | 0x5d52f0 | 0x5d52f7 | 2 |
| 7 | 0x5d52f8 | 0x5d52ff | 2 |
| 8 | 0x5d5300 | 0x5d530f | 4 |
| 9 | 0x5d5310 | 0x5d5317 | 2 |
| 10 | 0x5d5318 | 0x5d531f | 2 |
| 11 | 0x5d5320 | 0x5d5327 | 2 |
| 12 | 0x5d5328 | 0x5d5343 | 7 |
| 13 | 0x5d5344 | 0x5d535f | 7 |
| 14 | 0x5d5360 | 0x5d5367 | 2 |
| 15 | 0x5d5368 | 0x5d536f | 2 |
| 16 | 0x5d5370 | 0x5d537f | 4 |
| 17 | 0x5d5380 | 0x5d5387 | 2 |
| 18 | 0x5d5388 | 0x5d538f | 2 |
| 19 | 0x5d5390 | 0x5d5393 | 1 |
| 20 | 0x5d5394 | 0x5d539f | 3 |
| 21 | 0x5d53a0 | 0x5d53a7 | 2 |
| 22 | 0x5d53a8 | 0x5d53af | 2 |
| 23 | 0x5d53b0 | 0x5d53b3 | 1 |
| 24 | 0x5d53b4 | 0x5d53bf | 3 |
| 25 | 0x5d53c0 | 0x5d53c7 | 2 |
| 26 | 0x5d53c8 | 0x5d53cb | 1 |
| 27 | 0x5d53cc | 0x5d53d3 | 2 |
| 28 | 0x5d53d4 | 0x5d53e7 | 5 |
| 29 | 0x5d53e8 | 0x5d53f3 | 3 |
| 30 | 0x5d53f4 | 0x5d5407 | 5 |
| 31 | 0x5d5408 | 0x5d545b | 21 |
| 32 | 0x5d545c | 0x5d5463 | 2 |
| 33 | 0x5d5464 | 0x5d546b | 2 |
| 34 | 0x5d546c | 0x5d5477 | 3 |
| 35 | 0x5d5478 | 0x5d5483 | 3 |
| 36 | 0x5d5484 | 0x5d5487 | 1 |
| 37 | 0x5d5488 | 0x5d5497 | 4 |
| 38 | 0x5d5498 | 0x5d54af | 6 |
| 39 | 0x5d54b0 | 0x5d54b7 | 2 |
| 40 | 0x5d54b8 | 0x5d54c3 | 3 |
| 41 | 0x5d54c4 | 0x5d54cb | 2 |
| 42 | 0x5d54cc | 0x5d54d3 | 2 |
| 43 | 0x5d54d4 | 0x5d54df | 3 |
| 44 | 0x5d54e0 | 0x5d5523 | 17 |
| 45 | 0x5d5524 | 0x5d552b | 2 |
| 46 | 0x5d552c | 0x5d5553 | 10 |
| 47 | 0x5d5554 | 0x5d555b | 2 |
| 48 | 0x5d555c | 0x5d559f | 17 |
| 49 | 0x5d55a0 | 0x5d55af | 4 |
| 50 | 0x5d55b0 | 0x5d55b3 | 1 |
| 51 | 0x5d55b4 | 0x5d55cf | 7 |
| 52 | 0x5d55d0 | 0x5d55e7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |
| 7 | 12 |
| 7 | 13 |
| 2 | 14 |
| 14 | 15 |
| 15 | 16 |
| 1 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 23 | 27 |
| 23 | 28 |
| 23 | 29 |
| 0 | 30 |
| 30 | 31 |
| 30 | 32 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 45 | 46 |
| 40 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 47 | 51 |
| 53 | 54 |
| 53 | 55 |
| 57 | 58 |
| 59 | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | Coors | CVector * |
| parameter | bExtinguishEnabled | typedef bool8 uchar |
| parameter | fFireSize | float |
| parameter | Strength | typedef Int32 sdword |
| parameter | NumGenerationsAllowed | typedef Int8 char |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000055a, 8) |
| global_write | addr: (unique, 0x10000572, 8) |
| global_write | addr: (unique, 0x1000057a, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| global_write | addr: (unique, 0x100003c0, 8) |
| global_write | addr: (unique, 0x100003c8, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0x100003d8, 8) |
| global_write | addr: (unique, 0x100003e0, 8) |
| global_write | addr: (unique, 0x100003e8, 8) |
| global_write | addr: (unique, 0x100003f0, 8) |
| global_write | addr: (unique, 0x100003f8, 8) |
| global_write | addr: (unique, 0x10000400, 8) |
| global_write | addr: (unique, 0x10000408, 8) |
| global_write | addr: (unique, 0x10000410, 8) |
| global_write | addr: (unique, 0x1000030f, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0x10000317, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x321b90, 8) |
| call_arg | callee: (ram, 0x320f40, 8) |
| call_arg | callee: (ram, 0x5d3288, 8) |
| global_write | addr: (unique, 0x1000059b, 8) |

## Call Graph

```mermaid
flowchart LR
    StartScriptFire["StartScriptFire"]
    StartScriptFire_caller["StartScriptFire"]
    StartScriptFire_caller --> StartScriptFire
    Kill_callee["Kill"]
    StartScriptFire -->|"call"| Kill_callee
    Kill_callee["Kill"]
    StartScriptFire -->|"call"| Kill_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartScriptFire -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartScriptFire -->|"call"| CleanUpOldReference_callee
    GetEngineStatus_callee["GetEngineStatus"]
    StartScriptFire -->|"call"| GetEngineStatus_callee
    SetEngineStatus_callee["SetEngineStatus"]
    StartScriptFire -->|"call"| SetEngineStatus_callee
    GetNextFreeFire_callee["GetNextFreeFire"]
    StartScriptFire -->|"call"| GetNextFreeFire_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartScriptFire -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    StartScriptFire -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartScriptFire -->|"call"| CleanUpOldReference_callee
    Kill_callee["Kill"]
    StartScriptFire -->|"call"| Kill_callee
    Kill_callee["Kill"]
    StartScriptFire -->|"call"| Kill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    StartScriptFire -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    StartScriptFire -->|"call"| Play_callee
    GetNewUniqueScriptThingIndex_callee["GetNewUniqueScriptThingIndex"]
    StartScriptFire -->|"call"| GetNewUniqueScriptThingIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartScriptFire` | `CFireManager` | `0x31d360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d52f0` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d5360` | No | Yes | Kill |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d53a4` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d53c4` | No | Yes | CleanUpOldReference |
| `GetEngineStatus` | `CDamageManager` | `0x321b90` | `0x5d53dc` | No | Yes | GetEngineStatus |
| `SetEngineStatus` | `CDamageManager` | `0x320f40` | `0x5d53f0` | No | Yes | SetEngineStatus |
| `GetNextFreeFire` | `CFireManager` | `0x5d3288` | `0x5d53fc` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d5460` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5d5474` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d5484` | No | Yes | CleanUpOldReference |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d54d4` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d5554` | No | Yes | Kill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x5d55a4` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x5d55b0` | No | Yes | Play |
| `GetNewUniqueScriptThingIndex` | `CTheScripts` | `0x32afa0` | `0x5d55cc` | No | Yes | GetNewUniqueScriptThingIndex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa60` | — | — | DATA | No | Yes |
| `0x31d36c` | CFireManager::StartScriptFire | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878650` | — | — | INDIRECTION | No | Yes |
| `0x8cfa88` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

