# Function: `RemoveLoadedVehicle`

> **Qualified Name:** `CStreaming::RemoveLoadedVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x495b10` |
| **Signature** | `bool RemoveLoadedVehicle(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x495b10` .. `0x495d0f` |

## Function Metadata

**Comment:**

streaming.cpp:6866
DWARF DIE: 489166
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x495b10
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool RemoveLoadedVehicle(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembers @ 0x31e160 | CLoadedCarGroup
 * CALLEE: GetMember @ 0x32a610 | CLoadedCarGroup
 * CALLEE: SortBasedOnUsage @ 0x3312d0 | CLoadedCarGroup
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: /DWARF/population.h/CLoadedCarGroup
pack()
Structure CLoadedCarGroup {
   0   Int16[23]   46   aMemb | /DWARF/population.h/CLoadedCarGroup
pack()
Structure CLoadedCarGroup {
   0   Int16[23]   46   aMembers   ""
}
Length: 46 Alignment: 2
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:6866
   DWARF DIE: 489166
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::RemoveLoadedVehicle(void)

{
  bool bVar1;
  Int32 IVar2;
  int32 index;
  int iVar3;
  CLoadedCarGroup local_70;
  
                    /* Unresolved local var: Int32 NumBoatsWanted@[???]
                       Unresolved local var: CLoadedCarGroup Temp@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  IVar2 = CLoadedCarGroup::CountMembers(&CPopulation::m_InAppropriateLoadedCars);
  if (0 < IVar2) {
    iVar3 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 MI@[???] */
      index = CLoadedCarGroup::GetMember(&CPopulation::m_InAppropriateLoadedCars,iVar3);
                    /* Begin: inline bool CarIsCandateForRemoval(Int32 MI)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (((CModelInfo::ms_modelInfoPtrs[index]->m_numRefs == 0) &&
          ((ms_aInfoForModel[index].m_flags & 6) == 0)) &&
         (ms_aInfoForModel[index].m_status == '\x01')) goto LAB_00495d04;
      iVar3 = iVar3 + 1;
      IVar2 = CLoadedCarGroup::CountMembers(&CPopulation::m_InAppropriateLoadedCars);
    } while (iVar3 < IVar2);
  }
  bVar1 = m_bBoatsNeeded;
  IVar2 = CLoadedCarGroup::CountMembers(&CPopulation::m_LoadedBoats);
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???] */
  if (((int)((uint)bVar1 * 2) < IVar2) &&
     (IVar2 = CLoadedCarGroup::CountMembers(&CPopulation::m_LoadedBoats), 0 < IVar2)) {
    iVar3 = 0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: Int32 MI@[???] */
      index = CLoadedCarGroup::GetMember(&CPopulation::m_LoadedBoats,iVar3);
                    /* Begin: inline bool CarIsCandateForRemoval(Int32 MI)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (((CModelInfo::ms_modelInfoPtrs[index]->m_numRefs == 0) &&
          ((ms_aInfoForModel[index].m_flags & 6) == 0)) &&
         (ms_aInfoForModel[index].m_status == '\x01')) goto LAB_00495d04;
      iVar3 = iVar3 + 1;
      IVar2 = CLoadedCarGroup::CountMembers(&CPopulation::m_LoadedBoats);
    } while (iVar3 < IVar2);
  }
  local_70.aMembers[0x13] = CPopulation::m_AppropriateLoadedCars.aMembers[0x13];
  local_70.aMembers[0x14] = CPopulation::m_AppropriateLoadedCars.aMembers[0x14];
  local_70.aMembers[0x15] = CPopulation::m_AppropriateLoadedCars.aMembers[0x15];
  local_70.aMembers[0x16] = CPopulation::m_AppropriateLoadedCars.aMembers[0x16];
  local_70.aMembers[4] = CPopulation::m_AppropriateLoadedCars.aMembers[4];
  local_70.aMembers[5] = CPopulation::m_AppropriateLoadedCars.aMembers[5];
  local_70.aMembers[6] = CPopulation::m_AppropriateLoadedCars.aMembers[6];
  local_70.aMembers[7] = CPopulation::m_AppropriateLoadedCars.aMembers[7];
  local_70.aMembers[0] = CPopulation::m_AppropriateLoadedCars.aMembers[0];
  local_70.aMembers[1] = CPopulation::m_AppropriateLoadedCars.aMembers[1];
  local_70.aMembers[2] = CPopulation::m_AppropriateLoadedCars.aMembers[2];
  local_70.aMembers[3] = CPopulation::m_AppropriateLoadedCars.aMembers[3];
  local_70.aMembers[8] = CPopulation::m_AppropriateLoadedCars.aMembers[8];
  local_70.aMembers[9] = CPopulation::m_AppropriateLoadedCars.aMembers[9];
  local_70.aMembers[10] = CPopulation::m_AppropriateLoadedCars.aMembers[10];
  local_70.aMembers[0xb] = CPopulation::m_AppropriateLoadedCars.aMembers[0xb];
  local_70.aMembers[0x10] = CPopulation::m_AppropriateLoadedCars.aMembers[0x10];
  local_70.aMembers[0x11] = CPopulation::m_AppropriateLoadedCars.aMembers[0x11];
  local_70.aMembers[0x12] = CPopulation::m_AppropriateLoadedCars.aMembers[0x12];
  local_70.aMembers[0xc] = CPopulation::m_AppropriateLoadedCars.aMembers[0xc];
  local_70.aMembers[0xd] = CPopulation::m_AppropriateLoadedCars.aMembers[0xd];
  local_70.aMembers[0xe] = CPopulation::m_AppropriateLoadedCars.aMembers[0xe];
  local_70.aMembers[0xf] = CPopulation::m_AppropriateLoadedCars.aMembers[0xf];
  CLoadedCarGroup::SortBasedOnUsage(&local_70);
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 C@[???] */
  IVar2 = CLoadedCarGroup::CountMembers(&local_70);
  if (0 < IVar2) {
    iVar3 = 0;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: Int32 MI@[???] */
      index = CLoadedCarGroup::GetMember(&local_70,iVar3);
                    /* Begin: inline bool CarIsCandateForRemoval(Int32 MI)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (((CModelInfo::ms_modelInfoPtrs[index]->m_numRefs == 0) &&
          ((ms_aInfoForModel[index].m_flags & 6) == 0)) &&
         (ms_aInfoForModel[index].m_status == '\x01')) {
LAB_00495d04:
        RemoveModel(index);
        return true;
      }
      iVar3 = iVar3 + 1;
      IVar2 = CLoadedCarGroup::CountMembers(&local_70);
    } while (iVar3 < IVar2);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x495b10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x495b10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x495b10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x495b10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x495b30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x10000171, 8)` | Direct function call |
| 5 | `0x495b30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x495b30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x495b30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x495b30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x495b30` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x495b30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x495b30` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x495b30` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x495b30` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x495b30` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x495b30` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x495b30` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x495b30` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x495b30` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x495b30` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x495b30` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x495b38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 22 | `0x495b38` | **CBRANCH** | `` | `(ram, 0x495bac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x495b54` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x495b5c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x495b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x495b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x495b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x495b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x495b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x495b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x495b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x495b5c` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x495b5c` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x495b5c` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x495b5c` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x495b5c` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x495b5c` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x495b5c` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x495b5c` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x495b64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a610, 8), (unique, 0x10000179, 8), (register, 0x4098, 4)` | Direct function call |
| 41 | `0x495b64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x495b64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x495b64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x495b64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x495b64` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x495b64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x495b64` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x495b64` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x495b64` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x495b64` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x495b64` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x495b64` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x495b64` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x495b64` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x495b64` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x495b64` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x495b68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x495b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x495b68` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x495b68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000159, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x495b6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x495b6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x495b70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 64 | `0x495b70` | **CBRANCH** | `` | `(ram, 0x495b98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x495b74` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x495b74` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x495b7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x495b7c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x495b7c` | **PTRADD** | `(unique, 0x10000211, 8)` | `(unique, 0x100000f9, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x495b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000211, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x495b80` | **INT_AND** | `(unique, 0x100000cc, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 72 | `0x495b84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x495b84` | **CBRANCH** | `` | `(ram, 0x495b98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x495b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x495b8c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x495b8c` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000129, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x495b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000221, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x495b90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 79 | `0x495b94` | **CBRANCH** | `` | `(ram, 0x495d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x495b9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x495ba0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x10000181, 8)` | Direct function call |
| 82 | `0x495ba0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x495ba0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x495ba0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x495ba0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x495ba0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x495ba0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x495ba0` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x495ba0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x495ba0` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x495ba0` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x495ba0` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x495ba0` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x495ba0` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x495ba0` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x495ba0` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x495ba0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x495ba8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 99 | `0x495ba8` | **CBRANCH** | `` | `(ram, 0x495b5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x495bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x495bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x495bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x495bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x495bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x495bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x495bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x495bac` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x495bac` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x495bac` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x495bac` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x495bac` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x495bac` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x495bac` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x495bac` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x495bac` | **COPY** | `(unique, 0x10000289, 1)` | `(ram, 0xa72d6c, 1)` | Direct copy/assignment of a value |
| 116 | `0x495bc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x10000189, 8)` | Direct function call |
| 117 | `0x495bc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x495bc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x495bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x495bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x495bc0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x495bc0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x495bc0` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x495bc0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x495bc0` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x495bc0` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x495bc0` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x495bc0` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x495bc0` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x495bc0` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x495bc0` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x495bc0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x495bc4` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4098, 4), (const, 0x2, 4)` | Integer multiplication |
| 134 | `0x495bc4` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x10000289, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x495bc8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000028a, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 136 | `0x495bc8` | **CBRANCH** | `` | `(ram, 0x495c50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x495bc8` | **CAST** | `(unique, 0x1000028a, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| 138 | `0x495bd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x10000191, 8)` | Direct function call |
| 139 | `0x495bd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x495bd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x495bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x495bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x495bd4` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x495bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x495bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x495bd4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x495bd4` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x495bd4` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x495bd4` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x495bd4` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x495bd4` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x495bd4` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x495bd4` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x495bd4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x495bdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 156 | `0x495bdc` | **CBRANCH** | `` | `(ram, 0x495c50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x495bf8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x495c00` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x495c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x495c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x495c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x495c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x495c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x495c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x495c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x495c00` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x495c00` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x495c00` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x495c00` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x495c00` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x495c00` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x495c00` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x495c00` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x495c08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a610, 8), (unique, 0x10000199, 8), (register, 0x4098, 4)` | Direct function call |
| 175 | `0x495c08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x495c08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x495c08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x495c08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x495c08` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x495c08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x495c08` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x495c08` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x495c08` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x495c08` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x495c08` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x495c08` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x495c08` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x495c08` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x495c08` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x495c08` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x495c0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x495c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x495c0c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x495c0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000161, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x495c10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x495c10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x495c14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 198 | `0x495c14` | **CBRANCH** | `` | `(ram, 0x495c3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 199 | `0x495c18` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 200 | `0x495c18` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 201 | `0x495c20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x495c20` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x495c20` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000109, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x495c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000231, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x495c24` | **INT_AND** | `(unique, 0x100000cd, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 206 | `0x495c28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 207 | `0x495c28` | **CBRANCH** | `` | `(ram, 0x495c3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 208 | `0x495c30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x495c30` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x495c30` | **PTRADD** | `(unique, 0x10000241, 8)` | `(unique, 0x10000139, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x495c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000241, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x495c34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 213 | `0x495c38` | **CBRANCH** | `` | `(ram, 0x495d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x495c40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x495c44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x100001a1, 8)` | Direct function call |
| 216 | `0x495c44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x495c44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x495c44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x495c44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x495c44` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x495c44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x495c44` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x495c44` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x495c44` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x495c44` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x495c44` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x495c44` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x495c44` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x495c44` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x495c44` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x495c44` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x495c4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 233 | `0x495c4c` | **CBRANCH** | `` | `(ram, 0x495c00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 234 | `0x495c50` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x495c50` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x495c50` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x495c50` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x495c50` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x495c50` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x495c50` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x495c50` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x495c5c` | **SUBPIECE** | `(ram, 0xd91d34, 2)` | `(ram, 0xd91d34, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x495c5c` | **SUBPIECE** | `(ram, 0xd91d36, 2)` | `(ram, 0xd91d34, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x495c5c` | **SUBPIECE** | `(ram, 0xd91d38, 2)` | `(ram, 0xd91d34, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x495c5c` | **SUBPIECE** | `(ram, 0xd91d3a, 2)` | `(ram, 0xd91d34, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x495c5c` | **PIECE** | `(register, 0x500c, 4)` | `(register, 0x500e, 2), (register, 0x500c, 2)` | Concatenate two values into a larger one |
| 247 | `0x495c5c` | **PIECE** | `(register, 0x500a, 6)` | `(register, 0x500c, 4), (register, 0x500a, 2)` | Concatenate two values into a larger one |
| 248 | `0x495c5c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500a, 6), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 249 | `0x495c5c` | **COPY** | `(register, 0x5008, 2)` | `(ram, 0xd91d34, 2)` | Direct copy/assignment of a value |
| 250 | `0x495c5c` | **COPY** | `(register, 0x500a, 2)` | `(ram, 0xd91d36, 2)` | Direct copy/assignment of a value |
| 251 | `0x495c5c` | **COPY** | `(register, 0x500c, 2)` | `(ram, 0xd91d38, 2)` | Direct copy/assignment of a value |
| 252 | `0x495c5c` | **COPY** | `(register, 0x500e, 2)` | `(ram, 0xd91d3a, 2)` | Direct copy/assignment of a value |
| 253 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d1e, 2)` | `(ram, 0xd91d1e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d20, 2)` | `(ram, 0xd91d1e, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d22, 2)` | `(ram, 0xd91d1e, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d24, 2)` | `(ram, 0xd91d1e, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x495c60` | **PIECE** | `(register, 0x5024, 4)` | `(register, 0x5026, 2), (register, 0x5024, 2)` | Concatenate two values into a larger one |
| 258 | `0x495c60` | **PIECE** | `(register, 0x5022, 6)` | `(register, 0x5024, 4), (register, 0x5022, 2)` | Concatenate two values into a larger one |
| 259 | `0x495c60` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5022, 6), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 260 | `0x495c60` | **COPY** | `(register, 0x5020, 2)` | `(ram, 0xd91d1e, 2)` | Direct copy/assignment of a value |
| 261 | `0x495c60` | **COPY** | `(register, 0x5022, 2)` | `(ram, 0xd91d20, 2)` | Direct copy/assignment of a value |
| 262 | `0x495c60` | **COPY** | `(register, 0x5024, 2)` | `(ram, 0xd91d22, 2)` | Direct copy/assignment of a value |
| 263 | `0x495c60` | **COPY** | `(register, 0x5026, 2)` | `(ram, 0xd91d24, 2)` | Direct copy/assignment of a value |
| 264 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d16, 2)` | `(ram, 0xd91d16, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d18, 2)` | `(ram, 0xd91d16, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d1a, 2)` | `(ram, 0xd91d16, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d1c, 2)` | `(ram, 0xd91d16, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x495c60` | **PIECE** | `(register, 0x504c, 4)` | `(register, 0x504e, 2), (register, 0x504c, 2)` | Concatenate two values into a larger one |
| 269 | `0x495c60` | **PIECE** | `(register, 0x504a, 6)` | `(register, 0x504c, 4), (register, 0x504a, 2)` | Concatenate two values into a larger one |
| 270 | `0x495c60` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504a, 6), (register, 0x5048, 2)` | Concatenate two values into a larger one |
| 271 | `0x495c60` | **COPY** | `(register, 0x5048, 2)` | `(ram, 0xd91d16, 2)` | Direct copy/assignment of a value |
| 272 | `0x495c60` | **COPY** | `(register, 0x504a, 2)` | `(ram, 0xd91d18, 2)` | Direct copy/assignment of a value |
| 273 | `0x495c60` | **COPY** | `(register, 0x504c, 2)` | `(ram, 0xd91d1a, 2)` | Direct copy/assignment of a value |
| 274 | `0x495c60` | **COPY** | `(register, 0x504e, 2)` | `(ram, 0xd91d1c, 2)` | Direct copy/assignment of a value |
| 275 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d0e, 2)` | `(ram, 0xd91d0e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d10, 2)` | `(ram, 0xd91d0e, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d12, 2)` | `(ram, 0xd91d0e, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x495c60` | **SUBPIECE** | `(ram, 0xd91d14, 2)` | `(ram, 0xd91d0e, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x495c60` | **PIECE** | `(register, 0x5044, 4)` | `(register, 0x5046, 2), (register, 0x5044, 2)` | Concatenate two values into a larger one |
| 280 | `0x495c60` | **PIECE** | `(register, 0x5042, 6)` | `(register, 0x5044, 4), (register, 0x5042, 2)` | Concatenate two values into a larger one |
| 281 | `0x495c60` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5042, 6), (register, 0x5040, 2)` | Concatenate two values into a larger one |
| 282 | `0x495c60` | **COPY** | `(register, 0x5040, 2)` | `(ram, 0xd91d0e, 2)` | Direct copy/assignment of a value |
| 283 | `0x495c60` | **COPY** | `(register, 0x5042, 2)` | `(ram, 0xd91d10, 2)` | Direct copy/assignment of a value |
| 284 | `0x495c60` | **COPY** | `(register, 0x5044, 2)` | `(ram, 0xd91d12, 2)` | Direct copy/assignment of a value |
| 285 | `0x495c60` | **COPY** | `(register, 0x5046, 2)` | `(ram, 0xd91d14, 2)` | Direct copy/assignment of a value |
| 286 | `0x495c64` | **SUBPIECE** | `(ram, 0xd91d2e, 2)` | `(ram, 0xd91d2e, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x495c64` | **SUBPIECE** | `(ram, 0xd91d30, 2)` | `(ram, 0xd91d2e, 6), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x495c64` | **SUBPIECE** | `(ram, 0xd91d32, 2)` | `(ram, 0xd91d2e, 6), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x495c64` | **PIECE** | `(stack, 0xffffffffffffffb2, 4)` | `(stack, 0xffffffffffffffb4, 2), (stack, 0xffffffffffffffb2, 2)` | Concatenate two values into a larger one |
| 290 | `0x495c64` | **PIECE** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb2, 4), (stack, 0xffffffffffffffb0, 2)` | Concatenate two values into a larger one |
| 291 | `0x495c64` | **COPY** | `(stack, 0xffffffffffffffb0, 2)` | `(ram, 0xd91d2e, 2)` | Direct copy/assignment of a value |
| 292 | `0x495c64` | **COPY** | `(stack, 0xffffffffffffffb2, 2)` | `(ram, 0xd91d30, 2)` | Direct copy/assignment of a value |
| 293 | `0x495c64` | **COPY** | `(stack, 0xffffffffffffffb4, 2)` | `(ram, 0xd91d32, 2)` | Direct copy/assignment of a value |
| 294 | `0x495c68` | **COPY** | `(stack, 0xffffffffffffffae, 2)` | `(ram, 0xd91d2c, 2)` | Direct copy/assignment of a value |
| 295 | `0x495c68` | **SUBPIECE** | `(ram, 0xd91d26, 2)` | `(ram, 0xd91d26, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x495c68` | **SUBPIECE** | `(ram, 0xd91d28, 2)` | `(ram, 0xd91d26, 6), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x495c68` | **SUBPIECE** | `(ram, 0xd91d2a, 2)` | `(ram, 0xd91d26, 6), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x495c68` | **PIECE** | `(stack, 0xffffffffffffffaa, 4)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffaa, 2)` | Concatenate two values into a larger one |
| 299 | `0x495c68` | **PIECE** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffaa, 4), (stack, 0xffffffffffffffa8, 2)` | Concatenate two values into a larger one |
| 300 | `0x495c68` | **COPY** | `(stack, 0xffffffffffffffa8, 2)` | `(ram, 0xd91d26, 2)` | Direct copy/assignment of a value |
| 301 | `0x495c68` | **COPY** | `(stack, 0xffffffffffffffaa, 2)` | `(ram, 0xd91d28, 2)` | Direct copy/assignment of a value |
| 302 | `0x495c68` | **COPY** | `(stack, 0xffffffffffffffac, 2)` | `(ram, 0xd91d2a, 2)` | Direct copy/assignment of a value |
| 303 | `0x495c6c` | **CALL** | `` | `(ram, 0x3312d0, 8), (register, 0x8, 8)` | Direct function call |
| 304 | `0x495c6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5040, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x495c6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5048, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x495c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5020, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x495c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x495c6c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x495c6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x495c6c` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(register, 0x5008, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x495c6c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x495c6c` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x495c6c` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x495c6c` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x495c6c` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x495c6c` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x495c6c` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x495c6c` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x495c74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (register, 0x8, 8)` | Direct function call |
| 320 | `0x495c74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x495c74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x495c74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x495c74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x495c74` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x495c74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x495c74` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x495c74` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x495c74` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x495c74` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x495c74` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x495c74` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x495c74` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x495c74` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x495c74` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x495c7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 336 | `0x495c7c` | **CBRANCH** | `` | `(ram, 0x495ce8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x495c90` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 338 | `0x495c98` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x495c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x495c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x495c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x495c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x495c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x495c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x495c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x495c98` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x495c98` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x495c98` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x495c98` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x495c98` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x495c98` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x495c98` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x495c98` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x495ca0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a610, 8), (register, 0x8, 8), (register, 0x4098, 4)` | Direct function call |
| 355 | `0x495ca0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x495ca0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x495ca0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x495ca0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x495ca0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x495ca0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x495ca0` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x495ca0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x495ca0` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x495ca0` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x495ca0` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x495ca0` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x495ca0` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x495ca0` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x495ca0` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x495ca4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 371 | `0x495ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 372 | `0x495ca4` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x495ca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000169, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x495ca8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 375 | `0x495ca8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x495cac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 377 | `0x495cac` | **CBRANCH** | `` | `(ram, 0x495cd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 378 | `0x495cb0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 379 | `0x495cb0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 380 | `0x495cb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x495cb8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x495cb8` | **PTRADD** | `(unique, 0x10000251, 8)` | `(unique, 0x10000119, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x495cb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000251, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x495cbc` | **INT_AND** | `(unique, 0x100000ce, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 385 | `0x495cc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 386 | `0x495cc0` | **CBRANCH** | `` | `(ram, 0x495cd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 387 | `0x495cc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 388 | `0x495cc8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x495cc8` | **PTRADD** | `(unique, 0x10000261, 8)` | `(unique, 0x10000149, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x495cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000261, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x495ccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 392 | `0x495cd0` | **CBRANCH** | `` | `(ram, 0x495d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x495cd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 394 | `0x495cdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (register, 0x8, 8)` | Direct function call |
| 395 | `0x495cdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x495cdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x495cdc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x495cdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x495cdc` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x495cdc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x495cdc` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x495cdc` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x495cdc` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x495cdc` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x495cdc` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x495cdc` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x495cdc` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x495cdc` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x495cdc` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x495ce4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 411 | `0x495ce4` | **CBRANCH** | `` | `(ram, 0x495c98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 412 | `0x495ce8` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x495ce8` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x495ce8` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x495ce8` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x495ce8` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x495ce8` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x495ce8` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x495ce8` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x495cec` | **COPY** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1)` | Direct copy/assignment of a value |
| 421 | `0x495cec` | **COPY** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8)` | Direct copy/assignment of a value |
| 422 | `0x495cec` | **COPY** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8)` | Direct copy/assignment of a value |
| 423 | `0x495cec` | **COPY** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8)` | Direct copy/assignment of a value |
| 424 | `0x495cec` | **COPY** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6)` | Direct copy/assignment of a value |
| 425 | `0x495cec` | **COPY** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2)` | Direct copy/assignment of a value |
| 426 | `0x495cec` | **COPY** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6)` | Direct copy/assignment of a value |
| 427 | `0x495cec` | **COPY** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8)` | Direct copy/assignment of a value |
| 428 | `0x495d00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 429 | `0x495d00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 430 | `0x495d00` | **COPY** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1)` | Direct copy/assignment of a value |
| 431 | `0x495d00` | **COPY** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8)` | Direct copy/assignment of a value |
| 432 | `0x495d00` | **COPY** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8)` | Direct copy/assignment of a value |
| 433 | `0x495d00` | **COPY** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8)` | Direct copy/assignment of a value |
| 434 | `0x495d00` | **COPY** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6)` | Direct copy/assignment of a value |
| 435 | `0x495d00` | **COPY** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2)` | Direct copy/assignment of a value |
| 436 | `0x495d00` | **COPY** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6)` | Direct copy/assignment of a value |
| 437 | `0x495d00` | **COPY** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8)` | Direct copy/assignment of a value |
| 438 | `0x495d00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 439 | `0x495d00` | **COPY** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1)` | Direct copy/assignment of a value |
| 440 | `0x495d00` | **COPY** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8)` | Direct copy/assignment of a value |
| 441 | `0x495d00` | **COPY** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8)` | Direct copy/assignment of a value |
| 442 | `0x495d00` | **COPY** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8)` | Direct copy/assignment of a value |
| 443 | `0x495d00` | **COPY** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6)` | Direct copy/assignment of a value |
| 444 | `0x495d00` | **COPY** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2)` | Direct copy/assignment of a value |
| 445 | `0x495d00` | **COPY** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6)` | Direct copy/assignment of a value |
| 446 | `0x495d00` | **COPY** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8)` | Direct copy/assignment of a value |
| 447 | `0x495d00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 448 | `0x495d04` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 449 | `0x495d04` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x495d04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x495d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x495d04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x495d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x495d04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x495d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x495d04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x495d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 6)` | `(stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x495d04` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x495d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x495d04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x495d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 6)` | `(stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x495d04` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x495d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 8)` | `(stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x495d04` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x495d04` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x495d04` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x495d04` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x495d04` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x495d04` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x495d04` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x495d04` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x495d04` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x495d04` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x495d04` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x495d04` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x495d04` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x495d04` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x495d04` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x495d04` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar2 | (register, 0x4000, 4) | ? | — | 32 | 43 | 11 |
| IVar2 | (register, 0x4000, 4) | ? | — | 106 | 116 | 10 |
| IVar2 | (register, 0x4000, 4) | ? | — | 128 | 140 | 12 |
| IVar2 | (register, 0x4000, 4) | ? | — | 146 | 157 | 11 |
| IVar2 | (register, 0x4000, 4) | ? | — | 220 | 230 | 10 |
| IVar2 | (register, 0x4000, 4) | ? | — | 258 | 269 | 11 |
| IVar2 | (register, 0x4000, 4) | ? | — | 329 | 339 | 10 |
| bVar1 | (unique, 0x10000289, 1) | ? | — | 960 | 1909 | 949 |
| local_70 | (register, 0x5008, 8) | ? | — | 1434 | 1853 | 419 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1427 | 1427 | 0 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1427 | 1446 | 19 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1428 | 1446 | 18 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1428 | 1443 | 15 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1429 | 1446 | 17 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1430 | 1445 | 15 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1430 | 1431 | 1 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1431 | 1442 | 11 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1432 | 1442 | 10 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1432 | 1443 | 11 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1433 | 1442 | 9 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1434 | 1435 | 1 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1435 | 1440 | 5 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1436 | 1440 | 4 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1436 | 1443 | 7 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1438 | 1440 | 2 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1437 | 1437 | 0 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | ? | — | 1437 | 1443 | 6 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 101 | 1255 | 1154 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 215 | 1271 | 1056 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 324 | 1284 | 960 |
| iVar3 | (register, 0x4098, 4) | ? | — | 60 | 1255 | 1195 |
| iVar3 | (register, 0x4098, 4) | ? | — | 1254 | 1255 | 1 |
| iVar3 | (register, 0x4098, 4) | ? | — | 174 | 1271 | 1097 |
| iVar3 | (register, 0x4098, 4) | ? | — | 1270 | 1271 | 1 |
| iVar3 | (register, 0x4098, 4) | ? | — | 283 | 1284 | 1001 |
| iVar3 | (register, 0x4098, 4) | ? | — | 1283 | 1284 | 1 |
| index | (register, 0x4000, 4) | ? | — | 373 | 1299 | 926 |
| index | (register, 0x4000, 4) | ? | — | 60 | 1844 | 1784 |
| index | (register, 0x4000, 4) | ? | — | 174 | 1846 | 1672 |
| index | (register, 0x4000, 4) | ? | — | 283 | 1908 | 1625 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffffb6, 8) | 0x495b5c | INDIRECT@0x495b64 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | 0x495bac | INDIRECT@0x495bc0 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | 0x495c00 | INDIRECT@0x495c08 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | 0x495c98 | INDIRECT@0x495ca0 |
| local_70 | (stack, 0xffffffffffffffb6, 8) | 0x495d04 | INDIRECT@0x495d04 |
| iVar3 | (register, 0x4098, 4) | 0x495b5c | CALL@0x495b64, INT_ADD@0x495b9c |
| iVar3 | (register, 0x4098, 4) | 0x495c00 | CALL@0x495c08, INT_ADD@0x495c40 |
| iVar3 | (register, 0x4098, 4) | 0x495c98 | CALL@0x495ca0, INT_ADD@0x495cd8 |
| index | (register, 0x4000, 4) | 0x495d04 | CALL@0x495d04 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 98

## Decompiler AST

Nodes: 982 | Edges: 981

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x495b10 | — |
| block_1 | BlockNode | B1 | 0x495b3c | — |
| block_2 | BlockNode | B2 | 0x495b5c | — |
| block_3 | BlockNode | B3 | 0x495b74 | — |
| block_4 | BlockNode | B4 | 0x495b88 | — |
| block_5 | BlockNode | B5 | 0x495b98 | — |
| block_6 | BlockNode | B6 | 0x495bac | — |
| block_7 | BlockNode | B7 | 0x495bcc | — |
| block_8 | BlockNode | B8 | 0x495be0 | — |
| block_9 | BlockNode | B9 | 0x495c00 | — |
| block_10 | BlockNode | B10 | 0x495c18 | — |
| block_11 | BlockNode | B11 | 0x495c2c | — |
| block_12 | BlockNode | B12 | 0x495c3c | — |
| block_13 | BlockNode | B13 | 0x495c50 | — |
| block_14 | BlockNode | B14 | 0x495c80 | — |
| block_15 | BlockNode | B15 | 0x495c98 | — |
| block_16 | BlockNode | B16 | 0x495cb0 | — |
| block_17 | BlockNode | B17 | 0x495cc4 | — |
| block_18 | BlockNode | B18 | 0x495cec | — |
| block_19 | BlockNode | B19 | 0x495cd4 | — |
| block_20 | BlockNode | B20 | 0x495ce8 | — |
| stmt_0 | StmtNode | assignment | 0x495b10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x495b10 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x495b10 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x495b10 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | call | 0x495b30 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x10000171, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x495b30 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x495b30 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x495b30 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x495b30 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x495b30 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x495b30 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x495b30 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x495b30 | 12 |
| expr_25 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x495b30 | 13 |
| expr_27 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x495b30 | 14 |
| expr_29 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x495b30 | 15 |
| expr_31 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x495b30 | 16 |
| expr_33 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x495b30 | 17 |
| expr_35 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x495b30 | 18 |
| expr_37 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x20, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x495b30 | 19 |
| expr_39 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x20, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x495b30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0xd91d3c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x495b38 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x495b38 | 22 |
| expr_45 | ExprNode | None (ram, 0x495bac, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x495b54 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x495b5c | 24 |
| expr_49 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x495b5c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x495b5c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x495b5c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x495b5c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x495b5c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x495b5c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x495b5c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x495b5c | 32 |
| expr_65 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x495b5c | 33 |
| expr_67 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x495b5c | 34 |
| expr_69 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x495b5c | 35 |
| expr_71 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x495b5c | 36 |
| expr_73 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | — | — |
| stmt_74 | StmtNode | assignment | 0x495b5c | 37 |
| expr_75 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x495b5c | 38 |
| expr_77 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | — | — |
| stmt_78 | StmtNode | assignment | 0x495b5c | 39 |
| expr_79 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | — | — |
| stmt_80 | StmtNode | call | 0x495b64 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x32a610, 8), (unique, 0x10000179, 8), (register,... | — | — |
| stmt_82 | StmtNode | assignment | 0x495b64 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x495b64 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x495b64 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x3c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x495b64 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (const, 0x3c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x495b64 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x3c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x495b64 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (const, 0x3c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x495b64 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (const, 0x3c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x495b64 | 48 |
| expr_97 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x3c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x495b64 | 49 |
| expr_99 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x3c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x495b64 | 50 |
| expr_101 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x3c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x495b64 | 51 |
| expr_103 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x3c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x495b64 | 52 |
| expr_105 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x3c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x495b64 | 53 |
| expr_107 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x3c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x495b64 | 54 |
| expr_109 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x3c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x495b64 | 55 |
| expr_111 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x3c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x495b64 | 56 |
| expr_113 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0xd91d3c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x495b68 | 57 |
| expr_115 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | load | 0x495b68 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x495b68 | 59 |
| expr_119 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x495b68 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000159, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_122 | StmtNode | load | 0x495b6c | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x495b6c | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x495b70 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x495b70 | 64 |
| expr_129 | ExprNode | None (ram, 0x495b98, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x495b74 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x495b74 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | load | 0x495b7c | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x495b7c | 68 |
| expr_137 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x495b7c | 69 |
| expr_139 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100000f9, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x495b7c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000211, 8), (const, 0x6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x495b80 | 71 |
| expr_143 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x495b84 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000cc, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x495b84 | 73 |
| expr_147 | ExprNode | None (ram, 0x495b98, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | load | 0x495b8c | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x495b8c | 75 |
| expr_151 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x495b8c | 76 |
| expr_153 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000129, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x495b8c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000221, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x495b90 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x495b94 | 79 |
| expr_159 | ExprNode | None (ram, 0x495d04, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x495b9c | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | call | 0x495ba0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x10000181, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x495ba0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x6a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x495ba0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x495ba0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x495ba0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (const, 0x6a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x495ba0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x6a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x495ba0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (const, 0x6a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x495ba0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (const, 0x6a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x495ba0 | 89 |
| expr_179 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x6a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x495ba0 | 90 |
| expr_181 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x6a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x495ba0 | 91 |
| expr_183 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x6a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x495ba0 | 92 |
| expr_185 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x6a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x495ba0 | 93 |
| expr_187 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x6a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x495ba0 | 94 |
| expr_189 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x6a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x495ba0 | 95 |
| expr_191 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x6a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x495ba0 | 96 |
| expr_193 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x6a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x495ba0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000181, 8) (const, 0x0, 8), (const, 0xd91d3c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x495ba8 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x495ba8 | 99 |
| expr_199 | ExprNode | None (ram, 0x495b5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x495bac | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x495bac | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x495bac | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x495bac | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x495bac | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x495bac | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x495bac | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x495bac | 107 |
| expr_215 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x495bac | 108 |
| expr_217 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x495bac | 109 |
| expr_219 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x495bac | 110 |
| expr_221 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x495bac | 111 |
| expr_223 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | — | — |
| stmt_224 | StmtNode | assignment | 0x495bac | 112 |
| expr_225 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x495bac | 113 |
| expr_227 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | — | — |
| stmt_228 | StmtNode | assignment | 0x495bac | 114 |
| expr_229 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x495bac | 115 |
| expr_231 | ExprNode | (unique, 0x10000289, 1) (ram, 0xa72d6c, 1) | — | — |
| stmt_232 | StmtNode | call | 0x495bc0 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x10000189, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x495bc0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x80, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x495bc0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x495bc0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x80, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x495bc0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (const, 0x80, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x495bc0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x80, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x495bc0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (const, 0x80, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x495bc0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (const, 0x80, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x495bc0 | 124 |
| expr_249 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x80, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x495bc0 | 125 |
| expr_251 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x80, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x495bc0 | 126 |
| expr_253 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x80, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x495bc0 | 127 |
| expr_255 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x80, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x495bc0 | 128 |
| expr_257 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x495bc0 | 129 |
| expr_259 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x80, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x495bc0 | 130 |
| expr_261 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x80, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x495bc0 | 131 |
| expr_263 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x80, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x495bc0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x495bc4 | 133 |
| expr_267 | ExprNode | (unique, 0x7d00, 4) (register, 0x4098, 4), (const, 0x2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x495bc4 | 134 |
| expr_269 | ExprNode | (register, 0x4098, 4) (unique, 0x10000289, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x495bc8 | 135 |
| expr_271 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000028a, 4), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x495bc8 | 136 |
| expr_273 | ExprNode | None (ram, 0x495c50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x495bc8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000028a, 4) (unique, 0x7d00, 4) | — | — |
| stmt_276 | StmtNode | call | 0x495bd4 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x10000191, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x495bd4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x495bd4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x495bd4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x92, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x495bd4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (const, 0x92, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x495bd4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x92, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x495bd4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (const, 0x92, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x495bd4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (const, 0x92, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x495bd4 | 146 |
| expr_293 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x92, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x495bd4 | 147 |
| expr_295 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x92, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x495bd4 | 148 |
| expr_297 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x92, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x495bd4 | 149 |
| expr_299 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x92, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x495bd4 | 150 |
| expr_301 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x92, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x495bd4 | 151 |
| expr_303 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x92, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x495bd4 | 152 |
| expr_305 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x92, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x495bd4 | 153 |
| expr_307 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x92, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x495bd4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x495bdc | 155 |
| expr_311 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x495bdc | 156 |
| expr_313 | ExprNode | None (ram, 0x495c50, 1), (unique, 0x2400, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x495bf8 | 157 |
| expr_315 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x495c00 | 158 |
| expr_317 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x495c00 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x495c00 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x495c00 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x495c00 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x495c00 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x495c00 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x495c00 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x495c00 | 166 |
| expr_333 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x495c00 | 167 |
| expr_335 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x495c00 | 168 |
| expr_337 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x495c00 | 169 |
| expr_339 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x495c00 | 170 |
| expr_341 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | — | — |
| stmt_342 | StmtNode | assignment | 0x495c00 | 171 |
| expr_343 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x495c00 | 172 |
| expr_345 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | — | — |
| stmt_346 | StmtNode | assignment | 0x495c00 | 173 |
| expr_347 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | — | — |
| stmt_348 | StmtNode | call | 0x495c08 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (ram, 0x32a610, 8), (unique, 0x10000199, 8), (register,... | — | — |
| stmt_350 | StmtNode | assignment | 0x495c08 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xae, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x495c08 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xae, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x495c08 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xae, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x495c08 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (const, 0xae, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x495c08 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0xae, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x495c08 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (const, 0xae, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x495c08 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (const, 0xae, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x495c08 | 182 |
| expr_365 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0xae, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x495c08 | 183 |
| expr_367 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0xae, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x495c08 | 184 |
| expr_369 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0xae, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x495c08 | 185 |
| expr_371 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0xae, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x495c08 | 186 |
| expr_373 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0xae, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x495c08 | 187 |
| expr_375 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0xae, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x495c08 | 188 |
| expr_377 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0xae, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x495c08 | 189 |
| expr_379 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0xae, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x495c08 | 190 |
| expr_381 | ExprNode | (unique, 0x10000199, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x495c0c | 191 |
| expr_383 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_384 | StmtNode | load | 0x495c0c | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x495c0c | 193 |
| expr_387 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x495c0c | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000161, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_390 | StmtNode | load | 0x495c10 | 195 |
| expr_391 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x495c10 | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x495c14 | 197 |
| expr_395 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x495c14 | 198 |
| expr_397 | ExprNode | None (ram, 0x495c3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x495c18 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x495c18 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_402 | StmtNode | load | 0x495c20 | 201 |
| expr_403 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x495c20 | 202 |
| expr_405 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x495c20 | 203 |
| expr_407 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000109, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x495c20 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000231, 8), (const, 0x6, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x495c24 | 205 |
| expr_411 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x495c28 | 206 |
| expr_413 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000cd, 1), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x495c28 | 207 |
| expr_415 | ExprNode | None (ram, 0x495c3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_416 | StmtNode | load | 0x495c30 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x495c30 | 209 |
| expr_419 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x495c30 | 210 |
| expr_421 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000139, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_422 | StmtNode | assignment | 0x495c30 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000241, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x495c34 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x495c38 | 213 |
| expr_427 | ExprNode | None (ram, 0x495d04, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x495c40 | 214 |
| expr_429 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | call | 0x495c44 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x495c44 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xdc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x495c44 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x495c44 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x495c44 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 6) (stack, 0xffffffffffffffa8, 6), (const, 0xdc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x495c44 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0xdc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x495c44 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb0, 6) (stack, 0xffffffffffffffb0, 6), (const, 0xdc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x495c44 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb6, 8) (stack, 0xffffffffffffffb6, 8), (const, 0xdc, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x495c44 | 223 |
| expr_447 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0xdc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x495c44 | 224 |
| expr_449 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0xdc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x495c44 | 225 |
| expr_451 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0xdc, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x495c44 | 226 |
| expr_453 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0xdc, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x495c44 | 227 |
| expr_455 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0xdc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x495c44 | 228 |
| expr_457 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0xdc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x495c44 | 229 |
| expr_459 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0xdc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x495c44 | 230 |
| expr_461 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0xdc, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x495c44 | 231 |
| expr_463 | ExprNode | (unique, 0x100001a1, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x495c4c | 232 |
| expr_465 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x495c4c | 233 |
| expr_467 | ExprNode | None (ram, 0x495c00, 1), (unique, 0x2400, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x495c50 | 234 |
| expr_469 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x495c50 | 235 |
| expr_471 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x495c50 | 236 |
| expr_473 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x495c50 | 237 |
| expr_475 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x495c50 | 238 |
| expr_477 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x495b10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x495b10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x495b10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x495b10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x495b30 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x10000171, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x10000171, 8) | inferred |
| 5 | 0x495b30 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x20, 4) | inferred |
| 6 | 0x495b30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20, 4) | inferred |
| 7 | 0x495b30 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x20, 4) | inferred |
| 8 | 0x495b30 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0x20, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0x20, 4) | inferred |
| 9 | 0x495b30 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x20, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x20, 4) | inferred |
| 10 | 0x495b30 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0x20, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0x20, 4) | inferred |
| 11 | 0x495b30 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0x20, 4) | inferred |
| 12 | 0x495b30 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x20, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x20, 4) | inferred |
| 13 | 0x495b30 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x20, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x20, 4) | inferred |
| 14 | 0x495b30 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x20, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x20, 4) | inferred |
| 15 | 0x495b30 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x20, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x20, 4) | inferred |
| 16 | 0x495b30 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x20, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x20, 4) | inferred |
| 17 | 0x495b30 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x20, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x20, 4) | inferred |
| 18 | 0x495b30 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x20, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x20, 4) | inferred |
| 19 | 0x495b30 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x20, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x20, 4) | inferred |
| 20 | 0x495b30 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 21 | 0x495b38 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x495b38 | if ((unique, 0x2400, 1)) goto (ram, 0x495bac, 1) |  | (ram, 0x495bac, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x495b54 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x495b5c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x495b5c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 26 | 0x495b5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 27 | 0x495b5c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 28 | 0x495b5c | (stack, 0xffffffffffffffa8, 6) = phi((stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6) | inferred |
| 29 | 0x495b5c | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 30 | 0x495b5c | (stack, 0xffffffffffffffb0, 6) = phi((stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6) | inferred |
| 31 | 0x495b5c | (stack, 0xffffffffffffffb6, 8) = phi((stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8) | inferred |
| 32 | 0x495b5c | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 33 | 0x495b5c | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 34 | 0x495b5c | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 35 | 0x495b5c | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 36 | 0x495b5c | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 37 | 0x495b5c | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 38 | 0x495b5c | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 39 | 0x495b5c | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 40 | 0x495b64 | (register, 0x4000, 4) = (ram, 0x32a610, 8)((unique, 0x10000179, 8), (register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x32a610, 8), (unique, 0x10000179, 8), (register, 0x4098, 4) | inferred |
| 41 | 0x495b64 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3c, 4) | inferred |
| 42 | 0x495b64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3c, 4) | inferred |
| 43 | 0x495b64 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3c, 4) | inferred |
| 44 | 0x495b64 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0x3c, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0x3c, 4) | inferred |
| 45 | 0x495b64 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x3c, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x3c, 4) | inferred |
| 46 | 0x495b64 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0x3c, 4) | inferred |
| 47 | 0x495b64 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0x3c, 4) | inferred |
| 48 | 0x495b64 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x3c, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x3c, 4) | inferred |
| 49 | 0x495b64 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x3c, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x3c, 4) | inferred |
| 50 | 0x495b64 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x3c, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x3c, 4) | inferred |
| 51 | 0x495b64 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x3c, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x3c, 4) | inferred |
| 52 | 0x495b64 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x3c, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x3c, 4) | inferred |
| 53 | 0x495b64 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x3c, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x3c, 4) | inferred |
| 54 | 0x495b64 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x3c, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x3c, 4) | inferred |
| 55 | 0x495b64 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x3c, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x3c, 4) | inferred |
| 56 | 0x495b64 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 57 | 0x495b68 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 58 | 0x495b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x495b68 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 60 | 0x495b68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000159, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000159, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 61 | 0x495b6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x495b6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 63 | 0x495b70 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 64 | 0x495b70 | if ((unique, 0x31300, 1)) goto (ram, 0x495b98, 1) |  | (ram, 0x495b98, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x495b74 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 66 | 0x495b74 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 67 | 0x495b7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x495b7c | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 69 | 0x495b7c | (unique, 0x10000211, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000211, 8) | (unique, 0x100000f9, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 70 | 0x495b7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000211, 8), (const, 0x6, 8) | inferred |
| 71 | 0x495b80 | (unique, 0x100000cc, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x100000cc, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 72 | 0x495b84 | (unique, 0x31300, 1) = int_equal((unique, 0x100000cc, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100000cc, 1), (const, 0x0, 1) | inferred |
| 73 | 0x495b84 | if ((unique, 0x31300, 1)) goto (ram, 0x495b98, 1) |  | (ram, 0x495b98, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x495b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x495b8c | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 76 | 0x495b8c | (unique, 0x10000221, 8) = ptradd((unique, 0x10000129, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000129, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 77 | 0x495b8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000221, 8), (const, 0x10, 8) | inferred |
| 78 | 0x495b90 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 79 | 0x495b94 | if ((register, 0x108, 1)) goto (ram, 0x495d04, 1) |  | (ram, 0x495d04, 1), (register, 0x108, 1) | inferred |
| 80 | 0x495b9c | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 81 | 0x495ba0 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x10000181, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x10000181, 8) | inferred |
| 82 | 0x495ba0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x6a, 4) | inferred |
| 83 | 0x495ba0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6a, 4) | inferred |
| 84 | 0x495ba0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4) | inferred |
| 85 | 0x495ba0 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0x6a, 4) | inferred |
| 86 | 0x495ba0 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x6a, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x6a, 4) | inferred |
| 87 | 0x495ba0 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0x6a, 4) | inferred |
| 88 | 0x495ba0 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0x6a, 4) | inferred |
| 89 | 0x495ba0 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x6a, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x6a, 4) | inferred |
| 90 | 0x495ba0 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x6a, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x6a, 4) | inferred |
| 91 | 0x495ba0 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x6a, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x6a, 4) | inferred |
| 92 | 0x495ba0 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x6a, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x6a, 4) | inferred |
| 93 | 0x495ba0 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x6a, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x6a, 4) | inferred |
| 94 | 0x495ba0 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x6a, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x6a, 4) | inferred |
| 95 | 0x495ba0 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x6a, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x6a, 4) | inferred |
| 96 | 0x495ba0 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x6a, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x6a, 4) | inferred |
| 97 | 0x495ba0 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 98 | 0x495ba8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 99 | 0x495ba8 | if ((unique, 0x2400, 1)) goto (ram, 0x495b5c, 1) |  | (ram, 0x495b5c, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x495bac | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 101 | 0x495bac | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 102 | 0x495bac | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 103 | 0x495bac | (stack, 0xffffffffffffffa8, 6) = phi((stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6) | inferred |
| 104 | 0x495bac | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 105 | 0x495bac | (stack, 0xffffffffffffffb0, 6) = phi((stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6) | inferred |
| 106 | 0x495bac | (stack, 0xffffffffffffffb6, 8) = phi((stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8) | inferred |
| 107 | 0x495bac | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 108 | 0x495bac | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 109 | 0x495bac | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 110 | 0x495bac | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 111 | 0x495bac | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 112 | 0x495bac | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 113 | 0x495bac | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 114 | 0x495bac | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 115 | 0x495bac | (unique, 0x10000289, 1) = copy((ram, 0xa72d6c, 1)) | (unique, 0x10000289, 1) | (ram, 0xa72d6c, 1) | inferred |
| 116 | 0x495bc0 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x10000189, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x10000189, 8) | inferred |
| 117 | 0x495bc0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x80, 4) | inferred |
| 118 | 0x495bc0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | inferred |
| 119 | 0x495bc0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x80, 4) | inferred |
| 120 | 0x495bc0 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0x80, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0x80, 4) | inferred |
| 121 | 0x495bc0 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x80, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x80, 4) | inferred |
| 122 | 0x495bc0 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0x80, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0x80, 4) | inferred |
| 123 | 0x495bc0 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0x80, 4) | inferred |
| 124 | 0x495bc0 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x80, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x80, 4) | inferred |
| 125 | 0x495bc0 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x80, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x80, 4) | inferred |
| 126 | 0x495bc0 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x80, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x80, 4) | inferred |
| 127 | 0x495bc0 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x80, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x80, 4) | inferred |
| 128 | 0x495bc0 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x80, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x80, 4) | inferred |
| 129 | 0x495bc0 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x80, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x80, 4) | inferred |
| 130 | 0x495bc0 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x80, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x80, 4) | inferred |
| 131 | 0x495bc0 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x80, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x80, 4) | inferred |
| 132 | 0x495bc0 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |
| 133 | 0x495bc4 | (unique, 0x7d00, 4) = int_mult((register, 0x4098, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4098, 4), (const, 0x2, 4) | inferred |
| 134 | 0x495bc4 | (register, 0x4098, 4) = int_zext((unique, 0x10000289, 1)) | (register, 0x4098, 4) | (unique, 0x10000289, 1) | inferred |
| 135 | 0x495bc8 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000028a, 4), (register, 0x4000, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000028a, 4), (register, 0x4000, 4) | inferred |
| 136 | 0x495bc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x495c50, 1) |  | (ram, 0x495c50, 1), (unique, 0x2b00, 1) | inferred |
| 137 | 0x495bc8 | (unique, 0x1000028a, 4) = cast((unique, 0x7d00, 4)) | (unique, 0x1000028a, 4) | (unique, 0x7d00, 4) | inferred |
| 138 | 0x495bd4 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x10000191, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x10000191, 8) | inferred |
| 139 | 0x495bd4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | inferred |
| 140 | 0x495bd4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | inferred |
| 141 | 0x495bd4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x92, 4) | inferred |
| 142 | 0x495bd4 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0x92, 4) | inferred |
| 143 | 0x495bd4 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x92, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x92, 4) | inferred |
| 144 | 0x495bd4 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0x92, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0x92, 4) | inferred |
| 145 | 0x495bd4 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0x92, 4) | inferred |
| 146 | 0x495bd4 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x92, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x92, 4) | inferred |
| 147 | 0x495bd4 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x92, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x92, 4) | inferred |
| 148 | 0x495bd4 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x92, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x92, 4) | inferred |
| 149 | 0x495bd4 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x92, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x92, 4) | inferred |
| 150 | 0x495bd4 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x92, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x92, 4) | inferred |
| 151 | 0x495bd4 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x92, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x92, 4) | inferred |
| 152 | 0x495bd4 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x92, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x92, 4) | inferred |
| 153 | 0x495bd4 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x92, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x92, 4) | inferred |
| 154 | 0x495bd4 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |
| 155 | 0x495bdc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 156 | 0x495bdc | if ((unique, 0x2400, 1)) goto (ram, 0x495c50, 1) |  | (ram, 0x495c50, 1), (unique, 0x2400, 1) | inferred |
| 157 | 0x495bf8 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x495c00 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 159 | 0x495c00 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 160 | 0x495c00 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 161 | 0x495c00 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 162 | 0x495c00 | (stack, 0xffffffffffffffa8, 6) = phi((stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6) | inferred |
| 163 | 0x495c00 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 164 | 0x495c00 | (stack, 0xffffffffffffffb0, 6) = phi((stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6) | inferred |
| 165 | 0x495c00 | (stack, 0xffffffffffffffb6, 8) = phi((stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8) | inferred |
| 166 | 0x495c00 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 167 | 0x495c00 | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 168 | 0x495c00 | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 169 | 0x495c00 | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 170 | 0x495c00 | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 171 | 0x495c00 | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 172 | 0x495c00 | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 173 | 0x495c00 | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 174 | 0x495c08 | (register, 0x4000, 4) = (ram, 0x32a610, 8)((unique, 0x10000199, 8), (register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x32a610, 8), (unique, 0x10000199, 8), (register, 0x4098, 4) | inferred |
| 175 | 0x495c08 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xae, 4) | inferred |
| 176 | 0x495c08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xae, 4) | inferred |
| 177 | 0x495c08 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xae, 4) | inferred |
| 178 | 0x495c08 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0xae, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0xae, 4) | inferred |
| 179 | 0x495c08 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0xae, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0xae, 4) | inferred |
| 180 | 0x495c08 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0xae, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0xae, 4) | inferred |
| 181 | 0x495c08 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0xae, 4) | inferred |
| 182 | 0x495c08 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xae, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xae, 4) | inferred |
| 183 | 0x495c08 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0xae, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0xae, 4) | inferred |
| 184 | 0x495c08 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0xae, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0xae, 4) | inferred |
| 185 | 0x495c08 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0xae, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0xae, 4) | inferred |
| 186 | 0x495c08 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0xae, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0xae, 4) | inferred |
| 187 | 0x495c08 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0xae, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0xae, 4) | inferred |
| 188 | 0x495c08 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0xae, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0xae, 4) | inferred |
| 189 | 0x495c08 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0xae, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0xae, 4) | inferred |
| 190 | 0x495c08 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |
| 191 | 0x495c0c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 192 | 0x495c0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x495c0c | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 194 | 0x495c0c | (unique, 0xe300, 8) = ptradd((unique, 0x10000161, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000161, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 195 | 0x495c10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x495c10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 197 | 0x495c14 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 198 | 0x495c14 | if ((unique, 0x31300, 1)) goto (ram, 0x495c3c, 1) |  | (ram, 0x495c3c, 1), (unique, 0x31300, 1) | inferred |
| 199 | 0x495c18 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 200 | 0x495c18 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 201 | 0x495c20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x495c20 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 203 | 0x495c20 | (unique, 0x10000231, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000109, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 204 | 0x495c20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000231, 8), (const, 0x6, 8) | inferred |
| 205 | 0x495c24 | (unique, 0x100000cd, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x100000cd, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 206 | 0x495c28 | (unique, 0x31300, 1) = int_equal((unique, 0x100000cd, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100000cd, 1), (const, 0x0, 1) | inferred |
| 207 | 0x495c28 | if ((unique, 0x31300, 1)) goto (ram, 0x495c3c, 1) |  | (ram, 0x495c3c, 1), (unique, 0x31300, 1) | inferred |
| 208 | 0x495c30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x495c30 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 210 | 0x495c30 | (unique, 0x10000241, 8) = ptradd((unique, 0x10000139, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000139, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 211 | 0x495c30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000241, 8), (const, 0x10, 8) | inferred |
| 212 | 0x495c34 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 213 | 0x495c38 | if ((register, 0x108, 1)) goto (ram, 0x495d04, 1) |  | (ram, 0x495d04, 1), (register, 0x108, 1) | inferred |
| 214 | 0x495c40 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 215 | 0x495c44 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x100001a1, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x100001a1, 8) | inferred |
| 216 | 0x495c44 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xdc, 4) | inferred |
| 217 | 0x495c44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | inferred |
| 218 | 0x495c44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4) | inferred |
| 219 | 0x495c44 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0xdc, 4) | inferred |
| 220 | 0x495c44 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0xdc, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0xdc, 4) | inferred |
| 221 | 0x495c44 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0xdc, 4) | inferred |
| 222 | 0x495c44 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0xdc, 4) | inferred |
| 223 | 0x495c44 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xdc, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xdc, 4) | inferred |
| 224 | 0x495c44 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0xdc, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0xdc, 4) | inferred |
| 225 | 0x495c44 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0xdc, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0xdc, 4) | inferred |
| 226 | 0x495c44 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0xdc, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0xdc, 4) | inferred |
| 227 | 0x495c44 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0xdc, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0xdc, 4) | inferred |
| 228 | 0x495c44 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0xdc, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0xdc, 4) | inferred |
| 229 | 0x495c44 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0xdc, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0xdc, 4) | inferred |
| 230 | 0x495c44 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0xdc, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0xdc, 4) | inferred |
| 231 | 0x495c44 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |
| 232 | 0x495c4c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 233 | 0x495c4c | if ((unique, 0x2400, 1)) goto (ram, 0x495c00, 1) |  | (ram, 0x495c00, 1), (unique, 0x2400, 1) | inferred |
| 234 | 0x495c50 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 235 | 0x495c50 | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 236 | 0x495c50 | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 237 | 0x495c50 | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 238 | 0x495c50 | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 239 | 0x495c50 | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 240 | 0x495c50 | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 241 | 0x495c50 | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 242 | 0x495c5c | (ram, 0xd91d34, 2) = subpiece((ram, 0xd91d34, 8), (const, 0x0, 4)) | (ram, 0xd91d34, 2) | (ram, 0xd91d34, 8), (const, 0x0, 4) | inferred |
| 243 | 0x495c5c | (ram, 0xd91d36, 2) = subpiece((ram, 0xd91d34, 8), (const, 0x2, 4)) | (ram, 0xd91d36, 2) | (ram, 0xd91d34, 8), (const, 0x2, 4) | inferred |
| 244 | 0x495c5c | (ram, 0xd91d38, 2) = subpiece((ram, 0xd91d34, 8), (const, 0x4, 4)) | (ram, 0xd91d38, 2) | (ram, 0xd91d34, 8), (const, 0x4, 4) | inferred |
| 245 | 0x495c5c | (ram, 0xd91d3a, 2) = subpiece((ram, 0xd91d34, 8), (const, 0x6, 4)) | (ram, 0xd91d3a, 2) | (ram, 0xd91d34, 8), (const, 0x6, 4) | inferred |
| 246 | 0x495c5c | (register, 0x500c, 4) = piece((register, 0x500e, 2), (register, 0x500c, 2)) | (register, 0x500c, 4) | (register, 0x500e, 2), (register, 0x500c, 2) | inferred |
| 247 | 0x495c5c | (register, 0x500a, 6) = piece((register, 0x500c, 4), (register, 0x500a, 2)) | (register, 0x500a, 6) | (register, 0x500c, 4), (register, 0x500a, 2) | inferred |
| 248 | 0x495c5c | (register, 0x5008, 8) = piece((register, 0x500a, 6), (register, 0x5008, 2)) | (register, 0x5008, 8) | (register, 0x500a, 6), (register, 0x5008, 2) | inferred |
| 249 | 0x495c5c | (register, 0x5008, 2) = copy((ram, 0xd91d34, 2)) | (register, 0x5008, 2) | (ram, 0xd91d34, 2) | inferred |
| 250 | 0x495c5c | (register, 0x500a, 2) = copy((ram, 0xd91d36, 2)) | (register, 0x500a, 2) | (ram, 0xd91d36, 2) | inferred |
| 251 | 0x495c5c | (register, 0x500c, 2) = copy((ram, 0xd91d38, 2)) | (register, 0x500c, 2) | (ram, 0xd91d38, 2) | inferred |
| 252 | 0x495c5c | (register, 0x500e, 2) = copy((ram, 0xd91d3a, 2)) | (register, 0x500e, 2) | (ram, 0xd91d3a, 2) | inferred |
| 253 | 0x495c60 | (ram, 0xd91d1e, 2) = subpiece((ram, 0xd91d1e, 8), (const, 0x0, 4)) | (ram, 0xd91d1e, 2) | (ram, 0xd91d1e, 8), (const, 0x0, 4) | inferred |
| 254 | 0x495c60 | (ram, 0xd91d20, 2) = subpiece((ram, 0xd91d1e, 8), (const, 0x2, 4)) | (ram, 0xd91d20, 2) | (ram, 0xd91d1e, 8), (const, 0x2, 4) | inferred |
| 255 | 0x495c60 | (ram, 0xd91d22, 2) = subpiece((ram, 0xd91d1e, 8), (const, 0x4, 4)) | (ram, 0xd91d22, 2) | (ram, 0xd91d1e, 8), (const, 0x4, 4) | inferred |
| 256 | 0x495c60 | (ram, 0xd91d24, 2) = subpiece((ram, 0xd91d1e, 8), (const, 0x6, 4)) | (ram, 0xd91d24, 2) | (ram, 0xd91d1e, 8), (const, 0x6, 4) | inferred |
| 257 | 0x495c60 | (register, 0x5024, 4) = piece((register, 0x5026, 2), (register, 0x5024, 2)) | (register, 0x5024, 4) | (register, 0x5026, 2), (register, 0x5024, 2) | inferred |
| 258 | 0x495c60 | (register, 0x5022, 6) = piece((register, 0x5024, 4), (register, 0x5022, 2)) | (register, 0x5022, 6) | (register, 0x5024, 4), (register, 0x5022, 2) | inferred |
| 259 | 0x495c60 | (register, 0x5020, 8) = piece((register, 0x5022, 6), (register, 0x5020, 2)) | (register, 0x5020, 8) | (register, 0x5022, 6), (register, 0x5020, 2) | inferred |
| 260 | 0x495c60 | (register, 0x5020, 2) = copy((ram, 0xd91d1e, 2)) | (register, 0x5020, 2) | (ram, 0xd91d1e, 2) | inferred |
| 261 | 0x495c60 | (register, 0x5022, 2) = copy((ram, 0xd91d20, 2)) | (register, 0x5022, 2) | (ram, 0xd91d20, 2) | inferred |
| 262 | 0x495c60 | (register, 0x5024, 2) = copy((ram, 0xd91d22, 2)) | (register, 0x5024, 2) | (ram, 0xd91d22, 2) | inferred |
| 263 | 0x495c60 | (register, 0x5026, 2) = copy((ram, 0xd91d24, 2)) | (register, 0x5026, 2) | (ram, 0xd91d24, 2) | inferred |
| 264 | 0x495c60 | (ram, 0xd91d16, 2) = subpiece((ram, 0xd91d16, 8), (const, 0x0, 4)) | (ram, 0xd91d16, 2) | (ram, 0xd91d16, 8), (const, 0x0, 4) | inferred |
| 265 | 0x495c60 | (ram, 0xd91d18, 2) = subpiece((ram, 0xd91d16, 8), (const, 0x2, 4)) | (ram, 0xd91d18, 2) | (ram, 0xd91d16, 8), (const, 0x2, 4) | inferred |
| 266 | 0x495c60 | (ram, 0xd91d1a, 2) = subpiece((ram, 0xd91d16, 8), (const, 0x4, 4)) | (ram, 0xd91d1a, 2) | (ram, 0xd91d16, 8), (const, 0x4, 4) | inferred |
| 267 | 0x495c60 | (ram, 0xd91d1c, 2) = subpiece((ram, 0xd91d16, 8), (const, 0x6, 4)) | (ram, 0xd91d1c, 2) | (ram, 0xd91d16, 8), (const, 0x6, 4) | inferred |
| 268 | 0x495c60 | (register, 0x504c, 4) = piece((register, 0x504e, 2), (register, 0x504c, 2)) | (register, 0x504c, 4) | (register, 0x504e, 2), (register, 0x504c, 2) | inferred |
| 269 | 0x495c60 | (register, 0x504a, 6) = piece((register, 0x504c, 4), (register, 0x504a, 2)) | (register, 0x504a, 6) | (register, 0x504c, 4), (register, 0x504a, 2) | inferred |
| 270 | 0x495c60 | (register, 0x5048, 8) = piece((register, 0x504a, 6), (register, 0x5048, 2)) | (register, 0x5048, 8) | (register, 0x504a, 6), (register, 0x5048, 2) | inferred |
| 271 | 0x495c60 | (register, 0x5048, 2) = copy((ram, 0xd91d16, 2)) | (register, 0x5048, 2) | (ram, 0xd91d16, 2) | inferred |
| 272 | 0x495c60 | (register, 0x504a, 2) = copy((ram, 0xd91d18, 2)) | (register, 0x504a, 2) | (ram, 0xd91d18, 2) | inferred |
| 273 | 0x495c60 | (register, 0x504c, 2) = copy((ram, 0xd91d1a, 2)) | (register, 0x504c, 2) | (ram, 0xd91d1a, 2) | inferred |
| 274 | 0x495c60 | (register, 0x504e, 2) = copy((ram, 0xd91d1c, 2)) | (register, 0x504e, 2) | (ram, 0xd91d1c, 2) | inferred |
| 275 | 0x495c60 | (ram, 0xd91d0e, 2) = subpiece((ram, 0xd91d0e, 8), (const, 0x0, 4)) | (ram, 0xd91d0e, 2) | (ram, 0xd91d0e, 8), (const, 0x0, 4) | inferred |
| 276 | 0x495c60 | (ram, 0xd91d10, 2) = subpiece((ram, 0xd91d0e, 8), (const, 0x2, 4)) | (ram, 0xd91d10, 2) | (ram, 0xd91d0e, 8), (const, 0x2, 4) | inferred |
| 277 | 0x495c60 | (ram, 0xd91d12, 2) = subpiece((ram, 0xd91d0e, 8), (const, 0x4, 4)) | (ram, 0xd91d12, 2) | (ram, 0xd91d0e, 8), (const, 0x4, 4) | inferred |
| 278 | 0x495c60 | (ram, 0xd91d14, 2) = subpiece((ram, 0xd91d0e, 8), (const, 0x6, 4)) | (ram, 0xd91d14, 2) | (ram, 0xd91d0e, 8), (const, 0x6, 4) | inferred |
| 279 | 0x495c60 | (register, 0x5044, 4) = piece((register, 0x5046, 2), (register, 0x5044, 2)) | (register, 0x5044, 4) | (register, 0x5046, 2), (register, 0x5044, 2) | inferred |
| 280 | 0x495c60 | (register, 0x5042, 6) = piece((register, 0x5044, 4), (register, 0x5042, 2)) | (register, 0x5042, 6) | (register, 0x5044, 4), (register, 0x5042, 2) | inferred |
| 281 | 0x495c60 | (register, 0x5040, 8) = piece((register, 0x5042, 6), (register, 0x5040, 2)) | (register, 0x5040, 8) | (register, 0x5042, 6), (register, 0x5040, 2) | inferred |
| 282 | 0x495c60 | (register, 0x5040, 2) = copy((ram, 0xd91d0e, 2)) | (register, 0x5040, 2) | (ram, 0xd91d0e, 2) | inferred |
| 283 | 0x495c60 | (register, 0x5042, 2) = copy((ram, 0xd91d10, 2)) | (register, 0x5042, 2) | (ram, 0xd91d10, 2) | inferred |
| 284 | 0x495c60 | (register, 0x5044, 2) = copy((ram, 0xd91d12, 2)) | (register, 0x5044, 2) | (ram, 0xd91d12, 2) | inferred |
| 285 | 0x495c60 | (register, 0x5046, 2) = copy((ram, 0xd91d14, 2)) | (register, 0x5046, 2) | (ram, 0xd91d14, 2) | inferred |
| 286 | 0x495c64 | (ram, 0xd91d2e, 2) = subpiece((ram, 0xd91d2e, 6), (const, 0x0, 4)) | (ram, 0xd91d2e, 2) | (ram, 0xd91d2e, 6), (const, 0x0, 4) | inferred |
| 287 | 0x495c64 | (ram, 0xd91d30, 2) = subpiece((ram, 0xd91d2e, 6), (const, 0x2, 4)) | (ram, 0xd91d30, 2) | (ram, 0xd91d2e, 6), (const, 0x2, 4) | inferred |
| 288 | 0x495c64 | (ram, 0xd91d32, 2) = subpiece((ram, 0xd91d2e, 6), (const, 0x4, 4)) | (ram, 0xd91d32, 2) | (ram, 0xd91d2e, 6), (const, 0x4, 4) | inferred |
| 289 | 0x495c64 | (stack, 0xffffffffffffffb2, 4) = piece((stack, 0xffffffffffffffb4, 2), (stack, 0xffffffffffffffb2, 2)) | (stack, 0xffffffffffffffb2, 4) | (stack, 0xffffffffffffffb4, 2), (stack, 0xffffffffffffffb2, 2) | inferred |
| 290 | 0x495c64 | (stack, 0xffffffffffffffb0, 6) = piece((stack, 0xffffffffffffffb2, 4), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb2, 4), (stack, 0xffffffffffffffb0, 2) | inferred |
| 291 | 0x495c64 | (stack, 0xffffffffffffffb0, 2) = copy((ram, 0xd91d2e, 2)) | (stack, 0xffffffffffffffb0, 2) | (ram, 0xd91d2e, 2) | inferred |
| 292 | 0x495c64 | (stack, 0xffffffffffffffb2, 2) = copy((ram, 0xd91d30, 2)) | (stack, 0xffffffffffffffb2, 2) | (ram, 0xd91d30, 2) | inferred |
| 293 | 0x495c64 | (stack, 0xffffffffffffffb4, 2) = copy((ram, 0xd91d32, 2)) | (stack, 0xffffffffffffffb4, 2) | (ram, 0xd91d32, 2) | inferred |
| 294 | 0x495c68 | (stack, 0xffffffffffffffae, 2) = copy((ram, 0xd91d2c, 2)) | (stack, 0xffffffffffffffae, 2) | (ram, 0xd91d2c, 2) | inferred |
| 295 | 0x495c68 | (ram, 0xd91d26, 2) = subpiece((ram, 0xd91d26, 6), (const, 0x0, 4)) | (ram, 0xd91d26, 2) | (ram, 0xd91d26, 6), (const, 0x0, 4) | inferred |
| 296 | 0x495c68 | (ram, 0xd91d28, 2) = subpiece((ram, 0xd91d26, 6), (const, 0x2, 4)) | (ram, 0xd91d28, 2) | (ram, 0xd91d26, 6), (const, 0x2, 4) | inferred |
| 297 | 0x495c68 | (ram, 0xd91d2a, 2) = subpiece((ram, 0xd91d26, 6), (const, 0x4, 4)) | (ram, 0xd91d2a, 2) | (ram, 0xd91d26, 6), (const, 0x4, 4) | inferred |
| 298 | 0x495c68 | (stack, 0xffffffffffffffaa, 4) = piece((stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffaa, 2)) | (stack, 0xffffffffffffffaa, 4) | (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffaa, 2) | inferred |
| 299 | 0x495c68 | (stack, 0xffffffffffffffa8, 6) = piece((stack, 0xffffffffffffffaa, 4), (stack, 0xffffffffffffffa8, 2)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffaa, 4), (stack, 0xffffffffffffffa8, 2) | inferred |
| 300 | 0x495c68 | (stack, 0xffffffffffffffa8, 2) = copy((ram, 0xd91d26, 2)) | (stack, 0xffffffffffffffa8, 2) | (ram, 0xd91d26, 2) | inferred |
| 301 | 0x495c68 | (stack, 0xffffffffffffffaa, 2) = copy((ram, 0xd91d28, 2)) | (stack, 0xffffffffffffffaa, 2) | (ram, 0xd91d28, 2) | inferred |
| 302 | 0x495c68 | (stack, 0xffffffffffffffac, 2) = copy((ram, 0xd91d2a, 2)) | (stack, 0xffffffffffffffac, 2) | (ram, 0xd91d2a, 2) | inferred |
| 303 | 0x495c6c | (ram, 0x3312d0, 8)((register, 0x8, 8)) |  | (ram, 0x3312d0, 8), (register, 0x8, 8) | inferred |
| 304 | 0x495c6c | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5040, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5040, 8), (const, 0xff, 4) | inferred |
| 305 | 0x495c6c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5048, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5048, 8), (const, 0xff, 4) | inferred |
| 306 | 0x495c6c | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5020, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5020, 8), (const, 0xff, 4) | inferred |
| 307 | 0x495c6c | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0xff, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0xff, 4) | inferred |
| 308 | 0x495c6c | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0xff, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0xff, 4) | inferred |
| 309 | 0x495c6c | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0xff, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0xff, 4) | inferred |
| 310 | 0x495c6c | (stack, 0xffffffffffffffb6, 8) = indirect((register, 0x5008, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffb6, 8) | (register, 0x5008, 8), (const, 0xff, 4) | inferred |
| 311 | 0x495c6c | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xff, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xff, 4) | inferred |
| 312 | 0x495c6c | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0xff, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0xff, 4) | inferred |
| 313 | 0x495c6c | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0xff, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0xff, 4) | inferred |
| 314 | 0x495c6c | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0xff, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0xff, 4) | inferred |
| 315 | 0x495c6c | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0xff, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0xff, 4) | inferred |
| 316 | 0x495c6c | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0xff, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0xff, 4) | inferred |
| 317 | 0x495c6c | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0xff, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0xff, 4) | inferred |
| 318 | 0x495c6c | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0xff, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0xff, 4) | inferred |
| 319 | 0x495c74 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (register, 0x8, 8) | inferred |
| 320 | 0x495c74 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x102, 4) | inferred |
| 321 | 0x495c74 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x102, 4) | inferred |
| 322 | 0x495c74 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x102, 4) | inferred |
| 323 | 0x495c74 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0x102, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0x102, 4) | inferred |
| 324 | 0x495c74 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x102, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x102, 4) | inferred |
| 325 | 0x495c74 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0x102, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0x102, 4) | inferred |
| 326 | 0x495c74 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0x102, 4) | inferred |
| 327 | 0x495c74 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x102, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x102, 4) | inferred |
| 328 | 0x495c74 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x102, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x102, 4) | inferred |
| 329 | 0x495c74 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x102, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x102, 4) | inferred |
| 330 | 0x495c74 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x102, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x102, 4) | inferred |
| 331 | 0x495c74 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x102, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x102, 4) | inferred |
| 332 | 0x495c74 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x102, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x102, 4) | inferred |
| 333 | 0x495c74 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x102, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x102, 4) | inferred |
| 334 | 0x495c74 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x102, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x102, 4) | inferred |
| 335 | 0x495c7c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 336 | 0x495c7c | if ((unique, 0x2400, 1)) goto (ram, 0x495ce8, 1) |  | (ram, 0x495ce8, 1), (unique, 0x2400, 1) | inferred |
| 337 | 0x495c90 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 338 | 0x495c98 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 339 | 0x495c98 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 340 | 0x495c98 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 341 | 0x495c98 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 342 | 0x495c98 | (stack, 0xffffffffffffffa8, 6) = phi((stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6) | inferred |
| 343 | 0x495c98 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 344 | 0x495c98 | (stack, 0xffffffffffffffb0, 6) = phi((stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6) | inferred |
| 345 | 0x495c98 | (stack, 0xffffffffffffffb6, 8) = phi((stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8) | inferred |
| 346 | 0x495c98 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 347 | 0x495c98 | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 348 | 0x495c98 | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 349 | 0x495c98 | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 350 | 0x495c98 | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 351 | 0x495c98 | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 352 | 0x495c98 | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 353 | 0x495c98 | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 354 | 0x495ca0 | (register, 0x4000, 4) = (ram, 0x32a610, 8)((register, 0x8, 8), (register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x32a610, 8), (register, 0x8, 8), (register, 0x4098, 4) | inferred |
| 355 | 0x495ca0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11b, 4) | inferred |
| 356 | 0x495ca0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11b, 4) | inferred |
| 357 | 0x495ca0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x11b, 4) | inferred |
| 358 | 0x495ca0 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0x11b, 4) | inferred |
| 359 | 0x495ca0 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x11b, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x11b, 4) | inferred |
| 360 | 0x495ca0 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0x11b, 4) | inferred |
| 361 | 0x495ca0 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0x11b, 4) | inferred |
| 362 | 0x495ca0 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x11b, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x11b, 4) | inferred |
| 363 | 0x495ca0 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x11b, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x11b, 4) | inferred |
| 364 | 0x495ca0 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x11b, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x11b, 4) | inferred |
| 365 | 0x495ca0 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x11b, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x11b, 4) | inferred |
| 366 | 0x495ca0 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x11b, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x11b, 4) | inferred |
| 367 | 0x495ca0 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x11b, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x11b, 4) | inferred |
| 368 | 0x495ca0 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x11b, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x11b, 4) | inferred |
| 369 | 0x495ca0 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x11b, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x11b, 4) | inferred |
| 370 | 0x495ca4 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 371 | 0x495ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 372 | 0x495ca4 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 373 | 0x495ca4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000169, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000169, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 374 | 0x495ca8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 375 | 0x495ca8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 376 | 0x495cac | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 377 | 0x495cac | if ((unique, 0x31300, 1)) goto (ram, 0x495cd4, 1) |  | (ram, 0x495cd4, 1), (unique, 0x31300, 1) | inferred |
| 378 | 0x495cb0 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 379 | 0x495cb0 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 380 | 0x495cb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x495cb8 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 382 | 0x495cb8 | (unique, 0x10000251, 8) = ptradd((unique, 0x10000119, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000119, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 383 | 0x495cb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000251, 8), (const, 0x6, 8) | inferred |
| 384 | 0x495cbc | (unique, 0x100000ce, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x100000ce, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 385 | 0x495cc0 | (unique, 0x31300, 1) = int_equal((unique, 0x100000ce, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100000ce, 1), (const, 0x0, 1) | inferred |
| 386 | 0x495cc0 | if ((unique, 0x31300, 1)) goto (ram, 0x495cd4, 1) |  | (ram, 0x495cd4, 1), (unique, 0x31300, 1) | inferred |
| 387 | 0x495cc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 388 | 0x495cc8 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 389 | 0x495cc8 | (unique, 0x10000261, 8) = ptradd((unique, 0x10000149, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000149, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 390 | 0x495cc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000261, 8), (const, 0x10, 8) | inferred |
| 391 | 0x495ccc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 392 | 0x495cd0 | if ((register, 0x108, 1)) goto (ram, 0x495d04, 1) |  | (ram, 0x495d04, 1), (register, 0x108, 1) | inferred |
| 393 | 0x495cd8 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 394 | 0x495cdc | (register, 0x4000, 4) = (ram, 0x31e160, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (register, 0x8, 8) | inferred |
| 395 | 0x495cdc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x149, 4) | inferred |
| 396 | 0x495cdc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x149, 4) | inferred |
| 397 | 0x495cdc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x149, 4) | inferred |
| 398 | 0x495cdc | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0x149, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0x149, 4) | inferred |
| 399 | 0x495cdc | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x149, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x149, 4) | inferred |
| 400 | 0x495cdc | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0x149, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0x149, 4) | inferred |
| 401 | 0x495cdc | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0x149, 4) | inferred |
| 402 | 0x495cdc | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x149, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x149, 4) | inferred |
| 403 | 0x495cdc | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x149, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x149, 4) | inferred |
| 404 | 0x495cdc | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x149, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x149, 4) | inferred |
| 405 | 0x495cdc | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x149, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x149, 4) | inferred |
| 406 | 0x495cdc | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x149, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x149, 4) | inferred |
| 407 | 0x495cdc | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x149, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x149, 4) | inferred |
| 408 | 0x495cdc | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x149, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x149, 4) | inferred |
| 409 | 0x495cdc | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x149, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x149, 4) | inferred |
| 410 | 0x495ce4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 411 | 0x495ce4 | if ((unique, 0x2400, 1)) goto (ram, 0x495c98, 1) |  | (ram, 0x495c98, 1), (unique, 0x2400, 1) | inferred |
| 412 | 0x495ce8 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 413 | 0x495ce8 | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 414 | 0x495ce8 | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 415 | 0x495ce8 | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 416 | 0x495ce8 | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 417 | 0x495ce8 | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 418 | 0x495ce8 | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 419 | 0x495ce8 | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 420 | 0x495cec | (ram, 0xa72d6c, 1) = copy((ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1) | inferred |
| 421 | 0x495cec | (ram, 0xd91d0e, 8) = copy((ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8) | inferred |
| 422 | 0x495cec | (ram, 0xd91d16, 8) = copy((ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8) | inferred |
| 423 | 0x495cec | (ram, 0xd91d1e, 8) = copy((ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8) | inferred |
| 424 | 0x495cec | (ram, 0xd91d26, 6) = copy((ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6) | inferred |
| 425 | 0x495cec | (ram, 0xd91d2c, 2) = copy((ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2) | inferred |
| 426 | 0x495cec | (ram, 0xd91d2e, 6) = copy((ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6) | inferred |
| 427 | 0x495cec | (ram, 0xd91d34, 8) = copy((ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8) | inferred |
| 428 | 0x495d00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 429 | 0x495d00 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 430 | 0x495d00 | (ram, 0xa72d6c, 1) = copy((ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1) | inferred |
| 431 | 0x495d00 | (ram, 0xd91d0e, 8) = copy((ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8) | inferred |
| 432 | 0x495d00 | (ram, 0xd91d16, 8) = copy((ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8) | inferred |
| 433 | 0x495d00 | (ram, 0xd91d1e, 8) = copy((ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8) | inferred |
| 434 | 0x495d00 | (ram, 0xd91d26, 6) = copy((ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6) | inferred |
| 435 | 0x495d00 | (ram, 0xd91d2c, 2) = copy((ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2) | inferred |
| 436 | 0x495d00 | (ram, 0xd91d2e, 6) = copy((ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6) | inferred |
| 437 | 0x495d00 | (ram, 0xd91d34, 8) = copy((ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8) | inferred |
| 438 | 0x495d00 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 439 | 0x495d00 | (ram, 0xa72d6c, 1) = copy((ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1) | inferred |
| 440 | 0x495d00 | (ram, 0xd91d0e, 8) = copy((ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8) | inferred |
| 441 | 0x495d00 | (ram, 0xd91d16, 8) = copy((ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8) | inferred |
| 442 | 0x495d00 | (ram, 0xd91d1e, 8) = copy((ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8) | inferred |
| 443 | 0x495d00 | (ram, 0xd91d26, 6) = copy((ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6) | inferred |
| 444 | 0x495d00 | (ram, 0xd91d2c, 2) = copy((ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2) | inferred |
| 445 | 0x495d00 | (ram, 0xd91d2e, 6) = copy((ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6) | inferred |
| 446 | 0x495d00 | (ram, 0xd91d34, 8) = copy((ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8) | inferred |
| 447 | 0x495d00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 448 | 0x495d04 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 449 | 0x495d04 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 450 | 0x495d04 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x175, 4) | inferred |
| 451 | 0x495d04 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 452 | 0x495d04 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x175, 4) | inferred |
| 453 | 0x495d04 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 454 | 0x495d04 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x175, 4) | inferred |
| 455 | 0x495d04 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 456 | 0x495d04 | (stack, 0xffffffffffffffa8, 6) = indirect((stack, 0xffffffffffffffa8, 6), (const, 0x175, 4)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (const, 0x175, 4) | inferred |
| 457 | 0x495d04 | (stack, 0xffffffffffffffa8, 6) = phi((stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6)) | (stack, 0xffffffffffffffa8, 6) | (stack, 0xffffffffffffffa8, 6), (stack, 0xffffffffffffffa8, 6), (st... | inferred |
| 458 | 0x495d04 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x175, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x175, 4) | inferred |
| 459 | 0x495d04 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (st... | inferred |
| 460 | 0x495d04 | (stack, 0xffffffffffffffb0, 6) = indirect((stack, 0xffffffffffffffb0, 6), (const, 0x175, 4)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (const, 0x175, 4) | inferred |
| 461 | 0x495d04 | (stack, 0xffffffffffffffb0, 6) = phi((stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6)) | (stack, 0xffffffffffffffb0, 6) | (stack, 0xffffffffffffffb0, 6), (stack, 0xffffffffffffffb0, 6), (st... | inferred |
| 462 | 0x495d04 | (stack, 0xffffffffffffffb6, 8) = indirect((stack, 0xffffffffffffffb6, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (const, 0x175, 4) | inferred |
| 463 | 0x495d04 | (stack, 0xffffffffffffffb6, 8) = phi((stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8)) | (stack, 0xffffffffffffffb6, 8) | (stack, 0xffffffffffffffb6, 8), (stack, 0xffffffffffffffb6, 8), (st... | inferred |
| 464 | 0x495d04 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x175, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x175, 4) | inferred |
| 465 | 0x495d04 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 466 | 0x495d04 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x175, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x175, 4) | inferred |
| 467 | 0x495d04 | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 468 | 0x495d04 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x175, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x175, 4) | inferred |
| 469 | 0x495d04 | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 470 | 0x495d04 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x175, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x175, 4) | inferred |
| 471 | 0x495d04 | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 472 | 0x495d04 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x175, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x175, 4) | inferred |
| 473 | 0x495d04 | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 474 | 0x495d04 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x175, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x175, 4) | inferred |
| 475 | 0x495d04 | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 476 | 0x495d04 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x175, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x175, 4) | inferred |
| 477 | 0x495d04 | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 478 | 0x495d04 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x175, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x175, 4) | inferred |
| 479 | 0x495d04 | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -82 | local_52 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x495b10\n0x495b38"]
    BB1["Block 1\n0x495b3c\n0x495b58"]
    BB2["Block 2\n0x495b5c\n0x495b70"]
    BB3["Block 3\n0x495b74\n0x495b84"]
    BB4["Block 4\n0x495b88\n0x495b94"]
    BB5["Block 5\n0x495b98\n0x495ba8"]
    BB6["Block 6\n0x495bac\n0x495bc8"]
    BB7["Block 7\n0x495bcc\n0x495bdc"]
    BB8["Block 8\n0x495be0\n0x495bfc"]
    BB9["Block 9\n0x495c00\n0x495c14"]
    BB10["Block 10\n0x495c18\n0x495c28"]
    BB11["Block 11\n0x495c2c\n0x495c38"]
    BB12["Block 12\n0x495c3c\n0x495c4c"]
    BB13["Block 13\n0x495c50\n0x495c7c"]
    BB14["Block 14\n0x495c80\n0x495c94"]
    BB15["Block 15\n0x495c98\n0x495cac"]
    BB16["Block 16\n0x495cb0\n0x495cc0"]
    BB17["Block 17\n0x495cc4\n0x495cd0"]
    BB18["Block 18\n0x495cec\n0x495d0c"]
    BB19["Block 19\n0x495cd4\n0x495ce4"]
    BB20["Block 20\n0x495ce8\n0x495d00"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x495b10 | 0x495b38 | 0 | 2 |
| 1 | 0x495b3c | 0x495b58 | 1 | 1 |
| 2 | 0x495b5c | 0x495b70 | 2 | 2 |
| 3 | 0x495b74 | 0x495b84 | 1 | 2 |
| 4 | 0x495b88 | 0x495b94 | 1 | 2 |
| 5 | 0x495b98 | 0x495ba8 | 3 | 2 |
| 6 | 0x495bac | 0x495bc8 | 2 | 2 |
| 7 | 0x495bcc | 0x495bdc | 1 | 2 |
| 8 | 0x495be0 | 0x495bfc | 1 | 1 |
| 9 | 0x495c00 | 0x495c14 | 2 | 2 |
| 10 | 0x495c18 | 0x495c28 | 1 | 2 |
| 11 | 0x495c2c | 0x495c38 | 1 | 2 |
| 12 | 0x495c3c | 0x495c4c | 3 | 2 |
| 13 | 0x495c50 | 0x495c7c | 3 | 2 |
| 14 | 0x495c80 | 0x495c94 | 1 | 1 |
| 15 | 0x495c98 | 0x495cac | 2 | 2 |
| 16 | 0x495cb0 | 0x495cc0 | 1 | 2 |
| 17 | 0x495cc4 | 0x495cd0 | 1 | 2 |
| 18 | 0x495cec | 0x495d0c | 3 | 0 |
| 19 | 0x495cd4 | 0x495ce4 | 3 | 2 |
| 20 | 0x495ce8 | 0x495d00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x495b10\n0x495b3b"]
    BB1["Block 1\n0x495b3c\n0x495b5b"]
    BB2["Block 2\n0x495b5c\n0x495b73"]
    BB3["Block 3\n0x495b74\n0x495b87"]
    BB4["Block 4\n0x495b88\n0x495b97"]
    BB5["Block 5\n0x495b98\n0x495bab"]
    BB6["Block 6\n0x495bac\n0x495bcb"]
    BB7["Block 7\n0x495bcc\n0x495bdf"]
    BB8["Block 8\n0x495be0\n0x495bff"]
    BB9["Block 9\n0x495c00\n0x495c17"]
    BB10["Block 10\n0x495c18\n0x495c2b"]
    BB11["Block 11\n0x495c2c\n0x495c3b"]
    BB12["Block 12\n0x495c3c\n0x495c4f"]
    BB13["Block 13\n0x495c50\n0x495c7f"]
    BB14["Block 14\n0x495c80\n0x495c97"]
    BB15["Block 15\n0x495c98\n0x495caf"]
    BB16["Block 16\n0x495cb0\n0x495cc3"]
    BB17["Block 17\n0x495cc4\n0x495cd3"]
    BB18["Block 18\n0x495cd4\n0x495ce7"]
    BB19["Block 19\n0x495ce8\n0x495ceb"]
    BB20["Block 20\n0x495cec\n0x495d03"]
    BB21["Block 21\n0x495d04\n0x495d0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x495b10 | 0x495b3b | 11 |
| 1 | 0x495b3c | 0x495b5b | 8 |
| 2 | 0x495b5c | 0x495b73 | 6 |
| 3 | 0x495b74 | 0x495b87 | 5 |
| 4 | 0x495b88 | 0x495b97 | 4 |
| 5 | 0x495b98 | 0x495bab | 5 |
| 6 | 0x495bac | 0x495bcb | 8 |
| 7 | 0x495bcc | 0x495bdf | 5 |
| 8 | 0x495be0 | 0x495bff | 8 |
| 9 | 0x495c00 | 0x495c17 | 6 |
| 10 | 0x495c18 | 0x495c2b | 5 |
| 11 | 0x495c2c | 0x495c3b | 4 |
| 12 | 0x495c3c | 0x495c4f | 5 |
| 13 | 0x495c50 | 0x495c7f | 12 |
| 14 | 0x495c80 | 0x495c97 | 6 |
| 15 | 0x495c98 | 0x495caf | 6 |
| 16 | 0x495cb0 | 0x495cc3 | 5 |
| 17 | 0x495cc4 | 0x495cd3 | 4 |
| 18 | 0x495cd4 | 0x495ce7 | 5 |
| 19 | 0x495ce8 | 0x495ceb | 1 |
| 20 | 0x495cec | 0x495d03 | 6 |
| 21 | 0x495d04 | 0x495d0f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 0 | 18 |
| 15 | 19 |
| 13 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x32a610, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x32a610, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x3312d0, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x32a610, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x491ff0, 8) |

## Call Graph

```mermaid
flowchart LR
    RemoveLoadedVehicle["RemoveLoadedVehicle"]
    RemoveLoadedVehicle_caller["RemoveLoadedVehicle"]
    RemoveLoadedVehicle_caller --> RemoveLoadedVehicle
    RemoveAllUnusedModels_caller["RemoveAllUnusedModels"]
    RemoveAllUnusedModels_caller --> RemoveLoadedVehicle
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> RemoveLoadedVehicle
    RemoveLeastUsedModel_caller["RemoveLeastUsedModel"]
    RemoveLeastUsedModel_caller --> RemoveLoadedVehicle
    CountMembers_callee["CountMembers"]
    RemoveLoadedVehicle -->|"call"| CountMembers_callee
    GetMember_callee["GetMember"]
    RemoveLoadedVehicle -->|"call"| GetMember_callee
    CountMembers_callee["CountMembers"]
    RemoveLoadedVehicle -->|"call"| CountMembers_callee
    CountMembers_callee["CountMembers"]
    RemoveLoadedVehicle -->|"call"| CountMembers_callee
    CountMembers_callee["CountMembers"]
    RemoveLoadedVehicle -->|"call"| CountMembers_callee
    GetMember_callee["GetMember"]
    RemoveLoadedVehicle -->|"call"| GetMember_callee
    CountMembers_callee["CountMembers"]
    RemoveLoadedVehicle -->|"call"| CountMembers_callee
    SortBasedOnUsage_callee["SortBasedOnUsage"]
    RemoveLoadedVehicle -->|"call"| SortBasedOnUsage_callee
    CountMembers_callee["CountMembers"]
    RemoveLoadedVehicle -->|"call"| CountMembers_callee
    GetMember_callee["GetMember"]
    RemoveLoadedVehicle -->|"call"| GetMember_callee
    CountMembers_callee["CountMembers"]
    RemoveLoadedVehicle -->|"call"| CountMembers_callee
    RemoveModel_callee["RemoveModel"]
    RemoveLoadedVehicle -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLoadedVehicle` | `CStreaming` | `0x31d170` |
| `RemoveAllUnusedModels` | `CStreaming` | `0x491d90` |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x495b30` | No | Yes | CountMembers |
| `GetMember` | `CLoadedCarGroup` | `0x32a610` | `0x495b64` | No | Yes | GetMember |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x495ba0` | No | Yes | CountMembers |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x495bc0` | No | Yes | CountMembers |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x495bd4` | No | Yes | CountMembers |
| `GetMember` | `CLoadedCarGroup` | `0x32a610` | `0x495c08` | No | Yes | GetMember |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x495c44` | No | Yes | CountMembers |
| `SortBasedOnUsage` | `CLoadedCarGroup` | `0x3312d0` | `0x495c6c` | No | Yes | SortBasedOnUsage |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x495c74` | No | Yes | CountMembers |
| `GetMember` | `CLoadedCarGroup` | `0x32a610` | `0x495ca0` | No | Yes | GetMember |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x495cdc` | No | Yes | CountMembers |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x495d04` | No | No |  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f968` | — | — | DATA | No | Yes |
| `0x31d17c` | CStreaming::RemoveLoadedVehicle | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870ab0` | — | — | INDIRECTION | No | Yes |
| `0x8b0260` | — | — | DATA | No | Yes |
| `0x491da0` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491da4` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491da8` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dac` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491db0` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491db4` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491db8` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dbc` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dc0` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dc4` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dc8` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dcc` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dd0` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dd4` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dd8` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ddc` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491de0` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491de4` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491de8` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dec` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491df0` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491df4` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491df8` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491dfc` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e00` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e04` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e08` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e0c` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e10` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e14` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e18` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e1c` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e20` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e24` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e28` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e2c` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e30` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e34` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e38` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e3c` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e40` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e44` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e48` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e4c` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e50` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e54` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e58` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e5c` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e60` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491e74` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4944f8` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e08` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e6c` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497efc` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

