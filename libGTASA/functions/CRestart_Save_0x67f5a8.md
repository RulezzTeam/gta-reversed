# Function: `Save`

> **Qualified Name:** `CRestart::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67f5a8` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 226 |
| **Body Range** | `0x67f5a8` .. `0x67f92f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3411
DWARF DIE: cf4f67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67f5a8
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ushort | ushort
 * TYPE: float * | float
 * TYPE: undefined8 * | undefined8
 * TYPE: Int32 * | Int32
 * TYPE: UInt16 * | UInt16
 */

/* savegame_overlay.cpp:3411
   DWARF DIE: cf4f67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CRestart::Save(void)

{
  UInt16 *pUVar1;
  undefined8 *puVar2;
  float *pfVar3;
  Int32 *pIVar4;
  undefined8 uVar5;
  ushort uVar6;
  
                    /* Unresolved local var: UInt16 loop@[???] */
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  pUVar1 = malloc(2);
  *pUVar1 = NumberOfHospitalRestarts;
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar1,2);
  free(pUVar1);
  if (NumberOfHospitalRestarts != 0) {
    uVar6 = 0;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
      puVar2 = malloc(0xc);
      uVar5 = *(undefined8 *)&HospitalRestartPoints[uVar6].super_RwV3d;
      *(RwReal *)(puVar2 + 1) = HospitalRestartPoints[uVar6].super_RwV3d.z;
      *puVar2 = uVar5;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0xc);
      free(puVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
      pfVar3 = malloc(4);
      *pfVar3 = HospitalRestartHeadings[uVar6];
      CGenericGameStorage::_SaveDataToWorkBuffer(pfVar3,4);
      free(pfVar3);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      pIVar4 = malloc(4);
      *pIVar4 = HospitalRestartWhenToUse[uVar6];
      CGenericGameStorage::_SaveDataToWorkBuffer(pIVar4,4);
      free(pIVar4);
      uVar6 = uVar6 + 1;
    } while (uVar6 < NumberOfHospitalRestarts);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  pUVar1 = malloc(2);
  *pUVar1 = NumberOfPoliceRestarts;
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar1,2);
  free(pUVar1);
  if (NumberOfPoliceRestarts != 0) {
    uVar6 = 0;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
      puVar2 = malloc(0xc);
      uVar5 = *(undefined8 *)&PoliceRestartPoints[uVar6].super_RwV3d;
      *(RwReal *)(puVar2 + 1) = PoliceRestartPoints[uVar6].super_RwV3d.z;
      *puVar2 = uVar5;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0xc);
      free(puVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
      pfVar3 = malloc(4);
      *pfVar3 = PoliceRestartHeadings[uVar6];
      CGenericGameStorage::_SaveDataToWorkBuffer(pfVar3,4);
      free(pfVar3);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      pIVar4 = malloc(4);
      *pIVar4 = PoliceRestartWhenToUse[uVar6];
      CGenericGameStorage::_SaveDataToWorkBuffer(pIVar4,4);
      free(pIVar4);
      uVar6 = uVar6 + 1;
    } while (uVar6 < NumberOfPoliceRestarts);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&bOverrideRestart,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  puVar2 = malloc(0xc);
  uVar5 = OverridePosition.super_RwV3d._0_8_;
  *(RwReal *)(puVar2 + 1) = OverridePosition.super_RwV3d.z;
  *puVar2 = uVar5;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0xc);
  free(puVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&bFadeInAfterNextDeath,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&bFadeInAfterNextArrest,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  puVar2 = malloc(0xc);
  uVar5 = ExtraHospitalRestartCoors.super_RwV3d._0_8_;
  *(RwReal *)(puVar2 + 1) = ExtraHospitalRestartCoors.super_RwV3d.z;
  *puVar2 = uVar5;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0xc);
  free(puVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar3 = malloc(4);
  *pfVar3 = ExtraHospitalRestartRadius;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar3,4);
  free(pfVar3);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar3 = malloc(4);
  *pfVar3 = ExtraHospitalRestartHeading;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar3,4);
  free(pfVar3);
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  puVar2 = malloc(0xc);
  uVar5 = ExtraPoliceStationRestartCoors.super_RwV3d._0_8_;
  *(RwReal *)(puVar2 + 1) = ExtraPoliceStationRestartCoors.super_RwV3d.z;
  *puVar2 = uVar5;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,0xc);
  free(puVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar3 = malloc(4);
  *pfVar3 = ExtraPoliceStationRestartRadius;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar3,4);
  free(pfVar3);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar3 = malloc(4);
  *pfVar3 = ExtraPoliceStationRestartHeading;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar3,4);
  free(pfVar3);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67f5c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 1 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67f5c8` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67f5e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa9a58c, 2)` | Store value to memory address |
| 14 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67f5e0` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67f5e4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 27 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67f5e4` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67f5ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67f5ec` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67f5f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9a58c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 53 | `0x67f5f4` | **CBRANCH** | `` | `(ram, 0x67f6ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x67f610` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 55 | `0x67f618` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (ram, 0xa9a594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x67f618` | **MULTIEQUAL** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x67f618` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x67f618` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x67f618` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x67f618` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 72 | `0x67f620` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x67f620` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x100001b2, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x67f624` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 75 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67f624` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67f628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x67f628` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x67f628` | **PTRADD** | `(unique, 0x10000282, 8)` | `(unique, 0x100001ba, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x67f628` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x67f628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x67f62c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 93 | `0x67f62c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x67f62c` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 95 | `0x67f638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67f638` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67f638` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x67f638` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 110 | `0x67f63c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 111 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x67f63c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67f640` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 124 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67f640` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67f648` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67f648` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67f654` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 150 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67f654` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67f658` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 163 | `0x67f658` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0xa9a474, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x67f658` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ca, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x67f664` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 166 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67f664` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67f668` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 179 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67f668` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67f670` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67f670` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67f678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 205 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67f678` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67f67c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 218 | `0x67f67c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0xa9a49c, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x67f67c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d2, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x67f688` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 221 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67f688` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67f68c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 234 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x67f68c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x67f694` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 247 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x67f694` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x67f69c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 260 | `0x67f6a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xa9a58c, 2)` | Unsigned integer less-than (<) |
| 261 | `0x67f6a8` | **CBRANCH** | `` | `(ram, 0x67f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 262 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (ram, 0xa9a594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x67f6ac` | **MULTIEQUAL** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x67f6b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 275 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x67f6b0` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa9a58e, 2)` | Store value to memory address |
| 288 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67f6c8` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x67f6cc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 301 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x67f6cc` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x67f6d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 314 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67f6d4` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67f6dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9a58e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 327 | `0x67f6dc` | **CBRANCH** | `` | `(ram, 0x67f794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 328 | `0x67f6f8` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 329 | `0x67f700` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (ram, 0xa9a594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x67f700` | **MULTIEQUAL** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x67f700` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 343 | `0x67f700` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 344 | `0x67f700` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 345 | `0x67f700` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 346 | `0x67f708` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0xa9a4c4, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x67f708` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x100001da, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x67f70c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 349 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x67f70c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x67f710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 362 | `0x67f710` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xa9a4c4, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x67f710` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x100001e2, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x67f710` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x67f710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x67f714` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 367 | `0x67f714` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x67f714` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 369 | `0x67f720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 370 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x67f720` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x67f720` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x67f720` | **CAST** | `(unique, 0x10000302, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 384 | `0x67f724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 385 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x67f724` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x67f728` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 398 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x67f728` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x67f730` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 411 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x67f730` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x67f73c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 424 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x67f73c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x67f740` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 437 | `0x67f740` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xa9a53c, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x67f740` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f2, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x67f74c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 440 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x67f74c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x67f750` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 453 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x67f750` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67f758` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 466 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x67f758` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x67f760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 479 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x67f760` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x67f764` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 492 | `0x67f764` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0xa9a564, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x67f764` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fa, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x67f770` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 495 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x67f770` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x67f774` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 508 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x67f774` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x67f77c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 521 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x67f77c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x67f784` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 534 | `0x67f78c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xa9a58e, 2)` | Unsigned integer less-than (<) |
| 535 | `0x67f790` | **CBRANCH** | `` | `(ram, 0x67f700, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 536 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (ram, 0xa9a594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x67f794` | **MULTIEQUAL** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x67f7a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000202, 8), (const, 0x1, 4)` | Direct function call |
| 549 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x67f7a0` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x67f7a0` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0xa9a590, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x67f7a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 563 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x67f7a8` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x67f7a8` | **COPY** | `(unique, 0x100002d2, 8)` | `(ram, 0xa9a594, 8)` | Direct copy/assignment of a value |
| 576 | `0x67f7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (ram, 0xa9a59c, 4)` | Store value to memory address |
| 577 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x67f7c4` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x67f7c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x67f7c4` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 591 | `0x67f7c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100002d2, 8)` | Store value to memory address |
| 592 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x67f7c8` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x67f7cc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 605 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x67f7cc` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x67f7d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 618 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x67f7d4` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x67f7e4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000020a, 8), (const, 0x1, 4)` | Direct function call |
| 631 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x67f7e4` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x67f7e4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0xa9a5a4, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x67f7f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000212, 8), (const, 0x1, 4)` | Direct function call |
| 645 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x67f7f4` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x67f7f4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xa9a5a5, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x67f7fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 659 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x67f7fc` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x67f7fc` | **COPY** | `(unique, 0x100002da, 8)` | `(ram, 0xa9a5a8, 8)` | Direct copy/assignment of a value |
| 672 | `0x67f818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (ram, 0xa9a5b0, 4)` | Store value to memory address |
| 673 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x67f818` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x67f818` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x67f818` | **CAST** | `(unique, 0x10000312, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 687 | `0x67f81c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100002da, 8)` | Store value to memory address |
| 688 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x67f81c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x67f820` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 701 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x67f820` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x67f828` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 714 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x67f828` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x67f830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 727 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x67f830` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x67f848` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa9a5b4, 4)` | Store value to memory address |
| 740 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x67f848` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x67f84c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 753 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x67f84c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x67f854` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 766 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x67f854` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x67f85c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 779 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x67f85c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x67f874` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa9a5b8, 4)` | Store value to memory address |
| 792 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x67f874` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x67f878` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 805 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x67f878` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x67f880` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 818 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x67f880` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x67f888` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 831 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x67f888` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x67f888` | **COPY** | `(unique, 0x100002e2, 8)` | `(ram, 0xa9a5bc, 8)` | Direct copy/assignment of a value |
| 844 | `0x67f8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (ram, 0xa9a5c4, 4)` | Store value to memory address |
| 845 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x67f8a4` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x67f8a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x67f8a4` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 859 | `0x67f8a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100002e2, 8)` | Store value to memory address |
| 860 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x67f8a8` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x67f8ac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 873 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x67f8ac` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x67f8b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 886 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x67f8b4` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x67f8bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 899 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x67f8bc` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x67f8d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa9a5c8, 4)` | Store value to memory address |
| 912 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x67f8d4` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x67f8d8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 925 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x67f8d8` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x67f8e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 938 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x67f8e0` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x67f8e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 951 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x67f8e8` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x67f900` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa9a5cc, 4)` | Store value to memory address |
| 964 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x67f900` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x67f904` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 977 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x67f904` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x67f90c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 990 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x67f90c` | **INDIRECT** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x67f92c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1003 | `0x67f92c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1004 | `0x67f92c` | **COPY** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2)` | Direct copy/assignment of a value |
| 1005 | `0x67f92c` | **COPY** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2)` | Direct copy/assignment of a value |
| 1006 | `0x67f92c` | **COPY** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8)` | Direct copy/assignment of a value |
| 1007 | `0x67f92c` | **COPY** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4)` | Direct copy/assignment of a value |
| 1008 | `0x67f92c` | **COPY** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8)` | Direct copy/assignment of a value |
| 1009 | `0x67f92c` | **COPY** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4)` | Direct copy/assignment of a value |
| 1010 | `0x67f92c` | **COPY** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4)` | Direct copy/assignment of a value |
| 1011 | `0x67f92c` | **COPY** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4)` | Direct copy/assignment of a value |
| 1012 | `0x67f92c` | **COPY** | `(ram, 0xa9a5bc, 8)` | `(ram, 0xa9a5bc, 8)` | Direct copy/assignment of a value |
| 1013 | `0x67f92c` | **COPY** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4)` | Direct copy/assignment of a value |
| 1014 | `0x67f92c` | **COPY** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4)` | Direct copy/assignment of a value |
| 1015 | `0x67f92c` | **COPY** | `(ram, 0xa9a5cc, 4)` | `(ram, 0xa9a5cc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x22f00, 2) | ? | — | 156 | 2113 | 1957 |
| uVar6 | (unique, 0x22f00, 2) | ? | — | 283 | 2119 | 1836 |
| uVar6 | (register, 0x40a8, 2) | ? | — | 2110 | 3036 | 926 |
| uVar6 | (register, 0x40a8, 2) | ? | — | 2113 | 2114 | 1 |
| uVar6 | (register, 0x40a8, 2) | ? | — | 2116 | 3040 | 924 |
| uVar6 | (register, 0x40a8, 2) | ? | — | 2119 | 2120 | 1 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 110 | 125 | 15 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 237 | 252 | 15 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 366 | 381 | 15 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 384 | 399 | 15 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 428 | 443 | 15 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 446 | 461 | 15 |
| puVar2 | (register, 0x4000, 8) | ? | — | 88 | 3012 | 2924 |
| puVar2 | (register, 0x4000, 8) | ? | — | 215 | 3017 | 2802 |
| puVar2 | (register, 0x4000, 8) | ? | — | 304 | 3020 | 2716 |
| puVar2 | (register, 0x4000, 8) | ? | — | 342 | 3021 | 2679 |
| puVar2 | (register, 0x4000, 8) | ? | — | 404 | 3022 | 2618 |
| uVar5 | (unique, 0x100002d2, 8) | ? | — | 320 | 3041 | 2721 |
| uVar5 | (unique, 0x100002da, 8) | ? | — | 358 | 3042 | 2684 |
| uVar5 | (unique, 0x100002e2, 8) | ? | — | 420 | 3043 | 2623 |
| uVar5 | (register, 0x4048, 8) | ? | — | 93 | 101 | 8 |
| uVar5 | (register, 0x4048, 8) | ? | — | 220 | 228 | 8 |
| pIVar4 | (register, 0x4000, 8) | ? | — | 128 | 143 | 15 |
| pIVar4 | (register, 0x4000, 8) | ? | — | 255 | 270 | 15 |
| pUVar1 | (register, 0x4000, 8) | ? | — | 42 | 58 | 16 |
| pUVar1 | (register, 0x4000, 8) | ? | — | 169 | 185 | 16 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40a8, 2) | 0x67f618 | INT_ZEXT@0x67f618, INT_ZEXT@0x67f618, INT_ZEXT@0x67f618, INT_ZEXT@0x67f618, INT_ADD@0x6... |
| uVar6 | (register, 0x40a8, 2) | 0x67f700 | INT_ZEXT@0x67f700, INT_ZEXT@0x67f700, INT_ZEXT@0x67f700, INT_ZEXT@0x67f700, INT_ADD@0x6... |

