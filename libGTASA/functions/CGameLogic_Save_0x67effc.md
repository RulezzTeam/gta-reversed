# Function: `Save`

> **Qualified Name:** `CGameLogic::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67effc` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x67effc` .. `0x67f12f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3183
DWARF DIE: cf2c98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67effc
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: Int32 * | Int32
 * TYPE: float * | float
 * TYPE: undefined8 | undefined8
 * TYPE: UInt32 * | UInt32
 * TYPE: long | long
 * TYPE: CVector * | CVector
 */

/* savegame_overlay.cpp:3183
   DWARF DIE: cf2c98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGameLogic::Save(void)

{
  Int32 *pData;
  UInt32 *pData_00;
  undefined8 *pData_01;
  float *pData_02;
  undefined8 uVar1;
  long lVar2;
  CVector *pCVar3;
  
                    /* Unresolved local var: Int32 C@[???] */
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = NumAfterDeathStartPoints;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&bPenaltyForDeathApplies,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&bPenaltyForArrestApplies,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&GameState,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pData_00 = malloc(4);
  *pData_00 = TimeOfLastEvent;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
  free(pData_00);
  if (0 < NumAfterDeathStartPoints) {
    lVar2 = 0;
    pCVar3 = AfterDeathStartPoints;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
      pData_01 = malloc(0xc);
      uVar1 = *(undefined8 *)&pCVar3->super_RwV3d;
      *(RwReal *)(pData_01 + 1) = (pCVar3->super_RwV3d).z;
      *pData_01 = uVar1;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,0xc);
      free(pData_01);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
      pData_02 = malloc(4);
      *pData_02 = AfterDeathStartPointOrientations[lVar2];
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_02,4);
      free(pData_02);
      lVar2 = lVar2 + 1;
      pCVar3 = pCVar3 + 1;
    } while (lVar2 < NumAfterDeathStartPoints);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67f014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1 | `0x67f014` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67f014` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67f02c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa82144, 4)` | Store value to memory address |
