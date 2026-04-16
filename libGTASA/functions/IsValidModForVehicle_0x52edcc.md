# Function: `IsValidModForVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52edcc` |
| **Signature** | `bool IsValidModForVehicle(uint32 modelId, CVehicle * pVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x52edcc` .. `0x52ef6b` |

## Function Metadata

**Comment:**

shopping.cpp:869
DWARF DIE: 748648
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52edcc
 * Signature: bool IsValidModForVehicle(uint32 modelId, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumWheelUpgrades @ 0x31acd0 | CVehicleModelInfo
 * CALLEE: GetWheelUpgrade @ 0x31da50 | CVehicleModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: ushort | ushort
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* shopping.cpp:869
   DWARF DIE: 748648
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsValidModForVehicle(uint32 modelId,CVehicle *pVehicle)

{
  ushort uVar1;
  int32 iVar2;
  uint32 uVar3;
  CBaseModelInfo *pCVar4;
  int wheelClass;
  int index;
  
                    /* Unresolved local var: CAtomicModelInfo * pModelInfo@[???]
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar1 = CModelInfo::ms_modelInfoPtrs[(int)modelId]->m_flags & 32000;
  if (uVar1 == 0x4400) {
    if ((pVehicle->m_VehicleAudioEntity).m_VehicleAudioSetting.RadioType == '\0') {
      if ((pVehicle->m_VehicleAudioEntity).m_VehicleAudioSetting.BassSetting != '\x01') {
        return true;
      }
      if (((byte)(pVehicle->m_nVehicleFlags).field_0x6 >> 4 & 1) != 0) {
        return true;
      }
    }
  }
  else {
    pCVar4 = CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex];
    if (uVar1 != 0x900) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???]
                       Begin: inline int32 GetVehicleUpgrade(CVehicleModelInfo * this, int32 index)
                        */
      if ((((((((int)*(short *)&pCVar4[0x16].field_0x2e != modelId) &&
              ((int)*(short *)&pCVar4[0x16].m_pColModel != modelId)) &&
             ((int)*(short *)((long)&pCVar4[0x16].m_pColModel + 2) != modelId)) &&
            (((int)*(short *)((long)&pCVar4[0x16].m_pColModel + 4) != modelId &&
             ((int)*(short *)((long)&pCVar4[0x16].m_pColModel + 6) != modelId)))) &&
           (((int)*(short *)&pCVar4[0x16].m_lodDistance != modelId &&
            (((int)*(short *)((long)&pCVar4[0x16].m_lodDistance + 2) != modelId &&
             ((int)*(short *)&pCVar4[0x16].field_0x3c != modelId)))))) &&
          ((int)*(short *)&pCVar4[0x16].field_0x3e != modelId)) &&
         (((((int)*(short *)&pCVar4[0x16].m_pRwObject != modelId &&
            ((int)*(short *)((long)&pCVar4[0x16].m_pRwObject + 2) != modelId)) &&
           ((int)*(short *)((long)&pCVar4[0x16].m_pRwObject + 4) != modelId)) &&
          ((((int)*(short *)((long)&pCVar4[0x16].m_pRwObject + 6) != modelId &&
            ((int)*(short *)&pCVar4[0x17]._vptr_CBaseModelInfo != modelId)) &&
           (((int)*(short *)((long)&pCVar4[0x17]._vptr_CBaseModelInfo + 2) != modelId &&
            (((int)*(short *)((long)&pCVar4[0x17]._vptr_CBaseModelInfo + 4) != modelId &&
             ((int)*(short *)((long)&pCVar4[0x17]._vptr_CBaseModelInfo + 6) != modelId)))))))))) {
        return (int)(short)pCVar4[0x17].m_hashKey == modelId;
      }
      return true;
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 wheelClass@[???] */
    wheelClass = (int)*(char *)((long)&pCVar4[1].m_pColModel + 7);
                    /* Begin: lexical_block_3_1
                       Unresolved local var: int32 i@[???] */
    iVar2 = CVehicleModelInfo::GetNumWheelUpgrades(wheelClass);
    if (0 < iVar2) {
      index = 0;
      do {
        uVar3 = CVehicleModelInfo::GetWheelUpgrade(wheelClass,index);
        if (uVar3 == modelId) {
          return true;
        }
        index = index + 1;
        iVar2 = CVehicleModelInfo::GetNumWheelUpgrades(wheelClass);
      } while (index < iVar2);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52edec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002d4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52edec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x52edec` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x52edec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x52edec` | **CAST** | `(unique, 0x100002d4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x52edf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x52edf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52edf4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x7d00, 2)` | Bitwise AND |
| 8 | `0x52edfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x4400, 2)` | Integer equality comparison (==) |
| 9 | `0x52ee00` | **CBRANCH** | `` | `(ram, 0x52ee58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x52ee04` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x52ee04` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x52ee04` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x52ee04` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x52ee04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x52ee08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x900, 2)` | Integer inequality comparison (!=) |
| 16 | `0x52ee0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x52ee0c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x52ee0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x52ee10` | **CBRANCH** | `` | `(ram, 0x52ee68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x52ee14` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x52ee14` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x52ee14` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x52ee14` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x52ee14` | **INT_ADD** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x7, 8)` | Integer addition |
| 25 | `0x52ee14` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 26 | `0x52ee14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 27 | `0x52ee1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31acd0, 8), (register, 0x40a0, 4)` | Direct function call |
| 28 | `0x52ee24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 29 | `0x52ee24` | **CBRANCH** | `` | `(ram, 0x52ee60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x52ee28` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x52ee2c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x52ee34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31da50, 8), (register, 0x40a0, 4), (register, 0x40a8, 4)` | Direct function call |
| 33 | `0x52ee38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 34 | `0x52ee3c` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x52ee44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x52ee48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31acd0, 8), (register, 0x40a0, 4)` | Direct function call |
| 37 | `0x52ee50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 38 | `0x52ee50` | **CBRANCH** | `` | `(ram, 0x52ee2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x52ee58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x52ee58` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x52ee58` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000c0, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x52ee58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x52ee5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x52ee5c` | **CBRANCH** | `` | `(ram, 0x52ef44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x52ee68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 46 | `0x52ee68` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x52ee68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000130, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x52ee68` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 49 | `0x52ee6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 50 | `0x52ee6c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x52ee70` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x52ee74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 53 | `0x52ee74` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x52ee74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000140, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x52ee74` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x52ee78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 57 | `0x52ee78` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x52ee7c` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x52ee80` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x52ee80` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x52ee80` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x52ee80` | **INT_ADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x2, 8)` | Integer addition |
| 63 | `0x52ee80` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 64 | `0x52ee80` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 65 | `0x52ee84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 66 | `0x52ee84` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x52ee88` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x52ee8c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x52ee8c` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x52ee8c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x52ee8c` | **INT_ADD** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x52ee8c` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 73 | `0x52ee8c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000301, 8)` | Type cast without changing bit representation |
| 74 | `0x52ee90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 75 | `0x52ee90` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x52ee94` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x52ee98` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x52ee98` | **PTRADD** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x52ee98` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x52ee98` | **INT_ADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x6, 8)` | Integer addition |
| 81 | `0x52ee98` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 82 | `0x52ee98` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 83 | `0x52ee9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 84 | `0x52ee9c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x52eea0` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x52eea4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 87 | `0x52eea4` | **PTRADD** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x52eea4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000198, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x52eea4` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 90 | `0x52eea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 91 | `0x52eea8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x52eeac` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x52eeb0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x52eeb0` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x52eeb0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x52eeb0` | **INT_ADD** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x2, 8)` | Integer addition |
| 97 | `0x52eeb0` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 98 | `0x52eeb0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000329, 8)` | Type cast without changing bit representation |
| 99 | `0x52eeb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 100 | `0x52eeb4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x52eeb8` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x52eebc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 103 | `0x52eebc` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x52eebc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x52eebc` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 106 | `0x52eec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 107 | `0x52eec0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x52eec4` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x52eec8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 110 | `0x52eec8` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x52eec8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d0, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x52eec8` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 113 | `0x52eecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 114 | `0x52eecc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 115 | `0x52eed0` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x52eed4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 117 | `0x52eed4` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x52eed4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x52eed4` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 120 | `0x52eed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 121 | `0x52eed8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x52eedc` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x52eee0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 124 | `0x52eee0` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x52eee0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x52eee0` | **INT_ADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x2, 8)` | Integer addition |
| 127 | `0x52eee0` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 128 | `0x52eee0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000351, 8)` | Type cast without changing bit representation |
| 129 | `0x52eee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 130 | `0x52eee4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x52eee8` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x52eeec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 133 | `0x52eeec` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x52eeec` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x52eeec` | **INT_ADD** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x52eeec` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 137 | `0x52eeec` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000361, 8)` | Type cast without changing bit representation |
| 138 | `0x52eef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 139 | `0x52eef0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x52eef4` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x52eef8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x52eef8` | **PTRADD** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x52eef8` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x52eef8` | **INT_ADD** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x6, 8)` | Integer addition |
| 145 | `0x52eef8` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 146 | `0x52eef8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000371, 8)` | Type cast without changing bit representation |
| 147 | `0x52eefc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 148 | `0x52eefc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x52ef00` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x52ef04` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000379, 8)` | Load value from memory address |
| 151 | `0x52ef04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x52ef04` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x52ef04` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 154 | `0x52ef08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 155 | `0x52ef08` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x52ef0c` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x52ef10` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 158 | `0x52ef10` | **PTRADD** | `(unique, 0x10000248, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x52ef10` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x52ef10` | **INT_ADD** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x2, 8)` | Integer addition |
| 161 | `0x52ef10` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 162 | `0x52ef10` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000389, 8)` | Type cast without changing bit representation |
| 163 | `0x52ef14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 164 | `0x52ef14` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x52ef18` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x52ef1c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 167 | `0x52ef1c` | **PTRADD** | `(unique, 0x10000260, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x52ef1c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x52ef1c` | **INT_ADD** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (const, 0x4, 8)` | Integer addition |
| 170 | `0x52ef1c` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 171 | `0x52ef1c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000399, 8)` | Type cast without changing bit representation |
| 172 | `0x52ef20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 173 | `0x52ef20` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 174 | `0x52ef24` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x52ef28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 176 | `0x52ef28` | **PTRADD** | `(unique, 0x10000278, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x52ef28` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x52ef28` | **INT_ADD** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x6, 8)` | Integer addition |
| 179 | `0x52ef28` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 180 | `0x52ef28` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a9, 8)` | Type cast without changing bit representation |
| 181 | `0x52ef2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 182 | `0x52ef2c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x52ef30` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x52ef34` | **LOAD** | `(unique, 0x100002d0, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 185 | `0x52ef34` | **PTRADD** | `(unique, 0x10000290, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x52ef34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x52ef34` | **SUBPIECE** | `(unique, 0x4bb00, 2)` | `(unique, 0x100002d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x52ef38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 189 | `0x52ef38` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 190 | `0x52ef44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 191 | `0x52ef44` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x52ef44` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100000d0, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x52ef44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x52ef48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 195 | `0x52ef4c` | **CBRANCH** | `` | `(ram, 0x52ef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x52ef50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x52ef50` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x52ef50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x52ef54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 200 | `0x52ef54` | **CBRANCH** | `` | `(ram, 0x52ee60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x52ef54` | **INT_RIGHT** | `(unique, 0x1000007b, 1)` | `(unique, 0x100002d8, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x52ef54` | **INT_AND** | `(unique, 0x1000007c, 1)` | `(unique, 0x1000007b, 1), (const, 0x1, 1)` | Bitwise AND |
| 203 | `0x52ef54` | **CAST** | `(unique, 0x100002d8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 204 | `0x52ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 205 | `0x52ef68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 206 | `0x52ef68` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 207 | `0x52ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 208 | `0x52ef68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 209 | `0x52ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 210 | `0x52ef68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 211 | `0x52ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 212 | `0x52ef68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 213 | `0x52ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 214 | `0x52ef68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 215 | `0x52ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 65 | 927 | 862 |
| wheelClass | (register, 0x40a0, 4) | ? | — | 70 | 111 | 41 |
| index | (unique, 0x22f00, 4) | ? | — | 106 | 770 | 664 |
| index | (register, 0x40a8, 4) | ? | — | 91 | 770 | 679 |
| index | (register, 0x40a8, 4) | ? | — | 769 | 770 | 1 |
| modelId | (register, 0x4000, 4) | ? | — | 96 | 948 | 852 |
| pVehicle | (register, 0x4008, 8) | ? | — | 866 | 873 | 7 |
| uVar1 | (unique, 0x24900, 2) | ? | — | 42 | 839 | 797 |
| iVar2 | (register, 0x4000, 4) | ? | — | 73 | 84 | 11 |
| iVar2 | (register, 0x4000, 4) | ? | — | 111 | 121 | 10 |
| uVar3 | (register, 0x4000, 4) | ? | — | 91 | 96 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelId | typedef uint32 dword | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x40a8, 4) | 0x52ee2c | CALL@0x52ee34, INT_ADD@0x52ee44 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 65

## Decompiler AST

Nodes: 465 | Edges: 464

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52edcc | — |
| block_1 | BlockNode | B1 | 0x52ee58 | — |
| block_2 | BlockNode | B2 | 0x52ef44 | — |
| block_3 | BlockNode | B3 | 0x52ef58 | — |
| block_4 | BlockNode | B4 | 0x52ef50 | — |
| block_5 | BlockNode | B5 | 0x52ef58 | — |
| block_6 | BlockNode | B6 | 0x52ee04 | — |
| block_7 | BlockNode | B7 | 0x52ee68 | — |
| block_8 | BlockNode | B8 | 0x52ee74 | — |
| block_9 | BlockNode | B9 | 0x52ee80 | — |
| block_10 | BlockNode | B10 | 0x52ee8c | — |
| block_11 | BlockNode | B11 | 0x52ee98 | — |
| block_12 | BlockNode | B12 | 0x52eea4 | — |
| block_13 | BlockNode | B13 | 0x52eeb0 | — |
| block_14 | BlockNode | B14 | 0x52eebc | — |
| block_15 | BlockNode | B15 | 0x52eec8 | — |
| block_16 | BlockNode | B16 | 0x52eed4 | — |
| block_17 | BlockNode | B17 | 0x52eee0 | — |
| block_18 | BlockNode | B18 | 0x52eeec | — |
| block_19 | BlockNode | B19 | 0x52eef8 | — |
| block_20 | BlockNode | B20 | 0x52ef04 | — |
| block_21 | BlockNode | B21 | 0x52ef10 | — |
| block_22 | BlockNode | B22 | 0x52ef1c | — |
| block_23 | BlockNode | B23 | 0x52ef28 | — |
| block_24 | BlockNode | B24 | 0x52ef34 | — |
| block_25 | BlockNode | B25 | 0x52ef58 | — |
| block_26 | BlockNode | B26 | 0x52ee14 | — |
| block_27 | BlockNode | B27 | 0x52ee28 | — |
| block_28 | BlockNode | B28 | 0x52ee2c | — |
| block_29 | BlockNode | B29 | 0x52ef58 | — |
| block_30 | BlockNode | B30 | 0x52ee40 | — |
| block_31 | BlockNode | B31 | 0x52ee60 | — |
| stmt_0 | StmtNode | assignment | 0x52edec | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002d4, 4) | — | — |
| stmt_2 | StmtNode | load | 0x52edec | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52edec | 2 |
| expr_5 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52edec | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x52edec | 4 |
| expr_9 | ExprNode | (unique, 0x100002d4, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x52edf0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52edf0 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52edf4 | 7 |
| expr_15 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0x7d00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x52edfc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x4400, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x52ee00 | 9 |
| expr_19 | ExprNode | None (ram, 0x52ee58, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x52ee04 | 10 |
| expr_21 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52ee04 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x52ee04 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52ee04 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52ee04 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f8, 8), (const, 0x32, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x52ee08 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x900, 2) | — | — |
| stmt_32 | StmtNode | load | 0x52ee0c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52ee0c | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52ee0c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | branch | 0x52ee10 | 19 |
| expr_39 | ExprNode | None (ram, 0x52ee68, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x52ee14 | 20 |
| expr_41 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x52ee14 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x52ee14 | 22 |
| expr_45 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52ee14 | 23 |
| expr_47 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52ee14 | 24 |
| expr_49 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003b1, 8), (const, 0x7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x52ee14 | 25 |
| expr_51 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000110, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x52ee14 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_54 | StmtNode | call | 0x52ee1c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x31acd0, 8), (register, 0x40a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x52ee24 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x52ee24 | 29 |
| expr_59 | ExprNode | None (ram, 0x52ee60, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x52ee28 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52ee2c | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | call | 0x52ee34 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x31da50, 8), (register, 0x40a0, 4), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x52ee38 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x52ee3c | 34 |
| expr_69 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x52ee44 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | call | 0x52ee48 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x31acd0, 8), (register, 0x40a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x52ee50 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x52ee50 | 38 |
| expr_77 | ExprNode | None (ram, 0x52ee2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | load | 0x52ee58 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52ee58 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52ee58 | 41 |
| expr_83 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000c0, 8), (const, 0x94, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52ee58 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8), (const, 0x1b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52ee5c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x52ee5c | 44 |
| expr_89 | ExprNode | None (ram, 0x52ef44, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | load | 0x52ee68 | 45 |
| expr_91 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x52ee68 | 46 |
| expr_93 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_94 | StmtNode | assignment | 0x52ee68 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000130, 8), (const, 0x2e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x52ee68 | 48 |
| expr_97 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x52ee6c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52ee6c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x52ee70 | 51 |
| expr_103 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x52ee74 | 52 |
| expr_105 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002e1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x52ee74 | 53 |
| expr_107 | ExprNode | (unique, 0x10000140, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_108 | StmtNode | assignment | 0x52ee74 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000140, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x52ee74 | 55 |
| expr_111 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x52ee78 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52ee78 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x52ee7c | 58 |
| expr_117 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x52ee80 | 59 |
| expr_119 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x52ee80 | 60 |
| expr_121 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_122 | StmtNode | assignment | 0x52ee80 | 61 |
| expr_123 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x52ee80 | 62 |
| expr_125 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52ee80 | 63 |
| expr_127 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000158, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52ee80 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x52ee84 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x52ee84 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x52ee88 | 67 |
| expr_135 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x52ee8c | 68 |
| expr_137 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x52ee8c | 69 |
| expr_139 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_140 | StmtNode | assignment | 0x52ee8c | 70 |
| expr_141 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52ee8c | 71 |
| expr_143 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x52ee8c | 72 |
| expr_145 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000170, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x52ee8c | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000301, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x52ee90 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x52ee90 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x52ee94 | 76 |
| expr_153 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x52ee98 | 77 |
| expr_155 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x52ee98 | 78 |
| expr_157 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_158 | StmtNode | assignment | 0x52ee98 | 79 |
| expr_159 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x52ee98 | 80 |
| expr_161 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x6, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52ee98 | 81 |
| expr_163 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000188, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x52ee98 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000311, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x52ee9c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x52ee9c | 84 |
| expr_169 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x52eea0 | 85 |
| expr_171 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x52eea4 | 86 |
| expr_173 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000319, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x52eea4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_176 | StmtNode | assignment | 0x52eea4 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000198, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x52eea4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000319, 8) (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x52eea8 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x52eea8 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x52eeac | 92 |
| expr_185 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x52eeb0 | 93 |
| expr_187 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x52eeb0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_190 | StmtNode | assignment | 0x52eeb0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x38, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x52eeb0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000321, 8), (const, 0x2, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x52eeb0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000321, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x52eeb0 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000329, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x52eeb4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x52eeb4 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x52eeb8 | 101 |
| expr_203 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x52eebc | 102 |
| expr_205 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x52eebc | 103 |
| expr_207 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_208 | StmtNode | assignment | 0x52eebc | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c0, 8), (const, 0x3c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x52eebc | 105 |
| expr_211 | ExprNode | (unique, 0x10000331, 8) (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x52eec0 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x52eec0 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x52eec4 | 108 |
| expr_217 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | load | 0x52eec8 | 109 |
| expr_219 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x52eec8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_222 | StmtNode | assignment | 0x52eec8 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d0, 8), (const, 0x3e, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x52eec8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000339, 8) (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x52eecc | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x52eecc | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x52eed0 | 115 |
| expr_231 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x52eed4 | 116 |
| expr_233 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000341, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x52eed4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_236 | StmtNode | assignment | 0x52eed4 | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e0, 8), (const, 0x40, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x52eed4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000341, 8) (unique, 0xbe00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x52eed8 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x52eed8 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_244 | StmtNode | branch | 0x52eedc | 122 |
| expr_245 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | load | 0x52eee0 | 123 |
| expr_247 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x52eee0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_250 | StmtNode | assignment | 0x52eee0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x40, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x52eee0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x52eee0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x52eee0 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000351, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x52eee4 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x52eee4 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x52eee8 | 131 |
| expr_263 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x52eeec | 132 |
| expr_265 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x52eeec | 133 |
| expr_267 | ExprNode | (unique, 0x10000208, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_268 | StmtNode | assignment | 0x52eeec | 134 |
| expr_269 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x40, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x52eeec | 135 |
| expr_271 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000359, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x52eeec | 136 |
| expr_273 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000210, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x52eeec | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000361, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x52eef0 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x52eef0 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x52eef4 | 140 |
| expr_281 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | load | 0x52eef8 | 141 |
| expr_283 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x52eef8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48... | — | — |
| stmt_286 | StmtNode | assignment | 0x52eef8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x40, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x52eef8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000369, 8), (const, 0x6, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x52eef8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000228, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x52eef8 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000371, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x52eefc | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x52eefc | 148 |
| expr_297 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_298 | StmtNode | branch | 0x52ef00 | 149 |
| expr_299 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | load | 0x52ef04 | 150 |
| expr_301 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000379, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x52ef04 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x52ef04 | 152 |
| expr_305 | ExprNode | (unique, 0x10000240, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x52ef04 | 153 |
| expr_307 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000240, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x52ef08 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x52ef08 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x52ef0c | 156 |
| expr_313 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | load | 0x52ef10 | 157 |
| expr_315 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x52ef10 | 158 |
| expr_317 | ExprNode | (unique, 0x10000248, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48... | — | — |
| stmt_318 | StmtNode | assignment | 0x52ef10 | 159 |
| expr_319 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x52ef10 | 160 |
| expr_321 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000381, 8), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x52ef10 | 161 |
| expr_323 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000250, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x52ef10 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000389, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x52ef14 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x52ef14 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_330 | StmtNode | branch | 0x52ef18 | 165 |
| expr_331 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | load | 0x52ef1c | 166 |
| expr_333 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x52ef1c | 167 |
| expr_335 | ExprNode | (unique, 0x10000260, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48... | — | — |
| stmt_336 | StmtNode | assignment | 0x52ef1c | 168 |
| expr_337 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x52ef1c | 169 |
| expr_339 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x52ef1c | 170 |
| expr_341 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000268, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x52ef1c | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000399, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x52ef20 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x52ef20 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x52ef24 | 174 |
| expr_349 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x52ef28 | 175 |
| expr_351 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x52ef28 | 176 |
| expr_353 | ExprNode | (unique, 0x10000278, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48... | — | — |
| stmt_354 | StmtNode | assignment | 0x52ef28 | 177 |
| expr_355 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x52ef28 | 178 |
| expr_357 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100003a1, 8), (const, 0x6, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x52ef28 | 179 |
| expr_359 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000280, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x52ef28 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003a9, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x52ef2c | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x52ef2c | 182 |
| expr_365 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_366 | StmtNode | branch | 0x52ef30 | 183 |
| expr_367 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | load | 0x52ef34 | 184 |
| expr_369 | ExprNode | (unique, 0x100002d0, 4) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x52ef34 | 185 |
| expr_371 | ExprNode | (unique, 0x10000290, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48... | — | — |
| stmt_372 | StmtNode | assignment | 0x52ef34 | 186 |
| expr_373 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x52ef34 | 187 |
| expr_375 | ExprNode | (unique, 0x4bb00, 2) (unique, 0x100002d0, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x52ef38 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x52ef38 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_380 | StmtNode | load | 0x52ef44 | 190 |
| expr_381 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x52ef44 | 191 |
| expr_383 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x52ef44 | 192 |
| expr_385 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100000d0, 8), (const, 0x94, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x52ef44 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a0, 8), (const, 0x6, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x52ef48 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x52ef4c | 195 |
| expr_391 | ExprNode | None (ram, 0x52ef58, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | load | 0x52ef50 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x52ef50 | 197 |
| expr_395 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x568, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x52ef50 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e0, 8), (const, 0x6, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x52ef54 | 199 |
| expr_399 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007c, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x52ef54 | 200 |
| expr_401 | ExprNode | None (ram, 0x52ee60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x52ef54 | 201 |
| expr_403 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x100002d8, 1), (const, 0x4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x52ef54 | 202 |
| expr_405 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1000007b, 1), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x52ef54 | 203 |
| expr_407 | ExprNode | (unique, 0x100002d8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_408 | StmtNode | return | 0x52ef68 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x52ef68 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x52ef68 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | return | 0x52ef68 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x52ef68 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_418 | StmtNode | return | 0x52ef68 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x52ef68 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | return | 0x52ef68 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x52ef68 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | return | 0x52ef68 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x52ef68 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_430 | StmtNode | return | 0x52ef68 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52edec | (unique, 0xb700, 8) = int_sext((unique, 0x100002d4, 4)) | (unique, 0xb700, 8) | (unique, 0x100002d4, 4) | inferred |
| 1 | 0x52edec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x52edec | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x52edec | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x52edec | (unique, 0x100002d4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002d4, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x52edf0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x52edf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 7 | 0x52edf4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x7d00, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x7d00, 2) | inferred |
| 8 | 0x52edfc | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x4400, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x4400, 2) | inferred |
| 9 | 0x52ee00 | if ((register, 0x108, 1)) goto (ram, 0x52ee58, 1) |  | (ram, 0x52ee58, 1), (register, 0x108, 1) | inferred |
| 10 | 0x52ee04 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x52ee04 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 12 | 0x52ee04 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x52ee04 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x52ee04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f8, 8), (const, 0x32, 8) | inferred |
| 15 | 0x52ee08 | (register, 0x108, 1) = int_notequal((unique, 0x24900, 2), (const, 0x900, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x900, 2) | inferred |
| 16 | 0x52ee0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x52ee0c | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x52ee0c | (unique, 0xe300, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 19 | 0x52ee10 | if ((register, 0x108, 1)) goto (ram, 0x52ee68, 1) |  | (ram, 0x52ee68, 1), (register, 0x108, 1) | inferred |
| 20 | 0x52ee14 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x52ee14 | (register, 0x40a0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a0, 4) | (unique, 0x4ab00, 1) | inferred |
| 22 | 0x52ee14 | (unique, 0x10000108, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 23 | 0x52ee14 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x30, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x30, 8) | inferred |
| 24 | 0x52ee14 | (unique, 0x100003b9, 8) = (unique, 0x100003b1, 8) + (const, 0x7, 8) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x7, 8) | exact |
| 25 | 0x52ee14 | (unique, 0x100003b1, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000110, 8) | inferred |
| 26 | 0x52ee14 | (unique, 0xbc00, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b9, 8) | inferred |
| 27 | 0x52ee1c | (register, 0x4000, 4) = (ram, 0x31acd0, 8)((register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x31acd0, 8), (register, 0x40a0, 4) | inferred |
| 28 | 0x52ee24 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x52ee24 | if ((unique, 0x2400, 1)) goto (ram, 0x52ee60, 1) |  | (ram, 0x52ee60, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x52ee28 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x52ee2c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 32 | 0x52ee34 | (register, 0x4000, 4) = (ram, 0x31da50, 8)((register, 0x40a0, 4), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x31da50, 8), (register, 0x40a0, 4), (register, 0x40a8, 4) | inferred |
| 33 | 0x52ee38 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 34 | 0x52ee3c | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 35 | 0x52ee44 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 36 | 0x52ee48 | (register, 0x4000, 4) = (ram, 0x31acd0, 8)((register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x31acd0, 8), (register, 0x40a0, 4) | inferred |
| 37 | 0x52ee50 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x52ee50 | if ((unique, 0x2400, 1)) goto (ram, 0x52ee2c, 1) |  | (ram, 0x52ee2c, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x52ee58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x52ee58 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 41 | 0x52ee58 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x94, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000c0, 8), (const, 0x94, 8) | inferred |
| 42 | 0x52ee58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8), (const, 0x1b, 8) | inferred |
| 43 | 0x52ee5c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x52ee5c | if ((unique, 0x31500, 1)) goto (ram, 0x52ef44, 1) |  | (ram, 0x52ef44, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x52ee68 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 46 | 0x52ee68 | (unique, 0x10000130, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 47 | 0x52ee68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x2e, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000130, 8), (const, 0x2e, 8) | inferred |
| 48 | 0x52ee68 | (unique, 0x100002d9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002d9, 8) | (unique, 0xbe00, 8) | inferred |
| 49 | 0x52ee6c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 50 | 0x52ee6c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 51 | 0x52ee70 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 52 | 0x52ee74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 53 | 0x52ee74 | (unique, 0x10000140, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000140, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 54 | 0x52ee74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000140, 8), (const, 0x30, 8) | inferred |
| 55 | 0x52ee74 | (unique, 0x100002e1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002e1, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x52ee78 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 57 | 0x52ee78 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 58 | 0x52ee7c | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 59 | 0x52ee80 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x52ee80 | (unique, 0x10000150, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 61 | 0x52ee80 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x30, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x30, 8) | inferred |
| 62 | 0x52ee80 | (unique, 0x100002f1, 8) = (unique, 0x100002e9, 8) + (const, 0x2, 8) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x2, 8) | exact |
| 63 | 0x52ee80 | (unique, 0x100002e9, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000158, 8) | inferred |
| 64 | 0x52ee80 | (unique, 0xbe00, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f1, 8) | inferred |
| 65 | 0x52ee84 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 66 | 0x52ee84 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 67 | 0x52ee88 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 68 | 0x52ee8c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x52ee8c | (unique, 0x10000168, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 70 | 0x52ee8c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x30, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x30, 8) | inferred |
| 71 | 0x52ee8c | (unique, 0x10000301, 8) = (unique, 0x100002f9, 8) + (const, 0x4, 8) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | exact |
| 72 | 0x52ee8c | (unique, 0x100002f9, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000170, 8) | inferred |
| 73 | 0x52ee8c | (unique, 0xbe00, 8) = cast((unique, 0x10000301, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000301, 8) | inferred |
| 74 | 0x52ee90 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 75 | 0x52ee90 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 76 | 0x52ee94 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 77 | 0x52ee98 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x52ee98 | (unique, 0x10000180, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 79 | 0x52ee98 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x30, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x30, 8) | inferred |
| 80 | 0x52ee98 | (unique, 0x10000311, 8) = (unique, 0x10000309, 8) + (const, 0x6, 8) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x6, 8) | exact |
| 81 | 0x52ee98 | (unique, 0x10000309, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000188, 8) | inferred |
| 82 | 0x52ee98 | (unique, 0xbe00, 8) = cast((unique, 0x10000311, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000311, 8) | inferred |
| 83 | 0x52ee9c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 84 | 0x52ee9c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 85 | 0x52eea0 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 86 | 0x52eea4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 87 | 0x52eea4 | (unique, 0x10000198, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 88 | 0x52eea4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000198, 8), (const, 0x38, 8) | inferred |
| 89 | 0x52eea4 | (unique, 0x10000319, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000319, 8) | (unique, 0xbe00, 8) | inferred |
| 90 | 0x52eea8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 91 | 0x52eea8 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 92 | 0x52eeac | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 93 | 0x52eeb0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x52eeb0 | (unique, 0x100001a8, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 95 | 0x52eeb0 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x38, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x38, 8) | inferred |
| 96 | 0x52eeb0 | (unique, 0x10000329, 8) = (unique, 0x10000321, 8) + (const, 0x2, 8) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x2, 8) | exact |
| 97 | 0x52eeb0 | (unique, 0x10000321, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x10000321, 8) | (unique, 0x100001b0, 8) | inferred |
| 98 | 0x52eeb0 | (unique, 0xbe00, 8) = cast((unique, 0x10000329, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000329, 8) | inferred |
| 99 | 0x52eeb4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 100 | 0x52eeb4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 101 | 0x52eeb8 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 102 | 0x52eebc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 103 | 0x52eebc | (unique, 0x100001c0, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 104 | 0x52eebc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c0, 8), (const, 0x3c, 8) | inferred |
| 105 | 0x52eebc | (unique, 0x10000331, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000331, 8) | (unique, 0xbe00, 8) | inferred |
| 106 | 0x52eec0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 107 | 0x52eec0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 108 | 0x52eec4 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 109 | 0x52eec8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 110 | 0x52eec8 | (unique, 0x100001d0, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x100001d0, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 111 | 0x52eec8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x3e, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d0, 8), (const, 0x3e, 8) | inferred |
| 112 | 0x52eec8 | (unique, 0x10000339, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000339, 8) | (unique, 0xbe00, 8) | inferred |
| 113 | 0x52eecc | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 114 | 0x52eecc | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 115 | 0x52eed0 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 116 | 0x52eed4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 117 | 0x52eed4 | (unique, 0x100001e0, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x100001e0, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 118 | 0x52eed4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e0, 8), (const, 0x40, 8) | inferred |
| 119 | 0x52eed4 | (unique, 0x10000341, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000341, 8) | (unique, 0xbe00, 8) | inferred |
| 120 | 0x52eed8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 121 | 0x52eed8 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 122 | 0x52eedc | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 123 | 0x52eee0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 124 | 0x52eee0 | (unique, 0x100001f0, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x100001f0, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 125 | 0x52eee0 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x40, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x40, 8) | inferred |
| 126 | 0x52eee0 | (unique, 0x10000351, 8) = (unique, 0x10000349, 8) + (const, 0x2, 8) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x2, 8) | exact |
| 127 | 0x52eee0 | (unique, 0x10000349, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x10000349, 8) | (unique, 0x100001f8, 8) | inferred |
| 128 | 0x52eee0 | (unique, 0xbe00, 8) = cast((unique, 0x10000351, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000351, 8) | inferred |
| 129 | 0x52eee4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 130 | 0x52eee4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 131 | 0x52eee8 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 132 | 0x52eeec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 133 | 0x52eeec | (unique, 0x10000208, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000208, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 134 | 0x52eeec | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x40, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x40, 8) | inferred |
| 135 | 0x52eeec | (unique, 0x10000361, 8) = (unique, 0x10000359, 8) + (const, 0x4, 8) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x4, 8) | exact |
| 136 | 0x52eeec | (unique, 0x10000359, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000210, 8) | inferred |
| 137 | 0x52eeec | (unique, 0xbe00, 8) = cast((unique, 0x10000361, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000361, 8) | inferred |
| 138 | 0x52eef0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 139 | 0x52eef0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 140 | 0x52eef4 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 141 | 0x52eef8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x52eef8 | (unique, 0x10000220, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 143 | 0x52eef8 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x40, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x40, 8) | inferred |
| 144 | 0x52eef8 | (unique, 0x10000371, 8) = (unique, 0x10000369, 8) + (const, 0x6, 8) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x6, 8) | exact |
| 145 | 0x52eef8 | (unique, 0x10000369, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000228, 8) | inferred |
| 146 | 0x52eef8 | (unique, 0xbe00, 8) = cast((unique, 0x10000371, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000371, 8) | inferred |
| 147 | 0x52eefc | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 148 | 0x52eefc | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 149 | 0x52ef00 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 150 | 0x52ef04 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000379, 8) | exact |
| 151 | 0x52ef04 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8) | inferred |
| 152 | 0x52ef04 | (unique, 0x10000240, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 153 | 0x52ef04 | (unique, 0x10000379, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000240, 8) | inferred |
| 154 | 0x52ef08 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 155 | 0x52ef08 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 156 | 0x52ef0c | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 157 | 0x52ef10 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 158 | 0x52ef10 | (unique, 0x10000248, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)) | (unique, 0x10000248, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8) | inferred |
| 159 | 0x52ef10 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 160 | 0x52ef10 | (unique, 0x10000389, 8) = (unique, 0x10000381, 8) + (const, 0x2, 8) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x2, 8) | exact |
| 161 | 0x52ef10 | (unique, 0x10000381, 8) = cast((unique, 0x10000250, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000250, 8) | inferred |
| 162 | 0x52ef10 | (unique, 0xbe00, 8) = cast((unique, 0x10000389, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000389, 8) | inferred |
| 163 | 0x52ef14 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 164 | 0x52ef14 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 165 | 0x52ef18 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 166 | 0x52ef1c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 167 | 0x52ef1c | (unique, 0x10000260, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)) | (unique, 0x10000260, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8) | inferred |
| 168 | 0x52ef1c | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 169 | 0x52ef1c | (unique, 0x10000399, 8) = (unique, 0x10000391, 8) + (const, 0x4, 8) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (const, 0x4, 8) | exact |
| 170 | 0x52ef1c | (unique, 0x10000391, 8) = cast((unique, 0x10000268, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000268, 8) | inferred |
| 171 | 0x52ef1c | (unique, 0xbe00, 8) = cast((unique, 0x10000399, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000399, 8) | inferred |
| 172 | 0x52ef20 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 173 | 0x52ef20 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 174 | 0x52ef24 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 175 | 0x52ef28 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 176 | 0x52ef28 | (unique, 0x10000278, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)) | (unique, 0x10000278, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8) | inferred |
| 177 | 0x52ef28 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 178 | 0x52ef28 | (unique, 0x100003a9, 8) = (unique, 0x100003a1, 8) + (const, 0x6, 8) | (unique, 0x100003a9, 8) | (unique, 0x100003a1, 8), (const, 0x6, 8) | exact |
| 179 | 0x52ef28 | (unique, 0x100003a1, 8) = cast((unique, 0x10000280, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000280, 8) | inferred |
| 180 | 0x52ef28 | (unique, 0xbe00, 8) = cast((unique, 0x100003a9, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a9, 8) | inferred |
| 181 | 0x52ef2c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 182 | 0x52ef2c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 183 | 0x52ef30 | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 184 | 0x52ef34 | (unique, 0x100002d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d0, 4) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 185 | 0x52ef34 | (unique, 0x10000290, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)) | (unique, 0x10000290, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8) | inferred |
| 186 | 0x52ef34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 187 | 0x52ef34 | (unique, 0x4bb00, 2) = subpiece((unique, 0x100002d0, 4), (const, 0x0, 4)) | (unique, 0x4bb00, 2) | (unique, 0x100002d0, 4), (const, 0x0, 4) | inferred |
| 188 | 0x52ef38 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 189 | 0x52ef38 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 190 | 0x52ef44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 191 | 0x52ef44 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 192 | 0x52ef44 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x94, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100000d0, 8), (const, 0x94, 8) | inferred |
| 193 | 0x52ef44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a0, 8), (const, 0x6, 8) | inferred |
| 194 | 0x52ef48 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 195 | 0x52ef4c | if ((register, 0x108, 1)) goto (ram, 0x52ef58, 1) |  | (ram, 0x52ef58, 1), (register, 0x108, 1) | inferred |
| 196 | 0x52ef50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x52ef50 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 198 | 0x52ef50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e0, 8), (const, 0x6, 8) | inferred |
| 199 | 0x52ef54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007c, 1), (const, 0x0, 1) | inferred |
| 200 | 0x52ef54 | if ((unique, 0x30c00, 1)) goto (ram, 0x52ee60, 1) |  | (ram, 0x52ee60, 1), (unique, 0x30c00, 1) | inferred |
| 201 | 0x52ef54 | (unique, 0x1000007b, 1) = int_right((unique, 0x100002d8, 1), (const, 0x4, 4)) | (unique, 0x1000007b, 1) | (unique, 0x100002d8, 1), (const, 0x4, 4) | inferred |
| 202 | 0x52ef54 | (unique, 0x1000007c, 1) = int_and((unique, 0x1000007b, 1), (const, 0x1, 1)) | (unique, 0x1000007c, 1) | (unique, 0x1000007b, 1), (const, 0x1, 1) | inferred |
| 203 | 0x52ef54 | (unique, 0x100002d8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002d8, 1) | (unique, 0x4a100, 1) | inferred |
| 204 | 0x52ef68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 205 | 0x52ef68 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 206 | 0x52ef68 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 207 | 0x52ef68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 208 | 0x52ef68 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 209 | 0x52ef68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 210 | 0x52ef68 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 211 | 0x52ef68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 212 | 0x52ef68 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 213 | 0x52ef68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 214 | 0x52ef68 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 215 | 0x52ef68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x52edcc\n0x52ee00"]
    BB1["Block 1\n0x52ee58\n0x52ee5c"]
    BB2["Block 2\n0x52ef44\n0x52ef4c"]
    BB3["Block 3\n0x52ef58\n0x52ef68"]
    BB4["Block 4\n0x52ef50\n0x52ef54"]
    BB5["Block 5\n0x52ef58\n0x52ef68"]
    BB6["Block 6\n0x52ee04\n0x52ee10"]
    BB7["Block 7\n0x52ee68\n0x52ee70"]
    BB8["Block 8\n0x52ee74\n0x52ee7c"]
    BB9["Block 9\n0x52ee80\n0x52ee88"]
    BB10["Block 10\n0x52ee8c\n0x52ee94"]
    BB11["Block 11\n0x52ee98\n0x52eea0"]
    BB12["Block 12\n0x52eea4\n0x52eeac"]
    BB13["Block 13\n0x52eeb0\n0x52eeb8"]
    BB14["Block 14\n0x52eebc\n0x52eec4"]
    BB15["Block 15\n0x52eec8\n0x52eed0"]
    BB16["Block 16\n0x52eed4\n0x52eedc"]
    BB17["Block 17\n0x52eee0\n0x52eee8"]
    BB18["Block 18\n0x52eeec\n0x52eef4"]
    BB19["Block 19\n0x52eef8\n0x52ef00"]
    BB20["Block 20\n0x52ef04\n0x52ef0c"]
    BB21["Block 21\n0x52ef10\n0x52ef18"]
    BB22["Block 22\n0x52ef1c\n0x52ef24"]
    BB23["Block 23\n0x52ef28\n0x52ef30"]
    BB24["Block 24\n0x52ef34\n0x52ef68"]
    BB25["Block 25\n0x52ef58\n0x52ef68"]
    BB26["Block 26\n0x52ee14\n0x52ee24"]
    BB27["Block 27\n0x52ee28\n0x52ee28"]
    BB28["Block 28\n0x52ee2c\n0x52ee3c"]
    BB29["Block 29\n0x52ef58\n0x52ef68"]
    BB30["Block 30\n0x52ee40\n0x52ee50"]
    BB31["Block 31\n0x52ee60\n0x52ef68"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB29
    BB4 -->|"branch false"| BB31
    BB4 -->|"branch true"| BB29
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB29
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52edcc | 0x52ee00 | 0 | 2 |
| 1 | 0x52ee58 | 0x52ee5c | 1 | 2 |
| 2 | 0x52ef44 | 0x52ef4c | 1 | 2 |
| 3 | 0x52ef58 | 0x52ef68 | 1 | 0 |
| 4 | 0x52ef50 | 0x52ef54 | 1 | 2 |
| 5 | 0x52ef58 | 0x52ef68 | 1 | 0 |
| 6 | 0x52ee04 | 0x52ee10 | 1 | 2 |
| 7 | 0x52ee68 | 0x52ee70 | 1 | 2 |
| 8 | 0x52ee74 | 0x52ee7c | 1 | 2 |
| 9 | 0x52ee80 | 0x52ee88 | 1 | 2 |
| 10 | 0x52ee8c | 0x52ee94 | 1 | 2 |
| 11 | 0x52ee98 | 0x52eea0 | 1 | 2 |
| 12 | 0x52eea4 | 0x52eeac | 1 | 2 |
| 13 | 0x52eeb0 | 0x52eeb8 | 1 | 2 |
| 14 | 0x52eebc | 0x52eec4 | 1 | 2 |
| 15 | 0x52eec8 | 0x52eed0 | 1 | 2 |
| 16 | 0x52eed4 | 0x52eedc | 1 | 2 |
| 17 | 0x52eee0 | 0x52eee8 | 1 | 2 |
| 18 | 0x52eeec | 0x52eef4 | 1 | 2 |
| 19 | 0x52eef8 | 0x52ef00 | 1 | 2 |
| 20 | 0x52ef04 | 0x52ef0c | 1 | 2 |
| 21 | 0x52ef10 | 0x52ef18 | 1 | 2 |
| 22 | 0x52ef1c | 0x52ef24 | 1 | 2 |
| 23 | 0x52ef28 | 0x52ef30 | 1 | 2 |
| 24 | 0x52ef34 | 0x52ef68 | 1 | 0 |
| 25 | 0x52ef58 | 0x52ef68 | 17 | 0 |
| 26 | 0x52ee14 | 0x52ee24 | 1 | 2 |
| 27 | 0x52ee28 | 0x52ee28 | 1 | 1 |
| 28 | 0x52ee2c | 0x52ee3c | 2 | 2 |
| 29 | 0x52ef58 | 0x52ef68 | 1 | 0 |
| 30 | 0x52ee40 | 0x52ee50 | 1 | 2 |
| 31 | 0x52ee60 | 0x52ef68 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x52edcc\n0x52ee03"]
    BB1["Block 1\n0x52ee04\n0x52ee13"]
    BB2["Block 2\n0x52ee14\n0x52ee27"]
    BB3["Block 3\n0x52ee28\n0x52ee2b"]
    BB4["Block 4\n0x52ee2c\n0x52ee3f"]
    BB5["Block 5\n0x52ee40\n0x52ee53"]
    BB6["Block 6\n0x52ee54\n0x52ee57"]
    BB7["Block 7\n0x52ee58\n0x52ee5f"]
    BB8["Block 8\n0x52ee60\n0x52ee67"]
    BB9["Block 9\n0x52ee68\n0x52ee73"]
    BB10["Block 10\n0x52ee74\n0x52ee7f"]
    BB11["Block 11\n0x52ee80\n0x52ee8b"]
    BB12["Block 12\n0x52ee8c\n0x52ee97"]
    BB13["Block 13\n0x52ee98\n0x52eea3"]
    BB14["Block 14\n0x52eea4\n0x52eeaf"]
    BB15["Block 15\n0x52eeb0\n0x52eebb"]
    BB16["Block 16\n0x52eebc\n0x52eec7"]
    BB17["Block 17\n0x52eec8\n0x52eed3"]
    BB18["Block 18\n0x52eed4\n0x52eedf"]
    BB19["Block 19\n0x52eee0\n0x52eeeb"]
    BB20["Block 20\n0x52eeec\n0x52eef7"]
    BB21["Block 21\n0x52eef8\n0x52ef03"]
    BB22["Block 22\n0x52ef04\n0x52ef0f"]
    BB23["Block 23\n0x52ef10\n0x52ef1b"]
    BB24["Block 24\n0x52ef1c\n0x52ef27"]
    BB25["Block 25\n0x52ef28\n0x52ef33"]
    BB26["Block 26\n0x52ef34\n0x52ef43"]
    BB27["Block 27\n0x52ef44\n0x52ef4f"]
    BB28["Block 28\n0x52ef50\n0x52ef57"]
    BB29["Block 29\n0x52ef58\n0x52ef5b"]
    BB30["Block 30\n0x52ef5c\n0x52ef6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB29
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB30
    BB9 -->|"CONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB29
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB29
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB8
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52edcc | 0x52ee03 | 14 |
| 1 | 0x52ee04 | 0x52ee13 | 4 |
| 2 | 0x52ee14 | 0x52ee27 | 5 |
| 3 | 0x52ee28 | 0x52ee2b | 1 |
| 4 | 0x52ee2c | 0x52ee3f | 5 |
| 5 | 0x52ee40 | 0x52ee53 | 5 |
| 6 | 0x52ee54 | 0x52ee57 | 1 |
| 7 | 0x52ee58 | 0x52ee5f | 2 |
| 8 | 0x52ee60 | 0x52ee67 | 2 |
| 9 | 0x52ee68 | 0x52ee73 | 3 |
| 10 | 0x52ee74 | 0x52ee7f | 3 |
| 11 | 0x52ee80 | 0x52ee8b | 3 |
| 12 | 0x52ee8c | 0x52ee97 | 3 |
| 13 | 0x52ee98 | 0x52eea3 | 3 |
| 14 | 0x52eea4 | 0x52eeaf | 3 |
| 15 | 0x52eeb0 | 0x52eebb | 3 |
| 16 | 0x52eebc | 0x52eec7 | 3 |
| 17 | 0x52eec8 | 0x52eed3 | 3 |
| 18 | 0x52eed4 | 0x52eedf | 3 |
| 19 | 0x52eee0 | 0x52eeeb | 3 |
| 20 | 0x52eeec | 0x52eef7 | 3 |
| 21 | 0x52eef8 | 0x52ef03 | 3 |
| 22 | 0x52ef04 | 0x52ef0f | 3 |
| 23 | 0x52ef10 | 0x52ef1b | 3 |
| 24 | 0x52ef1c | 0x52ef27 | 3 |
| 25 | 0x52ef28 | 0x52ef33 | 3 |
| 26 | 0x52ef34 | 0x52ef43 | 4 |
| 27 | 0x52ef44 | 0x52ef4f | 3 |
| 28 | 0x52ef50 | 0x52ef57 | 2 |
| 29 | 0x52ef58 | 0x52ef5b | 1 |
| 30 | 0x52ef5c | 0x52ef6b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 6 | 26 |
| 26 | 27 |
| 27 | 28 |
| 0 | 29 |
| 28 | 30 |
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelId | typedef uint32 dword |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31acd0, 8) |
| call_arg | callee: (ram, 0x31da50, 8) |
| call_arg | callee: (ram, 0x31acd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsValidModForVehicle["IsValidModForVehicle"]
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> IsValidModForVehicle
    GetNumWheelUpgrades_callee["GetNumWheelUpgrades"]
    IsValidModForVehicle -->|"call"| GetNumWheelUpgrades_callee
    GetWheelUpgrade_callee["GetWheelUpgrade"]
    IsValidModForVehicle -->|"call"| GetWheelUpgrade_callee
    GetNumWheelUpgrades_callee["GetNumWheelUpgrades"]
    IsValidModForVehicle -->|"call"| GetNumWheelUpgrades_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadShop` | `CShopping` | `0x52eb04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumWheelUpgrades` | `CVehicleModelInfo` | `0x31acd0` | `0x52ee1c` | No | Yes | GetNumWheelUpgrades |
| `GetWheelUpgrade` | `CVehicleModelInfo` | `0x31da50` | `0x52ee34` | No | Yes | GetWheelUpgrade |
| `GetNumWheelUpgrades` | `CVehicleModelInfo` | `0x31acd0` | `0x52ee48` | No | Yes | GetNumWheelUpgrades |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873258` | — | — | INDIRECTION | No | Yes |
| `0x8bb0a8` | — | — | DATA | No | Yes |
| `0x52ecdc` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | IsValidModForVehicle | — | WRITE | Yes | Yes |