### SSA Def-Use Graph

Nodes: 26 | Edges: 97

## Decompiler AST

Nodes: 2040 | Edges: 2039

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67f5a8 | — |
| block_1 | BlockNode | B1 | 0x67f5f8 | — |
| block_2 | BlockNode | B2 | 0x67f618 | — |
| block_3 | BlockNode | B3 | 0x67f6ac | — |
| block_4 | BlockNode | B4 | 0x67f6e0 | — |
| block_5 | BlockNode | B5 | 0x67f700 | — |
| block_6 | BlockNode | B6 | 0x67f794 | — |
| stmt_0 | StmtNode | call | 0x67f5c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67f5c8 | 1 |
| expr_3 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67f5c8 | 2 |
| expr_5 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67f5c8 | 3 |
| expr_7 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67f5c8 | 4 |
| expr_9 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67f5c8 | 5 |
| expr_11 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67f5c8 | 6 |
| expr_13 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67f5c8 | 7 |
| expr_15 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67f5c8 | 8 |
| expr_17 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67f5c8 | 9 |
| expr_19 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67f5c8 | 10 |
| expr_21 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67f5c8 | 11 |
| expr_23 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67f5c8 | 12 |
| expr_25 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | store | 0x67f5e0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa9a58c, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x67f5e0 | 14 |
| expr_29 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67f5e0 | 15 |
| expr_31 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67f5e0 | 16 |
| expr_33 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67f5e0 | 17 |
| expr_35 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67f5e0 | 18 |
| expr_37 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67f5e0 | 19 |
| expr_39 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67f5e0 | 20 |
| expr_41 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67f5e0 | 21 |
| expr_43 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67f5e0 | 22 |
| expr_45 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67f5e0 | 23 |
| expr_47 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67f5e0 | 24 |
| expr_49 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67f5e0 | 25 |
| expr_51 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | call | 0x67f5e4 | 26 |
| expr_53 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67f5e4 | 27 |
| expr_55 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x37, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67f5e4 | 28 |
| expr_57 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67f5e4 | 29 |
| expr_59 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x37, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67f5e4 | 30 |
| expr_61 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x37, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67f5e4 | 31 |
| expr_63 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67f5e4 | 32 |
| expr_65 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x37, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67f5e4 | 33 |
| expr_67 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67f5e4 | 34 |
| expr_69 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67f5e4 | 35 |
| expr_71 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x37, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67f5e4 | 36 |
| expr_73 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x37, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67f5e4 | 37 |
| expr_75 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x37, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67f5e4 | 38 |
| expr_77 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x37, 4) | — | — |
| stmt_78 | StmtNode | call | 0x67f5ec | 39 |
| expr_79 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x67f5ec | 40 |
| expr_81 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67f5ec | 41 |
| expr_83 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67f5ec | 42 |
| expr_85 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67f5ec | 43 |
| expr_87 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67f5ec | 44 |
| expr_89 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x3a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67f5ec | 45 |
| expr_91 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x3a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67f5ec | 46 |
| expr_93 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x3a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67f5ec | 47 |
| expr_95 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x3a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67f5ec | 48 |
| expr_97 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x3a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67f5ec | 49 |
| expr_99 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x3a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67f5ec | 50 |
| expr_101 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x3a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67f5ec | 51 |
| expr_103 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x3a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67f5f4 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9a58c, 2), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x67f5f4 | 53 |
| expr_107 | ExprNode | None (ram, 0x67f6ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x67f610 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 2) (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x67f618 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (unique, 0x22f00, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x67f618 | 56 |
| expr_113 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x67f618 | 57 |
| expr_115 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x67f618 | 58 |
| expr_117 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x67f618 | 59 |
| expr_119 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67f618 | 60 |
| expr_121 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x67f618 | 61 |
| expr_123 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67f618 | 62 |
| expr_125 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67f618 | 63 |
| expr_127 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67f618 | 64 |
| expr_129 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x67f618 | 65 |
| expr_131 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67f618 | 66 |
| expr_133 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67f618 | 67 |
| expr_135 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67f618 | 68 |
| expr_137 | ExprNode | (register, 0x40d0, 8) (register, 0x40a8, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x67f618 | 69 |
| expr_139 | ExprNode | (register, 0x40d0, 8) (register, 0x40a8, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x67f618 | 70 |
| expr_141 | ExprNode | (register, 0x40d0, 8) (register, 0x40a8, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x67f618 | 71 |
| expr_143 | ExprNode | (register, 0x40d0, 8) (register, 0x40a8, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x67f620 | 72 |
| expr_145 | ExprNode | (unique, 0x100001b2, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x67f620 | 73 |
| expr_147 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001b2, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_148 | StmtNode | call | 0x67f624 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x67f624 | 75 |
| expr_151 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x58, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67f624 | 76 |
| expr_153 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x58, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67f624 | 77 |
| expr_155 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x58, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67f624 | 78 |
| expr_157 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x58, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67f624 | 79 |
| expr_159 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x58, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67f624 | 80 |
| expr_161 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x58, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67f624 | 81 |
| expr_163 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x58, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67f624 | 82 |
| expr_165 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x58, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67f624 | 83 |
| expr_167 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x58, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67f624 | 84 |
| expr_169 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x58, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67f624 | 85 |
| expr_171 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x58, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67f624 | 86 |
| expr_173 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x58, 4) | — | — |
| stmt_174 | StmtNode | load | 0x67f628 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x67f628 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x67f628 | 89 |
| expr_179 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100001ba, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x67f628 | 90 |
| expr_181 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x67f628 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x67f62c | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x67f62c | 93 |
| expr_187 | ExprNode | (unique, 0x100002ba, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x67f62c | 94 |
| expr_189 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_190 | StmtNode | store | 0x67f638 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67f638 | 96 |
| expr_193 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x63, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67f638 | 97 |
| expr_195 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x63, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67f638 | 98 |
| expr_197 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x63, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67f638 | 99 |
| expr_199 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x63, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67f638 | 100 |
| expr_201 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x63, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67f638 | 101 |
| expr_203 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x63, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67f638 | 102 |
| expr_205 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x63, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67f638 | 103 |
| expr_207 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x63, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67f638 | 104 |
| expr_209 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x63, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67f638 | 105 |
| expr_211 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x63, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67f638 | 106 |
| expr_213 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x63, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67f638 | 107 |
| expr_215 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x63, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67f638 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x67f638 | 109 |
| expr_219 | ExprNode | (unique, 0x100002f2, 8) (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | store | 0x67f63c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x67f63c | 111 |
| expr_223 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x65, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67f63c | 112 |
| expr_225 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x65, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67f63c | 113 |
| expr_227 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x65, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67f63c | 114 |
| expr_229 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x65, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67f63c | 115 |
| expr_231 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x65, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67f63c | 116 |
| expr_233 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x65, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67f63c | 117 |
| expr_235 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x65, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67f63c | 118 |
| expr_237 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x65, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67f63c | 119 |
| expr_239 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x65, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x67f63c | 120 |
| expr_241 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x65, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x67f63c | 121 |
| expr_243 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x65, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67f63c | 122 |
| expr_245 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x65, 4) | — | — |
| stmt_246 | StmtNode | call | 0x67f640 | 123 |
| expr_247 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67f640 | 124 |
| expr_249 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x67, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67f640 | 125 |
| expr_251 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x67, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67f640 | 126 |
| expr_253 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x67, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67f640 | 127 |
| expr_255 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x67, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67f640 | 128 |
| expr_257 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x67, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x67f640 | 129 |
| expr_259 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x67, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67f640 | 130 |
| expr_261 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x67, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67f640 | 131 |
| expr_263 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x67, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x67f640 | 132 |
| expr_265 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x67, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67f640 | 133 |
| expr_267 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x67, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x67f640 | 134 |
| expr_269 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x67, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67f640 | 135 |
| expr_271 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x67, 4) | — | — |
| stmt_272 | StmtNode | call | 0x67f648 | 136 |
| expr_273 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x67f648 | 137 |
| expr_275 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x6a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67f648 | 138 |
| expr_277 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x6a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67f648 | 139 |
| expr_279 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x6a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67f648 | 140 |
| expr_281 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x6a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67f648 | 141 |
| expr_283 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x6a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67f648 | 142 |
| expr_285 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x6a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67f648 | 143 |
| expr_287 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x6a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67f648 | 144 |
| expr_289 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x6a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67f648 | 145 |
| expr_291 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x6a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67f648 | 146 |
| expr_293 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x6a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67f648 | 147 |
| expr_295 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x6a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67f648 | 148 |
| expr_297 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x6a, 4) | — | — |
| stmt_298 | StmtNode | call | 0x67f654 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x67f654 | 150 |
| expr_301 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x6e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67f654 | 151 |
| expr_303 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x6e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67f654 | 152 |
| expr_305 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x6e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67f654 | 153 |
| expr_307 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x6e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67f654 | 154 |
| expr_309 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x6e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67f654 | 155 |
| expr_311 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x6e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67f654 | 156 |
| expr_313 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x6e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67f654 | 157 |
| expr_315 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x6e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67f654 | 158 |
| expr_317 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x6e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67f654 | 159 |
| expr_319 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x6e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67f654 | 160 |
| expr_321 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x6e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67f654 | 161 |
| expr_323 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x6e, 4) | — | — |
| stmt_324 | StmtNode | load | 0x67f658 | 162 |
| expr_325 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x67f658 | 163 |
| expr_327 | ExprNode | (unique, 0x100001ca, 8) (const, 0x0, 8), (const, 0xa9a474, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x67f658 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ca, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | store | 0x67f664 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67f664 | 166 |
| expr_333 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x78, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67f664 | 167 |
| expr_335 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x78, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67f664 | 168 |
| expr_337 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x78, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67f664 | 169 |
| expr_339 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x78, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67f664 | 170 |
| expr_341 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x78, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67f664 | 171 |
| expr_343 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x78, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67f664 | 172 |
| expr_345 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x78, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x67f664 | 173 |
| expr_347 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x78, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67f664 | 174 |
| expr_349 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x78, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67f664 | 175 |
| expr_351 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x78, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67f664 | 176 |
| expr_353 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x78, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67f664 | 177 |
| expr_355 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x78, 4) | — | — |
| stmt_356 | StmtNode | call | 0x67f668 | 178 |
| expr_357 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67f668 | 179 |
| expr_359 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x7a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67f668 | 180 |
| expr_361 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x7a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x67f668 | 181 |
| expr_363 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x7a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67f668 | 182 |
| expr_365 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x7a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67f668 | 183 |
| expr_367 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x7a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67f668 | 184 |
| expr_369 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x7a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67f668 | 185 |
| expr_371 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x7a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67f668 | 186 |
| expr_373 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x7a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67f668 | 187 |
| expr_375 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x7a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67f668 | 188 |
| expr_377 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x7a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67f668 | 189 |
| expr_379 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x7a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x67f668 | 190 |
| expr_381 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x7a, 4) | — | — |
| stmt_382 | StmtNode | call | 0x67f670 | 191 |
| expr_383 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x67f670 | 192 |
| expr_385 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x7d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67f670 | 193 |
| expr_387 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x7d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67f670 | 194 |
| expr_389 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x7d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67f670 | 195 |
| expr_391 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x7d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67f670 | 196 |
| expr_393 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x7d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67f670 | 197 |
| expr_395 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x7d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67f670 | 198 |
| expr_397 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x7d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x67f670 | 199 |
| expr_399 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x7d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x67f670 | 200 |
| expr_401 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x7d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x67f670 | 201 |
| expr_403 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x7d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67f670 | 202 |
| expr_405 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x7d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67f670 | 203 |
| expr_407 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x7d, 4) | — | — |
| stmt_408 | StmtNode | call | 0x67f678 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x67f678 | 205 |
| expr_411 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x80, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67f678 | 206 |
| expr_413 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x80, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67f678 | 207 |
| expr_415 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x80, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67f678 | 208 |
| expr_417 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x80, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x67f678 | 209 |
| expr_419 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x80, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67f678 | 210 |
| expr_421 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x80, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67f678 | 211 |
| expr_423 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x80, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67f678 | 212 |
| expr_425 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x80, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67f678 | 213 |
| expr_427 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x80, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x67f678 | 214 |
| expr_429 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x80, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67f678 | 215 |
| expr_431 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x80, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67f678 | 216 |
| expr_433 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x80, 4) | — | — |
| stmt_434 | StmtNode | load | 0x67f67c | 217 |
| expr_435 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x67f67c | 218 |
| expr_437 | ExprNode | (unique, 0x100001d2, 8) (const, 0x0, 8), (const, 0xa9a49c, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x67f67c | 219 |
| expr_439 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d2, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_440 | StmtNode | store | 0x67f688 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x67f688 | 221 |
| expr_443 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x8a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67f688 | 222 |
| expr_445 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x8a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67f688 | 223 |
| expr_447 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x8a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67f688 | 224 |
| expr_449 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x8a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67f688 | 225 |
| expr_451 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x8a, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67f688 | 226 |
| expr_453 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x8a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67f688 | 227 |
| expr_455 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x8a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67f688 | 228 |
| expr_457 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x8a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67f688 | 229 |
| expr_459 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x8a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67f688 | 230 |
| expr_461 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x8a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67f688 | 231 |
| expr_463 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x8a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67f688 | 232 |
| expr_465 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x8a, 4) | — | — |
| stmt_466 | StmtNode | call | 0x67f68c | 233 |
| expr_467 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x67f68c | 234 |
| expr_469 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x8c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x67f68c | 235 |
| expr_471 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x8c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x67f68c | 236 |
| expr_473 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x8c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x67f68c | 237 |
| expr_475 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x8c, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x67f68c | 238 |
| expr_477 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x8c, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x67f68c | 239 |
| expr_479 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x8c, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x67f68c | 240 |
| expr_481 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x8c, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x67f68c | 241 |
| expr_483 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x8c, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x67f68c | 242 |
| expr_485 | ExprNode | (ram, 0xa9a5bc, 8) (ram, 0xa9a5bc, 8), (const, 0x8c, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x67f68c | 243 |
| expr_487 | ExprNode | (ram, 0xa9a5c4, 4) (ram, 0xa9a5c4, 4), (const, 0x8c, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x67f68c | 244 |
| expr_489 | ExprNode | (ram, 0xa9a5c8, 4) (ram, 0xa9a5c8, 4), (const, 0x8c, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x67f68c | 245 |
| expr_491 | ExprNode | (ram, 0xa9a5cc, 4) (ram, 0xa9a5cc, 4), (const, 0x8c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67f5c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 1 | 0x67f5c8 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x2a, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x2a, 4) | inferred |
| 2 | 0x67f5c8 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x2a, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x2a, 4) | inferred |
| 3 | 0x67f5c8 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x2a, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x2a, 4) | inferred |
| 4 | 0x67f5c8 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x2a, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x67f5c8 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x2a, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x2a, 4) | inferred |
| 6 | 0x67f5c8 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x2a, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x2a, 4) | inferred |
| 7 | 0x67f5c8 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x2a, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x67f5c8 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x2a, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x67f5c8 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x2a, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x2a, 4) | inferred |
| 10 | 0x67f5c8 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x2a, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x67f5c8 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x2a, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x67f5c8 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x2a, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x67f5e0 | *((register, 0x4000, 8)) = (ram, 0xa9a58c, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa9a58c, 2) | exact |
| 14 | 0x67f5e0 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x35, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x35, 4) | inferred |
| 15 | 0x67f5e0 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x35, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x35, 4) | inferred |
| 16 | 0x67f5e0 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x35, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x35, 4) | inferred |
| 17 | 0x67f5e0 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x35, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x35, 4) | inferred |
| 18 | 0x67f5e0 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x35, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x35, 4) | inferred |
| 19 | 0x67f5e0 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x35, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x35, 4) | inferred |
| 20 | 0x67f5e0 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x35, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x35, 4) | inferred |
| 21 | 0x67f5e0 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x35, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x35, 4) | inferred |
| 22 | 0x67f5e0 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x35, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x35, 4) | inferred |
| 23 | 0x67f5e0 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x35, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x35, 4) | inferred |
| 24 | 0x67f5e0 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x35, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x35, 4) | inferred |
| 25 | 0x67f5e0 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x35, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x35, 4) | inferred |
| 26 | 0x67f5e4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 27 | 0x67f5e4 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x37, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x37, 4) | inferred |
| 28 | 0x67f5e4 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x37, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x37, 4) | inferred |
| 29 | 0x67f5e4 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x37, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x37, 4) | inferred |
| 30 | 0x67f5e4 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x37, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x37, 4) | inferred |
| 31 | 0x67f5e4 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x37, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x37, 4) | inferred |
| 32 | 0x67f5e4 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x37, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x37, 4) | inferred |
| 33 | 0x67f5e4 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x37, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x37, 4) | inferred |
| 34 | 0x67f5e4 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x37, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x37, 4) | inferred |
| 35 | 0x67f5e4 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x37, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x37, 4) | inferred |
| 36 | 0x67f5e4 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x37, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x37, 4) | inferred |
| 37 | 0x67f5e4 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x37, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x37, 4) | inferred |
| 38 | 0x67f5e4 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x37, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x37, 4) | inferred |
| 39 | 0x67f5ec | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x67f5ec | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x3a, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x3a, 4) | inferred |
| 41 | 0x67f5ec | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x3a, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x3a, 4) | inferred |
| 42 | 0x67f5ec | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x3a, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x3a, 4) | inferred |
| 43 | 0x67f5ec | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x3a, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x3a, 4) | inferred |
| 44 | 0x67f5ec | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x3a, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x3a, 4) | inferred |
| 45 | 0x67f5ec | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x3a, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x3a, 4) | inferred |
| 46 | 0x67f5ec | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x3a, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x3a, 4) | inferred |
| 47 | 0x67f5ec | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x3a, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x3a, 4) | inferred |
| 48 | 0x67f5ec | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x3a, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x3a, 4) | inferred |
| 49 | 0x67f5ec | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x3a, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x3a, 4) | inferred |
| 50 | 0x67f5ec | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x3a, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x3a, 4) | inferred |
| 51 | 0x67f5ec | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x3a, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x3a, 4) | inferred |
| 52 | 0x67f5f4 | (unique, 0x31500, 1) = int_notequal((ram, 0xa9a58c, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xa9a58c, 2), (const, 0x0, 2) | inferred |
| 53 | 0x67f5f4 | if ((unique, 0x31500, 1)) goto (ram, 0x67f6ac, 1) |  | (ram, 0x67f6ac, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x67f610 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 55 | 0x67f618 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x22f00, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x22f00, 2) | inferred |
| 56 | 0x67f618 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 57 | 0x67f618 | (ram, 0xa9a58e, 2) = phi((ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | inferred |
| 58 | 0x67f618 | (ram, 0xa9a594, 8) = phi((ram, 0xa9a594, 8), (ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | inferred |
| 59 | 0x67f618 | (ram, 0xa9a59c, 4) = phi((ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | inferred |
| 60 | 0x67f618 | (ram, 0xa9a5a8, 8) = phi((ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | inferred |
| 61 | 0x67f618 | (ram, 0xa9a5b0, 4) = phi((ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | inferred |
| 62 | 0x67f618 | (ram, 0xa9a5b4, 4) = phi((ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | inferred |
| 63 | 0x67f618 | (ram, 0xa9a5b8, 4) = phi((ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | inferred |
| 64 | 0x67f618 | (ram, 0xa9a5bc, 8) = phi((ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8) | inferred |
| 65 | 0x67f618 | (ram, 0xa9a5c4, 4) = phi((ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4) | inferred |
| 66 | 0x67f618 | (ram, 0xa9a5c8, 4) = phi((ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4) | inferred |
| 67 | 0x67f618 | (ram, 0xa9a5cc, 4) = phi((ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4) | inferred |
| 68 | 0x67f618 | (register, 0x40d0, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x40d0, 8) | (register, 0x40a8, 2) | inferred |
| 69 | 0x67f618 | (register, 0x40d0, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x40d0, 8) | (register, 0x40a8, 2) | inferred |
| 70 | 0x67f618 | (register, 0x40d0, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x40d0, 8) | (register, 0x40a8, 2) | inferred |
| 71 | 0x67f618 | (register, 0x40d0, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x40d0, 8) | (register, 0x40a8, 2) | inferred |
| 72 | 0x67f620 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 73 | 0x67f620 | (register, 0x40d8, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x40d0, 8), (const, 0xc, 8)) | (register, 0x40d8, 8) | (unique, 0x100001b2, 8), (register, 0x40d0, 8), (const, 0xc, 8) | inferred |
| 74 | 0x67f624 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 75 | 0x67f624 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x58, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x58, 4) | inferred |
| 76 | 0x67f624 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x58, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x58, 4) | inferred |
| 77 | 0x67f624 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x58, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x58, 4) | inferred |
| 78 | 0x67f624 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x58, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x58, 4) | inferred |
| 79 | 0x67f624 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x58, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x58, 4) | inferred |
| 80 | 0x67f624 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x58, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x58, 4) | inferred |
| 81 | 0x67f624 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x58, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x58, 4) | inferred |
| 82 | 0x67f624 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x58, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x58, 4) | inferred |
| 83 | 0x67f624 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x58, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x58, 4) | inferred |
| 84 | 0x67f624 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x58, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x58, 4) | inferred |
| 85 | 0x67f624 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x58, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x58, 4) | inferred |
| 86 | 0x67f624 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x58, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x58, 4) | inferred |
| 87 | 0x67f628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x67f628 | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 89 | 0x67f628 | (unique, 0x10000282, 8) = ptradd((unique, 0x100001ba, 8), (register, 0x40d0, 8), (const, 0xc, 8)) | (unique, 0x10000282, 8) | (unique, 0x100001ba, 8), (register, 0x40d0, 8), (const, 0xc, 8) | inferred |
| 90 | 0x67f628 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 91 | 0x67f628 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 92 | 0x67f62c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 93 | 0x67f62c | (unique, 0x100002ba, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x67f62c | (unique, 0x100002ea, 8) = cast((unique, 0x100002ba, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002ba, 8) | inferred |
| 95 | 0x67f638 | *((unique, 0x100002f2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x67f638 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x63, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x63, 4) | inferred |
| 97 | 0x67f638 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x63, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x63, 4) | inferred |
| 98 | 0x67f638 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x63, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x63, 4) | inferred |
| 99 | 0x67f638 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x63, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x63, 4) | inferred |
| 100 | 0x67f638 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x63, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x63, 4) | inferred |
| 101 | 0x67f638 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x63, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x63, 4) | inferred |
| 102 | 0x67f638 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x63, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x63, 4) | inferred |
| 103 | 0x67f638 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x63, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x63, 4) | inferred |
| 104 | 0x67f638 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x63, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x63, 4) | inferred |
| 105 | 0x67f638 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x63, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x63, 4) | inferred |
| 106 | 0x67f638 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x63, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x63, 4) | inferred |
| 107 | 0x67f638 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x63, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x63, 4) | inferred |
| 108 | 0x67f638 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x67f638 | (unique, 0x100002f2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002f2, 8) | (unique, 0xc000, 8) | inferred |
| 110 | 0x67f63c | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 111 | 0x67f63c | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x65, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x65, 4) | inferred |
| 112 | 0x67f63c | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x65, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x65, 4) | inferred |
| 113 | 0x67f63c | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x65, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x65, 4) | inferred |
| 114 | 0x67f63c | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x65, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x65, 4) | inferred |
| 115 | 0x67f63c | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x65, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x65, 4) | inferred |
| 116 | 0x67f63c | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x65, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x65, 4) | inferred |
| 117 | 0x67f63c | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x65, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x65, 4) | inferred |
| 118 | 0x67f63c | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x65, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x65, 4) | inferred |
| 119 | 0x67f63c | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x65, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x65, 4) | inferred |
| 120 | 0x67f63c | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x65, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x65, 4) | inferred |
| 121 | 0x67f63c | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x65, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x65, 4) | inferred |
| 122 | 0x67f63c | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x65, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x65, 4) | inferred |
| 123 | 0x67f640 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 124 | 0x67f640 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x67, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x67, 4) | inferred |
| 125 | 0x67f640 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x67, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x67, 4) | inferred |
| 126 | 0x67f640 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x67, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x67, 4) | inferred |
| 127 | 0x67f640 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x67, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x67, 4) | inferred |
| 128 | 0x67f640 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x67, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x67, 4) | inferred |
| 129 | 0x67f640 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x67, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x67, 4) | inferred |
| 130 | 0x67f640 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x67, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x67, 4) | inferred |
| 131 | 0x67f640 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x67, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x67, 4) | inferred |
| 132 | 0x67f640 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x67, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x67, 4) | inferred |
| 133 | 0x67f640 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x67, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x67, 4) | inferred |
| 134 | 0x67f640 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x67, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x67, 4) | inferred |
| 135 | 0x67f640 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x67, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x67, 4) | inferred |
| 136 | 0x67f648 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x67f648 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x6a, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x6a, 4) | inferred |
| 138 | 0x67f648 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x6a, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x6a, 4) | inferred |
| 139 | 0x67f648 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x6a, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x6a, 4) | inferred |
| 140 | 0x67f648 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x6a, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x6a, 4) | inferred |
| 141 | 0x67f648 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x6a, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x6a, 4) | inferred |
| 142 | 0x67f648 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x6a, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x6a, 4) | inferred |
| 143 | 0x67f648 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x6a, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x6a, 4) | inferred |
| 144 | 0x67f648 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x6a, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x6a, 4) | inferred |
| 145 | 0x67f648 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x6a, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x6a, 4) | inferred |
| 146 | 0x67f648 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x6a, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x6a, 4) | inferred |
| 147 | 0x67f648 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x6a, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x6a, 4) | inferred |
| 148 | 0x67f648 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x6a, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x6a, 4) | inferred |
| 149 | 0x67f654 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 150 | 0x67f654 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x6e, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x6e, 4) | inferred |
| 151 | 0x67f654 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x6e, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x6e, 4) | inferred |
| 152 | 0x67f654 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x6e, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x6e, 4) | inferred |
| 153 | 0x67f654 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x6e, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x6e, 4) | inferred |
| 154 | 0x67f654 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x6e, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x6e, 4) | inferred |
| 155 | 0x67f654 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x6e, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x6e, 4) | inferred |
| 156 | 0x67f654 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x6e, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x6e, 4) | inferred |
| 157 | 0x67f654 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x6e, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x6e, 4) | inferred |
| 158 | 0x67f654 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x6e, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x6e, 4) | inferred |
| 159 | 0x67f654 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x6e, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x6e, 4) | inferred |
| 160 | 0x67f654 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x6e, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x6e, 4) | inferred |
| 161 | 0x67f654 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x6e, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x6e, 4) | inferred |
| 162 | 0x67f658 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 163 | 0x67f658 | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a474, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0xa9a474, 8) | inferred |
| 164 | 0x67f658 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ca, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ca, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 165 | 0x67f664 | *((register, 0x4000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | exact |
| 166 | 0x67f664 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x78, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x78, 4) | inferred |
| 167 | 0x67f664 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x78, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x78, 4) | inferred |
| 168 | 0x67f664 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x78, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x78, 4) | inferred |
| 169 | 0x67f664 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x78, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x78, 4) | inferred |
| 170 | 0x67f664 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x78, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x78, 4) | inferred |
| 171 | 0x67f664 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x78, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x78, 4) | inferred |
| 172 | 0x67f664 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x78, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x78, 4) | inferred |
| 173 | 0x67f664 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x78, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x78, 4) | inferred |
| 174 | 0x67f664 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x78, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x78, 4) | inferred |
| 175 | 0x67f664 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x78, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x78, 4) | inferred |
| 176 | 0x67f664 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x78, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x78, 4) | inferred |
| 177 | 0x67f664 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x78, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x78, 4) | inferred |
| 178 | 0x67f668 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 179 | 0x67f668 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x7a, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x7a, 4) | inferred |
| 180 | 0x67f668 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x7a, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x7a, 4) | inferred |
| 181 | 0x67f668 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x7a, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x7a, 4) | inferred |
| 182 | 0x67f668 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x7a, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x7a, 4) | inferred |
| 183 | 0x67f668 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x7a, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x7a, 4) | inferred |
| 184 | 0x67f668 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x7a, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x7a, 4) | inferred |
| 185 | 0x67f668 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x7a, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x7a, 4) | inferred |
| 186 | 0x67f668 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x7a, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x7a, 4) | inferred |
| 187 | 0x67f668 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x7a, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x7a, 4) | inferred |
| 188 | 0x67f668 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x7a, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x7a, 4) | inferred |
| 189 | 0x67f668 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x7a, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x7a, 4) | inferred |
| 190 | 0x67f668 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x7a, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x7a, 4) | inferred |
| 191 | 0x67f670 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x67f670 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x7d, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x7d, 4) | inferred |
| 193 | 0x67f670 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x7d, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x7d, 4) | inferred |
| 194 | 0x67f670 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x7d, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x7d, 4) | inferred |
| 195 | 0x67f670 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x7d, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x7d, 4) | inferred |
| 196 | 0x67f670 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x7d, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x7d, 4) | inferred |
| 197 | 0x67f670 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x7d, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x7d, 4) | inferred |
| 198 | 0x67f670 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x7d, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x7d, 4) | inferred |
| 199 | 0x67f670 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x7d, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x7d, 4) | inferred |
| 200 | 0x67f670 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x7d, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x7d, 4) | inferred |
| 201 | 0x67f670 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x7d, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x7d, 4) | inferred |
| 202 | 0x67f670 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x7d, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x7d, 4) | inferred |
| 203 | 0x67f670 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x7d, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x7d, 4) | inferred |
| 204 | 0x67f678 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 205 | 0x67f678 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x80, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x80, 4) | inferred |
| 206 | 0x67f678 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x80, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x80, 4) | inferred |
| 207 | 0x67f678 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x80, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x80, 4) | inferred |
| 208 | 0x67f678 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x80, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x80, 4) | inferred |
| 209 | 0x67f678 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x80, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x80, 4) | inferred |
| 210 | 0x67f678 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x80, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x80, 4) | inferred |
| 211 | 0x67f678 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x80, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x80, 4) | inferred |
| 212 | 0x67f678 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x80, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x80, 4) | inferred |
| 213 | 0x67f678 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x80, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x80, 4) | inferred |
| 214 | 0x67f678 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x80, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x80, 4) | inferred |
| 215 | 0x67f678 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x80, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x80, 4) | inferred |
| 216 | 0x67f678 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x80, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x80, 4) | inferred |
| 217 | 0x67f67c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 218 | 0x67f67c | (unique, 0x100001d2, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a49c, 8)) | (unique, 0x100001d2, 8) | (const, 0x0, 8), (const, 0xa9a49c, 8) | inferred |
| 219 | 0x67f67c | (unique, 0xe300, 8) = ptradd((unique, 0x100001d2, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d2, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 220 | 0x67f688 | *((register, 0x4000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | exact |
| 221 | 0x67f688 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x8a, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x8a, 4) | inferred |
| 222 | 0x67f688 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x8a, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x8a, 4) | inferred |
| 223 | 0x67f688 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x8a, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x8a, 4) | inferred |
| 224 | 0x67f688 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x8a, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x8a, 4) | inferred |
| 225 | 0x67f688 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x8a, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x8a, 4) | inferred |
| 226 | 0x67f688 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x8a, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x8a, 4) | inferred |
| 227 | 0x67f688 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x8a, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x8a, 4) | inferred |
| 228 | 0x67f688 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x8a, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x8a, 4) | inferred |
| 229 | 0x67f688 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x8a, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x8a, 4) | inferred |
| 230 | 0x67f688 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x8a, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x8a, 4) | inferred |
| 231 | 0x67f688 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x8a, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x8a, 4) | inferred |
| 232 | 0x67f688 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x8a, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x8a, 4) | inferred |
| 233 | 0x67f68c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 234 | 0x67f68c | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x8c, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x8c, 4) | inferred |
| 235 | 0x67f68c | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x8c, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x8c, 4) | inferred |
| 236 | 0x67f68c | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x8c, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x8c, 4) | inferred |
| 237 | 0x67f68c | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x8c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x8c, 4) | inferred |
| 238 | 0x67f68c | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x8c, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x8c, 4) | inferred |
| 239 | 0x67f68c | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x8c, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x8c, 4) | inferred |
| 240 | 0x67f68c | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x8c, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x8c, 4) | inferred |
| 241 | 0x67f68c | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x8c, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x8c, 4) | inferred |
| 242 | 0x67f68c | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x8c, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x8c, 4) | inferred |
| 243 | 0x67f68c | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x8c, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x8c, 4) | inferred |
| 244 | 0x67f68c | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x8c, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x8c, 4) | inferred |
| 245 | 0x67f68c | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x8c, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x8c, 4) | inferred |
| 246 | 0x67f694 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x67f694 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x8f, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x8f, 4) | inferred |
| 248 | 0x67f694 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x8f, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x8f, 4) | inferred |
| 249 | 0x67f694 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x8f, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x8f, 4) | inferred |
| 250 | 0x67f694 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x8f, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x8f, 4) | inferred |
| 251 | 0x67f694 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x8f, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x8f, 4) | inferred |
| 252 | 0x67f694 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x8f, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x8f, 4) | inferred |
| 253 | 0x67f694 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x8f, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x8f, 4) | inferred |
| 254 | 0x67f694 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x8f, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x8f, 4) | inferred |
| 255 | 0x67f694 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0x8f, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0x8f, 4) | inferred |
| 256 | 0x67f694 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0x8f, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0x8f, 4) | inferred |
| 257 | 0x67f694 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0x8f, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0x8f, 4) | inferred |
| 258 | 0x67f694 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0x8f, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0x8f, 4) | inferred |
| 259 | 0x67f69c | (unique, 0x22f00, 2) = (register, 0x40a8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a8, 2), (const, 0x1, 2) | exact |
| 260 | 0x67f6a4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xa9a58c, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xa9a58c, 2) | inferred |
| 261 | 0x67f6a8 | if ((register, 0x105, 1)) goto (ram, 0x67f618, 1) |  | (ram, 0x67f618, 1), (register, 0x105, 1) | inferred |
| 262 | 0x67f6ac | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 263 | 0x67f6ac | (ram, 0xa9a58e, 2) = phi((ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | inferred |
| 264 | 0x67f6ac | (ram, 0xa9a594, 8) = phi((ram, 0xa9a594, 8), (ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | inferred |
| 265 | 0x67f6ac | (ram, 0xa9a59c, 4) = phi((ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | inferred |
| 266 | 0x67f6ac | (ram, 0xa9a5a8, 8) = phi((ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | inferred |
| 267 | 0x67f6ac | (ram, 0xa9a5b0, 4) = phi((ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | inferred |
| 268 | 0x67f6ac | (ram, 0xa9a5b4, 4) = phi((ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | inferred |
| 269 | 0x67f6ac | (ram, 0xa9a5b8, 4) = phi((ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | inferred |
| 270 | 0x67f6ac | (ram, 0xa9a5bc, 8) = phi((ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8) | inferred |
| 271 | 0x67f6ac | (ram, 0xa9a5c4, 4) = phi((ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4) | inferred |
| 272 | 0x67f6ac | (ram, 0xa9a5c8, 4) = phi((ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4) | inferred |
| 273 | 0x67f6ac | (ram, 0xa9a5cc, 4) = phi((ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4) | inferred |
| 274 | 0x67f6b0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 275 | 0x67f6b0 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xa9, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xa9, 4) | inferred |
| 276 | 0x67f6b0 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xa9, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xa9, 4) | inferred |
| 277 | 0x67f6b0 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xa9, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xa9, 4) | inferred |
| 278 | 0x67f6b0 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xa9, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xa9, 4) | inferred |
| 279 | 0x67f6b0 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xa9, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xa9, 4) | inferred |
| 280 | 0x67f6b0 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xa9, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xa9, 4) | inferred |
| 281 | 0x67f6b0 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xa9, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xa9, 4) | inferred |
| 282 | 0x67f6b0 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xa9, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xa9, 4) | inferred |
| 283 | 0x67f6b0 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xa9, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xa9, 4) | inferred |
| 284 | 0x67f6b0 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xa9, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xa9, 4) | inferred |
| 285 | 0x67f6b0 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xa9, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xa9, 4) | inferred |
| 286 | 0x67f6b0 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xa9, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xa9, 4) | inferred |
| 287 | 0x67f6c8 | *((register, 0x4000, 8)) = (ram, 0xa9a58e, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xa9a58e, 2) | exact |
| 288 | 0x67f6c8 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xb4, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xb4, 4) | inferred |
| 289 | 0x67f6c8 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xb4, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xb4, 4) | inferred |
| 290 | 0x67f6c8 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xb4, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xb4, 4) | inferred |
| 291 | 0x67f6c8 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xb4, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xb4, 4) | inferred |
| 292 | 0x67f6c8 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xb4, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xb4, 4) | inferred |
| 293 | 0x67f6c8 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xb4, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xb4, 4) | inferred |
| 294 | 0x67f6c8 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xb4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xb4, 4) | inferred |
| 295 | 0x67f6c8 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xb4, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xb4, 4) | inferred |
| 296 | 0x67f6c8 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xb4, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xb4, 4) | inferred |
| 297 | 0x67f6c8 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xb4, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xb4, 4) | inferred |
| 298 | 0x67f6c8 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xb4, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xb4, 4) | inferred |
| 299 | 0x67f6c8 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xb4, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xb4, 4) | inferred |
| 300 | 0x67f6cc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 301 | 0x67f6cc | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xb6, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xb6, 4) | inferred |
| 302 | 0x67f6cc | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xb6, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xb6, 4) | inferred |
| 303 | 0x67f6cc | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xb6, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xb6, 4) | inferred |
| 304 | 0x67f6cc | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xb6, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xb6, 4) | inferred |
| 305 | 0x67f6cc | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xb6, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xb6, 4) | inferred |
| 306 | 0x67f6cc | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xb6, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xb6, 4) | inferred |
| 307 | 0x67f6cc | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xb6, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xb6, 4) | inferred |
| 308 | 0x67f6cc | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xb6, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xb6, 4) | inferred |
| 309 | 0x67f6cc | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xb6, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xb6, 4) | inferred |
| 310 | 0x67f6cc | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xb6, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xb6, 4) | inferred |
| 311 | 0x67f6cc | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xb6, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xb6, 4) | inferred |
| 312 | 0x67f6cc | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xb6, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xb6, 4) | inferred |
| 313 | 0x67f6d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 314 | 0x67f6d4 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xb9, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xb9, 4) | inferred |
| 315 | 0x67f6d4 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xb9, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xb9, 4) | inferred |
| 316 | 0x67f6d4 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xb9, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xb9, 4) | inferred |
| 317 | 0x67f6d4 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xb9, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xb9, 4) | inferred |
| 318 | 0x67f6d4 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xb9, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xb9, 4) | inferred |
| 319 | 0x67f6d4 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xb9, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xb9, 4) | inferred |
| 320 | 0x67f6d4 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xb9, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xb9, 4) | inferred |
| 321 | 0x67f6d4 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xb9, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xb9, 4) | inferred |
| 322 | 0x67f6d4 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xb9, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xb9, 4) | inferred |
| 323 | 0x67f6d4 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xb9, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xb9, 4) | inferred |
| 324 | 0x67f6d4 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xb9, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xb9, 4) | inferred |
| 325 | 0x67f6d4 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xb9, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xb9, 4) | inferred |
| 326 | 0x67f6dc | (unique, 0x31500, 1) = int_notequal((ram, 0xa9a58e, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xa9a58e, 2), (const, 0x0, 2) | inferred |
| 327 | 0x67f6dc | if ((unique, 0x31500, 1)) goto (ram, 0x67f794, 1) |  | (ram, 0x67f794, 1), (unique, 0x31500, 1) | inferred |
| 328 | 0x67f6f8 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 329 | 0x67f700 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x22f00, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x22f00, 2) | inferred |
| 330 | 0x67f700 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 331 | 0x67f700 | (ram, 0xa9a58e, 2) = phi((ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | inferred |
| 332 | 0x67f700 | (ram, 0xa9a594, 8) = phi((ram, 0xa9a594, 8), (ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | inferred |
| 333 | 0x67f700 | (ram, 0xa9a59c, 4) = phi((ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | inferred |
| 334 | 0x67f700 | (ram, 0xa9a5a8, 8) = phi((ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | inferred |
| 335 | 0x67f700 | (ram, 0xa9a5b0, 4) = phi((ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | inferred |
| 336 | 0x67f700 | (ram, 0xa9a5b4, 4) = phi((ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | inferred |
| 337 | 0x67f700 | (ram, 0xa9a5b8, 4) = phi((ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | inferred |
| 338 | 0x67f700 | (ram, 0xa9a5bc, 8) = phi((ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (ram, 0xa9a5bc, 8) | inferred |
| 339 | 0x67f700 | (ram, 0xa9a5c4, 4) = phi((ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4) | inferred |
| 340 | 0x67f700 | (ram, 0xa9a5c8, 4) = phi((ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4) | inferred |
| 341 | 0x67f700 | (ram, 0xa9a5cc, 4) = phi((ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (ram, 0xa9a5cc, 4) | inferred |
| 342 | 0x67f700 | (register, 0x40d0, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x40d0, 8) | (register, 0x40a8, 2) | inferred |
| 343 | 0x67f700 | (register, 0x40d0, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x40d0, 8) | (register, 0x40a8, 2) | inferred |
| 344 | 0x67f700 | (register, 0x40d0, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x40d0, 8) | (register, 0x40a8, 2) | inferred |
| 345 | 0x67f700 | (register, 0x40d0, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x40d0, 8) | (register, 0x40a8, 2) | inferred |
| 346 | 0x67f708 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a4c4, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0xa9a4c4, 8) | inferred |
| 347 | 0x67f708 | (register, 0x40d8, 8) = ptradd((unique, 0x100001da, 8), (register, 0x40d0, 8), (const, 0xc, 8)) | (register, 0x40d8, 8) | (unique, 0x100001da, 8), (register, 0x40d0, 8), (const, 0xc, 8) | inferred |
| 348 | 0x67f70c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 349 | 0x67f70c | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xd7, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xd7, 4) | inferred |
| 350 | 0x67f70c | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xd7, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xd7, 4) | inferred |
| 351 | 0x67f70c | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xd7, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xd7, 4) | inferred |
| 352 | 0x67f70c | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xd7, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xd7, 4) | inferred |
| 353 | 0x67f70c | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xd7, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xd7, 4) | inferred |
| 354 | 0x67f70c | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xd7, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xd7, 4) | inferred |
| 355 | 0x67f70c | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xd7, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xd7, 4) | inferred |
| 356 | 0x67f70c | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xd7, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xd7, 4) | inferred |
| 357 | 0x67f70c | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xd7, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xd7, 4) | inferred |
| 358 | 0x67f70c | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xd7, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xd7, 4) | inferred |
| 359 | 0x67f70c | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xd7, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xd7, 4) | inferred |
| 360 | 0x67f70c | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xd7, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xd7, 4) | inferred |
| 361 | 0x67f710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 362 | 0x67f710 | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a4c4, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xa9a4c4, 8) | inferred |
| 363 | 0x67f710 | (unique, 0x1000029a, 8) = ptradd((unique, 0x100001e2, 8), (register, 0x40d0, 8), (const, 0xc, 8)) | (unique, 0x1000029a, 8) | (unique, 0x100001e2, 8), (register, 0x40d0, 8), (const, 0xc, 8) | inferred |
| 364 | 0x67f710 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 365 | 0x67f710 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 366 | 0x67f714 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 367 | 0x67f714 | (unique, 0x100002ca, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 368 | 0x67f714 | (unique, 0x100002fa, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002ca, 8) | inferred |
| 369 | 0x67f720 | *((unique, 0x10000302, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x48f00, 4) | exact |
| 370 | 0x67f720 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xe2, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xe2, 4) | inferred |
| 371 | 0x67f720 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xe2, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xe2, 4) | inferred |
| 372 | 0x67f720 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xe2, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xe2, 4) | inferred |
| 373 | 0x67f720 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xe2, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xe2, 4) | inferred |
| 374 | 0x67f720 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xe2, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xe2, 4) | inferred |
| 375 | 0x67f720 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xe2, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xe2, 4) | inferred |
| 376 | 0x67f720 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xe2, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xe2, 4) | inferred |
| 377 | 0x67f720 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xe2, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xe2, 4) | inferred |
| 378 | 0x67f720 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xe2, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xe2, 4) | inferred |
| 379 | 0x67f720 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xe2, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xe2, 4) | inferred |
| 380 | 0x67f720 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xe2, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xe2, 4) | inferred |
| 381 | 0x67f720 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xe2, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xe2, 4) | inferred |
| 382 | 0x67f720 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 383 | 0x67f720 | (unique, 0x10000302, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000302, 8) | (unique, 0xc000, 8) | inferred |
| 384 | 0x67f724 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 385 | 0x67f724 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xe4, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xe4, 4) | inferred |
| 386 | 0x67f724 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xe4, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xe4, 4) | inferred |
| 387 | 0x67f724 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xe4, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xe4, 4) | inferred |
| 388 | 0x67f724 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xe4, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xe4, 4) | inferred |
| 389 | 0x67f724 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xe4, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xe4, 4) | inferred |
| 390 | 0x67f724 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xe4, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xe4, 4) | inferred |
| 391 | 0x67f724 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xe4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xe4, 4) | inferred |
| 392 | 0x67f724 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xe4, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xe4, 4) | inferred |
| 393 | 0x67f724 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xe4, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xe4, 4) | inferred |
| 394 | 0x67f724 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xe4, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xe4, 4) | inferred |
| 395 | 0x67f724 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xe4, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xe4, 4) | inferred |
| 396 | 0x67f724 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xe4, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xe4, 4) | inferred |
| 397 | 0x67f728 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 398 | 0x67f728 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xe6, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xe6, 4) | inferred |
| 399 | 0x67f728 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xe6, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xe6, 4) | inferred |
| 400 | 0x67f728 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xe6, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xe6, 4) | inferred |
| 401 | 0x67f728 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xe6, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xe6, 4) | inferred |
| 402 | 0x67f728 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xe6, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xe6, 4) | inferred |
| 403 | 0x67f728 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xe6, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xe6, 4) | inferred |
| 404 | 0x67f728 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xe6, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xe6, 4) | inferred |
| 405 | 0x67f728 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xe6, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xe6, 4) | inferred |
| 406 | 0x67f728 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xe6, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xe6, 4) | inferred |
| 407 | 0x67f728 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xe6, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xe6, 4) | inferred |
| 408 | 0x67f728 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xe6, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xe6, 4) | inferred |
| 409 | 0x67f728 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xe6, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xe6, 4) | inferred |
| 410 | 0x67f730 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x67f730 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xe9, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xe9, 4) | inferred |
| 412 | 0x67f730 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xe9, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xe9, 4) | inferred |
| 413 | 0x67f730 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xe9, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xe9, 4) | inferred |
| 414 | 0x67f730 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xe9, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xe9, 4) | inferred |
| 415 | 0x67f730 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xe9, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xe9, 4) | inferred |
| 416 | 0x67f730 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xe9, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xe9, 4) | inferred |
| 417 | 0x67f730 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xe9, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xe9, 4) | inferred |
| 418 | 0x67f730 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xe9, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xe9, 4) | inferred |
| 419 | 0x67f730 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xe9, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xe9, 4) | inferred |
| 420 | 0x67f730 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xe9, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xe9, 4) | inferred |
| 421 | 0x67f730 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xe9, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xe9, 4) | inferred |
| 422 | 0x67f730 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xe9, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xe9, 4) | inferred |
| 423 | 0x67f73c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 424 | 0x67f73c | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xed, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xed, 4) | inferred |
| 425 | 0x67f73c | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xed, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xed, 4) | inferred |
| 426 | 0x67f73c | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xed, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xed, 4) | inferred |
| 427 | 0x67f73c | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xed, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xed, 4) | inferred |
| 428 | 0x67f73c | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xed, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xed, 4) | inferred |
| 429 | 0x67f73c | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xed, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xed, 4) | inferred |
| 430 | 0x67f73c | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xed, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xed, 4) | inferred |
| 431 | 0x67f73c | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xed, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xed, 4) | inferred |
| 432 | 0x67f73c | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xed, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xed, 4) | inferred |
| 433 | 0x67f73c | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xed, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xed, 4) | inferred |
| 434 | 0x67f73c | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xed, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xed, 4) | inferred |
| 435 | 0x67f73c | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xed, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xed, 4) | inferred |
| 436 | 0x67f740 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 437 | 0x67f740 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a53c, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xa9a53c, 8) | inferred |
| 438 | 0x67f740 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f2, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f2, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 439 | 0x67f74c | *((register, 0x4000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | exact |
| 440 | 0x67f74c | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xf7, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xf7, 4) | inferred |
| 441 | 0x67f74c | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xf7, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xf7, 4) | inferred |
| 442 | 0x67f74c | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xf7, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xf7, 4) | inferred |
| 443 | 0x67f74c | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xf7, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xf7, 4) | inferred |
| 444 | 0x67f74c | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xf7, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xf7, 4) | inferred |
| 445 | 0x67f74c | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xf7, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xf7, 4) | inferred |
| 446 | 0x67f74c | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xf7, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xf7, 4) | inferred |
| 447 | 0x67f74c | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xf7, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xf7, 4) | inferred |
| 448 | 0x67f74c | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xf7, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xf7, 4) | inferred |
| 449 | 0x67f74c | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xf7, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xf7, 4) | inferred |
| 450 | 0x67f74c | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xf7, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xf7, 4) | inferred |
| 451 | 0x67f74c | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xf7, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xf7, 4) | inferred |
| 452 | 0x67f750 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 453 | 0x67f750 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xf9, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xf9, 4) | inferred |
| 454 | 0x67f750 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xf9, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xf9, 4) | inferred |
| 455 | 0x67f750 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xf9, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xf9, 4) | inferred |
| 456 | 0x67f750 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xf9, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xf9, 4) | inferred |
| 457 | 0x67f750 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xf9, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xf9, 4) | inferred |
| 458 | 0x67f750 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xf9, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xf9, 4) | inferred |
| 459 | 0x67f750 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xf9, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xf9, 4) | inferred |
| 460 | 0x67f750 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xf9, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xf9, 4) | inferred |
| 461 | 0x67f750 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xf9, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xf9, 4) | inferred |
| 462 | 0x67f750 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xf9, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xf9, 4) | inferred |
| 463 | 0x67f750 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xf9, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xf9, 4) | inferred |
| 464 | 0x67f750 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xf9, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xf9, 4) | inferred |
| 465 | 0x67f758 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 466 | 0x67f758 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xfc, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xfc, 4) | inferred |
| 467 | 0x67f758 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xfc, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xfc, 4) | inferred |
| 468 | 0x67f758 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xfc, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xfc, 4) | inferred |
| 469 | 0x67f758 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xfc, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xfc, 4) | inferred |
| 470 | 0x67f758 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xfc, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xfc, 4) | inferred |
| 471 | 0x67f758 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xfc, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xfc, 4) | inferred |
| 472 | 0x67f758 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xfc, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xfc, 4) | inferred |
| 473 | 0x67f758 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xfc, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xfc, 4) | inferred |
| 474 | 0x67f758 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xfc, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xfc, 4) | inferred |
| 475 | 0x67f758 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xfc, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xfc, 4) | inferred |
| 476 | 0x67f758 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xfc, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xfc, 4) | inferred |
| 477 | 0x67f758 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xfc, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xfc, 4) | inferred |
| 478 | 0x67f760 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 479 | 0x67f760 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xff, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xff, 4) | inferred |
| 480 | 0x67f760 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xff, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xff, 4) | inferred |
| 481 | 0x67f760 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xff, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xff, 4) | inferred |
| 482 | 0x67f760 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xff, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xff, 4) | inferred |
| 483 | 0x67f760 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xff, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xff, 4) | inferred |
| 484 | 0x67f760 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xff, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xff, 4) | inferred |
| 485 | 0x67f760 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xff, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xff, 4) | inferred |
| 486 | 0x67f760 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xff, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xff, 4) | inferred |
| 487 | 0x67f760 | (ram, 0xa9a5bc, 8) = indirect((ram, 0xa9a5bc, 8), (const, 0xff, 4)) | (ram, 0xa9a5bc, 8) | (ram, 0xa9a5bc, 8), (const, 0xff, 4) | inferred |
| 488 | 0x67f760 | (ram, 0xa9a5c4, 4) = indirect((ram, 0xa9a5c4, 4), (const, 0xff, 4)) | (ram, 0xa9a5c4, 4) | (ram, 0xa9a5c4, 4), (const, 0xff, 4) | inferred |
| 489 | 0x67f760 | (ram, 0xa9a5c8, 4) = indirect((ram, 0xa9a5c8, 4), (const, 0xff, 4)) | (ram, 0xa9a5c8, 4) | (ram, 0xa9a5c8, 4), (const, 0xff, 4) | inferred |
| 490 | 0x67f760 | (ram, 0xa9a5cc, 4) = indirect((ram, 0xa9a5cc, 4), (const, 0xff, 4)) | (ram, 0xa9a5cc, 4) | (ram, 0xa9a5cc, 4), (const, 0xff, 4) | inferred |
| 491 | 0x67f764 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 492 | 0x67f764 | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a564, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0xa9a564, 8) | inferred |
| 493 | 0x67f764 | (unique, 0xe300, 8) = ptradd((unique, 0x100001fa, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fa, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 494 | 0x67f770 | *((register, 0x4000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | exact |
| 495 | 0x67f770 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x109, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x109, 4) | inferred |
| 496 | 0x67f770 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x109, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x109, 4) | inferred |
| 497 | 0x67f770 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x109, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x109, 4) | inferred |
| 498 | 0x67f770 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x109, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x109, 4) | inferred |
| 499 | 0x67f770 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x109, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x109, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67f5a8\n0x67f5f4"]
    BB1["Block 1\n0x67f5f8\n0x67f614"]
    BB2["Block 2\n0x67f618\n0x67f6a8"]
    BB3["Block 3\n0x67f6ac\n0x67f6dc"]
    BB4["Block 4\n0x67f6e0\n0x67f6fc"]
    BB5["Block 5\n0x67f700\n0x67f790"]
    BB6["Block 6\n0x67f794\n0x67f92c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67f5a8 | 0x67f5f4 | 0 | 2 |
| 1 | 0x67f5f8 | 0x67f614 | 1 | 1 |
| 2 | 0x67f618 | 0x67f6a8 | 2 | 2 |
| 3 | 0x67f6ac | 0x67f6dc | 2 | 2 |
| 4 | 0x67f6e0 | 0x67f6fc | 1 | 1 |
| 5 | 0x67f700 | 0x67f790 | 2 | 2 |
| 6 | 0x67f794 | 0x67f92c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67f5a8\n0x67f5f7"]
    BB1["Block 1\n0x67f5f8\n0x67f617"]
    BB2["Block 2\n0x67f618\n0x67f6ab"]
    BB3["Block 3\n0x67f6ac\n0x67f6df"]
    BB4["Block 4\n0x67f6e0\n0x67f6ff"]
    BB5["Block 5\n0x67f700\n0x67f793"]
    BB6["Block 6\n0x67f794\n0x67f92f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67f5a8 | 0x67f5f7 | 20 |
| 1 | 0x67f5f8 | 0x67f617 | 8 |
| 2 | 0x67f618 | 0x67f6ab | 37 |
| 3 | 0x67f6ac | 0x67f6df | 13 |
| 4 | 0x67f6e0 | 0x67f6ff | 8 |
| 5 | 0x67f700 | 0x67f793 | 37 |
| 6 | 0x67f794 | 0x67f92f | 103 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |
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
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000302, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |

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
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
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
| `Save` | `CRestart` | `0x330c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f5c8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f5e4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f5ec` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f624` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f640` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f648` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f654` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f668` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f670` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f678` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f68c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f694` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f6b0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f6cc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f6d4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f70c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f728` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f730` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f73c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f750` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f758` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f760` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f774` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f77c` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f7a0` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f7a8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f7cc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f7d4` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f7e4` | No | Yes | _SaveDataToWorkBuffer |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f7f4` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f7fc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f820` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f828` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f830` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f84c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f854` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f85c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f878` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f880` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f888` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f8ac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f8b4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f8bc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f8d8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f8e0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f8e8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f904` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f90c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496d0` | — | — | DATA | No | Yes |
| `0x330c4c` | CRestart::Save | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x87c1a8` | — | — | INDIRECTION | No | Yes |
| `0x8df9f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CRestart::Save | CRestart | WRITE | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