| 4 | `0x67f02c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67f02c` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67f030` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 7 | `0x67f030` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67f030` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67f038` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x67f038` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67f038` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67f048` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000094, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x67f048` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67f048` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67f048` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0x95f82c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x67f058` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000009c, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x67f058` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67f058` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67f058` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x95f82d, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x67f068` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100000a4, 8), (const, 0x1, 4)` | Direct function call |
| 21 | `0x67f068` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67f068` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67f068` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xa82111, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x67f070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 25 | `0x67f070` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67f070` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67f088` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa82114, 4)` | Store value to memory address |
| 28 | `0x67f088` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67f088` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67f08c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 31 | `0x67f08c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67f08c` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67f094` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x67f094` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67f094` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67f0a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa82144, 4)` | Signed integer less-than (<) |
| 37 | `0x67f0a0` | **CBRANCH** | `` | `(ram, 0x67f118, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x67f0ac` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0xa82148, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x67f0b4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x67f0b4` | **COPY** | `(unique, 0x100000f4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 41 | `0x67f0b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x67f0b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000f4, 8), (unique, 0x100000fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x67f0b8` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x67f0b8` | **MULTIEQUAL** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (ram, 0xa82144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x67f0bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 46 | `0x67f0bc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67f0bc` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67f0c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x67f0c0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x67f0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x67f0c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 52 | `0x67f0c4` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x67f0c4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x67f0c4` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 55 | `0x67f0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x67f0d0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67f0d0` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67f0d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x67f0d0` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 60 | `0x67f0d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 61 | `0x67f0d4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67f0d4` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67f0d8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 64 | `0x67f0d8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67f0d8` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67f0e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x67f0e0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67f0e0` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67f0e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 70 | `0x67f0e8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67f0e8` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67f0ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x67f0ec` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xa82208, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x67f0ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ac, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x67f0f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 76 | `0x67f0f8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67f0f8` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67f0fc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 79 | `0x67f0fc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67f0fc` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67f104` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x67f104` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67f104` | **INDIRECT** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67f108` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa82144, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x67f10c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x67f114` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 87 | `0x67f114` | **CBRANCH** | `` | `(ram, 0x67f0b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x67f114` | **COPY** | `(unique, 0x100000fc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 89 | `0x67f118` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x67f118` | **MULTIEQUAL** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4), (ram, 0xa82144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x67f12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x67f12c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x67f12c` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 94 | `0x67f12c` | **COPY** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 30 | 45 | 15 |
| pData_02 | (register, 0x4000, 8) | ? | — | 130 | 145 | 15 |
| uVar1 | (register, 0x4048, 8) | ? | — | 114 | 122 | 8 |
| pData_00 | (register, 0x4000, 8) | ? | — | 66 | 81 | 15 |
| pData_01 | (register, 0x4000, 8) | ? | — | 108 | 702 | 594 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 152 | 517 | 365 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 152 | 703 | 551 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 103 | 517 | 414 |
| pCVar3 | (unique, 0x100000f4, 8) | ? | — | 519 | 709 | 190 |
| pCVar3 | (unique, 0x100000fc, 8) | ? | — | 519 | 710 | 191 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 519 | 707 | 188 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x67f0b8 | PTRADD@0x67f0ec, INT_ADD@0x67f10c |
| pCVar3 | (register, 0x40b0, 8) | 0x67f0b8 | PTRSUB@0x67f0c0, PTRADD@0x67f0c4, PTRSUB@0x67f0c4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67effc | — |
| block_1 | BlockNode | B1 | 0x67f0a4 | — |
| block_2 | BlockNode | B2 | 0x67f0b8 | — |
| block_3 | BlockNode | B3 | 0x67f118 | — |
| stmt_0 | StmtNode | call | 0x67f014 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67f014 | 1 |
| expr_3 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67f014 | 2 |
| expr_5 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | store | 0x67f02c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa82144, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67f02c | 4 |
| expr_9 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67f02c | 5 |
| expr_11 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | call | 0x67f030 | 6 |
| expr_13 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67f030 | 7 |
| expr_15 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67f030 | 8 |
| expr_17 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | call | 0x67f038 | 9 |
| expr_19 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67f038 | 10 |
| expr_21 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67f038 | 11 |
| expr_23 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | call | 0x67f048 | 12 |
| expr_25 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000094, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67f048 | 13 |
| expr_27 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67f048 | 14 |
| expr_29 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67f048 | 15 |
| expr_31 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0x95f82c, 8) | — | — |
| stmt_32 | StmtNode | call | 0x67f058 | 16 |
| expr_33 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000009c, 8), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67f058 | 17 |
| expr_35 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67f058 | 18 |
| expr_37 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67f058 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x95f82d, 8) | — | — |
| stmt_40 | StmtNode | call | 0x67f068 | 20 |
| expr_41 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x100000a4, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67f068 | 21 |
| expr_43 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67f068 | 22 |
| expr_45 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67f068 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xa82111, 8) | — | — |
| stmt_48 | StmtNode | call | 0x67f070 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67f070 | 25 |
| expr_51 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67f070 | 26 |
| expr_53 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | store | 0x67f088 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa82114, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67f088 | 28 |
| expr_57 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67f088 | 29 |
| expr_59 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | call | 0x67f08c | 30 |
| expr_61 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67f08c | 31 |
| expr_63 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67f08c | 32 |
| expr_65 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | call | 0x67f094 | 33 |
| expr_67 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x67f094 | 34 |
| expr_69 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67f094 | 35 |
| expr_71 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x51, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67f0a0 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa82144, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x67f0a0 | 37 |
| expr_75 | ExprNode | None (ram, 0x67f118, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x67f0ac | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8), (const, 0xa82148, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x67f0b4 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x67f0b4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67f0b8 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x67f0b8 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x67f0b8 | 43 |
| expr_87 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (ram, 0xa82114, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67f0b8 | 44 |
| expr_89 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (ram, 0xa82144, 4) | — | — |
| stmt_90 | StmtNode | call | 0x67f0bc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x67f0bc | 46 |
| expr_93 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67f0bc | 47 |
| expr_95 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | load | 0x67f0c0 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67f0c0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67f0c0 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x67f0c4 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67f0c4 | 52 |
| expr_105 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67f0c4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x67f0c4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x67f0d0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67f0d0 | 56 |
| expr_113 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67f0d0 | 57 |
| expr_115 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67f0d0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x67f0d0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | store | 0x67f0d4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x67f0d4 | 61 |
| expr_123 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x7a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67f0d4 | 62 |
| expr_125 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x7a, 4) | — | — |
| stmt_126 | StmtNode | call | 0x67f0d8 | 63 |
| expr_127 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67f0d8 | 64 |
| expr_129 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67f0d8 | 65 |
| expr_131 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x7c, 4) | — | — |
| stmt_132 | StmtNode | call | 0x67f0e0 | 66 |
| expr_133 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67f0e0 | 67 |
| expr_135 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x7f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67f0e0 | 68 |
| expr_137 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x7f, 4) | — | — |
| stmt_138 | StmtNode | call | 0x67f0e8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x67f0e8 | 70 |
| expr_141 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x82, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67f0e8 | 71 |
| expr_143 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x82, 4) | — | — |
| stmt_144 | StmtNode | load | 0x67f0ec | 72 |
| expr_145 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x67f0ec | 73 |
| expr_147 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xa82208, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x67f0ec | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ac, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | store | 0x67f0f8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67f0f8 | 76 |
| expr_153 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x8c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67f0f8 | 77 |
| expr_155 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x8c, 4) | — | — |
| stmt_156 | StmtNode | call | 0x67f0fc | 78 |
| expr_157 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67f0fc | 79 |
| expr_159 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x8e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67f0fc | 80 |
| expr_161 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x8e, 4) | — | — |
| stmt_162 | StmtNode | call | 0x67f104 | 81 |
| expr_163 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x67f104 | 82 |
| expr_165 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x91, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67f104 | 83 |
| expr_167 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (const, 0x91, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67f108 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (ram, 0xa82144, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67f10c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x67f114 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x67f114 | 87 |
| expr_175 | ExprNode | None (ram, 0x67f0b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x67f114 | 88 |
| expr_177 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40b0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x67f118 | 89 |
| expr_179 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (ram, 0xa82114, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67f118 | 90 |
| expr_181 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4), (ram, 0xa82144, 4) | — | — |
| stmt_182 | StmtNode | return | 0x67f12c | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x67f12c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x67f12c | 93 |
| expr_187 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67f12c | 94 |
| expr_189 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67f014 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 1 | 0x67f014 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x1e, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x67f014 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x1e, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x67f02c | *((register, 0x4000, 8)) = (ram, 0xa82144, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa82144, 4) | exact |
| 4 | 0x67f02c | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x28, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x28, 4) | inferred |
| 5 | 0x67f02c | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x28, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x28, 4) | inferred |
| 6 | 0x67f030 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 7 | 0x67f030 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x2a, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x67f030 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x2a, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x67f038 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x67f038 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x2d, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x2d, 4) | inferred |
| 11 | 0x67f038 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x2d, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x67f048 | (ram, 0x32eaa0, 8)((unique, 0x10000094, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000094, 8), (const, 0x1, 4) | inferred |
| 13 | 0x67f048 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x33, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x33, 4) | inferred |
| 14 | 0x67f048 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x33, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x33, 4) | inferred |
| 15 | 0x67f048 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0x95f82c, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0x95f82c, 8) | inferred |
| 16 | 0x67f058 | (ram, 0x32eaa0, 8)((unique, 0x1000009c, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000009c, 8), (const, 0x1, 4) | inferred |
| 17 | 0x67f058 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x39, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x39, 4) | inferred |
| 18 | 0x67f058 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x39, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x39, 4) | inferred |
| 19 | 0x67f058 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x95f82d, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x95f82d, 8) | inferred |
| 20 | 0x67f068 | (ram, 0x32eaa0, 8)((unique, 0x100000a4, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100000a4, 8), (const, 0x1, 4) | inferred |
| 21 | 0x67f068 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x3f, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x67f068 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x3f, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x3f, 4) | inferred |
| 23 | 0x67f068 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xa82111, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xa82111, 8) | inferred |
| 24 | 0x67f070 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 25 | 0x67f070 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x42, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x42, 4) | inferred |
| 26 | 0x67f070 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x42, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x42, 4) | inferred |
| 27 | 0x67f088 | *((register, 0x4000, 8)) = (ram, 0xa82114, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa82114, 4) | exact |
| 28 | 0x67f088 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x4c, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x4c, 4) | inferred |
| 29 | 0x67f088 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x4c, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x4c, 4) | inferred |
| 30 | 0x67f08c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 31 | 0x67f08c | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x4e, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x4e, 4) | inferred |
| 32 | 0x67f08c | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x4e, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x4e, 4) | inferred |
| 33 | 0x67f094 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x67f094 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x51, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x51, 4) | inferred |
| 35 | 0x67f094 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x51, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x51, 4) | inferred |
| 36 | 0x67f0a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa82144, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa82144, 4) | inferred |
| 37 | 0x67f0a0 | if ((unique, 0x2400, 1)) goto (ram, 0x67f118, 1) |  | (ram, 0x67f118, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x67f0ac | (register, 0x40b0, 8) = ptrsub((const, 0x0, 8), (const, 0xa82148, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8), (const, 0xa82148, 8) | inferred |
| 39 | 0x67f0b4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x67f0b4 | (unique, 0x100000f4, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40b0, 8) | inferred |
| 41 | 0x67f0b8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x67f0b8 | (register, 0x40b0, 8) = phi((unique, 0x100000f4, 8), (unique, 0x100000fc, 8)) | (register, 0x40b0, 8) | (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | inferred |
| 43 | 0x67f0b8 | (ram, 0xa82114, 4) = phi((ram, 0xa82114, 4), (ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (ram, 0xa82114, 4) | inferred |
| 44 | 0x67f0b8 | (ram, 0xa82144, 4) = phi((ram, 0xa82144, 4), (ram, 0xa82144, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (ram, 0xa82144, 4) | inferred |
| 45 | 0x67f0bc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 46 | 0x67f0bc | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x6c, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x6c, 4) | inferred |
| 47 | 0x67f0bc | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x6c, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x6c, 4) | inferred |
| 48 | 0x67f0c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x67f0c0 | (unique, 0x100000cc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x67f0c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 51 | 0x67f0c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 52 | 0x67f0c4 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 53 | 0x67f0c4 | (unique, 0x100000e4, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x67f0c4 | (unique, 0x10000104, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000e4, 8) | inferred |
| 55 | 0x67f0d0 | *((unique, 0x1000010c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x67f0d0 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x78, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x78, 4) | inferred |
| 57 | 0x67f0d0 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x78, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x78, 4) | inferred |
| 58 | 0x67f0d0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x67f0d0 | (unique, 0x1000010c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc000, 8) | inferred |
| 60 | 0x67f0d4 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 61 | 0x67f0d4 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x7a, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x7a, 4) | inferred |
| 62 | 0x67f0d4 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x7a, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x7a, 4) | inferred |
| 63 | 0x67f0d8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 64 | 0x67f0d8 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x7c, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x7c, 4) | inferred |
| 65 | 0x67f0d8 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x7c, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x7c, 4) | inferred |
| 66 | 0x67f0e0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x67f0e0 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x7f, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x7f, 4) | inferred |
| 68 | 0x67f0e0 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x7f, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x7f, 4) | inferred |
| 69 | 0x67f0e8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 70 | 0x67f0e8 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x82, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x82, 4) | inferred |
| 71 | 0x67f0e8 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x82, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x82, 4) | inferred |
| 72 | 0x67f0ec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x67f0ec | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xa82208, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xa82208, 8) | inferred |
| 74 | 0x67f0ec | (unique, 0xe300, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ac, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 75 | 0x67f0f8 | *((register, 0x4000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | exact |
| 76 | 0x67f0f8 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x8c, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x8c, 4) | inferred |
| 77 | 0x67f0f8 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x8c, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x8c, 4) | inferred |
| 78 | 0x67f0fc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 79 | 0x67f0fc | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x8e, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x8e, 4) | inferred |
| 80 | 0x67f0fc | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x8e, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x8e, 4) | inferred |
| 81 | 0x67f104 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x67f104 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x91, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x91, 4) | inferred |
| 83 | 0x67f104 | (ram, 0xa82144, 4) = indirect((ram, 0xa82144, 4), (const, 0x91, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (const, 0x91, 4) | inferred |
| 84 | 0x67f108 | (register, 0x4040, 8) = int_sext((ram, 0xa82144, 4)) | (register, 0x4040, 8) | (ram, 0xa82144, 4) | inferred |
| 85 | 0x67f10c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 86 | 0x67f114 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x67f114 | if ((unique, 0x2400, 1)) goto (ram, 0x67f0b8, 1) |  | (ram, 0x67f0b8, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x67f114 | (unique, 0x100000fc, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40b0, 8) | inferred |
| 89 | 0x67f118 | (ram, 0xa82114, 4) = phi((ram, 0xa82114, 4), (ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (ram, 0xa82114, 4) | inferred |
| 90 | 0x67f118 | (ram, 0xa82144, 4) = phi((ram, 0xa82144, 4), (ram, 0xa82144, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4), (ram, 0xa82144, 4) | inferred |
| 91 | 0x67f12c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x67f12c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 93 | 0x67f12c | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 94 | 0x67f12c | (ram, 0xa82144, 4) = copy((ram, 0xa82144, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x67effc\n0x67f0a0"]
    BB1["Block 1\n0x67f0a4\n0x67f0b4"]
    BB2["Block 2\n0x67f0b8\n0x67f114"]
    BB3["Block 3\n0x67f118\n0x67f12c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67effc | 0x67f0a0 | 0 | 2 |
| 1 | 0x67f0a4 | 0x67f0b4 | 1 | 1 |
| 2 | 0x67f0b8 | 0x67f114 | 2 | 2 |
| 3 | 0x67f118 | 0x67f12c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x67effc\n0x67f0a3"]
    BB1["Block 1\n0x67f0a4\n0x67f0b7"]
    BB2["Block 2\n0x67f0b8\n0x67f117"]
    BB3["Block 3\n0x67f118\n0x67f12f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67effc | 0x67f0a3 | 42 |
| 1 | 0x67f0a4 | 0x67f0b7 | 5 |
| 2 | 0x67f0b8 | 0x67f117 | 24 |
| 3 | 0x67f118 | 0x67f12f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CGameLogic` | `0x320eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f014` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f030` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f038` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f048` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f058` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f068` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f070` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f08c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f094` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f0bc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f0d8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f0e0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f0e8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f0fc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f104` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941808` | — | — | DATA | No | Yes |
| `0x320ebc` | CGameLogic::Save | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x87c178` | — | — | INDIRECTION | No | Yes |
| `0x8df910` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGameLogic::Save | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

