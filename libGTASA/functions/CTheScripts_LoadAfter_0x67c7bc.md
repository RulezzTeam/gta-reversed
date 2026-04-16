# Function: `LoadAfter`

> **Qualified Name:** `CTheScripts::LoadAfter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c7bc` |
| **Signature** | `void LoadAfter(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x67c7bc` .. `0x67c92f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2766
DWARF DIE: cef544
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67c7bc
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void LoadAfter(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:2766
   DWARF DIE: cef544
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::LoadAfter(void)

{
  bool bVar1;
  CPed *pCVar2;
  long lVar3;
  int local_38;
  int local_34;
  
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int loop@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * tmpEnt@[???] */
    bVar1 = UseDataFence;
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
    bVar1 = UseDataFence;
    if (local_34 == 2) {
                    /* Begin: lexical_block_0_0_4
                       Unresolved local var: int slot@[???] */
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar1;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
      if (local_38 == -1) goto LAB_0067c8dc;
      pCVar2 = (CPed *)CPools::GetVehicle(local_38);
    }
    else {
      if (local_34 == 4) {
                    /* Begin: lexical_block_0_0_3
                       Unresolved local var: int slot@[???] */
        if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
          UseDataFence = false;
          CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
        }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar1;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
        if (local_38 != -1) {
          pCVar2 = (CPed *)CPools::GetObject(local_38);
          goto LAB_0067c8e0;
        }
      }
      else if (local_34 == 3) {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: int slot@[???] */
        if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
          UseDataFence = false;
          CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
        }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar1;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
        if (local_38 != -1) {
          pCVar2 = CPools::GetPed(local_38);
          goto LAB_0067c8e0;
        }
      }
LAB_0067c8dc:
      pCVar2 = (CPed *)0x0;
    }
LAB_0067c8e0:
    bVar1 = UseDataFence;
    *(CPed **)((long)&EntitiesWaitingForScriptBrain[0].pEntity + lVar3) = pCVar2;
    if (bVar1 != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
      UseDataFence = bVar1;
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
    CGenericGameStorage::_LoadDataFromWorkBuffer
              ((void *)((long)&EntitiesWaitingForScriptBrain[0].ScriptBrainIndex + lVar3),2);
    lVar3 = lVar3 + 0x10;
    if (lVar3 == 0x960) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67c7e0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x67c7e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x67c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x67c7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x67c7e4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x67c7e4` | **COPY** | `(unique, 0x1000012a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 6 | `0x67c7e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x67c7e8` | **CBRANCH** | `` | `(ram, 0x67c800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x67c7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x67c7f4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x67c7f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 11 | `0x67c7f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67c7f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67c7f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67c800` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x67c800` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x67c800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x67c808` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x67c808` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67c808` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67c808` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012d, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67c808` | **COPY** | `(unique, 0x1000012b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 22 | `0x67c808` | **COPY** | `(unique, 0x1000012d, 1)` | `(unique, 0x1000012a, 1)` | Direct copy/assignment of a value |
| 23 | `0x67c810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 24 | `0x67c814` | **CBRANCH** | `` | `(ram, 0x67c8a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x67c818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 26 | `0x67c81c` | **CBRANCH** | `` | `(ram, 0x67c864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x67c820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 28 | `0x67c824` | **CBRANCH** | `` | `(ram, 0x67c8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x67c82c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x67c82c` | **CBRANCH** | `` | `(ram, 0x67c844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x67c830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x67c838` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x67c83c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 34 | `0x67c83c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67c83c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67c83c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x67c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x67c844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x67c84c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 41 | `0x67c84c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67c84c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67c84c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000130, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67c84c` | **COPY** | `(unique, 0x10000130, 1)` | `(unique, 0x1000012b, 1)` | Direct copy/assignment of a value |
| 45 | `0x67c854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 46 | `0x67c858` | **CBRANCH** | `` | `(ram, 0x67c8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x67c85c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 48 | `0x67c85c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67c85c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67c85c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67c860` | **BRANCH** | `` | `(ram, 0x67c8e0, 1)` | Unconditional jump to target address |
| 52 | `0x67c868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x67c868` | **CBRANCH** | `` | `(ram, 0x67c880, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x67c86c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x67c874` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x67c878` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 57 | `0x67c878` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67c878` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67c878` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67c880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x67c880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x67c880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x67c888` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 64 | `0x67c888` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67c888` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67c888` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67c888` | **COPY** | `(unique, 0x1000012f, 1)` | `(unique, 0x1000012b, 1)` | Direct copy/assignment of a value |
| 68 | `0x67c890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 69 | `0x67c894` | **CBRANCH** | `` | `(ram, 0x67c8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x67c898` | **CALL** | `(unique, 0x1000013c, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 71 | `0x67c898` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67c898` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67c898` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67c898` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 75 | `0x67c89c` | **BRANCH** | `` | `(ram, 0x67c8e0, 1)` | Unconditional jump to target address |
| 76 | `0x67c8a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x67c8a4` | **CBRANCH** | `` | `(ram, 0x67c8bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x67c8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x67c8b0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x67c8b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 81 | `0x67c8b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67c8b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67c8b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67c8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x67c8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x67c8bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x67c8c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 88 | `0x67c8c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67c8c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67c8c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012e, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67c8c4` | **COPY** | `(unique, 0x1000012e, 1)` | `(unique, 0x1000012b, 1)` | Direct copy/assignment of a value |
| 92 | `0x67c8cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 93 | `0x67c8d0` | **CBRANCH** | `` | `(ram, 0x67c8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x67c8d4` | **CALL** | `(unique, 0x10000134, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 95 | `0x67c8d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67c8d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67c8d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67c8d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 99 | `0x67c8d8` | **BRANCH** | `` | `(ram, 0x67c8e0, 1)` | Unconditional jump to target address |
| 100 | `0x67c8dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x67c8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x67c8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x67c8dc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x67c8e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x67c8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x67c8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x67c8e0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x67c8e0` | **COPY** | `(unique, 0x1000012c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 109 | `0x67c8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 110 | `0x67c8e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67c8e4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x67c8e4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x67c8e4` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (register, 0x4098, 8)` | Integer addition |
| 114 | `0x67c8e4` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 115 | `0x67c8e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 116 | `0x67c8e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000012c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x67c8e8` | **CBRANCH** | `` | `(ram, 0x67c900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x67c8e8` | **COPY** | `(unique, 0x10000131, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 119 | `0x67c8ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x67c8f4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x67c8f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 122 | `0x67c8f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67c8f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67c8f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67c8fc` | **COPY** | `(unique, 0x10000132, 1)` | `(unique, 0x1000012c, 1)` | Direct copy/assignment of a value |
| 126 | `0x67c900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x67c900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x67c900` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x10000131, 1), (unique, 0x10000132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x67c904` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x67c904` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x67c904` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (register, 0x4098, 8)` | Integer addition |
| 132 | `0x67c904` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 133 | `0x67c904` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 134 | `0x67c90c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 135 | `0x67c90c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67c90c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67c90c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67c910` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 139 | `0x67c914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x960, 8)` | Integer equality comparison (==) |
| 140 | `0x67c918` | **CBRANCH** | `` | `(ram, 0x67c7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x67c92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x67c92c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000012a, 1) | ? | — | 1021 | 1024 | 3 |
| bVar1 | (unique, 0x1000012b, 1) | ? | — | 1022 | 1027 | 5 |
| bVar1 | (unique, 0x1000012c, 1) | ? | — | 160 | 1029 | 869 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 199 | 772 | 573 |
| lVar3 | (register, 0x4098, 8) | ? | — | 199 | 1020 | 821 |
| lVar3 | (register, 0x4098, 8) | ? | — | 32 | 772 | 740 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 841 | 841 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 824 | 844 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 824 | 844 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 825 | 844 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 73 | 843 | 770 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 832 | 839 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 833 | 839 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 833 | 838 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 834 | 837 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 829 | 840 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 830 | 840 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 830 | 838 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 831 | 837 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 826 | 843 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 827 | 843 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 827 | 838 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 828 | 837 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 837 | 838 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 835 | 842 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 835 | 842 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 836 | 842 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 836 | 841 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 159 | 703 | 544 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 149 | 703 | 554 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 242 | 703 | 461 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 703 | 1032 | 329 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 703 | 1031 | 328 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 820 | 820 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 803 | 823 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 803 | 823 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 804 | 823 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 804 | 822 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 811 | 818 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 812 | 818 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 142 | 817 | 675 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 813 | 816 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 808 | 819 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 809 | 819 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 283 | 817 | 534 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 810 | 816 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 805 | 822 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 806 | 822 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 332 | 817 | 485 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 807 | 816 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 816 | 817 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 814 | 821 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 814 | 821 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 815 | 821 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 815 | 820 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4098, 8) | 0x67c7e4 | INT_ADD@0x67c8e4, INT_ADD@0x67c904, INT_ADD@0x67c910 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c7e4 | INDIRECT@0x67c7f8, MULTIEQUAL@0x67c800 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c800 | INDIRECT@0x67c808 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c844 | INDIRECT@0x67c84c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c880 | INDIRECT@0x67c888 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c8bc | INDIRECT@0x67c8c4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c8dc | MULTIEQUAL@0x67c8e0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c8e0 | INDIRECT@0x67c8f8, MULTIEQUAL@0x67c900 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c900 | INDIRECT@0x67c90c |
| pCVar2 | (register, 0x4000, 8) | 0x67c8e0 | STORE@0x67c8e4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c7e4 | INDIRECT@0x67c7f8, MULTIEQUAL@0x67c800 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c800 | INDIRECT@0x67c808 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c844 | INDIRECT@0x67c84c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c880 | INDIRECT@0x67c888 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c8bc | INDIRECT@0x67c8c4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c8dc | MULTIEQUAL@0x67c8e0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c8e0 | INDIRECT@0x67c8f8, MULTIEQUAL@0x67c900 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c900 | INDIRECT@0x67c90c |

### SSA Def-Use Graph

Nodes: 55 | Edges: 145

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67c7bc | — |
| block_1 | BlockNode | B1 | 0x67c7e4 | — |
| block_2 | BlockNode | B2 | 0x67c7ec | — |
| block_3 | BlockNode | B3 | 0x67c800 | — |
| block_4 | BlockNode | B4 | 0x67c8a0 | — |
| block_5 | BlockNode | B5 | 0x67c8a8 | — |
| block_6 | BlockNode | B6 | 0x67c8bc | — |
| block_7 | BlockNode | B7 | 0x67c8d4 | — |
| block_8 | BlockNode | B8 | 0x67c818 | — |
| block_9 | BlockNode | B9 | 0x67c864 | — |
| block_10 | BlockNode | B10 | 0x67c86c | — |
| block_11 | BlockNode | B11 | 0x67c880 | — |
| block_12 | BlockNode | B12 | 0x67c898 | — |
| block_13 | BlockNode | B13 | 0x67c820 | — |
| block_14 | BlockNode | B14 | 0x67c828 | — |
| block_15 | BlockNode | B15 | 0x67c830 | — |
| block_16 | BlockNode | B16 | 0x67c844 | — |
| block_17 | BlockNode | B17 | 0x67c8dc | — |
| block_18 | BlockNode | B18 | 0x67c85c | — |
| block_19 | BlockNode | B19 | 0x67c8e0 | — |
| block_20 | BlockNode | B20 | 0x67c8ec | — |
| block_21 | BlockNode | B21 | 0x67c900 | — |
| block_22 | BlockNode | B22 | 0x67c91c | — |
| stmt_0 | StmtNode | assignment | 0x67c7e0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67c7e4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67c7e4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x67c7e4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x67c7e4 | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x67c7e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000012a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x67c7e8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x67c7e8 | 7 |
| expr_15 | ExprNode | None (ram, 0x67c800, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x67c7ec | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67c7f4 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | call | 0x67c7f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67c7f8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67c7f8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67c7f8 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67c800 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x67c800 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x67c800 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x67c808 | 17 |
| expr_35 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67c808 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67c808 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67c808 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012d, 1), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67c808 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x67c808 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x1000012a, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x67c810 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x67c814 | 24 |
| expr_49 | ExprNode | None (ram, 0x67c8a0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x67c818 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x67c81c | 26 |
| expr_53 | ExprNode | None (ram, 0x67c864, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x67c820 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x67c824 | 28 |
| expr_57 | ExprNode | None (ram, 0x67c8dc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x67c82c | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x67c82c | 30 |
| expr_61 | ExprNode | None (ram, 0x67c844, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x67c830 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67c838 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | call | 0x67c83c | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67c83c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67c83c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x78, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67c83c | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x78, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67c844 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x67c844 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x67c844 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x67c84c | 40 |
| expr_81 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67c84c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67c84c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67c84c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000130, 1), (const, 0x85, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67c84c | 44 |
| expr_89 | ExprNode | (unique, 0x10000130, 1) (unique, 0x1000012b, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x67c854 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x67c858 | 46 |
| expr_93 | ExprNode | None (ram, 0x67c8dc, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x67c85c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67c85c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x95, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67c85c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x95, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67c85c | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x67c860 | 51 |
| expr_103 | ExprNode | None (ram, 0x67c8e0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x67c868 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x67c868 | 53 |
| expr_107 | ExprNode | None (ram, 0x67c880, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x67c86c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x67c874 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | call | 0x67c878 | 56 |
| expr_113 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67c878 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67c878 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x105, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67c878 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x105, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67c880 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x67c880 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x67c880 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x67c888 | 63 |
| expr_127 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67c888 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x112, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67c888 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x112, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67c888 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012f, 1), (const, 0x112, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67c888 | 67 |
| expr_135 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x1000012b, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x67c890 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x67c894 | 69 |
| expr_139 | ExprNode | None (ram, 0x67c8dc, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | call | 0x67c898 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013c, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67c898 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x122, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67c898 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x122, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67c898 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x122, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67c898 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x67c89c | 75 |
| expr_151 | ExprNode | None (ram, 0x67c8e0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x67c8a4 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x67c8a4 | 77 |
| expr_155 | ExprNode | None (ram, 0x67c8bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x67c8a8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x67c8b0 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | call | 0x67c8b4 | 80 |
| expr_161 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67c8b4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x136, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67c8b4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x136, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67c8b4 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x136, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67c8bc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x67c8bc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x67c8bc | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x67c8c4 | 87 |
| expr_175 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67c8c4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x143, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67c8c4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x143, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67c8c4 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012e, 1), (const, 0x143, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67c8c4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x1000012b, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x67c8cc | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x67c8d0 | 93 |
| expr_187 | ExprNode | None (ram, 0x67c8dc, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | call | 0x67c8d4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000134, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67c8d4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x153, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67c8d4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x153, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67c8d4 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x153, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67c8d4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x10000134, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x67c8d8 | 99 |
| expr_199 | ExprNode | None (ram, 0x67c8e0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x67c8dc | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x67c8dc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x67c8dc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x67c8dc | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_208 | StmtNode | assignment | 0x67c8e0 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x67c8e0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x67c8e0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x67c8e0 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_216 | StmtNode | assignment | 0x67c8e0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000012c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | store | 0x67c8e4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x67c8e4 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67c8e4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x67c8e4 | 112 |
| expr_225 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x67c8e4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (register, 0x4098, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x67c8e4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x67c8e4 | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67c8e8 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000012c, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x67c8e8 | 117 |
| expr_235 | ExprNode | None (ram, 0x67c900, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x67c8e8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000131, 1) (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x67c8ec | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x67c8f4 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | call | 0x67c8f8 | 121 |
| expr_243 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67c8f8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67c8f8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67c8f8 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67c8fc | 125 |
| expr_251 | ExprNode | (unique, 0x10000132, 1) (unique, 0x1000012c, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x67c900 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x67c900 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x67c900 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000131, 1), (unique, 0x10000132, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x67c904 | 129 |
| expr_259 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x67c904 | 130 |
| expr_261 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x67c904 | 131 |
| expr_263 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (register, 0x4098, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x67c904 | 132 |
| expr_265 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x67c904 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_268 | StmtNode | call | 0x67c90c | 134 |
| expr_269 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67c90c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67c90c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67c90c | 137 |
| expr_275 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67c910 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x67c914 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x960, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x67c918 | 140 |
| expr_281 | ExprNode | None (ram, 0x67c7e4, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | return | 0x67c92c | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x67c92c | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67c7e0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x67c7e4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x67c7e4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 3 | 0x67c7e4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 4 | 0x67c7e4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 5 | 0x67c7e4 | (unique, 0x1000012a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012a, 1) | (ram, 0xd88608, 1) | inferred |
| 6 | 0x67c7e8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 7 | 0x67c7e8 | if ((unique, 0x31500, 1)) goto (ram, 0x67c800, 1) |  | (ram, 0x67c800, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x67c7ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 9 | 0x67c7f4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x67c7f8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 11 | 0x67c7f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x33, 4) | inferred |
| 12 | 0x67c7f8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x33, 4) | inferred |
| 13 | 0x67c7f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x33, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x33, 4) | inferred |
| 14 | 0x67c800 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 15 | 0x67c800 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 16 | 0x67c800 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 17 | 0x67c808 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 18 | 0x67c808 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x40, 4) | inferred |
| 19 | 0x67c808 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x40, 4) | inferred |
| 20 | 0x67c808 | (ram, 0xd88608, 1) = indirect((unique, 0x1000012d, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012d, 1), (const, 0x40, 4) | inferred |
| 21 | 0x67c808 | (unique, 0x1000012b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012b, 1) | (ram, 0xd88608, 1) | inferred |
| 22 | 0x67c808 | (unique, 0x1000012d, 1) = copy((unique, 0x1000012a, 1)) | (unique, 0x1000012d, 1) | (unique, 0x1000012a, 1) | inferred |
| 23 | 0x67c810 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x2, 4) | inferred |
| 24 | 0x67c814 | if ((register, 0x108, 1)) goto (ram, 0x67c8a0, 1) |  | (ram, 0x67c8a0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x67c818 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x4, 4) | inferred |
| 26 | 0x67c81c | if ((register, 0x108, 1)) goto (ram, 0x67c864, 1) |  | (ram, 0x67c864, 1), (register, 0x108, 1) | inferred |
| 27 | 0x67c820 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x3, 4) | inferred |
| 28 | 0x67c824 | if ((register, 0x108, 1)) goto (ram, 0x67c8dc, 1) |  | (ram, 0x67c8dc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x67c82c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 30 | 0x67c82c | if ((unique, 0x31500, 1)) goto (ram, 0x67c844, 1) |  | (ram, 0x67c844, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x67c830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 32 | 0x67c838 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x67c83c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 34 | 0x67c83c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | inferred |
| 35 | 0x67c83c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x78, 4) | inferred |
| 36 | 0x67c83c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x78, 4) | inferred |
| 37 | 0x67c844 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 38 | 0x67c844 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 39 | 0x67c844 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 40 | 0x67c84c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 41 | 0x67c84c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | inferred |
| 42 | 0x67c84c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | inferred |
| 43 | 0x67c84c | (ram, 0xd88608, 1) = indirect((unique, 0x10000130, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000130, 1), (const, 0x85, 4) | inferred |
| 44 | 0x67c84c | (unique, 0x10000130, 1) = copy((unique, 0x1000012b, 1)) | (unique, 0x10000130, 1) | (unique, 0x1000012b, 1) | inferred |
| 45 | 0x67c854 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | inferred |
| 46 | 0x67c858 | if ((register, 0x108, 1)) goto (ram, 0x67c8dc, 1) |  | (ram, 0x67c8dc, 1), (register, 0x108, 1) | inferred |
| 47 | 0x67c85c | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffc8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffc8, 4) | inferred |
| 48 | 0x67c85c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x95, 4) | inferred |
| 49 | 0x67c85c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x95, 4) | inferred |
| 50 | 0x67c85c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 51 | 0x67c860 | branch((ram, 0x67c8e0, 1)) |  | (ram, 0x67c8e0, 1) | inferred |
| 52 | 0x67c868 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 53 | 0x67c868 | if ((unique, 0x31500, 1)) goto (ram, 0x67c880, 1) |  | (ram, 0x67c880, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x67c86c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 55 | 0x67c874 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x67c878 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 57 | 0x67c878 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | inferred |
| 58 | 0x67c878 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x105, 4) | inferred |
| 59 | 0x67c878 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x105, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x105, 4) | inferred |
| 60 | 0x67c880 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 61 | 0x67c880 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 62 | 0x67c880 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 63 | 0x67c888 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 64 | 0x67c888 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x112, 4) | inferred |
| 65 | 0x67c888 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x112, 4) | inferred |
| 66 | 0x67c888 | (ram, 0xd88608, 1) = indirect((unique, 0x1000012f, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012f, 1), (const, 0x112, 4) | inferred |
| 67 | 0x67c888 | (unique, 0x1000012f, 1) = copy((unique, 0x1000012b, 1)) | (unique, 0x1000012f, 1) | (unique, 0x1000012b, 1) | inferred |
| 68 | 0x67c890 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | inferred |
| 69 | 0x67c894 | if ((register, 0x108, 1)) goto (ram, 0x67c8dc, 1) |  | (ram, 0x67c8dc, 1), (register, 0x108, 1) | inferred |
| 70 | 0x67c898 | (unique, 0x1000013c, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000013c, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffc8, 4) | inferred |
| 71 | 0x67c898 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x122, 4) | inferred |
| 72 | 0x67c898 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x122, 4) | inferred |
| 73 | 0x67c898 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x122, 4) | inferred |
| 74 | 0x67c898 | (register, 0x4000, 8) = cast((unique, 0x1000013c, 8)) | (register, 0x4000, 8) | (unique, 0x1000013c, 8) | inferred |
| 75 | 0x67c89c | branch((ram, 0x67c8e0, 1)) |  | (ram, 0x67c8e0, 1) | inferred |
| 76 | 0x67c8a4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 77 | 0x67c8a4 | if ((unique, 0x31500, 1)) goto (ram, 0x67c8bc, 1) |  | (ram, 0x67c8bc, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x67c8a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 79 | 0x67c8b0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x67c8b4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 81 | 0x67c8b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x136, 4) | inferred |
| 82 | 0x67c8b4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x136, 4) | inferred |
| 83 | 0x67c8b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x136, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x136, 4) | inferred |
| 84 | 0x67c8bc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 85 | 0x67c8bc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 86 | 0x67c8bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 87 | 0x67c8c4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 88 | 0x67c8c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x143, 4) | inferred |
| 89 | 0x67c8c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x143, 4) | inferred |
| 90 | 0x67c8c4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000012e, 1), (const, 0x143, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012e, 1), (const, 0x143, 4) | inferred |
| 91 | 0x67c8c4 | (unique, 0x1000012e, 1) = copy((unique, 0x1000012b, 1)) | (unique, 0x1000012e, 1) | (unique, 0x1000012b, 1) | inferred |
| 92 | 0x67c8cc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | inferred |
| 93 | 0x67c8d0 | if ((register, 0x108, 1)) goto (ram, 0x67c8dc, 1) |  | (ram, 0x67c8dc, 1), (register, 0x108, 1) | inferred |
| 94 | 0x67c8d4 | (unique, 0x10000134, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000134, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc8, 4) | inferred |
| 95 | 0x67c8d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x153, 4) | inferred |
| 96 | 0x67c8d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x153, 4) | inferred |
| 97 | 0x67c8d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x153, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x153, 4) | inferred |
| 98 | 0x67c8d4 | (register, 0x4000, 8) = cast((unique, 0x10000134, 8)) | (register, 0x4000, 8) | (unique, 0x10000134, 8) | inferred |
| 99 | 0x67c8d8 | branch((ram, 0x67c8e0, 1)) |  | (ram, 0x67c8e0, 1) | inferred |
| 100 | 0x67c8dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x67c8dc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 102 | 0x67c8dc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 103 | 0x67c8dc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 104 | 0x67c8e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 105 | 0x67c8e0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 106 | 0x67c8e0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 107 | 0x67c8e0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 108 | 0x67c8e0 | (unique, 0x1000012c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012c, 1) | (ram, 0xd88608, 1) | inferred |
| 109 | 0x67c8e4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 110 | 0x67c8e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9f, 4) | inferred |
| 111 | 0x67c8e4 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 112 | 0x67c8e4 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x67c8e4 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (register, 0x4098, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (register, 0x4098, 8) | exact |
| 114 | 0x67c8e4 | (unique, 0x10000144, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000f2, 8) | inferred |
| 115 | 0x67c8e4 | (unique, 0xe300, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014c, 8) | inferred |
| 116 | 0x67c8e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000012c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000012c, 1), (const, 0x0, 1) | inferred |
| 117 | 0x67c8e8 | if ((unique, 0x31500, 1)) goto (ram, 0x67c900, 1) |  | (ram, 0x67c900, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x67c8e8 | (unique, 0x10000131, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000131, 1) | (ram, 0xd88608, 1) | inferred |
| 119 | 0x67c8ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 120 | 0x67c8f4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x67c8f8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 122 | 0x67c8f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | inferred |
| 123 | 0x67c8f8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4) | inferred |
| 124 | 0x67c8f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaf, 4) | inferred |
| 125 | 0x67c8fc | (unique, 0x10000132, 1) = copy((unique, 0x1000012c, 1)) | (unique, 0x10000132, 1) | (unique, 0x1000012c, 1) | inferred |
| 126 | 0x67c900 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 127 | 0x67c900 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 128 | 0x67c900 | (ram, 0xd88608, 1) = phi((unique, 0x10000131, 1), (unique, 0x10000132, 1)) | (ram, 0xd88608, 1) | (unique, 0x10000131, 1), (unique, 0x10000132, 1) | inferred |
| 129 | 0x67c904 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 130 | 0x67c904 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 131 | 0x67c904 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (register, 0x4098, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (register, 0x4098, 8) | exact |
| 132 | 0x67c904 | (unique, 0x10000154, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000011a, 8) | inferred |
| 133 | 0x67c904 | (unique, 0x23700, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015c, 8) | inferred |
| 134 | 0x67c90c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 135 | 0x67c90c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | inferred |
| 136 | 0x67c90c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4) | inferred |
| 137 | 0x67c90c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 138 | 0x67c910 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 139 | 0x67c914 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x960, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x960, 8) | inferred |
| 140 | 0x67c918 | if ((register, 0x108, 1)) goto (ram, 0x67c7e4, 1) |  | (ram, 0x67c7e4, 1), (register, 0x108, 1) | inferred |
| 141 | 0x67c92c | return  |  | (const, 0x0, 8) | inferred |
| 142 | 0x67c92c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x67c7bc\n0x67c7e0"]
    BB1["Block 1\n0x67c7e4\n0x67c7e8"]
    BB2["Block 2\n0x67c7ec\n0x67c7fc"]
    BB3["Block 3\n0x67c800\n0x67c814"]
    BB4["Block 4\n0x67c8a0\n0x67c8a4"]
    BB5["Block 5\n0x67c8a8\n0x67c8b8"]
    BB6["Block 6\n0x67c8bc\n0x67c8d0"]
    BB7["Block 7\n0x67c8d4\n0x67c8d8"]
    BB8["Block 8\n0x67c818\n0x67c81c"]
    BB9["Block 9\n0x67c864\n0x67c868"]
    BB10["Block 10\n0x67c86c\n0x67c87c"]
    BB11["Block 11\n0x67c880\n0x67c894"]
    BB12["Block 12\n0x67c898\n0x67c89c"]
    BB13["Block 13\n0x67c820\n0x67c824"]
    BB14["Block 14\n0x67c828\n0x67c82c"]
    BB15["Block 15\n0x67c830\n0x67c840"]
    BB16["Block 16\n0x67c844\n0x67c858"]
    BB17["Block 17\n0x67c8dc\n0x67c8dc"]
    BB18["Block 18\n0x67c85c\n0x67c860"]
    BB19["Block 19\n0x67c8e0\n0x67c8e8"]
    BB20["Block 20\n0x67c8ec\n0x67c8fc"]
    BB21["Block 21\n0x67c900\n0x67c918"]
    BB22["Block 22\n0x67c91c\n0x67c92c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c7bc | 0x67c7e0 | 0 | 1 |
| 1 | 0x67c7e4 | 0x67c7e8 | 2 | 2 |
| 2 | 0x67c7ec | 0x67c7fc | 1 | 1 |
| 3 | 0x67c800 | 0x67c814 | 2 | 2 |
| 4 | 0x67c8a0 | 0x67c8a4 | 1 | 2 |
| 5 | 0x67c8a8 | 0x67c8b8 | 1 | 1 |
| 6 | 0x67c8bc | 0x67c8d0 | 2 | 2 |
| 7 | 0x67c8d4 | 0x67c8d8 | 1 | 1 |
| 8 | 0x67c818 | 0x67c81c | 1 | 2 |
| 9 | 0x67c864 | 0x67c868 | 1 | 2 |
| 10 | 0x67c86c | 0x67c87c | 1 | 1 |
| 11 | 0x67c880 | 0x67c894 | 2 | 2 |
| 12 | 0x67c898 | 0x67c89c | 1 | 1 |
| 13 | 0x67c820 | 0x67c824 | 1 | 2 |
| 14 | 0x67c828 | 0x67c82c | 1 | 2 |
| 15 | 0x67c830 | 0x67c840 | 1 | 1 |
| 16 | 0x67c844 | 0x67c858 | 2 | 2 |
| 17 | 0x67c8dc | 0x67c8dc | 4 | 1 |
| 18 | 0x67c85c | 0x67c860 | 1 | 1 |
| 19 | 0x67c8e0 | 0x67c8e8 | 4 | 2 |
| 20 | 0x67c8ec | 0x67c8fc | 1 | 1 |
| 21 | 0x67c900 | 0x67c918 | 2 | 2 |
| 22 | 0x67c91c | 0x67c92c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x67c7bc\n0x67c7e3"]
    BB1["Block 1\n0x67c7e4\n0x67c7eb"]
    BB2["Block 2\n0x67c7ec\n0x67c7ff"]
    BB3["Block 3\n0x67c800\n0x67c817"]
    BB4["Block 4\n0x67c818\n0x67c81f"]
    BB5["Block 5\n0x67c820\n0x67c827"]
    BB6["Block 6\n0x67c828\n0x67c82f"]
    BB7["Block 7\n0x67c830\n0x67c843"]
    BB8["Block 8\n0x67c844\n0x67c85b"]
    BB9["Block 9\n0x67c85c\n0x67c863"]
    BB10["Block 10\n0x67c864\n0x67c86b"]
    BB11["Block 11\n0x67c86c\n0x67c87f"]
    BB12["Block 12\n0x67c880\n0x67c897"]
    BB13["Block 13\n0x67c898\n0x67c89f"]
    BB14["Block 14\n0x67c8a0\n0x67c8a7"]
    BB15["Block 15\n0x67c8a8\n0x67c8bb"]
    BB16["Block 16\n0x67c8bc\n0x67c8d3"]
    BB17["Block 17\n0x67c8d4\n0x67c8db"]
    BB18["Block 18\n0x67c8dc\n0x67c8df"]
    BB19["Block 19\n0x67c8e0\n0x67c8eb"]
    BB20["Block 20\n0x67c8ec\n0x67c8ff"]
    BB21["Block 21\n0x67c900\n0x67c91b"]
    BB22["Block 22\n0x67c91c\n0x67c92f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67c7bc | 0x67c7e3 | 10 |
| 1 | 0x67c7e4 | 0x67c7eb | 2 |
| 2 | 0x67c7ec | 0x67c7ff | 5 |
| 3 | 0x67c800 | 0x67c817 | 6 |
| 4 | 0x67c818 | 0x67c81f | 2 |
| 5 | 0x67c820 | 0x67c827 | 2 |
| 6 | 0x67c828 | 0x67c82f | 2 |
| 7 | 0x67c830 | 0x67c843 | 5 |
| 8 | 0x67c844 | 0x67c85b | 6 |
| 9 | 0x67c85c | 0x67c863 | 2 |
| 10 | 0x67c864 | 0x67c86b | 2 |
| 11 | 0x67c86c | 0x67c87f | 5 |
| 12 | 0x67c880 | 0x67c897 | 6 |
| 13 | 0x67c898 | 0x67c89f | 2 |
| 14 | 0x67c8a0 | 0x67c8a7 | 2 |
| 15 | 0x67c8a8 | 0x67c8bb | 5 |
| 16 | 0x67c8bc | 0x67c8d3 | 6 |
| 17 | 0x67c8d4 | 0x67c8db | 2 |
| 18 | 0x67c8dc | 0x67c8df | 1 |
| 19 | 0x67c8e0 | 0x67c8eb | 3 |
| 20 | 0x67c8ec | 0x67c8ff | 5 |
| 21 | 0x67c900 | 0x67c91b | 7 |
| 22 | 0x67c91c | 0x67c92f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 3 | 17 |
| 16 | 18 |
| 3 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x328630, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAfter["LoadAfter"]
    Load_caller["Load"]
    Load_caller --> LoadAfter
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    LoadAfter -->|"call"| GetPed_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
    GetObject_callee["GetObject"]
    LoadAfter -->|"call"| GetObject_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
    GetVehicle_callee["GetVehicle"]
    LoadAfter -->|"call"| GetVehicle_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadAfter -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x67bd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c7f8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c808` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c83c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c84c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x67c85c` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c878` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c888` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x67c898` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c8b4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c8c4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x67c8d4` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c8f8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c90c` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c108` | — | — | INDIRECTION | No | Yes |
| `0x8df6f8` | — | — | DATA | No | Yes |
| `0x67be54` | CPools::Load | CPools | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

