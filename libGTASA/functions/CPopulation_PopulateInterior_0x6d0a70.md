# Function: `PopulateInterior`

> **Qualified Name:** `CPopulation::PopulateInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0a70` |
| **Signature** | `void PopulateInterior(Int32 NumPeds, CVector Coors)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x6d0a70` .. `0x6d0d0f` |

## Function Metadata

**Comment:**

Population.cpp:4593
DWARF DIE: e47647
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0a70
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void PopulateInterior(Int32 NumPeds, CVector Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeDeleted @ 0x323410 | CPed
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LoadCollision @ 0x31c390 | CColStore
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: GeneratePedsAtAttractors @ 0x6cd028 | CPopulation
 * CALLEE: GeneratePedCreationCoors_Interior @ 0x32ac10 | CPathFind
 * CALLEE: FindNewPedType @ 0x329200 | CPopCycle
 * CALLEE: AddPed @ 0x6ceb40 | CPopulation
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: GetAnimGroupName @ 0x327880 | CAnimManager
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: CNodeAddress[2] | CNodeAddress[2
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: AssocGroupId | AssocGroupId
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CPedPool * | CPedPool
 * TYPE: undefined1 | undefined1
 * TYPE: char * | char
 * TYPE: CPed * | CPed
 * TYPE: ePedType | ePedType
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:4593
   DWARF DIE: e47647
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::PopulateInterior(Int32 NumPeds,CVector Coors)

{
  CEntity *pEntity;
  long lVar1;
  CPedPool *pCVar2;
  Bool8 BVar3;
  bool bVar4;
  Int32 IVar5;
  int iVar6;
  CPed *pCVar7;
  char *pcVar8;
  undefined1 bLoadScene;
  undefined8 in_x1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar9;
  StorageType *pauVar10;
  int iVar11;
  AssocGroupId AVar12;
  int iVar13;
  UInt32 local_9c;
  ePedType eStack_98;
  float fStack_94;
  CNodeAddress local_90 [2];
  CNodeAddress local_88 [2];
  CVector CStack_80;
  
  pCVar2 = CPools::ms_pPedPool;
  bLoadScene = (undefined1)in_x1;
                    /* Unresolved local var: float PedMult@[???] */
  if (900.0 <= Coors.super_RwV3d.z) {
                    /* Begin: inline void RemoveAllRandomPeds(void)
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: Int32 i@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
    iVar11 = CPools::ms_pPedPool->m_nSize;
    if (iVar11 != 0) {
      lVar9 = (long)iVar11;
      lVar1 = lVar9 * 0x9c8;
      do {
        lVar9 = lVar9 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)pCVar2->m_aFlags[lVar9]) {
          pauVar10 = pCVar2->m_aStorage;
          pCVar7 = (CPed *)(pauVar10[-1] + lVar1);
          if ((pCVar7 != (CPed *)0x0) &&
             (BVar3 = CPed::CanBeDeleted(pCVar7), in_x1 = extraout_x1, BVar3 != '\0')) {
            pEntity = (CEntity *)(pauVar10[-1] + lVar1);
            CWorld::Remove(pEntity);
            (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pCVar7);
            in_x1 = extraout_x1_00;
          }
        }
        bLoadScene = (undefined1)in_x1;
        iVar11 = iVar11 + -1;
        lVar1 = lVar1 + -0x9c8;
      } while (iVar11 != 0);
    }
    CColStore::LoadCollision((CColStore *)0x1,Coors,(bool)bLoadScene);
    CStreaming::LoadAllRequestedModels(false);
    if (0 < NumPeds) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 Tries@[???] */
      IVar5 = GeneratePedsAtAttractors(Coors,0.0,150.0,0.0,150.0,7,(int)((float)NumPeds * 0.95));
      iVar11 = NumPeds - IVar5;
      if (0 < iVar11) {
        iVar13 = 0;
        do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float Fraction@[???]
                       Unresolved local var: CNodeAddress Node2@[???]
                       Unresolved local var: CNodeAddress Node1@[???]
                       Unresolved local var: CVector PedCoors@[???] */
          local_88[0].Region = 0xffff;
          local_90[0].Region = 0xffff;
          bVar4 = CPathFind::GeneratePedCreationCoors_Interior
                            (&ThePaths,Coors.super_RwV3d.x,Coors.super_RwV3d.y,&CStack_80,local_88,
                             local_90,&fStack_94);
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: Int32 NewPedOccupation@[???]
                       Unresolved local var: ePedType NewPedType@[???] */
          if ((bVar4) &&
             (bVar4 = CPopCycle::FindNewPedType(&eStack_98,(Int32 *)&local_9c,true,true), bVar4)) {
                    /* Begin: lexical_block_1_0_0_0
                       Unresolved local var: CPed * pNewPed@[???]
                       Unresolved local var: Int32 Loop@[???]
                       Unresolved local var: bool bFound@[???] */
            CStack_80.super_RwV3d.z = CStack_80.super_RwV3d.z + 0.9;
            pCVar7 = AddPed(eStack_98,local_9c,&CStack_80,true);
            iVar11 = iVar11 + -1;
            CPedIntelligence::SetPedDecisionMakerType(pCVar7->m_pPedIntelligence,7);
                    /* Begin: inline int32 GetNumAnimAssocDefinitions(void) */
            if (CAnimManager::ms_numAnimAssocDefinitions < 1) {
              AVar12 = ANIM_STD_PED;
            }
            else {
              AVar12 = ANIM_STD_PED;
              do {
                pcVar8 = CAnimManager::GetAnimGroupName(AVar12);
                iVar6 = strcasecmp("jogger",pcVar8);
                if (iVar6 == 0) break;
                AVar12 = AVar12 + ANIM_STD_DOOR;
              } while ((int)AVar12 < CAnimManager::ms_numAnimAssocDefinitions);
            }
            if ((pCVar7->m_motionAnimGroup == AVar12) &&
               (0 < CAnimManager::ms_numAnimAssocDefinitions)) {
              AVar12 = ANIM_STD_PED;
              do {
                pcVar8 = CAnimManager::GetAnimGroupName(AVar12);
                iVar6 = strcasecmp("man",pcVar8);
                if (iVar6 == 0) break;
                AVar12 = AVar12 + ANIM_STD_DOOR;
                    /* Begin: inline int32 GetNumAnimAssocDefinitions(void) */
              } while ((int)AVar12 < CAnimManager::ms_numAnimAssocDefinitions);
              if (iVar6 == 0) {
                pCVar7->m_motionAnimGroup = AVar12;
              }
            }
          }
        } while ((iVar13 < 0x18) && (iVar13 = iVar13 + 1, 0 < iVar11));
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0a70` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6d0a70` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6d0a70` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6d0a70` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6d0a70` | **COPY** | `(unique, 0x1000020d, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 5 | `0x6d0ab0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44610000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 6 | `0x6d0ab4` | **CBRANCH** | `` | `(ram, 0x6d0ce8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d0ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6d0ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d0ac8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x6d0ac8` | **CBRANCH** | `` | `(ram, 0x6d0b34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d0acc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6d0ad4` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 13 | `0x6d0ad8` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000115, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 14 | `0x6d0adc` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x1000011d, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 15 | `0x6d0adc` | **COPY** | `(unique, 0x10000225, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 16 | `0x6d0ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6d0ae0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d0ae0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d0ae0` | **MULTIEQUAL** | `(unique, 0x10000115, 8)` | `(unique, 0x10000225, 8), (unique, 0x1000022d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d0ae0` | **MULTIEQUAL** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6d0ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6d0ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6d0ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6d0ae0` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6d0ae0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6d0ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d0ae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6d0ae4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x6d0ae8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000235, 1)` | Signed integer less-than (<) |
| 30 | `0x6d0ae8` | **CBRANCH** | `` | `(ram, 0x6d0b24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6d0ae8` | **CAST** | `(unique, 0x10000235, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 32 | `0x6d0aec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 33 | `0x6d0aec` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d0af0` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6d0af0` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d0af0` | **PTRADD** | `(unique, 0x10000236, 8)` | `(unique, 0x100001d5, 8), (unique, 0x10000115, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6d0af0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 38 | `0x6d0af4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6d0af4` | **CBRANCH** | `` | `(ram, 0x6d0b24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6d0afc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323410, 8), (unique, 0x24100, 8)` | Direct function call |
| 41 | `0x6d0afc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d0afc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d0afc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d0afc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d0afc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d0afc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d0b04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x6d0b04` | **CBRANCH** | `` | `(ram, 0x6d0b24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6d0b04` | **COPY** | `(unique, 0x10000215, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 50 | `0x6d0b08` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6d0b08` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d0b08` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001ed, 8), (unique, 0x10000115, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6d0b08` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 54 | `0x6d0b10` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 55 | `0x6d0b10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6d0b10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d0b10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6d0b10` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6d0b10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d0b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 61 | `0x6d0b14` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d0b14` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d0b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6d0b1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6d0b20` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x6d0b20` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d0b20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d0b20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6d0b20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d0b20` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d0b20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d0b20` | **COPY** | `(unique, 0x1000021d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 73 | `0x6d0b24` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x6d0b24` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x10000215, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6d0b24` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x6d0b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6d0b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6d0b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6d0b24` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6d0b24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6d0b30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x6d0b30` | **CBRANCH** | `` | `(ram, 0x6d0ae0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6d0b30` | **COPY** | `(unique, 0x1000022d, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 84 | `0x6d0b34` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d0b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6d0b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6d0b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6d0b34` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6d0b34` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6d0b44` | **CALL** | `` | `(ram, 0x31c390, 8), (const, 0x1, 8), (VARIABLE, 0x0, 12), (unique, 0x...` | Direct function call |
| 91 | `0x6d0b44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6d0b44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6d0b44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d0b44` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6d0b44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d0b44` | **CAST** | `(unique, 0x10000246, 1)` | `(register, 0x4008, 1)` | Type cast without changing bit representation |
| 97 | `0x6d0b4c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 98 | `0x6d0b4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d0b4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d0b4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d0b4c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d0b4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d0b54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 104 | `0x6d0b54` | **CBRANCH** | `` | `(ram, 0x6d0ce8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6d0b68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 106 | `0x6d0b6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 107 | `0x6d0b70` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 108 | `0x6d0b90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6cd028, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4), (const, 0x4...` | Direct function call |
| 109 | `0x6d0b90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6d0b90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6d0b90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6d0b90` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6d0b90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d0b94` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 115 | `0x6d0b9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 116 | `0x6d0b9c` | **CBRANCH** | `` | `(ram, 0x6d0ce8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6d0bc0` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x6d0bd0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x79a00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6d0bd0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6d0bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6d0bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6d0bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6d0bd0` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6d0bd0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6d0bd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6d0bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6d0bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d0bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6d0bec` | **COPY** | `(stack, 0xffffffffffffff78, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 130 | `0x6d0bf0` | **COPY** | `(stack, 0xffffffffffffff70, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 131 | `0x6d0bf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ac10, 8), (unique, 0x10000155, 8), (register, 0x5000, 4), (...` | Direct function call |
| 132 | `0x6d0bf4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d0bf4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d0bf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d0bf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6d0bf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d0bf4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d0bf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d0bf4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6d0bf8` | **CBRANCH** | `` | `(ram, 0x6d0cd4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6d0bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6d0c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6d0c0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329200, 8), (unique, 0x23700, 8), (unique, 0x10000247, 8), (c...` | Direct function call |
| 144 | `0x6d0c0c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6d0c0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6d0c0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6d0c0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6d0c0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6d0c0c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6d0c0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d0c0c` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x6d0c10` | **CBRANCH** | `` | `(ram, 0x6d0cd4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6d0c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6d0c24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 155 | `0x6d0c2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ceb40, 8), (stack, 0xffffffffffffff68, 4), (stack, 0xfffffff...` | Direct function call |
| 156 | `0x6d0c2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6d0c2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6d0c2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6d0c2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6d0c2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6d0c2c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6d0c2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6d0c34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6d0c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6d0c3c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 166 | `0x6d0c40` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 167 | `0x6d0c40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6d0c40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6d0c40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6d0c40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6d0c40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6d0c40` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6d0c40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6d0c4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xca8918, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 175 | `0x6d0c4c` | **CBRANCH** | `` | `(ram, 0x6d0c84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6d0c50` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x6d0c54` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6d0c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6d0c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6d0c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6d0c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6d0c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6d0c54` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6d0c54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6d0c58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327880, 8), (register, 0x40b8, 4)` | Direct function call |
| 186 | `0x6d0c58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6d0c58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6d0c58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6d0c58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6d0c58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6d0c58` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6d0c58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6d0c64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000013d, 8), (register, 0x4000, 8)` | Direct function call |
| 194 | `0x6d0c64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6d0c64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6d0c64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6d0c64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6d0c64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6d0c64` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6d0c64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6d0c64` | **COPY** | `(unique, 0x1000013d, 8)` | `(const, 0x85e73e, 8)` | Direct copy/assignment of a value |
| 202 | `0x6d0c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x6d0c70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6d0c70` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x6d0c7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000024f, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 206 | `0x6d0c7c` | **CBRANCH** | `` | `(ram, 0x6d0c54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6d0c7c` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 208 | `0x6d0c84` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 209 | `0x6d0c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x6d0c88` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6d0c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6d0c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6d0c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6d0c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6d0c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6d0c88` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6d0c88` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6d0c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6d0c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer equality comparison (==) |
| 220 | `0x6d0c90` | **CBRANCH** | `` | `(ram, 0x6d0cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6d0c98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 222 | `0x6d0c98` | **CBRANCH** | `` | `(ram, 0x6d0cd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6d0c9c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 224 | `0x6d0ca0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6d0ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6d0ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6d0ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6d0ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6d0ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6d0ca0` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6d0ca0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6d0ca4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327880, 8), (register, 0x40b8, 4)` | Direct function call |
| 233 | `0x6d0ca4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6d0ca4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6d0ca4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6d0ca4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6d0ca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6d0ca4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6d0ca4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6d0cb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000014d, 8), (register, 0x4000, 8)` | Direct function call |
| 241 | `0x6d0cb0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6d0cb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6d0cb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6d0cb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6d0cb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6d0cb0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6d0cb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6d0cb0` | **COPY** | `(unique, 0x1000014d, 8)` | `(const, 0x864c7a, 8)` | Direct copy/assignment of a value |
| 249 | `0x6d0cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 250 | `0x6d0cb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6d0cb8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 252 | `0x6d0cc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000253, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 253 | `0x6d0cc8` | **CBRANCH** | `` | `(ram, 0x6d0ca0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 254 | `0x6d0cc8` | **CAST** | `(unique, 0x10000253, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 255 | `0x6d0ccc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 256 | `0x6d0ccc` | **CBRANCH** | `` | `(ram, 0x6d0cd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6d0ccc` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(register, 0x40b8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6d0cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000125, 4)` | Store value to memory address |
| 259 | `0x6d0cd0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6d0cd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6d0cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6d0cd4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x78c00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6d0cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6d0cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6d0cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6d0cd4` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x6d0cd4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x6d0cd8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c8, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 269 | `0x6d0cd8` | **CBRANCH** | `` | `(ram, 0x6d0ce8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6d0ce0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 271 | `0x6d0ce4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 272 | `0x6d0ce4` | **CBRANCH** | `` | `(ram, 0x6d0bd0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6d0ce8` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6d0ce8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6d0d0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 276 | `0x6d0d0c` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 277 | `0x6d0d0c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 318 | 2554 | 2236 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2554 | 2555 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2555 | 2556 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2556 | 2557 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2557 | 2565 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2558 | 2565 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2558 | 2559 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2559 | 2565 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2563 | 2564 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2560 | 2563 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2560 | 2561 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 2) | ? | — | 2561 | 2563 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 315 | 2577 | 2262 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2577 | 2578 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2578 | 2579 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2579 | 2580 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2580 | 2588 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2581 | 2588 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2581 | 2582 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2582 | 2588 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2586 | 2587 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2583 | 2586 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2583 | 2584 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 2) | ? | — | 2584 | 2586 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2523 | 2524 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2502 | 2524 | 22 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2502 | 2522 | 20 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2503 | 2504 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2504 | 2522 | 18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2522 | 2524 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2505 | 2523 | 18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2505 | 2506 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2506 | 2507 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2507 | 2521 | 14 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2508 | 2521 | 13 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2508 | 2516 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 379 | 2516 | 2137 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2510 | 2511 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2511 | 2519 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2512 | 2519 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2512 | 2513 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2513 | 2519 | 6 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2516 | 2518 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2514 | 2517 | 3 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2514 | 2515 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2515 | 2517 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2516 | 2521 | 5 |
| lVar9 | (unique, 0x1000011d, 8) | ? | — | 91 | 2498 | 2407 |
| lVar9 | (register, 0x4040, 8) | ? | — | 87 | 2498 | 2411 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 91 | 2498 | 2407 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 1171 | 3037 | 1866 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 1169 | 3036 | 1867 |
| in_x1 | (unique, 0x10000215, 8) | ? | — | 1189 | 3036 | 1847 |
| in_x1 | (unique, 0x1000021d, 8) | ? | — | 1189 | 3037 | 1848 |
| in_x1 | (register, 0x4008, 8) | ? | — | 1189 | 2431 | 1242 |
| in_x1 | (register, 0x4008, 8) | ? | — | 1189 | 1191 | 2 |
| in_x1 | (register, 0x4008, 8) | ? | — | 1191 | 2430 | 1239 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 545 | 2457 | 1912 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 530 | 2457 | 1927 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 2456 | 2457 | 1 |
| AVar12 | (unique, 0x34700, 4) | ? | — | 431 | 3045 | 2614 |
| AVar12 | (unique, 0x34700, 4) | ? | — | 496 | 3046 | 2550 |
| AVar12 | (unique, 0x10000125, 4) | ? | — | 517 | 2501 | 1984 |
| AVar12 | (register, 0x40b8, 4) | ? | — | 454 | 2477 | 2023 |
| AVar12 | (register, 0x40b8, 4) | ? | — | 409 | 2477 | 2068 |
| AVar12 | (register, 0x40b8, 4) | ? | — | 2474 | 2475 | 1 |
| AVar12 | (register, 0x40b8, 4) | ? | — | 2477 | 2478 | 1 |
| AVar12 | (register, 0x40b8, 4) | ? | — | 477 | 2501 | 2024 |
| AVar12 | (register, 0x40b8, 4) | ? | — | 2486 | 2487 | 1 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 83 | 2423 | 2340 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 141 | 2423 | 2282 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 386 | 2451 | 2065 |
| iVar11 | (unique, 0x79a00, 4) | ? | — | 230 | 2450 | 2220 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 141 | 2423 | 2282 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 386 | 2451 | 2065 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 551 | 2451 | 1900 |
| pauVar10 | (register, 0x40a8, 8) | ? | — | 106 | 3030 | 2924 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 158 | 650 | 492 |
| IVar5 | (register, 0x4000, 4) | ? | — | 229 | 230 | 1 |
| NumPeds | (register, 0x4000, 4) | ? | — | 173 | 230 | 57 |
| bVar4 | (register, 0x4000, 1) | ? | — | 320 | 325 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 343 | 348 | 5 |
| BVar3 | (register, 0x4000, 1) | ? | — | 118 | 121 | 3 |
| pCVar2 | (unique, 0x1000020d, 8) | ? | — | 3014 | 3035 | 21 |
| bLoadScene | (register, 0x4008, 1) | ? | — | 2432 | 3043 | 611 |
| bLoadScene | (register, 0x4008, 1) | ? | — | 2430 | 2432 | 2 |
| bLoadScene | (register, 0x4008, 1) | ? | — | 2431 | 2432 | 1 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 409 | 413 | 4 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 477 | 481 | 4 |
| pCVar7 | (unique, 0x24100, 8) | ? | — | 114 | 3041 | 2927 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 379 | 3026 | 2647 |
| iVar6 | (register, 0x4000, 4) | ? | — | 413 | 422 | 9 |
| iVar6 | (register, 0x4000, 4) | ? | — | 481 | 514 | 33 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2546 | 2547 | 1 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2525 | 2547 | 22 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2525 | 2545 | 20 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2526 | 2527 | 1 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2527 | 2545 | 18 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2545 | 2547 | 2 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2528 | 2546 | 18 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2528 | 2529 | 1 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2529 | 2530 | 1 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2530 | 2544 | 14 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2531 | 2544 | 13 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2531 | 2539 | 8 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 379 | 2539 | 2160 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2533 | 2534 | 1 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2534 | 2542 | 8 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2535 | 2542 | 7 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2535 | 2536 | 1 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2536 | 2542 | 6 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2539 | 2541 | 2 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2537 | 2540 | 3 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2537 | 2538 | 1 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2538 | 2540 | 2 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2539 | 2544 | 5 |
| lVar1 | (unique, 0x10000115, 8) | ? | — | 90 | 3032 | 2942 |
| lVar1 | (unique, 0x10000225, 8) | ? | — | 2497 | 3038 | 541 |
| lVar1 | (unique, 0x1000022d, 8) | ? | — | 2497 | 3039 | 542 |
| pEntity | (unique, 0x24100, 8) | ? | — | 132 | 3042 | 2910 |
| CStack_80 | (register, 0x5000, 4) | ? | — | 371 | 2602 | 2231 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2615 | 2616 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2594 | 2616 | 22 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2594 | 2614 | 20 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2595 | 2596 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2596 | 2614 | 18 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2614 | 2616 | 2 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2597 | 2615 | 18 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2597 | 2598 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2598 | 2599 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2599 | 2613 | 14 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2600 | 2613 | 13 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2600 | 2608 | 8 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 371 | 2608 | 2237 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2602 | 2603 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2603 | 2611 | 8 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2604 | 2611 | 7 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2604 | 2605 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2605 | 2611 | 6 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2608 | 2610 | 2 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2606 | 2609 | 3 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2606 | 2607 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2607 | 2609 | 2 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2608 | 2613 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| NumPeds | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 2) | 0x6d0c54 | INDIRECT@0x6d0c58 |
| local_90 | (stack, 0xffffffffffffff70, 2) | 0x6d0c88 | MULTIEQUAL@0x6d0ca0 |
| local_90 | (stack, 0xffffffffffffff70, 2) | 0x6d0ca0 | INDIRECT@0x6d0ca4 |
| local_88 | (stack, 0xffffffffffffff78, 2) | 0x6d0c54 | INDIRECT@0x6d0c58 |
| local_88 | (stack, 0xffffffffffffff78, 2) | 0x6d0c88 | MULTIEQUAL@0x6d0ca0 |
| local_88 | (stack, 0xffffffffffffff78, 2) | 0x6d0ca0 | INDIRECT@0x6d0ca4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6d0ae0 | INDIRECT@0x6d0afc, MULTIEQUAL@0x6d0b24, MULTIEQUAL@0x6d0b24 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6d0b24 | MULTIEQUAL@0x6d0ae0, MULTIEQUAL@0x6d0b34 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6d0b34 | INDIRECT@0x6d0b44 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6d0bd0 | INDIRECT@0x6d0bf4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6d0c54 | INDIRECT@0x6d0c58 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6d0c88 | MULTIEQUAL@0x6d0ca0, MULTIEQUAL@0x6d0cd4, MULTIEQUAL@0x6d0cd4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6d0ca0 | INDIRECT@0x6d0ca4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6d0cd4 | MULTIEQUAL@0x6d0bd0 |
| lVar9 | (unique, 0x1000011d, 8) | 0x6d0ae0 | INT_ADD@0x6d0adc |
| in_x1 | (register, 0x4008, 8) | 0x6d0b24 | MULTIEQUAL@0x6d0ae0, SUBPIECE@0x6d0b24 |
| in_x1 | (register, 0x4008, 8) | 0x6d0ae0 | MULTIEQUAL@0x6d0b24, MULTIEQUAL@0x6d0b24 |
| iVar13 | (register, 0x40c8, 4) | 0x6d0bd0 | INT_SLESS@0x6d0cd8, INT_ADD@0x6d0ce0 |
| AVar12 | (unique, 0x10000125, 4) | 0x6d0ccc | STORE@0x6d0cd0 |
| AVar12 | (register, 0x40b8, 4) | 0x6d0c88 | INT_EQUAL@0x6d0c8c |
| AVar12 | (register, 0x40b8, 4) | 0x6d0c54 | CALL@0x6d0c58, INT_ADD@0x6d0c70, MULTIEQUAL@0x6d0c88 |
| AVar12 | (register, 0x40b8, 4) | 0x6d0ca0 | CALL@0x6d0ca4, INT_ADD@0x6d0cb8, MULTIEQUAL@0x6d0ccc |
| iVar11 | (register, 0x40b8, 4) | 0x6d0ae0 | INT_ADD@0x6d0b24 |
| iVar11 | (register, 0x40c0, 4) | 0x6d0bd0 | INT_ADD@0x6d0c3c, MULTIEQUAL@0x6d0cd4, MULTIEQUAL@0x6d0cd4 |
| iVar11 | (register, 0x40c0, 4) | 0x6d0cd4 | MULTIEQUAL@0x6d0bd0, INT_SLESS@0x6d0ce4 |
| bLoadScene | (register, 0x4008, 1) | 0x6d0b34 | CAST@0x6d0b44 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | 0x6d0ae0 | INDIRECT@0x6d0afc, MULTIEQUAL@0x6d0b24, MULTIEQUAL@0x6d0b24 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | 0x6d0b24 | MULTIEQUAL@0x6d0ae0, MULTIEQUAL@0x6d0b34 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | 0x6d0b34 | INDIRECT@0x6d0b44 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | 0x6d0bd0 | INDIRECT@0x6d0bf4 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | 0x6d0c54 | INDIRECT@0x6d0c58 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | 0x6d0c88 | MULTIEQUAL@0x6d0ca0, MULTIEQUAL@0x6d0cd4, MULTIEQUAL@0x6d0cd4 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | 0x6d0ca0 | INDIRECT@0x6d0ca4 |
| eStack_98 | (stack, 0xffffffffffffff68, 4) | 0x6d0cd4 | MULTIEQUAL@0x6d0bd0 |
| lVar1 | (unique, 0x10000115, 8) | 0x6d0ae0 | INT_ADD@0x6d0ad8, PTRADD@0x6d0af0, PTRADD@0x6d0b08 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x6d0ae0 | INDIRECT@0x6d0afc, MULTIEQUAL@0x6d0b24, MULTIEQUAL@0x6d0b24 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x6d0b24 | MULTIEQUAL@0x6d0ae0, MULTIEQUAL@0x6d0b34 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x6d0b34 | INDIRECT@0x6d0b44 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x6d0bd0 | INDIRECT@0x6d0bf4 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x6d0c54 | INDIRECT@0x6d0c58 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x6d0c88 | MULTIEQUAL@0x6d0ca0, MULTIEQUAL@0x6d0cd4, MULTIEQUAL@0x6d0cd4 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x6d0ca0 | INDIRECT@0x6d0ca4 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x6d0cd4 | MULTIEQUAL@0x6d0bd0 |

### SSA Def-Use Graph

Nodes: 144 | Edges: 372

## Decompiler AST

Nodes: 585 | Edges: 584

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d0a70 | — |
| block_1 | BlockNode | B1 | 0x6d0ab8 | — |
| block_2 | BlockNode | B2 | 0x6d0acc | — |
| block_3 | BlockNode | B3 | 0x6d0ae0 | — |
| block_4 | BlockNode | B4 | 0x6d0aec | — |
| block_5 | BlockNode | B5 | 0x6d0af8 | — |
| block_6 | BlockNode | B6 | 0x6d0b08 | — |
| block_7 | BlockNode | B7 | 0x6d0b24 | — |
| block_8 | BlockNode | B8 | 0x6d0b34 | — |
| block_9 | BlockNode | B9 | 0x6d0b58 | — |
| block_10 | BlockNode | B10 | 0x6d0ba0 | — |
| block_11 | BlockNode | B11 | 0x6d0bd0 | — |
| block_12 | BlockNode | B12 | 0x6d0bfc | — |
| block_13 | BlockNode | B13 | 0x6d0c14 | — |
| block_14 | BlockNode | B14 | 0x6d0c84 | — |
| block_15 | BlockNode | B15 | 0x6d0c50 | — |
| block_16 | BlockNode | B16 | 0x6d0c54 | — |
| block_17 | BlockNode | B17 | 0x6d0c70 | — |
| block_18 | BlockNode | B18 | 0x6d0c88 | — |
| block_19 | BlockNode | B19 | 0x6d0c94 | — |
| block_20 | BlockNode | B20 | 0x6d0c9c | — |
| block_21 | BlockNode | B21 | 0x6d0ca0 | — |
| block_22 | BlockNode | B22 | 0x6d0cb8 | — |
| block_23 | BlockNode | B23 | 0x6d0ccc | — |
| block_24 | BlockNode | B24 | 0x6d0cd0 | — |
| block_25 | BlockNode | B25 | 0x6d0cd4 | — |
| block_26 | BlockNode | B26 | 0x6d0cdc | — |
| block_27 | BlockNode | B27 | 0x6d0ce8 | — |
| stmt_0 | StmtNode | assignment | 0x6d0a70 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d0a70 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d0a70 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d0a70 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d0a70 | 4 |
| expr_9 | ExprNode | (unique, 0x1000020d, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d0ab0 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x44610000, 4), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6d0ab4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d0ce8, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6d0ac4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d0ac4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d0ac8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6d0ac8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d0b34, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d0acc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d0ad4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d0ad8 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000115, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d0adc | 14 |
| expr_29 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000011d, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d0adc | 15 |
| expr_31 | ExprNode | (unique, 0x10000225, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6d0ae0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d0ae0 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d0ae0 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d0ae0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d0ae0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d0ae0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x6d0ae0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x6d0ae0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x6d0ae0 | 24 |
| expr_49 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d0ae0 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d0ae0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d0ae4 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | load | 0x6d0ae4 | 28 |
| expr_57 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d0ae8 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000235, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6d0ae8 | 30 |
| expr_61 | ExprNode | None (ram, 0x6d0b24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d0ae8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000235, 1) (unique, 0x4b700, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6d0aec | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d0aec | 33 |
| expr_67 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d0af0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001cd, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x6d0af0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d0af0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100001d5, 8), (unique, 0x10000115, 8), (co... | — | — |
| stmt_74 | StmtNode | assignment | 0x6d0af0 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000236, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d0af4 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6d0af4 | 39 |
| expr_79 | ExprNode | None (ram, 0x6d0b24, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6d0afc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x323410, 8), (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d0afc | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d0afc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x76, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d0afc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x76, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d0afc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x76, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d0afc | 45 |
| expr_91 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x76, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d0afc | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x76, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d0b04 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x6d0b04 | 48 |
| expr_97 | ExprNode | None (ram, 0x6d0b24, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d0b04 | 49 |
| expr_99 | ExprNode | (unique, 0x10000215, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d0b08 | 50 |
| expr_101 | ExprNode | (unique, 0x100001e5, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_102 | StmtNode | assignment | 0x6d0b08 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d0b08 | 52 |
| expr_105 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001ed, 8), (unique, 0x10000115, 8), (co... | — | — |
| stmt_106 | StmtNode | assignment | 0x6d0b08 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_108 | StmtNode | call | 0x6d0b10 | 54 |
| expr_109 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d0b10 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d0b10 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x84, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d0b10 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d0b10 | 58 |
| expr_117 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x84, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d0b10 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x84, 4) | — | — |
| stmt_120 | StmtNode | load | 0x6d0b14 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d0b14 | 61 |
| expr_123 | ExprNode | (unique, 0x10000175, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d0b14 | 62 |
| expr_125 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6d0b1c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d0b1c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6d0b20 | 65 |
| expr_131 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d0b20 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x8c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d0b20 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d0b20 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d0b20 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d0b20 | 70 |
| expr_141 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x8c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d0b20 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x8c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d0b20 | 72 |
| expr_145 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d0b24 | 73 |
| expr_147 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d0b24 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_150 | StmtNode | assignment | 0x6d0b24 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d0b24 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x6d0b24 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x6d0b24 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x6d0b24 | 79 |
| expr_159 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)... | — | — |
| stmt_160 | StmtNode | assignment | 0x6d0b24 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_162 | StmtNode | assignment | 0x6d0b30 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6d0b30 | 82 |
| expr_165 | ExprNode | None (ram, 0x6d0ae0, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d0b30 | 83 |
| expr_167 | ExprNode | (unique, 0x1000022d, 8) (register, 0x40c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d0b34 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d0b34 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x6d0b34 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x6d0b34 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x6d0b34 | 88 |
| expr_177 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d0b34 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x6d0b44 | 90 |
| expr_181 | ExprNode | None (ram, 0x31c390, 8), (const, 0x1, 8), (VARIABLE, 0x0, 12), (unique, 0x100... | — | — |
| stmt_182 | StmtNode | assignment | 0x6d0b44 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x9e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d0b44 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d0b44 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d0b44 | 94 |
| expr_189 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x9e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d0b44 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d0b44 | 96 |
| expr_193 | ExprNode | (unique, 0x10000246, 1) (register, 0x4008, 1) | — | — |
| stmt_194 | StmtNode | call | 0x6d0b4c | 97 |
| expr_195 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d0b4c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xa2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d0b4c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d0b4c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d0b4c | 101 |
| expr_203 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d0b4c | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d0b54 | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6d0b54 | 104 |
| expr_209 | ExprNode | None (ram, 0x6d0ce8, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d0b68 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d0b6c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f733333, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d0b70 | 107 |
| expr_215 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | call | 0x6d0b90 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x6cd028, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4... | — | — |
| stmt_218 | StmtNode | assignment | 0x6d0b90 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d0b90 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d0b90 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d0b90 | 112 |
| expr_225 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xe5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d0b90 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d0b94 | 114 |
| expr_229 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d0b9c | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6d0b9c | 116 |
| expr_233 | ExprNode | None (ram, 0x6d0ce8, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d0bc0 | 117 |
| expr_235 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d0bd0 | 118 |
| expr_237 | ExprNode | (register, 0x40c0, 4) (unique, 0x79a00, 4), (register, 0x40c0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d0bd0 | 119 |
| expr_239 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d0bd0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x6d0bd0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x6d0bd0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x6d0bd0 | 123 |
| expr_247 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d0bd0 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d0bd0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d0bd4 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d0bd8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d0bdc | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d0bec | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 2) (const, 0xffff, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d0bf0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff70, 2) (const, 0xffff, 2) | — | — |
| stmt_262 | StmtNode | call | 0x6d0bf4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (ram, 0x32ac10, 8), (unique, 0x10000155, 8), (register,... | — | — |
| stmt_264 | StmtNode | assignment | 0x6d0bf4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x140, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d0bf4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x140, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d0bf4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x140, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d0bf4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x140, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d0bf4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x140, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d0bf4 | 137 |
| expr_275 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x140, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d0bf4 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x140, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d0bf4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000155, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x6d0bf8 | 140 |
| expr_281 | ExprNode | None (ram, 0x6d0cd4, 1), (register, 0x4000, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d0bfc | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d0c00 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_286 | StmtNode | call | 0x6d0c0c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 1) (ram, 0x329200, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_288 | StmtNode | assignment | 0x6d0c0c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x157, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d0c0c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x157, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d0c0c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x157, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d0c0c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x157, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d0c0c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x157, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d0c0c | 149 |
| expr_299 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x157, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d0c0c | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x157, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d0c0c | 151 |
| expr_303 | ExprNode | (unique, 0x10000247, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x6d0c10 | 152 |
| expr_305 | ExprNode | None (ram, 0x6d0cd4, 1), (register, 0x4000, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d0c1c | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d0c24 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3f666666, 4) | — | — |
| stmt_310 | StmtNode | call | 0x6d0c2c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x6ceb40, 8), (stack, 0xffffffffffffff68, 4), (st... | — | — |
| stmt_312 | StmtNode | assignment | 0x6d0c2c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x17b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d0c2c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x17b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d0c2c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x17b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d0c2c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x17b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d0c2c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x17b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d0c2c | 161 |
| expr_323 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x17b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d0c2c | 162 |
| expr_325 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x17b, 4) | — | — |
| stmt_326 | StmtNode | load | 0x6d0c34 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d0c34 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d0c3c | 165 |
| expr_331 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_332 | StmtNode | call | 0x6d0c40 | 166 |
| expr_333 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d0c40 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x185, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d0c40 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x185, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d0c40 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x185, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d0c40 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x185, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d0c40 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x185, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d0c40 | 172 |
| expr_345 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x185, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d0c40 | 173 |
| expr_347 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x185, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d0c4c | 174 |
| expr_349 | ExprNode | (unique, 0x2400, 1) (ram, 0xca8918, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x6d0c4c | 175 |
| expr_351 | ExprNode | None (ram, 0x6d0c84, 1), (unique, 0x2400, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d0c50 | 176 |
| expr_353 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d0c54 | 177 |
| expr_355 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x34700, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d0c54 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x6d0c54 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x6d0c54 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6d0c54 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x6d0c54 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x6d0c54 | 183 |
| expr_367 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d0c54 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_370 | StmtNode | call | 0x6d0c58 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x327880, 8), (register, 0x40b8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d0c58 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x199, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d0c58 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x199, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d0c58 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x199, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d0c58 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x199, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d0c58 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x199, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d0c58 | 191 |
| expr_383 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x199, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d0c58 | 192 |
| expr_385 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x199, 4) | — | — |
| stmt_386 | StmtNode | call | 0x6d0c64 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000013d, 8), (register,... | — | — |
| stmt_388 | StmtNode | assignment | 0x6d0c64 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x19d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d0c64 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x19d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d0c64 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x19d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d0c64 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (const, 0x19d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d0c64 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x19d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d0c64 | 199 |
| expr_399 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x19d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d0c64 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x19d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d0c64 | 201 |
| expr_403 | ExprNode | (unique, 0x1000013d, 8) (const, 0x85e73e, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d0c6c | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x6d0c70 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d0c70 | 204 |
| expr_409 | ExprNode | (unique, 0x34700, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d0c7c | 205 |
| expr_411 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000024f, 4), (ram, 0xca8918, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x6d0c7c | 206 |
| expr_413 | ExprNode | None (ram, 0x6d0c54, 1), (unique, 0x2400, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d0c7c | 207 |
| expr_415 | ExprNode | (unique, 0x1000024f, 4) (unique, 0x34700, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d0c84 | 208 |
| expr_417 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | load | 0x6d0c88 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d0c88 | 210 |
| expr_421 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, ... | — | — |
| stmt_422 | StmtNode | assignment | 0x6d0c88 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x6d0c88 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x6d0c88 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x6d0c88 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x6d0c88 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x6d0c88 | 216 |
| expr_433 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d0c88 | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d0c88 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x630, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6d0c8c | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x6d0c90 | 220 |
| expr_441 | ExprNode | None (ram, 0x6d0cd4, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6d0c98 | 221 |
| expr_443 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca8918, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x6d0c98 | 222 |
| expr_445 | ExprNode | None (ram, 0x6d0cd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d0c9c | 223 |
| expr_447 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6d0ca0 | 224 |
| expr_449 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x34700, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6d0ca0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x6d0ca0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x6d0ca0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x6d0ca0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff78, 2) (stack, 0xffffffffffffff78, 2), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x6d0ca0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x6d0ca0 | 230 |
| expr_461 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6d0ca0 | 231 |
| expr_463 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_464 | StmtNode | call | 0x6d0ca4 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (ram, 0x327880, 8), (register, 0x40b8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6d0ca4 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1dd, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6d0ca4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1dd, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6d0ca4 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d0a70 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6d0a70 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6d0a70 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6d0a70 | (register, 0x4008, 1) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 4 | 0x6d0a70 | (unique, 0x1000020d, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x1000020d, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 5 | 0x6d0ab0 | (register, 0x100, 1) = float_lessequal((const, 0x44610000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x44610000, 4), (register, 0x5040, 4) | inferred |
| 6 | 0x6d0ab4 | if ((register, 0x100, 1)) goto (ram, 0x6d0ce8, 1) |  | (ram, 0x6d0ce8, 1), (register, 0x100, 1) | inferred |
| 7 | 0x6d0ac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6d0ac4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6d0ac8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x6d0ac8 | if ((unique, 0x31500, 1)) goto (ram, 0x6d0b34, 1) |  | (ram, 0x6d0b34, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6d0acc | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x6d0ad4 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 13 | 0x6d0ad8 | (register, 0x40c0, 8) = (unique, 0x10000115, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c0, 8) | (unique, 0x10000115, 8), (const, 0xfffffffffffff638, 8) | exact |
| 14 | 0x6d0adc | (register, 0x40c8, 8) = (unique, 0x1000011d, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (unique, 0x1000011d, 8), (const, 0xffffffffffffffff, 8) | exact |
| 15 | 0x6d0adc | (unique, 0x10000225, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000225, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x6d0ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6d0ae0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6d0ae0 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x6d0ae0 | (unique, 0x10000115, 8) = phi((unique, 0x10000225, 8), (unique, 0x1000022d, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | inferred |
| 20 | 0x6d0ae0 | (unique, 0x1000011d, 8) = phi((register, 0x4040, 8), (register, 0x40c8, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 21 | 0x6d0ae0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 22 | 0x6d0ae0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 23 | 0x6d0ae0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 24 | 0x6d0ae0 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 25 | 0x6d0ae0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 26 | 0x6d0ae0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6d0ae4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 28 | 0x6d0ae4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x6d0ae8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000235, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000235, 1) | inferred |
| 30 | 0x6d0ae8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d0b24, 1) |  | (ram, 0x6d0b24, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x6d0ae8 | (unique, 0x10000235, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000235, 1) | (unique, 0x4b700, 1) | inferred |
| 32 | 0x6d0aec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 33 | 0x6d0aec | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d0af0 | (unique, 0x100001cd, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001cd, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 35 | 0x6d0af0 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6d0af0 | (unique, 0x10000236, 8) = ptradd((unique, 0x100001d5, 8), (unique, 0x10000115, 8), (const, 0x1, 8)) | (unique, 0x10000236, 8) | (unique, 0x100001d5, 8), (unique, 0x10000115, 8), (const, 0x1, 8) | inferred |
| 37 | 0x6d0af0 | (unique, 0x24100, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x24100, 8) | (unique, 0x10000236, 8) | inferred |
| 38 | 0x6d0af4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d0af4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d0b24, 1) |  | (ram, 0x6d0b24, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6d0afc | (register, 0x4000, 1) = (ram, 0x323410, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x323410, 8), (unique, 0x24100, 8) | inferred |
| 41 | 0x6d0afc | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x76, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x76, 4) | inferred |
| 42 | 0x6d0afc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x76, 4) | inferred |
| 43 | 0x6d0afc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x76, 4) | inferred |
| 44 | 0x6d0afc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x76, 4) | inferred |
| 45 | 0x6d0afc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x76, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x76, 4) | inferred |
| 46 | 0x6d0afc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x76, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x76, 4) | inferred |
| 47 | 0x6d0b04 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 48 | 0x6d0b04 | if ((unique, 0x31500, 1)) goto (ram, 0x6d0b24, 1) |  | (ram, 0x6d0b24, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x6d0b04 | (unique, 0x10000215, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000215, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x6d0b08 | (unique, 0x100001e5, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001e5, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 51 | 0x6d0b08 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d0b08 | (unique, 0x1000023e, 8) = ptradd((unique, 0x100001ed, 8), (unique, 0x10000115, 8), (const, 0x1, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001ed, 8), (unique, 0x10000115, 8), (const, 0x1, 8) | inferred |
| 53 | 0x6d0b08 | (unique, 0x24100, 8) = cast((unique, 0x1000023e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000023e, 8) | inferred |
| 54 | 0x6d0b10 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 55 | 0x6d0b10 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x84, 4) | inferred |
| 56 | 0x6d0b10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x84, 4) | inferred |
| 57 | 0x6d0b10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | inferred |
| 58 | 0x6d0b10 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x84, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x84, 4) | inferred |
| 59 | 0x6d0b10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x84, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x84, 4) | inferred |
| 60 | 0x6d0b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 61 | 0x6d0b14 | (unique, 0x10000175, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6d0b14 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6d0b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6d0b1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6d0b20 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 66 | 0x6d0b20 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x8c, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x8c, 4) | inferred |
| 67 | 0x6d0b20 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8c, 4) | inferred |
| 68 | 0x6d0b20 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8c, 4) | inferred |
| 69 | 0x6d0b20 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8c, 4) | inferred |
| 70 | 0x6d0b20 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8c, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8c, 4) | inferred |
| 71 | 0x6d0b20 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8c, 4) | inferred |
| 72 | 0x6d0b20 | (unique, 0x1000021d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000021d, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x6d0b24 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 74 | 0x6d0b24 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x10000215, 8), (unique, 0x1000021d, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x10000215, ... | inferred |
| 75 | 0x6d0b24 | (register, 0x4008, 1) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 76 | 0x6d0b24 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 77 | 0x6d0b24 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 78 | 0x6d0b24 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 79 | 0x6d0b24 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0... | inferred |
| 80 | 0x6d0b24 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 81 | 0x6d0b30 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x6d0b30 | if ((unique, 0x31300, 1)) goto (ram, 0x6d0ae0, 1) |  | (ram, 0x6d0ae0, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x6d0b30 | (unique, 0x1000022d, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000022d, 8) | (register, 0x40c0, 8) | inferred |
| 84 | 0x6d0b34 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 85 | 0x6d0b34 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 86 | 0x6d0b34 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 87 | 0x6d0b34 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 88 | 0x6d0b34 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 89 | 0x6d0b34 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 90 | 0x6d0b44 | (ram, 0x31c390, 8)((const, 0x1, 8), (VARIABLE, 0x0, 12), (unique, 0x10000246, 1)) |  | (ram, 0x31c390, 8), (const, 0x1, 8), (VARIABLE, 0x0, 12), (unique, ... | inferred |
| 91 | 0x6d0b44 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x9e, 4) | inferred |
| 92 | 0x6d0b44 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9e, 4) | inferred |
| 93 | 0x6d0b44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | inferred |
| 94 | 0x6d0b44 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x9e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x9e, 4) | inferred |
| 95 | 0x6d0b44 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9e, 4) | inferred |
| 96 | 0x6d0b44 | (unique, 0x10000246, 1) = cast((register, 0x4008, 1)) | (unique, 0x10000246, 1) | (register, 0x4008, 1) | inferred |
| 97 | 0x6d0b4c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 98 | 0x6d0b4c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xa2, 4) | inferred |
| 99 | 0x6d0b4c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa2, 4) | inferred |
| 100 | 0x6d0b4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa2, 4) | inferred |
| 101 | 0x6d0b4c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa2, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa2, 4) | inferred |
| 102 | 0x6d0b4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | inferred |
| 103 | 0x6d0b54 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 104 | 0x6d0b54 | if ((unique, 0x2400, 1)) goto (ram, 0x6d0ce8, 1) |  | (ram, 0x6d0ce8, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x6d0b68 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 106 | 0x6d0b6c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f733333, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f733333, 4) | inferred |
| 107 | 0x6d0b70 | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x6d0b90 | (register, 0x4000, 4) = (ram, 0x6cd028, 8)((VARIABLE, 0x0, 12), (const, 0x0, 4), (const, 0x43160000, 4), (const, 0x0, 4), (const, 0x43160000, 4), (const, 0x7, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x6cd028, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4), (const, 0... | inferred |
| 109 | 0x6d0b90 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe5, 4) | inferred |
| 110 | 0x6d0b90 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe5, 4) | inferred |
| 111 | 0x6d0b90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe5, 4) | inferred |
| 112 | 0x6d0b90 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xe5, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xe5, 4) | inferred |
| 113 | 0x6d0b90 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe5, 4) | inferred |
| 114 | 0x6d0b94 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 115 | 0x6d0b9c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 116 | 0x6d0b9c | if ((unique, 0x2400, 1)) goto (ram, 0x6d0ce8, 1) |  | (ram, 0x6d0ce8, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x6d0bc0 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x6d0bd0 | (register, 0x40c0, 4) = phi((unique, 0x79a00, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x79a00, 4), (register, 0x40c0, 4) | inferred |
| 119 | 0x6d0bd0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 120 | 0x6d0bd0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 121 | 0x6d0bd0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 122 | 0x6d0bd0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 123 | 0x6d0bd0 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 124 | 0x6d0bd0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 125 | 0x6d0bd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 126 | 0x6d0bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 127 | 0x6d0bd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 128 | 0x6d0bdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 129 | 0x6d0bec | (stack, 0xffffffffffffff78, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff78, 2) | (const, 0xffff, 2) | inferred |
| 130 | 0x6d0bf0 | (stack, 0xffffffffffffff70, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff70, 2) | (const, 0xffff, 2) | inferred |
| 131 | 0x6d0bf4 | (register, 0x4000, 1) = (ram, 0x32ac10, 8)((unique, 0x10000155, 8), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32ac10, 8), (unique, 0x10000155, 8), (register, 0x5000, 4),... | inferred |
| 132 | 0x6d0bf4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x140, 4) | inferred |
| 133 | 0x6d0bf4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x140, 4) | inferred |
| 134 | 0x6d0bf4 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x140, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x140, 4) | inferred |
| 135 | 0x6d0bf4 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x140, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x140, 4) | inferred |
| 136 | 0x6d0bf4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x140, 4) | inferred |
| 137 | 0x6d0bf4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x140, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x140, 4) | inferred |
| 138 | 0x6d0bf4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x140, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x140, 4) | inferred |
| 139 | 0x6d0bf4 | (unique, 0x10000155, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 140 | 0x6d0bf8 | if ((register, 0x4000, 1)) goto (ram, 0x6d0cd4, 1) |  | (ram, 0x6d0cd4, 1), (register, 0x4000, 1) | inferred |
| 141 | 0x6d0bfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 142 | 0x6d0c00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 143 | 0x6d0c0c | (register, 0x4000, 1) = (ram, 0x329200, 8)((unique, 0x23700, 8), (unique, 0x10000247, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x329200, 8), (unique, 0x23700, 8), (unique, 0x10000247, 8), ... | inferred |
| 144 | 0x6d0c0c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x157, 4) | inferred |
| 145 | 0x6d0c0c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x157, 4) | inferred |
| 146 | 0x6d0c0c | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x157, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x157, 4) | inferred |
| 147 | 0x6d0c0c | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x157, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x157, 4) | inferred |
| 148 | 0x6d0c0c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x157, 4) | inferred |
| 149 | 0x6d0c0c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x157, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x157, 4) | inferred |
| 150 | 0x6d0c0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x157, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x157, 4) | inferred |
| 151 | 0x6d0c0c | (unique, 0x10000247, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000247, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x6d0c10 | if ((register, 0x4000, 1)) goto (ram, 0x6d0cd4, 1) |  | (ram, 0x6d0cd4, 1), (register, 0x4000, 1) | inferred |
| 153 | 0x6d0c1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 154 | 0x6d0c24 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff88, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3f666666, 4) | inferred |
| 155 | 0x6d0c2c | (register, 0x4000, 8) = (ram, 0x6ceb40, 8)((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4), (unique, 0x23700, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x6ceb40, 8), (stack, 0xffffffffffffff68, 4), (stack, 0xfffff... | inferred |
| 156 | 0x6d0c2c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x17b, 4) | inferred |
| 157 | 0x6d0c2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x17b, 4) | inferred |
| 158 | 0x6d0c2c | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x17b, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x17b, 4) | inferred |
| 159 | 0x6d0c2c | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x17b, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x17b, 4) | inferred |
| 160 | 0x6d0c2c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x17b, 4) | inferred |
| 161 | 0x6d0c2c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x17b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x17b, 4) | inferred |
| 162 | 0x6d0c2c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17b, 4) | inferred |
| 163 | 0x6d0c34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6d0c34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 165 | 0x6d0c3c | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 166 | 0x6d0c40 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 167 | 0x6d0c40 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x185, 4) | inferred |
| 168 | 0x6d0c40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x185, 4) | inferred |
| 169 | 0x6d0c40 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x185, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x185, 4) | inferred |
| 170 | 0x6d0c40 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x185, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x185, 4) | inferred |
| 171 | 0x6d0c40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x185, 4) | inferred |
| 172 | 0x6d0c40 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x185, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x185, 4) | inferred |
| 173 | 0x6d0c40 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x185, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x185, 4) | inferred |
| 174 | 0x6d0c4c | (unique, 0x2400, 1) = int_sless((ram, 0xca8918, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xca8918, 4), (const, 0x1, 4) | inferred |
| 175 | 0x6d0c4c | if ((unique, 0x2400, 1)) goto (ram, 0x6d0c84, 1) |  | (ram, 0x6d0c84, 1), (unique, 0x2400, 1) | inferred |
| 176 | 0x6d0c50 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x6d0c54 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x34700, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x34700, 4) | inferred |
| 178 | 0x6d0c54 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 179 | 0x6d0c54 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 180 | 0x6d0c54 | (stack, 0xffffffffffffff70, 2) = phi((stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2) | inferred |
| 181 | 0x6d0c54 | (stack, 0xffffffffffffff78, 2) = phi((stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2) | inferred |
| 182 | 0x6d0c54 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 183 | 0x6d0c54 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 184 | 0x6d0c54 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 185 | 0x6d0c58 | (register, 0x4000, 8) = (ram, 0x327880, 8)((register, 0x40b8, 4)) | (register, 0x4000, 8) | (ram, 0x327880, 8), (register, 0x40b8, 4) | inferred |
| 186 | 0x6d0c58 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x199, 4) | inferred |
| 187 | 0x6d0c58 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x199, 4) | inferred |
| 188 | 0x6d0c58 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x199, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x199, 4) | inferred |
| 189 | 0x6d0c58 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x199, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x199, 4) | inferred |
| 190 | 0x6d0c58 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x199, 4) | inferred |
| 191 | 0x6d0c58 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x199, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x199, 4) | inferred |
| 192 | 0x6d0c58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x199, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x199, 4) | inferred |
| 193 | 0x6d0c64 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000013d, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000013d, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x6d0c64 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19d, 4) | inferred |
| 195 | 0x6d0c64 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19d, 4) | inferred |
| 196 | 0x6d0c64 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x19d, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x19d, 4) | inferred |
| 197 | 0x6d0c64 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x19d, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x19d, 4) | inferred |
| 198 | 0x6d0c64 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x19d, 4) | inferred |
| 199 | 0x6d0c64 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x19d, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x19d, 4) | inferred |
| 200 | 0x6d0c64 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x19d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x19d, 4) | inferred |
| 201 | 0x6d0c64 | (unique, 0x1000013d, 8) = copy((const, 0x85e73e, 8)) | (unique, 0x1000013d, 8) | (const, 0x85e73e, 8) | inferred |
| 202 | 0x6d0c6c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 203 | 0x6d0c70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x6d0c70 | (unique, 0x34700, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 205 | 0x6d0c7c | (unique, 0x2400, 1) = int_sless((unique, 0x1000024f, 4), (ram, 0xca8918, 4)) | (unique, 0x2400, 1) | (unique, 0x1000024f, 4), (ram, 0xca8918, 4) | inferred |
| 206 | 0x6d0c7c | if ((unique, 0x2400, 1)) goto (ram, 0x6d0c54, 1) |  | (ram, 0x6d0c54, 1), (unique, 0x2400, 1) | inferred |
| 207 | 0x6d0c7c | (unique, 0x1000024f, 4) = cast((unique, 0x34700, 4)) | (unique, 0x1000024f, 4) | (unique, 0x34700, 4) | inferred |
| 208 | 0x6d0c84 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 209 | 0x6d0c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x6d0c88 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x34700, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x34700, 4) | inferred |
| 211 | 0x6d0c88 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 212 | 0x6d0c88 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 213 | 0x6d0c88 | (stack, 0xffffffffffffff70, 2) = phi((stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (st... | inferred |
| 214 | 0x6d0c88 | (stack, 0xffffffffffffff78, 2) = phi((stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2), (st... | inferred |
| 215 | 0x6d0c88 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 216 | 0x6d0c88 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 217 | 0x6d0c88 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 218 | 0x6d0c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 219 | 0x6d0c8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 220 | 0x6d0c90 | if ((register, 0x108, 1)) goto (ram, 0x6d0cd4, 1) |  | (ram, 0x6d0cd4, 1), (register, 0x108, 1) | inferred |
| 221 | 0x6d0c98 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca8918, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca8918, 4) | inferred |
| 222 | 0x6d0c98 | if ((unique, 0x2400, 1)) goto (ram, 0x6d0cd4, 1) |  | (ram, 0x6d0cd4, 1), (unique, 0x2400, 1) | inferred |
| 223 | 0x6d0c9c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 224 | 0x6d0ca0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x34700, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x34700, 4) | inferred |
| 225 | 0x6d0ca0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 226 | 0x6d0ca0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 227 | 0x6d0ca0 | (stack, 0xffffffffffffff70, 2) = phi((stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2) | inferred |
| 228 | 0x6d0ca0 | (stack, 0xffffffffffffff78, 2) = phi((stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff78, 2) | inferred |
| 229 | 0x6d0ca0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 230 | 0x6d0ca0 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 231 | 0x6d0ca0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 232 | 0x6d0ca4 | (register, 0x4000, 8) = (ram, 0x327880, 8)((register, 0x40b8, 4)) | (register, 0x4000, 8) | (ram, 0x327880, 8), (register, 0x40b8, 4) | inferred |
| 233 | 0x6d0ca4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1dd, 4) | inferred |
| 234 | 0x6d0ca4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1dd, 4) | inferred |
| 235 | 0x6d0ca4 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x1dd, 4) | inferred |
| 236 | 0x6d0ca4 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x1dd, 4) | inferred |
| 237 | 0x6d0ca4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4) | inferred |
| 238 | 0x6d0ca4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1dd, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1dd, 4) | inferred |
| 239 | 0x6d0ca4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1dd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1dd, 4) | inferred |
| 240 | 0x6d0cb0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000014d, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000014d, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x6d0cb0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1e1, 4) | inferred |
| 242 | 0x6d0cb0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e1, 4) | inferred |
| 243 | 0x6d0cb0 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x1e1, 4) | inferred |
| 244 | 0x6d0cb0 | (stack, 0xffffffffffffff78, 2) = indirect((stack, 0xffffffffffffff78, 2), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff78, 2) | (stack, 0xffffffffffffff78, 2), (const, 0x1e1, 4) | inferred |
| 245 | 0x6d0cb0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e1, 4) | inferred |
| 246 | 0x6d0cb0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1e1, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1e1, 4) | inferred |
| 247 | 0x6d0cb0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e1, 4) | inferred |
| 248 | 0x6d0cb0 | (unique, 0x1000014d, 8) = copy((const, 0x864c7a, 8)) | (unique, 0x1000014d, 8) | (const, 0x864c7a, 8) | inferred |
| 249 | 0x6d0cb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 250 | 0x6d0cb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 251 | 0x6d0cb8 | (unique, 0x34700, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 252 | 0x6d0cc8 | (unique, 0x2400, 1) = int_sless((unique, 0x10000253, 4), (ram, 0xca8918, 4)) | (unique, 0x2400, 1) | (unique, 0x10000253, 4), (ram, 0xca8918, 4) | inferred |
| 253 | 0x6d0cc8 | if ((unique, 0x2400, 1)) goto (ram, 0x6d0ca0, 1) |  | (ram, 0x6d0ca0, 1), (unique, 0x2400, 1) | inferred |
| 254 | 0x6d0cc8 | (unique, 0x10000253, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000253, 4) | (unique, 0x34700, 4) | inferred |
| 255 | 0x6d0ccc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 256 | 0x6d0ccc | if ((unique, 0x31300, 1)) goto (ram, 0x6d0cd4, 1) |  | (ram, 0x6d0cd4, 1), (unique, 0x31300, 1) | inferred |
| 257 | 0x6d0ccc | (unique, 0x10000125, 4) = phi((register, 0x40b8, 4), (unique, 0x34700, 4)) | (unique, 0x10000125, 4) | (register, 0x40b8, 4), (unique, 0x34700, 4) | inferred |
| 258 | 0x6d0cd0 | *((unique, 0xc000, 8)) = (unique, 0x10000125, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000125, 4) | exact |
| 259 | 0x6d0cd0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x205, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x205, 4) | inferred |
| 260 | 0x6d0cd0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x205, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x205, 4) | inferred |
| 261 | 0x6d0cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 262 | 0x6d0cd4 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x78c00, 4),... | inferred |
| 263 | 0x6d0cd4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 264 | 0x6d0cd4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 265 | 0x6d0cd4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 266 | 0x6d0cd4 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0... | inferred |
| 267 | 0x6d0cd4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 268 | 0x6d0cd8 | (unique, 0x2800, 1) = int_sless((register, 0x40c8, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (register, 0x40c8, 4), (const, 0x18, 4) | inferred |
| 269 | 0x6d0cd8 | if ((unique, 0x2800, 1)) goto (ram, 0x6d0ce8, 1) |  | (ram, 0x6d0ce8, 1), (unique, 0x2800, 1) | inferred |
| 270 | 0x6d0ce0 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 271 | 0x6d0ce4 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (register, 0x40c0, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x40c0, 4) | inferred |
| 272 | 0x6d0ce4 | if ((unique, 0x2800, 1)) goto (ram, 0x6d0bd0, 1) |  | (ram, 0x6d0bd0, 1), (unique, 0x2800, 1) | inferred |
| 273 | 0x6d0ce8 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0... | inferred |
| 274 | 0x6d0ce8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 275 | 0x6d0d0c | return  |  | (const, 0x0, 8) | inferred |
| 276 | 0x6d0d0c | (ram, 0xca8918, 4) = copy((ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4) | inferred |
| 277 | 0x6d0d0c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined2 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined2 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0a70\n0x6d0ab4"]
    BB1["Block 1\n0x6d0ab8\n0x6d0ac8"]
    BB2["Block 2\n0x6d0acc\n0x6d0adc"]
    BB3["Block 3\n0x6d0ae0\n0x6d0ae8"]
    BB4["Block 4\n0x6d0aec\n0x6d0af4"]
    BB5["Block 5\n0x6d0af8\n0x6d0b04"]
    BB6["Block 6\n0x6d0b08\n0x6d0b20"]
    BB7["Block 7\n0x6d0b24\n0x6d0b30"]
    BB8["Block 8\n0x6d0b34\n0x6d0b54"]
    BB9["Block 9\n0x6d0b58\n0x6d0b9c"]
    BB10["Block 10\n0x6d0ba0\n0x6d0bcc"]
    BB11["Block 11\n0x6d0bd0\n0x6d0bf8"]
    BB12["Block 12\n0x6d0bfc\n0x6d0c10"]
    BB13["Block 13\n0x6d0c14\n0x6d0c4c"]
    BB14["Block 14\n0x6d0c84\n0x6d0c84"]
    BB15["Block 15\n0x6d0c50\n0x6d0c50"]
    BB16["Block 16\n0x6d0c54\n0x6d0c70"]
    BB17["Block 17\n0x6d0c70\n0x6d0c7c"]
    BB18["Block 18\n0x6d0c88\n0x6d0c90"]
    BB19["Block 19\n0x6d0c94\n0x6d0c98"]
    BB20["Block 20\n0x6d0c9c\n0x6d0c9c"]
    BB21["Block 21\n0x6d0ca0\n0x6d0cb8"]
    BB22["Block 22\n0x6d0cb8\n0x6d0cc8"]
    BB23["Block 23\n0x6d0ccc\n0x6d0ccc"]
    BB24["Block 24\n0x6d0cd0\n0x6d0cd0"]
    BB25["Block 25\n0x6d0cd4\n0x6d0cd8"]
    BB26["Block 26\n0x6d0cdc\n0x6d0ce4"]
    BB27["Block 27\n0x6d0ce8\n0x6d0d0c"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB16
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0a70 | 0x6d0ab4 | 0 | 2 |
| 1 | 0x6d0ab8 | 0x6d0ac8 | 1 | 2 |
| 2 | 0x6d0acc | 0x6d0adc | 1 | 1 |
| 3 | 0x6d0ae0 | 0x6d0ae8 | 2 | 2 |
| 4 | 0x6d0aec | 0x6d0af4 | 1 | 2 |
| 5 | 0x6d0af8 | 0x6d0b04 | 1 | 2 |
| 6 | 0x6d0b08 | 0x6d0b20 | 1 | 1 |
| 7 | 0x6d0b24 | 0x6d0b30 | 4 | 2 |
| 8 | 0x6d0b34 | 0x6d0b54 | 2 | 2 |
| 9 | 0x6d0b58 | 0x6d0b9c | 1 | 2 |
| 10 | 0x6d0ba0 | 0x6d0bcc | 1 | 1 |
| 11 | 0x6d0bd0 | 0x6d0bf8 | 2 | 2 |
| 12 | 0x6d0bfc | 0x6d0c10 | 1 | 2 |
| 13 | 0x6d0c14 | 0x6d0c4c | 1 | 2 |
| 14 | 0x6d0c84 | 0x6d0c84 | 1 | 1 |
| 15 | 0x6d0c50 | 0x6d0c50 | 1 | 1 |
| 16 | 0x6d0c54 | 0x6d0c70 | 2 | 2 |
| 17 | 0x6d0c70 | 0x6d0c7c | 1 | 2 |
| 18 | 0x6d0c88 | 0x6d0c90 | 3 | 2 |
| 19 | 0x6d0c94 | 0x6d0c98 | 1 | 2 |
| 20 | 0x6d0c9c | 0x6d0c9c | 1 | 1 |
| 21 | 0x6d0ca0 | 0x6d0cb8 | 2 | 2 |
| 22 | 0x6d0cb8 | 0x6d0cc8 | 1 | 2 |
| 23 | 0x6d0ccc | 0x6d0ccc | 2 | 2 |
| 24 | 0x6d0cd0 | 0x6d0cd0 | 1 | 1 |
| 25 | 0x6d0cd4 | 0x6d0cd8 | 6 | 2 |
| 26 | 0x6d0cdc | 0x6d0ce4 | 1 | 2 |
| 27 | 0x6d0ce8 | 0x6d0d0c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0a70\n0x6d0ab7"]
    BB1["Block 1\n0x6d0ab8\n0x6d0acb"]
    BB2["Block 2\n0x6d0acc\n0x6d0adf"]
    BB3["Block 3\n0x6d0ae0\n0x6d0aeb"]
    BB4["Block 4\n0x6d0aec\n0x6d0af7"]
    BB5["Block 5\n0x6d0af8\n0x6d0b07"]
    BB6["Block 6\n0x6d0b08\n0x6d0b23"]
    BB7["Block 7\n0x6d0b24\n0x6d0b33"]
    BB8["Block 8\n0x6d0b34\n0x6d0b57"]
    BB9["Block 9\n0x6d0b58\n0x6d0b9f"]
    BB10["Block 10\n0x6d0ba0\n0x6d0bcf"]
    BB11["Block 11\n0x6d0bd0\n0x6d0bfb"]
    BB12["Block 12\n0x6d0bfc\n0x6d0c13"]
    BB13["Block 13\n0x6d0c14\n0x6d0c4f"]
    BB14["Block 14\n0x6d0c50\n0x6d0c53"]
    BB15["Block 15\n0x6d0c54\n0x6d0c77"]
    BB16["Block 16\n0x6d0c78\n0x6d0c7f"]
    BB17["Block 17\n0x6d0c80\n0x6d0c83"]
    BB18["Block 18\n0x6d0c84\n0x6d0c87"]
    BB19["Block 19\n0x6d0c88\n0x6d0c93"]
    BB20["Block 20\n0x6d0c94\n0x6d0c9b"]
    BB21["Block 21\n0x6d0c9c\n0x6d0c9f"]
    BB22["Block 22\n0x6d0ca0\n0x6d0cbf"]
    BB23["Block 23\n0x6d0cc0\n0x6d0ccb"]
    BB24["Block 24\n0x6d0ccc\n0x6d0ccf"]
    BB25["Block 25\n0x6d0cd0\n0x6d0cd3"]
    BB26["Block 26\n0x6d0cd4\n0x6d0cdb"]
    BB27["Block 27\n0x6d0cdc\n0x6d0ce7"]
    BB28["Block 28\n0x6d0ce8\n0x6d0d0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB11
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0a70 | 0x6d0ab7 | 18 |
| 1 | 0x6d0ab8 | 0x6d0acb | 5 |
| 2 | 0x6d0acc | 0x6d0adf | 5 |
| 3 | 0x6d0ae0 | 0x6d0aeb | 3 |
| 4 | 0x6d0aec | 0x6d0af7 | 3 |
| 5 | 0x6d0af8 | 0x6d0b07 | 4 |
| 6 | 0x6d0b08 | 0x6d0b23 | 7 |
| 7 | 0x6d0b24 | 0x6d0b33 | 4 |
| 8 | 0x6d0b34 | 0x6d0b57 | 9 |
| 9 | 0x6d0b58 | 0x6d0b9f | 18 |
| 10 | 0x6d0ba0 | 0x6d0bcf | 12 |
| 11 | 0x6d0bd0 | 0x6d0bfb | 11 |
| 12 | 0x6d0bfc | 0x6d0c13 | 6 |
| 13 | 0x6d0c14 | 0x6d0c4f | 15 |
| 14 | 0x6d0c50 | 0x6d0c53 | 1 |
| 15 | 0x6d0c54 | 0x6d0c77 | 9 |
| 16 | 0x6d0c78 | 0x6d0c7f | 2 |
| 17 | 0x6d0c80 | 0x6d0c83 | 1 |
| 18 | 0x6d0c84 | 0x6d0c87 | 1 |
| 19 | 0x6d0c88 | 0x6d0c93 | 3 |
| 20 | 0x6d0c94 | 0x6d0c9b | 2 |
| 21 | 0x6d0c9c | 0x6d0c9f | 1 |
| 22 | 0x6d0ca0 | 0x6d0cbf | 8 |
| 23 | 0x6d0cc0 | 0x6d0ccb | 3 |
| 24 | 0x6d0ccc | 0x6d0ccf | 1 |
| 25 | 0x6d0cd0 | 0x6d0cd3 | 1 |
| 26 | 0x6d0cd4 | 0x6d0cdb | 2 |
| 27 | 0x6d0cdc | 0x6d0ce7 | 3 |
| 28 | 0x6d0ce8 | 0x6d0d0f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 11 | 25 |
| 25 | 26 |
| 0 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | NumPeds | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323410, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c390, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x6cd028, 8) |
| call_arg | callee: (ram, 0x32ac10, 8) |
| call_arg | callee: (ram, 0x329200, 8) |
| call_arg | callee: (ram, 0x6ceb40, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x327880, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x327880, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopulateInterior["PopulateInterior"]
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> PopulateInterior
    CanBeDeleted_callee["CanBeDeleted"]
    PopulateInterior -->|"call"| CanBeDeleted_callee
    Remove_callee["Remove"]
    PopulateInterior -->|"call"| Remove_callee
    None_callee[""]
    PopulateInterior --->|"indirect"| None_callee
    LoadCollision_callee["LoadCollision"]
    PopulateInterior -->|"call"| LoadCollision_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    PopulateInterior -->|"call"| LoadAllRequestedModels_callee
    GeneratePedsAtAttractors_callee["GeneratePedsAtAttractors"]
    PopulateInterior -->|"call"| GeneratePedsAtAttractors_callee
    GeneratePedCreationCoors_Interior_callee["GeneratePedCreationCoors_Interior"]
    PopulateInterior -->|"call"| GeneratePedCreationCoors_Interior_callee
    FindNewPedType_callee["FindNewPedType"]
    PopulateInterior -->|"call"| FindNewPedType_callee
    AddPed_callee["AddPed"]
    PopulateInterior -->|"call"| AddPed_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    PopulateInterior -->|"call"| SetPedDecisionMakerType_callee
    GetAnimGroupName_callee["GetAnimGroupName"]
    PopulateInterior -->|"call"| GetAnimGroupName_callee
    strcasecmp_callee["strcasecmp"]
    PopulateInterior -->|"call"| strcasecmp_callee
    GetAnimGroupName_callee["GetAnimGroupName"]
    PopulateInterior -->|"call"| GetAnimGroupName_callee
    strcasecmp_callee["strcasecmp"]
    PopulateInterior -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateInterior` | `CPopulation` | `0x331a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeDeleted` | `CPed` | `0x323410` | `0x6d0afc` | No | Yes | CanBeDeleted |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6d0b10` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d0b20` | Yes | No |  |
| `LoadCollision` | `CColStore` | `0x31c390` | `0x6d0b44` | No | Yes | LoadCollision |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x6d0b4c` | No | Yes | LoadAllRequestedModels |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` | `0x6d0b90` | No | No |  |
| `GeneratePedCreationCoors_Interior` | `CPathFind` | `0x32ac10` | `0x6d0bf4` | No | Yes | GeneratePedCreationCoors_Interior |
| `FindNewPedType` | `CPopCycle` | `0x329200` | `0x6d0c0c` | No | Yes | FindNewPedType |
| `AddPed` | `CPopulation` | `0x6ceb40` | `0x6d0c2c` | No | No |  |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6d0c40` | No | Yes | SetPedDecisionMakerType |
| `GetAnimGroupName` | `CAnimManager` | `0x327880` | `0x6d0c58` | No | Yes | GetAnimGroupName |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6d0c64` | No | Yes | strcasecmp |
| `GetAnimGroupName` | `CAnimManager` | `0x327880` | `0x6d0ca4` | No | Yes | GetAnimGroupName |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6d0cb0` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949dc8` | — | — | DATA | No | Yes |
| `0x331a3c` | CPopulation::PopulateInterior | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e510` | — | — | INDIRECTION | No | Yes |
| `0x8e8ca0` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

