# Function: `SavePedPool`

> **Qualified Name:** `CPools::SavePedPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67ac84` |
| **Signature** | `bool SavePedPool(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x67ac84` .. `0x67aedb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2040
DWARF DIE: ceb0cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67ac84
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool SavePedPool(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetPedRef @ 0x319db0 | CPools
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: uint8 * | uint8
 * TYPE: int * | int
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 * TYPE: int32 * | int32
 * TYPE: StorageType * | StorageType
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:2040
   DWARF DIE: ceb0cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::SavePedPool(void)

{
  uint8 *puVar1;
  CPed *pPed;
  uint uVar2;
  int32 iVar3;
  short sVar4;
  long lVar5;
  int32 iVar6;
  int *piVar7;
  int32 *piVar8;
  undefined4 *pData;
  uint8 *puVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  StorageType *pauVar13;
  char acStack_74 [12];
  long local_68;
  
                    /* Unresolved local var: int NumOfPeds@[???]
                       Unresolved local var: UInt32 NoOfSlots@[???]
                       Unresolved local var: int SlotNo@[???]
                       Unresolved local var: int32 ModelIndex@[???]
                       Unresolved local var: int32 PedType@[???]
                       Unresolved local var: int32 IndexNo@[???]
                       Unresolved local var: CPed * pPed@[???] */
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar2 = ms_pPedPool->m_nSize;
  if (uVar2 == 0) {
    pData = malloc(4);
    *pData = 0;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
  }
  else {
    puVar9 = ms_pPedPool->m_aFlags;
    iVar12 = 0;
    lVar10 = 0x720;
    uVar11 = (ulong)uVar2;
    do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (((-1 < (char)*puVar9) &&
          (puVar1 = *ms_pPedPool->m_aStorage + lVar10, puVar1 != (uint8 *)0x720)) &&
         ((((uint)*(undefined8 *)(puVar1 + -0x19c) >> 8 & 1) == 0 ||
          ((*(int *)puVar1 == 0 || (IsMissionSave)))))) {
        iVar12 = iVar12 + (uint)(*(int *)puVar1 == 0 || IsMissionSave);
      }
      lVar10 = lVar10 + 0x9c8;
      uVar11 = uVar11 - 1;
      puVar9 = puVar9 + 1;
    } while (uVar11 != 0);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar7 = malloc(4);
    *piVar7 = iVar12;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar7,4);
    free(piVar7);
    if (uVar2 != 0) {
      lVar10 = 0;
      uVar11 = 0;
      do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)ms_pPedPool->m_aFlags[uVar11]) {
          pauVar13 = ms_pPedPool->m_aStorage;
          pPed = (CPed *)(*pauVar13 + lVar10);
          if ((pPed != (CPed *)0x0) &&
             ((((((uint)*(undefined8 *)&pPed->m_nPedFlags >> 8 & 1) == 0 && (pPed->m_nPedType == 0))
               || (pPed->m_nPedType == 0)) || (IsMissionSave != false)))) {
            iVar6 = GetPedRef(pPed);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
            sVar4 = *(short *)(*pauVar13 + lVar10 + 0x32);
            iVar3 = pPed->m_nPedType;
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
            piVar8 = malloc(4);
            *piVar8 = iVar6;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar8,4);
            free(piVar8);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
            piVar7 = malloc(4);
            *piVar7 = (int)sVar4;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar7,4);
            free(piVar7);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
            piVar8 = malloc(4);
            *piVar8 = iVar3;
            CGenericGameStorage::_SaveDataToWorkBuffer(piVar8,4);
            free(piVar8);
            if ((int)sVar4 - 0x122U < 10) {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: char[9] modelname@[DW_OP_breg31(sp): +12]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              strncpy(acStack_74,CModelInfo::ms_modelInfoPtrs[(int)sVar4]->m_modelName,9);
                    /* Begin: inline bool SaveDataToWorkBuffer<char>(char * pData, int32 size) */
              CGenericGameStorage::_SaveDataToWorkBuffer(acStack_74,9);
            }
            (**(code **)(*(long *)(*pauVar13 + lVar10) + 200))(pPed);
          }
        }
        uVar11 = uVar11 + 1;
        lVar10 = lVar10 + 0x9c8;
      } while (uVar2 != uVar11);
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67aca4` | **CALLOTHER** | `(unique, 0x100000b4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x67acac` | **INT_ADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x67acac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x67acac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 4 | `0x67acc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x67acc0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x67acc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67acc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x67acc4` | **CBRANCH** | `` | `(ram, 0x67ae80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x67accc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x67accc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x67acd4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x67acd8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x720, 8)` | Direct copy/assignment of a value |
| 13 | `0x67ace0` | **COPY** | `(unique, 0x100001c8, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 14 | `0x67ace4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 15 | `0x67ace4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x67ace4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x67ace4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001c8, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x67ace4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x67ace8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001d8, 1)` | Signed integer less-than (<) |
| 20 | `0x67ace8` | **CBRANCH** | `` | `(ram, 0x67ad2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x67ace8` | **CAST** | `(unique, 0x100001d8, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 22 | `0x67acec` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 23 | `0x67acec` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x67acf0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x67acf0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000178, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x67acf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Integer inequality comparison (!=) |
| 27 | `0x67acf8` | **CBRANCH** | `` | `(ram, 0x67ad2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x67acfc` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffe64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x67ad00` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8)` | Load value from memory address |
| 30 | `0x67ad00` | **CAST** | `(unique, 0x100001d9, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 31 | `0x67ad04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 32 | `0x67ad04` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 33 | `0x67ad08` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4070, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x67ad08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x67ad08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x67ad08` | **CBRANCH** | `` | `(ram, 0x67ad14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x67ad08` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x67ad0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x67ad0c` | **CBRANCH** | `` | `(ram, 0x67ad14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x67ad10` | **CBRANCH** | `` | `(ram, 0x67ad2c, 1), (ram, 0xd885f5, 1)` | Conditional branch based on boolean condition |
| 41 | `0x67ad1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x67ad24` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x10000100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x67ad24` | **BOOL_OR** | `(unique, 0x10000100, 1)` | `(register, 0x108, 1), (ram, 0xd885f5, 1)` | Boolean OR |
| 44 | `0x67ad28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (unique, 0x5a100, 4)` | Integer addition |
| 45 | `0x67ad2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x9c8, 8)` | Integer addition |
| 46 | `0x67ad2c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x67ad30` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 48 | `0x67ad34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x67ad38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x67ad38` | **CBRANCH** | `` | `(ram, 0x67ace4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x67ad40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 52 | `0x67ad40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67ad40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67ad40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67ad4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 56 | `0x67ad4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67ad4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67ad50` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 59 | `0x67ad50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67ad50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67ad50` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67ad58` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x67ad58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67ad58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67ad58` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67ad5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x67ad5c` | **CBRANCH** | `` | `(ram, 0x67aea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x67ad60` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x67ad64` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x67ad68` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x67ad68` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x67ad68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x67ad68` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x67ad68` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x67ad6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x67ad6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x67ad70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x67ad70` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x67ad74` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001e9, 1)` | Signed integer less-than (<) |
| 80 | `0x67ad74` | **CBRANCH** | `` | `(ram, 0x67ae6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x67ad74` | **CAST** | `(unique, 0x100001e9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 82 | `0x67ad78` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 83 | `0x67ad78` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x67ad7c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x67ad7c` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000188, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x67ad7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 87 | `0x67ad80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x67ad80` | **CBRANCH** | `` | `(ram, 0x67ae6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x67ad84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x67ad88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 91 | `0x67ad88` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x67ad8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x67ad8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x67ad90` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x67ad90` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 96 | `0x67ad90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x67ad90` | **CBRANCH** | `` | `(ram, 0x67ad98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x67ad90` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x67ad94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x67ad94` | **CBRANCH** | `` | `(ram, 0x67adac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x67ad98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x67ad98` | **CBRANCH** | `` | `(ram, 0x67adac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x67ada8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x67ada8` | **CBRANCH** | `` | `(ram, 0x67ae6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x67adb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (unique, 0x24100, 8)` | Direct function call |
| 106 | `0x67adb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67adb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67adb0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67adb8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 110 | `0x67adb8` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(register, 0x40d0, 8), (const, 0x32, 8)` | Integer addition |
| 111 | `0x67adb8` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x67adb8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a0, 8), (unique, 0x10000198, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x67adb8` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 114 | `0x67adbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x67adbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x67adc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 117 | `0x67adc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67adc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67adc8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67add4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 121 | `0x67add4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x67add4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67add8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 124 | `0x67add8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67add8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67add8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67ade0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x67ade0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67ade0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67ade0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67ade8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 132 | `0x67ade8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67ade8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67ade8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67adf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 136 | `0x67adf4` | **INT_SEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x67adf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67adf4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67adf8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 140 | `0x67adf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67adf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67adf8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67ae00` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x67ae00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67ae00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67ae00` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67ae08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 148 | `0x67ae08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67ae08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67ae08` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67ae14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 152 | `0x67ae14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67ae14` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67ae18` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 155 | `0x67ae18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67ae18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67ae18` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67ae20` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x67ae20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67ae20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67ae20` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67ae24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0x122, 4)` | Integer subtraction |
| 163 | `0x67ae2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 164 | `0x67ae2c` | **CBRANCH** | `` | `(ram, 0x67ae5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x67ae38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x67ae38` | **INT_SEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 167 | `0x67ae3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x67ae44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 169 | `0x67ae44` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x67ae44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x67ae48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x67ae4c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 173 | `0x67ae4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67ae4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67ae4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67ae50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x67ae58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x9, 4)` | Direct function call |
| 178 | `0x67ae58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67ae58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67ae58` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67ae5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 182 | `0x67ae5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x67ae5c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x67ae5c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x67ae5c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x67ae5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b8, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x67ae5c` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 188 | `0x67ae64` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 189 | `0x67ae64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x67ae64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 191 | `0x67ae68` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 192 | `0x67ae68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67ae68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67ae68` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67ae6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 196 | `0x67ae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x67ae6c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x67ae6c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x67ae70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 200 | `0x67ae74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x9c8, 8)` | Integer addition |
| 201 | `0x67ae78` | **CBRANCH** | `` | `(ram, 0x67ad68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x67ae84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 203 | `0x67ae84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67ae84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67ae84` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67ae90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 207 | `0x67ae90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67ae90` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67ae94` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 210 | `0x67ae94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67ae94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67ae94` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67ae9c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 214 | `0x67ae9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67ae9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67ae9c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67aea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x67aea0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x67aea0` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x67aea4` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 221 | `0x67aea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x67aea4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 223 | `0x67aeac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 224 | `0x67aeb0` | **CBRANCH** | `` | `(ram, 0x67aed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x67aed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 226 | `0x67aed4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 227 | `0x67aed4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 228 | `0x67aed4` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |
| 229 | `0x67aed8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 230 | `0x67aed8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 231 | `0x67aed8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67aed8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67aed8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 234 | `0x67aed8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x67aed8` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_OR | Boolean OR |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 250 | 283 | 33 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 1274 | 1226 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1274 | 1275 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1275 | 1276 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1276 | 1294 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1277 | 1293 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1277 | 1278 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1278 | 1279 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1279 | 1280 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1280 | 1281 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1281 | 1282 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1282 | 1283 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1283 | 1284 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1284 | 1285 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1285 | 1286 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1286 | 1292 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1287 | 1288 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1288 | 1292 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1289 | 1292 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1289 | 1291 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1291 | 1294 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1271 | 1272 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1272 | 1273 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1273 | 1294 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 387 | 1294 | 907 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1290 | 1290 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 57 | 177 | 120 |
| pPed | (unique, 0x24100, 8) | ? | — | 205 | 1686 | 1481 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 95 | 1684 | 1589 |
| piVar7 | (register, 0x4000, 8) | ? | — | 167 | 176 | 9 |
| piVar7 | (register, 0x4000, 8) | ? | — | 267 | 276 | 9 |
| iVar6 | (register, 0x4000, 4) | ? | — | 238 | 259 | 21 |
| lVar5 | (unique, 0x100000b4, 8) | ? | — | 47 | 504 | 457 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 247 | 1210 | 963 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 151 | 1092 | 941 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 370 | 1204 | 834 |
| lVar10 | (register, 0x4058, 8) | ? | — | 151 | 1671 | 1520 |
| lVar10 | (register, 0x4058, 8) | ? | — | 68 | 1092 | 1024 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 370 | 1679 | 1309 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 179 | 1204 | 1025 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 159 | 1039 | 880 |
| puVar9 | (register, 0x4048, 8) | ? | — | 74 | 1039 | 965 |
| puVar9 | (register, 0x4048, 8) | ? | — | 63 | 1039 | 976 |
| pData | (register, 0x4000, 8) | ? | — | 446 | 456 | 10 |
| piVar8 | (register, 0x4000, 8) | ? | — | 255 | 264 | 9 |
| piVar8 | (register, 0x4000, 8) | ? | — | 279 | 288 | 9 |
| pauVar13 | (register, 0x40c8, 8) | ? | — | 197 | 1678 | 1481 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 144 | 1221 | 1077 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 144 | 1221 | 1077 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 1219 | 1220 | 1 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 171 | 1221 | 1050 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 354 | 1206 | 852 |
| uVar11 | (unique, 0x100001c8, 8) | ? | — | 1117 | 1680 | 563 |
| uVar11 | (register, 0x4060, 8) | ? | — | 155 | 1117 | 962 |
| uVar11 | (register, 0x4060, 8) | ? | — | 155 | 1117 | 962 |
| uVar11 | (register, 0x40d8, 8) | ? | — | 188 | 1206 | 1018 |
| uVar11 | (register, 0x40d8, 8) | ? | — | 180 | 1206 | 1026 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67ad68 | INDIRECT@0x67adb0, MULTIEQUAL@0x67ae6c, MULTIEQUAL@0x67ae6c, MULTIEQUAL@0x67ae6c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67ae5c | INDIRECT@0x67ae68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67ae6c | MULTIEQUAL@0x67ad68, MULTIEQUAL@0x67aea0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67aea0 | INT_NOTEQUAL@0x67aeac, INDIRECT@0x67aed8 |
| lVar10 | (register, 0x4058, 8) | 0x67ace4 | PTRADD@0x67acf0, INT_ADD@0x67ad2c |
| lVar10 | (register, 0x40d0, 8) | 0x67ad68 | PTRADD@0x67ad7c, INT_ADD@0x67adb8, PTRADD@0x67ae5c, INT_ADD@0x67ae74 |
| puVar9 | (register, 0x4048, 8) | 0x67ace4 | LOAD@0x67ace4, PTRADD@0x67ad34 |
| iVar12 | (register, 0x40a0, 4) | 0x67ace4 | INT_ADD@0x67ad28, MULTIEQUAL@0x67ad2c, MULTIEQUAL@0x67ad2c, MULTIEQUAL@0x67ad2c |
| iVar12 | (register, 0x40a0, 4) | 0x67ad2c | MULTIEQUAL@0x67ace4, STORE@0x67ad4c |
| uVar11 | (register, 0x4060, 8) | 0x67ace4 | INT_SUB@0x67ad30 |
| uVar11 | (register, 0x40d8, 8) | 0x67ad68 | PTRADD@0x67ad70, INT_ADD@0x67ae6c |

### SSA Def-Use Graph

Nodes: 57 | Edges: 156

## Decompiler AST

Nodes: 498 | Edges: 497

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67ac84 | — |
| block_1 | BlockNode | B1 | 0x67ae80 | — |
| block_2 | BlockNode | B2 | 0x67acc8 | — |
| block_3 | BlockNode | B3 | 0x67ace4 | — |
| block_4 | BlockNode | B4 | 0x67acec | — |
| block_5 | BlockNode | B5 | 0x67acfc | — |
| block_6 | BlockNode | B6 | 0x67ad0c | — |
| block_7 | BlockNode | B7 | 0x67ad10 | — |
| block_8 | BlockNode | B8 | 0x67ad14 | — |
| block_9 | BlockNode | B9 | 0x67ad2c | — |
| block_10 | BlockNode | B10 | 0x67ad3c | — |
| block_11 | BlockNode | B11 | 0x67ad60 | — |
| block_12 | BlockNode | B12 | 0x67ad68 | — |
| block_13 | BlockNode | B13 | 0x67ad78 | — |
| block_14 | BlockNode | B14 | 0x67ad84 | — |
| block_15 | BlockNode | B15 | 0x67ad94 | — |
| block_16 | BlockNode | B16 | 0x67ad98 | — |
| block_17 | BlockNode | B17 | 0x67ad9c | — |
| block_18 | BlockNode | B18 | 0x67adac | — |
| block_19 | BlockNode | B19 | 0x67ae30 | — |
| block_20 | BlockNode | B20 | 0x67ae5c | — |
| block_21 | BlockNode | B21 | 0x67ae6c | — |
| block_22 | BlockNode | B22 | 0x67aea0 | — |
| block_23 | BlockNode | B23 | 0x67aeb4 | — |
| block_24 | BlockNode | B24 | 0x67aed8 | — |
| stmt_0 | StmtNode | call | 0x67aca4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x67acac | 1 |
| expr_3 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67acac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67acac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x67acc0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67acc0 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67acc0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67acc4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x67acc4 | 8 |
| expr_17 | ExprNode | None (ram, 0x67ae80, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x67accc | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67accc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x67acd4 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67acd8 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x720, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67ace0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001c8, 8) (register, 0x40c0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x67ace4 | 14 |
| expr_29 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67ace4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67ace4 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67ace4 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (unique, 0x100001c8, 8), (register, 0x4060, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67ace4 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67ace8 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001d8, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x67ace8 | 20 |
| expr_41 | ExprNode | None (ram, 0x67ad2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x67ace8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001d8, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x67acec | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67acec | 23 |
| expr_47 | ExprNode | (unique, 0x10000127, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67acf0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000178, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67acf0 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000178, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x67acf4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x67acf8 | 27 |
| expr_55 | ExprNode | None (ram, 0x67ad2c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x67acfc | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffe64, 8), (... | — | — |
| stmt_58 | StmtNode | load | 0x67ad00 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100001d9, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67ad00 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4070, 8) | — | — |
| stmt_62 | StmtNode | load | 0x67ad04 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67ad04 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x67ad08 | 33 |
| expr_67 | ExprNode | (unique, 0x30900, 4) (register, 0x4070, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67ad08 | 34 |
| expr_69 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67ad08 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x67ad08 | 36 |
| expr_73 | ExprNode | None (ram, 0x67ad14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x67ad08 | 37 |
| expr_75 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67ad0c | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x67ad0c | 39 |
| expr_79 | ExprNode | None (ram, 0x67ad14, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x67ad10 | 40 |
| expr_81 | ExprNode | None (ram, 0x67ad2c, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x67ad1c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67ad24 | 42 |
| expr_85 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x67ad24 | 43 |
| expr_87 | ExprNode | (unique, 0x10000100, 1) (register, 0x108, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x67ad28 | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (unique, 0x5a100, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67ad2c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x9c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x67ad2c | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x67ad30 | 47 |
| expr_95 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67ad34 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67ad38 | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x67ad38 | 50 |
| expr_101 | ExprNode | None (ram, 0x67ace4, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | call | 0x67ad40 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67ad40 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0xa7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67ad40 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67ad40 | 54 |
| expr_109 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xa7, 4) | — | — |
| stmt_110 | StmtNode | store | 0x67ad4c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67ad4c | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67ad4c | 57 |
| expr_115 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xab, 4) | — | — |
| stmt_116 | StmtNode | call | 0x67ad50 | 58 |
| expr_117 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67ad50 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67ad50 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xad, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67ad50 | 61 |
| expr_123 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xad, 4) | — | — |
| stmt_124 | StmtNode | call | 0x67ad58 | 62 |
| expr_125 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67ad58 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67ad58 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67ad58 | 65 |
| expr_131 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xb0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67ad5c | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x67ad5c | 67 |
| expr_135 | ExprNode | None (ram, 0x67aea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x67ad60 | 68 |
| expr_137 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x67ad64 | 69 |
| expr_139 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x67ad68 | 70 |
| expr_141 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x67ad68 | 71 |
| expr_143 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x67ad68 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x67ad68 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x67ad68 | 74 |
| expr_149 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_150 | StmtNode | load | 0x67ad6c | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x67ad6c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x67ad70 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | load | 0x67ad70 | 78 |
| expr_157 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x67ad74 | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001e9, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x67ad74 | 80 |
| expr_161 | ExprNode | None (ram, 0x67ae6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x67ad74 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e9, 1) (unique, 0x4b700, 1) | — | — |
| stmt_164 | StmtNode | load | 0x67ad78 | 82 |
| expr_165 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x67ad78 | 83 |
| expr_167 | ExprNode | (unique, 0x1000013f, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x67ad7c | 84 |
| expr_169 | ExprNode | (unique, 0x10000188, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x67ad7c | 85 |
| expr_171 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000188, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x67ad7c | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x67ad80 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x67ad80 | 88 |
| expr_177 | ExprNode | None (ram, 0x67ae6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x67ad84 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x584, 8) | — | — |
| stmt_180 | StmtNode | load | 0x67ad88 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x67ad88 | 91 |
| expr_183 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x67ad8c | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x67ad8c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x67ad90 | 94 |
| expr_189 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67ad90 | 95 |
| expr_191 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67ad90 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x67ad90 | 97 |
| expr_195 | ExprNode | None (ram, 0x67ad98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x67ad90 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67ad94 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x67ad94 | 100 |
| expr_201 | ExprNode | None (ram, 0x67adac, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x67ad98 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x67ad98 | 102 |
| expr_205 | ExprNode | None (ram, 0x67adac, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x67ada8 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x67ada8 | 104 |
| expr_209 | ExprNode | None (ram, 0x67ae6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | call | 0x67adb0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (ram, 0x319db0, 8), (unique, 0x24100, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x67adb0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67adb0 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xee, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67adb0 | 108 |
| expr_217 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xee, 4) | — | — |
| stmt_218 | StmtNode | load | 0x67adb8 | 109 |
| expr_219 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x67adb8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000198, 8) (register, 0x40d0, 8), (const, 0x32, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x67adb8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001a0, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x67adb8 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a0, 8), (unique, 0x10000198, 8), (const,... | — | — |
| stmt_226 | StmtNode | assignment | 0x67adb8 | 113 |
| expr_227 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | load | 0x67adbc | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x67adbc | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_232 | StmtNode | call | 0x67adc8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x67adc8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xff, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67adc8 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67adc8 | 119 |
| expr_239 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xff, 4) | — | — |
| stmt_240 | StmtNode | store | 0x67add4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x67add4 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x103, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67add4 | 122 |
| expr_245 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x103, 4) | — | — |
| stmt_246 | StmtNode | call | 0x67add8 | 123 |
| expr_247 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67add8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x105, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67add8 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x105, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67add8 | 126 |
| expr_253 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x105, 4) | — | — |
| stmt_254 | StmtNode | call | 0x67ade0 | 127 |
| expr_255 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x67ade0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x67ade0 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x108, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67ade0 | 130 |
| expr_261 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x108, 4) | — | — |
| stmt_262 | StmtNode | call | 0x67ade8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x67ade8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67ade8 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x67ade8 | 134 |
| expr_269 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x10b, 4) | — | — |
| stmt_270 | StmtNode | store | 0x67adf4 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40e0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67adf4 | 136 |
| expr_273 | ExprNode | (register, 0x40e0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x67adf4 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67adf4 | 138 |
| expr_277 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x10f, 4) | — | — |
| stmt_278 | StmtNode | call | 0x67adf8 | 139 |
| expr_279 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67adf8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67adf8 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x111, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67adf8 | 142 |
| expr_285 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x111, 4) | — | — |
| stmt_286 | StmtNode | call | 0x67ae00 | 143 |
| expr_287 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x67ae00 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x114, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67ae00 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x114, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67ae00 | 146 |
| expr_293 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x114, 4) | — | — |
| stmt_294 | StmtNode | call | 0x67ae08 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x67ae08 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x117, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67ae08 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x117, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67ae08 | 150 |
| expr_301 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x117, 4) | — | — |
| stmt_302 | StmtNode | store | 0x67ae14 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67ae14 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x11b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67ae14 | 153 |
| expr_307 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x11b, 4) | — | — |
| stmt_308 | StmtNode | call | 0x67ae18 | 154 |
| expr_309 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67ae18 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67ae18 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x11d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67ae18 | 157 |
| expr_315 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x11d, 4) | — | — |
| stmt_316 | StmtNode | call | 0x67ae20 | 158 |
| expr_317 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x67ae20 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x120, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67ae20 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x120, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67ae20 | 161 |
| expr_323 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67ae24 | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0x122, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67ae2c | 163 |
| expr_327 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x67ae2c | 164 |
| expr_329 | ExprNode | None (ram, 0x67ae5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x67ae38 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (register, 0x40e0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67ae38 | 166 |
| expr_333 | ExprNode | (register, 0x40e0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x67ae3c | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_336 | StmtNode | load | 0x67ae44 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x67ae44 | 169 |
| expr_339 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x67ae44 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x67ae48 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_344 | StmtNode | call | 0x67ae4c | 172 |
| expr_345 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_346 | StmtNode | assignment | 0x67ae4c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x149, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67ae4c | 174 |
| expr_349 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x149, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67ae4c | 175 |
| expr_351 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x149, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67ae50 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_354 | StmtNode | call | 0x67ae58 | 177 |
| expr_355 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67ae58 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67ae58 | 179 |
| expr_359 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x153, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67ae58 | 180 |
| expr_361 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x153, 4) | — | — |
| stmt_362 | StmtNode | load | 0x67ae5c | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x67ae5c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x67ae5c | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x67ae5c | 184 |
| expr_369 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x67ae5c | 185 |
| expr_371 | ExprNode | (unique, 0x100001b8, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x67ae5c | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b8, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x67ae5c | 187 |
| expr_375 | ExprNode | (unique, 0x10000202, 8) (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x67ae64 | 188 |
| expr_377 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_378 | StmtNode | load | 0x67ae64 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x67ae64 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_382 | StmtNode | call | 0x67ae68 | 191 |
| expr_383 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x67ae68 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x15e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67ae68 | 193 |
| expr_387 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x15e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67ae68 | 194 |
| expr_389 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x15e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67ae6c | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x67ae6c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x67ae6c | 197 |
| expr_395 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_396 | StmtNode | assignment | 0x67ae6c | 198 |
| expr_397 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)... | — | — |
| stmt_398 | StmtNode | assignment | 0x67ae70 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x67ae74 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x9c8, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x67ae78 | 201 |
| expr_403 | ExprNode | None (ram, 0x67ad68, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | call | 0x67ae84 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x67ae84 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x1be, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67ae84 | 204 |
| expr_409 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1be, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67ae84 | 205 |
| expr_411 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1be, 4) | — | — |
| stmt_412 | StmtNode | store | 0x67ae90 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67ae90 | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1c3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67ae90 | 208 |
| expr_417 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1c3, 4) | — | — |
| stmt_418 | StmtNode | call | 0x67ae94 | 209 |
| expr_419 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67ae94 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67ae94 | 211 |
| expr_423 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1c5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67ae94 | 212 |
| expr_425 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1c5, 4) | — | — |
| stmt_426 | StmtNode | call | 0x67ae9c | 213 |
| expr_427 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x67ae9c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67ae9c | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1c8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67ae9c | 216 |
| expr_433 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1c8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67aea0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x67aea0 | 218 |
| expr_437 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x67aea0 | 219 |
| expr_439 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x67aea4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_442 | StmtNode | load | 0x67aea4 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x67aea4 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000212, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x67aeac | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x67aeb0 | 224 |
| expr_449 | ExprNode | None (ram, 0x67aed8, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | return | 0x67aed4 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x67aed4 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x67aed4 | 227 |
| expr_455 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x67aed4 | 228 |
| expr_457 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1) | — | — |
| stmt_458 | StmtNode | call | 0x67aed8 | 229 |
| expr_459 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_460 | StmtNode | return | 0x67aed8 | 230 |
| expr_461 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67aed8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1b9, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67aed8 | 232 |
| expr_465 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1b9, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67aed8 | 233 |
| expr_467 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x67aed8 | 234 |
| expr_469 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1b9, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x67aed8 | 235 |
| expr_471 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67aca4 | (unique, 0x100000b4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000b4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x67acac | (unique, 0x100001d0, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x100001d0, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 2 | 0x67acac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x67acac | (unique, 0xc200, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8) | inferred |
| 4 | 0x67acc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x67acc0 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x67acc0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 7 | 0x67acc4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x67acc4 | if ((unique, 0x31500, 1)) goto (ram, 0x67ae80, 1) |  | (ram, 0x67ae80, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x67accc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x67accc | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 11 | 0x67acd4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x67acd8 | (register, 0x4058, 8) = copy((const, 0x720, 8)) | (register, 0x4058, 8) | (const, 0x720, 8) | inferred |
| 13 | 0x67ace0 | (unique, 0x100001c8, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100001c8, 8) | (register, 0x40c0, 8) | inferred |
| 14 | 0x67ace4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 15 | 0x67ace4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x67ace4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x67ace4 | (register, 0x4060, 8) = phi((unique, 0x100001c8, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100001c8, 8), (register, 0x4060, 8) | inferred |
| 18 | 0x67ace4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 19 | 0x67ace8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001d8, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001d8, 1) | inferred |
| 20 | 0x67ace8 | if ((unique, 0x30c00, 1)) goto (ram, 0x67ad2c, 1) |  | (ram, 0x67ad2c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x67ace8 | (unique, 0x100001d8, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100001d8, 1) | (unique, 0x4ab00, 1) | inferred |
| 22 | 0x67acec | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 23 | 0x67acec | (unique, 0x10000127, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x67acf0 | (unique, 0x10000178, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 25 | 0x67acf0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000178, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000178, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 26 | 0x67acf4 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x720, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 27 | 0x67acf8 | if ((register, 0x108, 1)) goto (ram, 0x67ad2c, 1) |  | (ram, 0x67ad2c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x67acfc | (register, 0x4070, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffe64, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffe64, 8), (const, 0x1, 8) | inferred |
| 29 | 0x67ad00 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100001d9, 8) | exact |
| 30 | 0x67ad00 | (unique, 0x100001d9, 8) = cast((register, 0x4070, 8)) | (unique, 0x100001d9, 8) | (register, 0x4070, 8) | inferred |
| 31 | 0x67ad04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 32 | 0x67ad04 | (unique, 0x100001e1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001e1, 8) | (unique, 0x24100, 8) | inferred |
| 33 | 0x67ad08 | (unique, 0x30900, 4) = int_right((register, 0x4070, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4070, 4), (const, 0x8, 4) | inferred |
| 34 | 0x67ad08 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 35 | 0x67ad08 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x67ad08 | if ((unique, 0x30c00, 1)) goto (ram, 0x67ad14, 1) |  | (ram, 0x67ad14, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x67ad08 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 38 | 0x67ad0c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x67ad0c | if ((unique, 0x31500, 1)) goto (ram, 0x67ad14, 1) |  | (ram, 0x67ad14, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x67ad10 | if ((ram, 0xd885f5, 1)) goto (ram, 0x67ad2c, 1) |  | (ram, 0x67ad2c, 1), (ram, 0xd885f5, 1) | inferred |
| 41 | 0x67ad1c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x67ad24 | (unique, 0x5a100, 4) = int_zext((unique, 0x10000100, 1)) | (unique, 0x5a100, 4) | (unique, 0x10000100, 1) | inferred |
| 43 | 0x67ad24 | (unique, 0x10000100, 1) = bool_or((register, 0x108, 1), (ram, 0xd885f5, 1)) | (unique, 0x10000100, 1) | (register, 0x108, 1), (ram, 0xd885f5, 1) | inferred |
| 44 | 0x67ad28 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (unique, 0x5a100, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (unique, 0x5a100, 4) | exact |
| 45 | 0x67ad2c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x9c8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x9c8, 8) | exact |
| 46 | 0x67ad2c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 47 | 0x67ad30 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 48 | 0x67ad34 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x67ad38 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 50 | 0x67ad38 | if ((unique, 0x31400, 1)) goto (ram, 0x67ace4, 1) |  | (ram, 0x67ace4, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x67ad40 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 52 | 0x67ad40 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0xa7, 4) | inferred |
| 53 | 0x67ad40 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa7, 4) | inferred |
| 54 | 0x67ad40 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xa7, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xa7, 4) | inferred |
| 55 | 0x67ad4c | *((register, 0x4000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | exact |
| 56 | 0x67ad4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xab, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xab, 4) | inferred |
| 57 | 0x67ad4c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xab, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xab, 4) | inferred |
| 58 | 0x67ad50 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 59 | 0x67ad50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | inferred |
| 60 | 0x67ad50 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xad, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xad, 4) | inferred |
| 61 | 0x67ad50 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xad, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xad, 4) | inferred |
| 62 | 0x67ad58 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x67ad58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | inferred |
| 64 | 0x67ad58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb0, 4) | inferred |
| 65 | 0x67ad58 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xb0, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xb0, 4) | inferred |
| 66 | 0x67ad5c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x67ad5c | if ((unique, 0x31500, 1)) goto (ram, 0x67aea0, 1) |  | (ram, 0x67aea0, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x67ad60 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x67ad64 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x67ad68 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x67ad68 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x67ad68 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 73 | 0x67ad68 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 74 | 0x67ad68 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 75 | 0x67ad6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x67ad6c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 77 | 0x67ad70 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 78 | 0x67ad70 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x67ad74 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001e9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001e9, 1) | inferred |
| 80 | 0x67ad74 | if ((unique, 0x30c00, 1)) goto (ram, 0x67ae6c, 1) |  | (ram, 0x67ae6c, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x67ad74 | (unique, 0x100001e9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001e9, 1) | (unique, 0x4b700, 1) | inferred |
| 82 | 0x67ad78 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 83 | 0x67ad78 | (unique, 0x1000013f, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 84 | 0x67ad7c | (unique, 0x10000188, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x67ad7c | (unique, 0x100001ea, 8) = ptradd((unique, 0x10000188, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000188, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 86 | 0x67ad7c | (unique, 0x24100, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ea, 8) | inferred |
| 87 | 0x67ad80 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 88 | 0x67ad80 | if ((unique, 0x31600, 1)) goto (ram, 0x67ae6c, 1) |  | (ram, 0x67ae6c, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x67ad84 | (unique, 0x23700, 8) = ptrsub((unique, 0x24100, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x584, 8) | inferred |
| 90 | 0x67ad88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 91 | 0x67ad88 | (unique, 0x100001f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f2, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x67ad8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x67ad8c | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 94 | 0x67ad90 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 95 | 0x67ad90 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 96 | 0x67ad90 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x67ad90 | if ((unique, 0x30c00, 1)) goto (ram, 0x67ad98, 1) |  | (ram, 0x67ad98, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x67ad90 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 99 | 0x67ad94 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x67ad94 | if ((unique, 0x31500, 1)) goto (ram, 0x67adac, 1) |  | (ram, 0x67adac, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x67ad98 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x67ad98 | if ((unique, 0x31500, 1)) goto (ram, 0x67adac, 1) |  | (ram, 0x67adac, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x67ada8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 104 | 0x67ada8 | if ((unique, 0x31500, 1)) goto (ram, 0x67ae6c, 1) |  | (ram, 0x67ae6c, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x67adb0 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (unique, 0x24100, 8) | inferred |
| 106 | 0x67adb0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | inferred |
| 107 | 0x67adb0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xee, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xee, 4) | inferred |
| 108 | 0x67adb0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xee, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xee, 4) | inferred |
| 109 | 0x67adb8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 110 | 0x67adb8 | (unique, 0x10000198, 8) = (register, 0x40d0, 8) + (const, 0x32, 8) | (unique, 0x10000198, 8) | (register, 0x40d0, 8), (const, 0x32, 8) | exact |
| 111 | 0x67adb8 | (unique, 0x100001a0, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 112 | 0x67adb8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001a0, 8), (unique, 0x10000198, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a0, 8), (unique, 0x10000198, 8), (const, 0x1, 8) | inferred |
| 113 | 0x67adb8 | (unique, 0x100001fa, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001fa, 8) | (unique, 0xbe00, 8) | inferred |
| 114 | 0x67adbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x67adbc | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 116 | 0x67adc8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 117 | 0x67adc8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xff, 4) | inferred |
| 118 | 0x67adc8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xff, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xff, 4) | inferred |
| 119 | 0x67adc8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xff, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xff, 4) | inferred |
| 120 | 0x67add4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 121 | 0x67add4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x103, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x103, 4) | inferred |
| 122 | 0x67add4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x103, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x103, 4) | inferred |
| 123 | 0x67add8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 124 | 0x67add8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x105, 4) | inferred |
| 125 | 0x67add8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x105, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x105, 4) | inferred |
| 126 | 0x67add8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x105, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x105, 4) | inferred |
| 127 | 0x67ade0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x67ade0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | inferred |
| 129 | 0x67ade0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x108, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x108, 4) | inferred |
| 130 | 0x67ade0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x108, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x108, 4) | inferred |
| 131 | 0x67ade8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 132 | 0x67ade8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10b, 4) | inferred |
| 133 | 0x67ade8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10b, 4) | inferred |
| 134 | 0x67ade8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x10b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x10b, 4) | inferred |
| 135 | 0x67adf4 | *((register, 0x4000, 8)) = (register, 0x40e0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40e0, 4) | exact |
| 136 | 0x67adf4 | (register, 0x40e0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40e0, 4) | (unique, 0x4bb00, 2) | inferred |
| 137 | 0x67adf4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10f, 4) | inferred |
| 138 | 0x67adf4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x10f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x10f, 4) | inferred |
| 139 | 0x67adf8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 140 | 0x67adf8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | inferred |
| 141 | 0x67adf8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x111, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x111, 4) | inferred |
| 142 | 0x67adf8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x111, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x111, 4) | inferred |
| 143 | 0x67ae00 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x67ae00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x114, 4) | inferred |
| 145 | 0x67ae00 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x114, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x114, 4) | inferred |
| 146 | 0x67ae00 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x114, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x114, 4) | inferred |
| 147 | 0x67ae08 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 148 | 0x67ae08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x117, 4) | inferred |
| 149 | 0x67ae08 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x117, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x117, 4) | inferred |
| 150 | 0x67ae08 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x117, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x117, 4) | inferred |
| 151 | 0x67ae14 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 152 | 0x67ae14 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11b, 4) | inferred |
| 153 | 0x67ae14 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x11b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x11b, 4) | inferred |
| 154 | 0x67ae18 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 155 | 0x67ae18 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11d, 4) | inferred |
| 156 | 0x67ae18 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11d, 4) | inferred |
| 157 | 0x67ae18 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x11d, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x11d, 4) | inferred |
| 158 | 0x67ae20 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x67ae20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x120, 4) | inferred |
| 160 | 0x67ae20 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x120, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x120, 4) | inferred |
| 161 | 0x67ae20 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x120, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x120, 4) | inferred |
| 162 | 0x67ae24 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) - (const, 0x122, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0x122, 4) | exact |
| 163 | 0x67ae2c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 164 | 0x67ae2c | if ((unique, 0x1d00, 1)) goto (ram, 0x67ae5c, 1) |  | (ram, 0x67ae5c, 1), (unique, 0x1d00, 1) | inferred |
| 165 | 0x67ae38 | (register, 0x4040, 8) = int_sext((register, 0x40e0, 4)) | (register, 0x4040, 8) | (register, 0x40e0, 4) | inferred |
| 166 | 0x67ae38 | (register, 0x40e0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40e0, 4) | (unique, 0x4bb00, 2) | inferred |
| 167 | 0x67ae3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 168 | 0x67ae44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 169 | 0x67ae44 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 170 | 0x67ae44 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 171 | 0x67ae48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 172 | 0x67ae4c | (ram, 0x32f890, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x9, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 173 | 0x67ae4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x149, 4) | inferred |
| 174 | 0x67ae4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x149, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x149, 4) | inferred |
| 175 | 0x67ae4c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x149, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x149, 4) | inferred |
| 176 | 0x67ae50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 177 | 0x67ae58 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x9, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x9, 4) | inferred |
| 178 | 0x67ae58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | inferred |
| 179 | 0x67ae58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x153, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x153, 4) | inferred |
| 180 | 0x67ae58 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x153, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x153, 4) | inferred |
| 181 | 0x67ae5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 182 | 0x67ae5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 183 | 0x67ae5c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 184 | 0x67ae5c | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 185 | 0x67ae5c | (unique, 0x100001b8, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 186 | 0x67ae5c | (unique, 0xe300, 8) = ptradd((unique, 0x100001b8, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b8, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 187 | 0x67ae5c | (unique, 0x10000202, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000202, 8) | (unique, 0xe300, 8) | inferred |
| 188 | 0x67ae64 | (unique, 0x1000020a, 8) = (register, 0x4040, 8) + (const, 0xc8, 8) | (unique, 0x1000020a, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 189 | 0x67ae64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x67ae64 | (unique, 0xc200, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8) | inferred |
| 191 | 0x67ae68 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 192 | 0x67ae68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15e, 4) | inferred |
| 193 | 0x67ae68 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15e, 4) | inferred |
| 194 | 0x67ae68 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x15e, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x15e, 4) | inferred |
| 195 | 0x67ae6c | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 196 | 0x67ae6c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 197 | 0x67ae6c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 198 | 0x67ae6c | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0... | inferred |
| 199 | 0x67ae70 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 200 | 0x67ae74 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x9c8, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x9c8, 8) | exact |
| 201 | 0x67ae78 | if ((register, 0x108, 1)) goto (ram, 0x67ad68, 1) |  | (ram, 0x67ad68, 1), (register, 0x108, 1) | inferred |
| 202 | 0x67ae84 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 203 | 0x67ae84 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x1be, 4) | inferred |
| 204 | 0x67ae84 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1be, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1be, 4) | inferred |
| 205 | 0x67ae84 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1be, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1be, 4) | inferred |
| 206 | 0x67ae90 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 207 | 0x67ae90 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c3, 4) | inferred |
| 208 | 0x67ae90 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1c3, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1c3, 4) | inferred |
| 209 | 0x67ae94 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 210 | 0x67ae94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4) | inferred |
| 211 | 0x67ae94 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c5, 4) | inferred |
| 212 | 0x67ae94 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1c5, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1c5, 4) | inferred |
| 213 | 0x67ae9c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x67ae9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4) | inferred |
| 215 | 0x67ae9c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c8, 4) | inferred |
| 216 | 0x67ae9c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1c8, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1c8, 4) | inferred |
| 217 | 0x67aea0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 218 | 0x67aea0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 219 | 0x67aea0 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 220 | 0x67aea4 | (unique, 0x10000212, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x10000212, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 221 | 0x67aea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x67aea4 | (unique, 0xc200, 8) = cast((unique, 0x10000212, 8)) | (unique, 0xc200, 8) | (unique, 0x10000212, 8) | inferred |
| 223 | 0x67aeac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 224 | 0x67aeb0 | if ((register, 0x108, 1)) goto (ram, 0x67aed8, 1) |  | (ram, 0x67aed8, 1), (register, 0x108, 1) | inferred |
| 225 | 0x67aed4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 226 | 0x67aed4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 227 | 0x67aed4 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 228 | 0x67aed4 | (ram, 0xd885f5, 1) = copy((ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1) | inferred |
| 229 | 0x67aed8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 230 | 0x67aed8 | return  |  | (const, 0x1, 4) | inferred |
| 231 | 0x67aed8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b9, 4) | inferred |
| 232 | 0x67aed8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1b9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1b9, 4) | inferred |
| 233 | 0x67aed8 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 234 | 0x67aed8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1b9, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1b9, 4) | inferred |
| 235 | 0x67aed8 | (ram, 0xd885f5, 1) = copy((ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x67ac84\n0x67acc4"]
    BB1["Block 1\n0x67ae80\n0x67ae9c"]
    BB2["Block 2\n0x67acc8\n0x67ace0"]
    BB3["Block 3\n0x67ace4\n0x67ace8"]
    BB4["Block 4\n0x67acec\n0x67acf8"]
    BB5["Block 5\n0x67acfc\n0x67ad08"]
    BB6["Block 6\n0x67ad0c\n0x67ad0c"]
    BB7["Block 7\n0x67ad10\n0x67ad10"]
    BB8["Block 8\n0x67ad14\n0x67ad28"]
    BB9["Block 9\n0x67ad2c\n0x67ad38"]
    BB10["Block 10\n0x67ad3c\n0x67ad5c"]
    BB11["Block 11\n0x67ad60\n0x67ad64"]
    BB12["Block 12\n0x67ad68\n0x67ad74"]
    BB13["Block 13\n0x67ad78\n0x67ad80"]
    BB14["Block 14\n0x67ad84\n0x67ad90"]
    BB15["Block 15\n0x67ad94\n0x67ad94"]
    BB16["Block 16\n0x67ad98\n0x67ad98"]
    BB17["Block 17\n0x67ad9c\n0x67ada8"]
    BB18["Block 18\n0x67adac\n0x67ae2c"]
    BB19["Block 19\n0x67ae30\n0x67ae58"]
    BB20["Block 20\n0x67ae5c\n0x67ae68"]
    BB21["Block 21\n0x67ae6c\n0x67ae78"]
    BB22["Block 22\n0x67aea0\n0x67aeb0"]
    BB23["Block 23\n0x67aeb4\n0x67aed4"]
    BB24["Block 24\n0x67aed8\n0x67aed8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB12
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67ac84 | 0x67acc4 | 0 | 2 |
| 1 | 0x67ae80 | 0x67ae9c | 1 | 1 |
| 2 | 0x67acc8 | 0x67ace0 | 1 | 1 |
| 3 | 0x67ace4 | 0x67ace8 | 2 | 2 |
| 4 | 0x67acec | 0x67acf8 | 1 | 2 |
| 5 | 0x67acfc | 0x67ad08 | 1 | 2 |
| 6 | 0x67ad0c | 0x67ad0c | 1 | 2 |
| 7 | 0x67ad10 | 0x67ad10 | 1 | 2 |
| 8 | 0x67ad14 | 0x67ad28 | 3 | 1 |
| 9 | 0x67ad2c | 0x67ad38 | 4 | 2 |
| 10 | 0x67ad3c | 0x67ad5c | 1 | 2 |
| 11 | 0x67ad60 | 0x67ad64 | 1 | 1 |
| 12 | 0x67ad68 | 0x67ad74 | 2 | 2 |
| 13 | 0x67ad78 | 0x67ad80 | 1 | 2 |
| 14 | 0x67ad84 | 0x67ad90 | 1 | 2 |
| 15 | 0x67ad94 | 0x67ad94 | 1 | 2 |
| 16 | 0x67ad98 | 0x67ad98 | 2 | 2 |
| 17 | 0x67ad9c | 0x67ada8 | 1 | 2 |
| 18 | 0x67adac | 0x67ae2c | 3 | 2 |
| 19 | 0x67ae30 | 0x67ae58 | 1 | 1 |
| 20 | 0x67ae5c | 0x67ae68 | 2 | 1 |
| 21 | 0x67ae6c | 0x67ae78 | 4 | 2 |
| 22 | 0x67aea0 | 0x67aeb0 | 3 | 2 |
| 23 | 0x67aeb4 | 0x67aed4 | 1 | 0 |
| 24 | 0x67aed8 | 0x67aed8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x67ac84\n0x67acc7"]
    BB1["Block 1\n0x67acc8\n0x67ace3"]
    BB2["Block 2\n0x67ace4\n0x67aceb"]
    BB3["Block 3\n0x67acec\n0x67acfb"]
    BB4["Block 4\n0x67acfc\n0x67ad0b"]
    BB5["Block 5\n0x67ad0c\n0x67ad0f"]
    BB6["Block 6\n0x67ad10\n0x67ad13"]
    BB7["Block 7\n0x67ad14\n0x67ad2b"]
    BB8["Block 8\n0x67ad2c\n0x67ad3b"]
    BB9["Block 9\n0x67ad3c\n0x67ad5f"]
    BB10["Block 10\n0x67ad60\n0x67ad67"]
    BB11["Block 11\n0x67ad68\n0x67ad77"]
    BB12["Block 12\n0x67ad78\n0x67ad83"]
    BB13["Block 13\n0x67ad84\n0x67ad93"]
    BB14["Block 14\n0x67ad94\n0x67ad97"]
    BB15["Block 15\n0x67ad98\n0x67ad9b"]
    BB16["Block 16\n0x67ad9c\n0x67adab"]
    BB17["Block 17\n0x67adac\n0x67ae2f"]
    BB18["Block 18\n0x67ae30\n0x67ae5b"]
    BB19["Block 19\n0x67ae5c\n0x67ae6b"]
    BB20["Block 20\n0x67ae6c\n0x67ae7b"]
    BB21["Block 21\n0x67ae7c\n0x67ae7f"]
    BB22["Block 22\n0x67ae80\n0x67ae9f"]
    BB23["Block 23\n0x67aea0\n0x67aeb3"]
    BB24["Block 24\n0x67aeb4\n0x67aed7"]
    BB25["Block 25\n0x67aed8\n0x67aedb"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67ac84 | 0x67acc7 | 17 |
| 1 | 0x67acc8 | 0x67ace3 | 7 |
| 2 | 0x67ace4 | 0x67aceb | 2 |
| 3 | 0x67acec | 0x67acfb | 4 |
| 4 | 0x67acfc | 0x67ad0b | 4 |
| 5 | 0x67ad0c | 0x67ad0f | 1 |
| 6 | 0x67ad10 | 0x67ad13 | 1 |
| 7 | 0x67ad14 | 0x67ad2b | 6 |
| 8 | 0x67ad2c | 0x67ad3b | 4 |
| 9 | 0x67ad3c | 0x67ad5f | 9 |
| 10 | 0x67ad60 | 0x67ad67 | 2 |
| 11 | 0x67ad68 | 0x67ad77 | 4 |
| 12 | 0x67ad78 | 0x67ad83 | 3 |
| 13 | 0x67ad84 | 0x67ad93 | 4 |
| 14 | 0x67ad94 | 0x67ad97 | 1 |
| 15 | 0x67ad98 | 0x67ad9b | 1 |
| 16 | 0x67ad9c | 0x67adab | 4 |
| 17 | 0x67adac | 0x67ae2f | 33 |
| 18 | 0x67ae30 | 0x67ae5b | 11 |
| 19 | 0x67ae5c | 0x67ae6b | 4 |
| 20 | 0x67ae6c | 0x67ae7b | 4 |
| 21 | 0x67ae7c | 0x67ae7f | 1 |
| 22 | 0x67ae80 | 0x67ae9f | 8 |
| 23 | 0x67aea0 | 0x67aeb3 | 5 |
| 24 | 0x67aeb4 | 0x67aed7 | 9 |
| 25 | 0x67aed8 | 0x67aedb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 12 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x319db0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SavePedPool["SavePedPool"]
    Save_caller["Save"]
    Save_caller --> SavePedPool
    None_callee[""]
    SavePedPool -->|"call"| None_callee
    malloc_callee["malloc"]
    SavePedPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SavePedPool -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SavePedPool -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SavePedPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SavePedPool -->|"call"| free_callee
    malloc_callee["malloc"]
    SavePedPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SavePedPool -->|"call"| free_callee
    malloc_callee["malloc"]
    SavePedPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SavePedPool -->|"call"| free_callee
    strncpy_callee["strncpy"]
    SavePedPool -->|"call"| strncpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedPool -->|"call"| _SaveDataToWorkBuffer_callee
    None_callee[""]
    SavePedPool --->|"indirect"| None_callee
    malloc_callee["malloc"]
    SavePedPool -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedPool -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SavePedPool -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SavePedPool -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPools` | `0x67a9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x67aca4` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ad40` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ad50` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ad58` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x67adb0` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67adc8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67add8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ade0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ade8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67adf8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ae00` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ae08` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ae18` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ae20` | No | Yes | free |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x67ae4c` | No | Yes | strncpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ae58` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67ae68` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ae84` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ae94` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ae9c` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67aed8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c088` | — | — | INDIRECTION | No | Yes |
| `0x8df470` | — | — | DATA | No | Yes |
| `0x67aa0c` | CPools::Save | CPools | UNCONDITIONAL_CALL | Yes | Yes |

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

