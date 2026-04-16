# Function: `PickRiotRoadBlockCar`

> **Qualified Name:** `CPopulation::PickRiotRoadBlockCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d11e8` |
| **Signature** | `Int32 PickRiotRoadBlockCar(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x6d11e8` .. `0x6d1343` |

## Function Metadata

**Comment:**

Population.cpp:4929
DWARF DIE: e47e1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d11e8
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: Int32 PickRiotRoadBlockCar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: PickRandomCar @ 0x6d0f6c | CLoadedCarGroup
 * CALLEE: GetDefaultCopCarModel @ 0x319d60 | CStreaming
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* Population.cpp:4929
   DWARF DIE: e47e1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPopulation::PickRiotRoadBlockCar(void)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int32 iVar5;
  long lVar6;
  uint uVar7;
  ulong unaff_x19;
  int iVar8;
  
                    /* Unresolved local var: Int32 StartGang@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar3 = rand();
  iVar8 = -1;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: Int32 MI@[???]
                       Unresolved local var: Int32 GangToTry@[???] */
    uVar4 = CLoadedCarGroup::PickRandomCar
                      (m_LoadedGangCars +
                       ((int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 10.0) + iVar8 + 1) % 10,
                       false,false);
    uVar7 = uVar4;
    if ((int)uVar4 < 0) {
      uVar7 = (uint)unaff_x19;
    }
    unaff_x19 = (ulong)uVar7;
    if (-1 < (int)uVar4) goto LAB_006d1328;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 9);
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: Int32 MI@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    unaff_x19 = (ulong)m_AppropriateLoadedCars.aMembers[lVar6];
    bVar2 = *(byte *)((long)&CModelInfo::ms_modelInfoPtrs[unaff_x19][1].m_pColModel + 5);
    if (8 < bVar2 || (1 << (ulong)((int)(char)bVar2 & 0x1f) & 0x1a0U) == 0) goto LAB_006d1328;
    bVar1 = lVar6 < 0x16;
    lVar6 = lVar6 + 1;
  } while (bVar1);
  lVar6 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: Int32 MI@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  while (unaff_x19 = (ulong)m_InAppropriateLoadedCars.aMembers[lVar6],
        bVar2 = *(byte *)((long)&CModelInfo::ms_modelInfoPtrs[unaff_x19][1].m_pColModel + 5),
        bVar2 < 9 && (1 << (ulong)((int)(char)bVar2 & 0x1f) & 0x1a0U) != 0) {
    bVar1 = 0x15 < lVar6;
    lVar6 = lVar6 + 1;
    if (bVar1) {
      iVar5 = CStreaming::GetDefaultCopCarModel(1);
      return iVar5;
    }
  }
LAB_006d1328:
  return (Int32)unaff_x19;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1200` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x6d120c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2 | `0x6d1218` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3 | `0x6d1220` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 4 | `0x6d1228` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 5 | `0x6d122c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 6 | `0x6d1238` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 7 | `0x6d1240` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x40a0, 4)` | Integer addition |
| 8 | `0x6d1240` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6d1240` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d1244` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x6d1258` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 12 | `0x6d125c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6d125c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d125c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000008b, 8), (unique, 0x6db00, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6d1268` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d0f6c, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 16 | `0x6d126c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000142, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x6d126c` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 18 | `0x6d1270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d1270` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x6d1270` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000011e, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6d1270` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x6d1270` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 23 | `0x6d1274` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000146, 4)` | Signed integer less-than (<) |
| 24 | `0x6d1274` | **CBRANCH** | `` | `(ram, 0x6d1328, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6d1274` | **CAST** | `(unique, 0x10000146, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 26 | `0x6d1278` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x6d1280` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 28 | `0x6d1280` | **CBRANCH** | `` | `(ram, 0x6d1240, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d1294` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x6d129c` | **COPY** | `(unique, 0x10000132, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 31 | `0x6d12a0` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x6d12a0` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6d12a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000132, 8), (unique, 0x1000013a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6d12a0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d12a0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d12a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6d12a4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x6d12a4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d12a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007b, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6d12a8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x6d12a8` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d12a8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d12a8` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x5, 8)` | Integer addition |
| 44 | `0x6d12a8` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 45 | `0x6d12a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 46 | `0x6d12b0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 47 | `0x6d12b0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6d12b0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 49 | `0x6d12b0` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x1000015a, 1)` | Sign-extend integer to a larger bit-width |
| 50 | `0x6d12b0` | **CAST** | `(unique, 0x1000015a, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 51 | `0x6d12b4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 52 | `0x6d12b8` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0x8, 1), (unique, 0x4ab00, 1)` | Unsigned integer less-than (<) |
| 53 | `0x6d12b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x6d12bc` | **CBRANCH** | `` | `(ram, 0x6d1328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6d12bc` | **BOOL_OR** | `(register, 0x101, 1)` | `(unique, 0x3900, 1), (register, 0x108, 1)` | Boolean OR |
| 56 | `0x6d12c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x6d12c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x16, 8)` | Signed integer less-than (<) |
| 58 | `0x6d12c8` | **CBRANCH** | `` | `(ram, 0x6d12a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6d12c8` | **COPY** | `(unique, 0x1000013a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 60 | `0x6d12d4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x6d12dc` | **COPY** | `(unique, 0x10000122, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 62 | `0x6d12e0` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x6d12e0` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x6d12e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000122, 8), (unique, 0x1000012a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6d12e0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d12e0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d12e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c3, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6d12e4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x6d12e4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d12e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000083, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6d12e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x6d12e8` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6d12e8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d12e8` | **INT_ADD** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x5, 8)` | Integer addition |
| 75 | `0x6d12e8` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 76 | `0x6d12e8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 77 | `0x6d12f0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 78 | `0x6d12f0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x6d12f0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 80 | `0x6d12f0` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x1000016b, 1)` | Sign-extend integer to a larger bit-width |
| 81 | `0x6d12f0` | **CAST** | `(unique, 0x1000016b, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 82 | `0x6d12f4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1a0, 4)` | Bitwise AND |
| 83 | `0x6d12f8` | **INT_LESS** | `(unique, 0x3900, 1)` | `(unique, 0x4ab00, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 84 | `0x6d12f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x6d12fc` | **CBRANCH** | `` | `(ram, 0x6d1328, 1), (unique, 0x1000011b, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6d12fc` | **BOOL_AND** | `(unique, 0x1000011b, 1)` | `(unique, 0x3900, 1), (register, 0x108, 1)` | Boolean AND |
| 87 | `0x6d1304` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 88 | `0x6d1308` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x15, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 89 | `0x6d1308` | **CBRANCH** | `` | `(ram, 0x6d12e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6d1308` | **COPY** | `(unique, 0x1000012a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x6d1324` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319d60, 8), (const, 0x1, 4)` | Direct function call |
| 92 | `0x6d1324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x6d1324` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 94 | `0x6d1328` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| 95 | `0x6d1328` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6d1340` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 97 | `0x6d1340` | **SUBPIECE** | `(unique, 0x10000053, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SREM | Signed integer remainder / modulo |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 130 | 468 | 338 |
| uVar7 | (unique, 0x1000011e, 4) | ? | — | 468 | 863 | 395 |
| uVar7 | (register, 0x4098, 4) | ? | — | 468 | 667 | 199 |
| lVar6 | (unique, 0x10000122, 8) | ? | — | 620 | 864 | 244 |
| lVar6 | (unique, 0x1000012a, 8) | ? | — | 620 | 865 | 245 |
| lVar6 | (unique, 0x10000132, 8) | ? | — | 622 | 866 | 244 |
| lVar6 | (unique, 0x1000013a, 8) | ? | — | 622 | 867 | 245 |
| lVar6 | (register, 0x4048, 8) | ? | — | 231 | 852 | 621 |
| lVar6 | (register, 0x4048, 8) | ? | — | 310 | 856 | 546 |
| iVar5 | (register, 0x4000, 4) | ? | — | 344 | 575 | 231 |
| uVar4 | (register, 0x4000, 4) | ? | — | 115 | 869 | 754 |
| uVar3 | (register, 0x4000, 4) | ? | — | 35 | 43 | 8 |
| bVar2 | (unique, 0x4ab00, 1) | ? | — | 176 | 872 | 696 |
| bVar2 | (unique, 0x4ab00, 1) | ? | — | 255 | 875 | 620 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 235 | 236 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 314 | 315 | 1 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 139 | 761 | 622 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 80 | 761 | 681 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 761 | 763 | 2 |
| unaff_x19 | (register, 0x4098, 8) | ? | — | 667 | 672 | 5 |
| unaff_x19 | (register, 0x4098, 8) | ? | — | 672 | 672 | 0 |
| unaff_x19 | (register, 0x4098, 8) | ? | — | 669 | 787 | 118 |
| unaff_x19 | (register, 0x4098, 8) | ? | — | 130 | 672 | 542 |
| unaff_x19 | (register, 0x4098, 8) | ? | — | 169 | 848 | 679 |
| unaff_x19 | (register, 0x4098, 8) | ? | — | 248 | 851 | 603 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | typedef int32 sdword | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x3b200, 4) | 0x6d1270 | INT_ZEXT@0x6d1270 |
| lVar6 | (register, 0x4048, 8) | 0x6d12a0 | PTRADD@0x6d12a0, INT_ADD@0x6d12c4, INT_SLESS@0x6d12c8 |
| lVar6 | (register, 0x4048, 8) | 0x6d12e0 | PTRADD@0x6d12e0, INT_ADD@0x6d1304, INT_SLESS@0x6d1308 |
| iVar8 | (register, 0x40a0, 4) | 0x6d1240 | INT_ADD@0x6d1240, INT_ADD@0x6d1278 |
| unaff_x19 | (register, 0x4098, 8) | 0x6d1240 | SUBPIECE@0x6d1270 |
| unaff_x19 | (register, 0x4098, 8) | 0x6d1328 | SUBPIECE@0x6d1340 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 62

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d11e8 | — |
| block_1 | BlockNode | B1 | 0x6d1240 | — |
| block_2 | BlockNode | B2 | 0x6d1270 | — |
| block_3 | BlockNode | B3 | 0x6d1270 | — |
| block_4 | BlockNode | B4 | 0x6d1278 | — |
| block_5 | BlockNode | B5 | 0x6d1284 | — |
| block_6 | BlockNode | B6 | 0x6d12a0 | — |
| block_7 | BlockNode | B7 | 0x6d12c0 | — |
| block_8 | BlockNode | B8 | 0x6d12cc | — |
| block_9 | BlockNode | B9 | 0x6d12e0 | — |
| block_10 | BlockNode | B10 | 0x6d1328 | — |
| block_11 | BlockNode | B11 | 0x6d1300 | — |
| block_12 | BlockNode | B12 | 0x6d130c | — |
| stmt_0 | StmtNode | call | 0x6d1200 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d120c | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1218 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1220 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1228 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d122c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d1238 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1240 | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (register, 0x40a0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1240 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d1240 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d1244 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d1258 | 11 |
| expr_23 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (const, 0xa, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d125c | 12 |
| expr_25 | ExprNode | (unique, 0x6db00, 8) (unique, 0x55700, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d125c | 13 |
| expr_27 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d125c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008b, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_30 | StmtNode | call | 0x6d1268 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x6d0f6c, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_32 | StmtNode | assignment | 0x6d126c | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x10000142, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d126c | 17 |
| expr_35 | ExprNode | (unique, 0x10000142, 4) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6d1270 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d1270 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (unique, 0x3b200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d1270 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000011e, 4), (register, 0x4098, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d1270 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d1270 | 22 |
| expr_45 | ExprNode | (unique, 0x1000011e, 4) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d1274 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000146, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6d1274 | 24 |
| expr_49 | ExprNode | None (ram, 0x6d1328, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d1274 | 25 |
| expr_51 | ExprNode | (unique, 0x10000146, 4) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d1278 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d1280 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0x9, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6d1280 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d1240, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d1294 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d129c | 30 |
| expr_61 | ExprNode | (unique, 0x10000132, 8) (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6d12a0 | 31 |
| expr_63 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d12a0 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (unique, 0x4c900, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d12a0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x10000132, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d12a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xd91d0e, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d12a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d12a0 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x6d12a4 | 37 |
| expr_75 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d12a4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d12a4 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007b, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | load | 0x6d12a8 | 40 |
| expr_81 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d12a8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d12a8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d12a8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d12a8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d12a8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d12b0 | 46 |
| expr_93 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4068, 4), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d12b0 | 47 |
| expr_95 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d12b0 | 48 |
| expr_97 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d12b0 | 49 |
| expr_99 | ExprNode | (register, 0x4068, 4) (unique, 0x1000015a, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d12b0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015a, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d12b4 | 51 |
| expr_103 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d12b8 | 52 |
| expr_105 | ExprNode | (unique, 0x3900, 1) (const, 0x8, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d12b8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6d12bc | 54 |
| expr_109 | ExprNode | None (ram, 0x6d1328, 1), (register, 0x101, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d12bc | 55 |
| expr_111 | ExprNode | (register, 0x101, 1) (unique, 0x3900, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d12c4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d12c8 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x16, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6d12c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x6d12a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d12c8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d12d4 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d12dc | 61 |
| expr_123 | ExprNode | (unique, 0x10000122, 8) (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6d12e0 | 62 |
| expr_125 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d12e0 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (unique, 0x4c900, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d12e0 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x10000122, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d12e0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xd91d3c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d12e0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d12e0 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c3, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | load | 0x6d12e4 | 68 |
| expr_137 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d12e4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d12e4 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000083, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | load | 0x6d12e8 | 71 |
| expr_143 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d12e8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000103, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d12e8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d12e8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x5, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d12e8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d12e8 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000163, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d12f0 | 77 |
| expr_155 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4068, 4), (const, 0x1f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d12f0 | 78 |
| expr_157 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d12f0 | 79 |
| expr_159 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d12f0 | 80 |
| expr_161 | ExprNode | (register, 0x4068, 4) (unique, 0x1000016b, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d12f0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000016b, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d12f4 | 82 |
| expr_165 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1a0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d12f8 | 83 |
| expr_167 | ExprNode | (unique, 0x3900, 1) (unique, 0x4ab00, 1), (const, 0x9, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d12f8 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6d12fc | 85 |
| expr_171 | ExprNode | None (ram, 0x6d1328, 1), (unique, 0x1000011b, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d12fc | 86 |
| expr_173 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x3900, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d1304 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d1308 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (const, 0x15, 8), (register, 0x4048, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6d1308 | 89 |
| expr_179 | ExprNode | None (ram, 0x6d12e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d1308 | 90 |
| expr_181 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | call | 0x6d1324 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x319d60, 8), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | return | 0x6d1324 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d1324 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d1328 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (unique, 0x10000053, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d1328 | 95 |
| expr_191 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_192 | StmtNode | return | 0x6d1340 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d1340 | 97 |
| expr_195 | ExprNode | (unique, 0x10000053, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1200 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x6d120c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x6d1218 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 3 | 0x6d1220 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 4 | 0x6d1228 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 5 | 0x6d122c | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 6 | 0x6d1238 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x6d1240 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (register, 0x40a0, 4) | exact |
| 8 | 0x6d1240 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x6d1240 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x6d1244 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 11 | 0x6d1258 | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 12 | 0x6d125c | (unique, 0x6db00, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0x6db00, 8) | (unique, 0x55700, 4) | inferred |
| 13 | 0x6d125c | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 14 | 0x6d125c | (register, 0x4000, 8) = ptradd((unique, 0x1000008b, 8), (unique, 0x6db00, 8), (const, 0x2e, 8)) | (register, 0x4000, 8) | (unique, 0x1000008b, 8), (unique, 0x6db00, 8), (const, 0x2e, 8) | inferred |
| 15 | 0x6d1268 | (register, 0x4000, 4) = (ram, 0x6d0f6c, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x6d0f6c, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 16 | 0x6d126c | (register, 0x107, 1) = int_sless((unique, 0x10000142, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000142, 4), (const, 0x0, 4) | inferred |
| 17 | 0x6d126c | (unique, 0x10000142, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000142, 4) | (register, 0x4000, 4) | inferred |
| 18 | 0x6d1270 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x6d1270 | (register, 0x4098, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4098, 8) | (unique, 0x3b200, 4) | inferred |
| 20 | 0x6d1270 | (unique, 0x3b200, 4) = phi((unique, 0x1000011e, 4), (register, 0x4098, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000011e, 4), (register, 0x4098, 4) | inferred |
| 21 | 0x6d1270 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6d1270 | (unique, 0x1000011e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000011e, 4) | (register, 0x4000, 4) | inferred |
| 23 | 0x6d1274 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000146, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000146, 4) | inferred |
| 24 | 0x6d1274 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1328, 1) |  | (ram, 0x6d1328, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x6d1274 | (unique, 0x10000146, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000146, 4) | (register, 0x4000, 4) | inferred |
| 26 | 0x6d1278 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 27 | 0x6d1280 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0x9, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0x9, 4) | inferred |
| 28 | 0x6d1280 | if ((unique, 0x2400, 1)) goto (ram, 0x6d1240, 1) |  | (ram, 0x6d1240, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x6d1294 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x6d129c | (unique, 0x10000132, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000132, 8) | (register, 0x4048, 8) | inferred |
| 31 | 0x6d12a0 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x6d12a0 | (register, 0x4098, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4098, 8) | (unique, 0x4c900, 2) | inferred |
| 33 | 0x6d12a0 | (register, 0x4048, 8) = phi((unique, 0x10000132, 8), (unique, 0x1000013a, 8)) | (register, 0x4048, 8) | (unique, 0x10000132, 8), (unique, 0x1000013a, 8) | inferred |
| 34 | 0x6d12a0 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 35 | 0x6d12a0 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6d12a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 37 | 0x6d12a4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x6d12a4 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 39 | 0x6d12a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007b, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6d12a8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x6d12a8 | (unique, 0x100000e3, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000e3, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 42 | 0x6d12a8 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x30, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x30, 8) | inferred |
| 43 | 0x6d12a8 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x5, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x5, 8) | exact |
| 44 | 0x6d12a8 | (unique, 0x1000014a, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000eb, 8) | inferred |
| 45 | 0x6d12a8 | (unique, 0xbc00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8) | inferred |
| 46 | 0x6d12b0 | (unique, 0x4ee00, 4) = int_and((register, 0x4068, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4068, 4), (const, 0x1f, 4) | inferred |
| 47 | 0x6d12b0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 48 | 0x6d12b0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 49 | 0x6d12b0 | (register, 0x4068, 4) = int_sext((unique, 0x1000015a, 1)) | (register, 0x4068, 4) | (unique, 0x1000015a, 1) | inferred |
| 50 | 0x6d12b0 | (unique, 0x1000015a, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000015a, 1) | (unique, 0x4ab00, 1) | inferred |
| 51 | 0x6d12b4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 52 | 0x6d12b8 | (unique, 0x3900, 1) = int_less((const, 0x8, 1), (unique, 0x4ab00, 1)) | (unique, 0x3900, 1) | (const, 0x8, 1), (unique, 0x4ab00, 1) | inferred |
| 53 | 0x6d12b8 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 54 | 0x6d12bc | if ((register, 0x101, 1)) goto (ram, 0x6d1328, 1) |  | (ram, 0x6d1328, 1), (register, 0x101, 1) | inferred |
| 55 | 0x6d12bc | (register, 0x101, 1) = bool_or((unique, 0x3900, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (unique, 0x3900, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6d12c4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 57 | 0x6d12c8 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x16, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x16, 8) | inferred |
| 58 | 0x6d12c8 | if ((unique, 0x2400, 1)) goto (ram, 0x6d12a0, 1) |  | (ram, 0x6d12a0, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x6d12c8 | (unique, 0x1000013a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013a, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x6d12d4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x6d12dc | (unique, 0x10000122, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000122, 8) | (register, 0x4048, 8) | inferred |
| 62 | 0x6d12e0 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x6d12e0 | (register, 0x4098, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4098, 8) | (unique, 0x4c900, 2) | inferred |
| 64 | 0x6d12e0 | (register, 0x4048, 8) = phi((unique, 0x10000122, 8), (unique, 0x1000012a, 8)) | (register, 0x4048, 8) | (unique, 0x10000122, 8), (unique, 0x1000012a, 8) | inferred |
| 65 | 0x6d12e0 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 66 | 0x6d12e0 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6d12e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c3, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 68 | 0x6d12e4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x6d12e4 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 70 | 0x6d12e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000083, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6d12e8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x6d12e8 | (unique, 0x10000103, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000103, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 73 | 0x6d12e8 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x30, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x30, 8) | inferred |
| 74 | 0x6d12e8 | (unique, 0x10000163, 8) = (unique, 0x1000015b, 8) + (const, 0x5, 8) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x5, 8) | exact |
| 75 | 0x6d12e8 | (unique, 0x1000015b, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000010b, 8) | inferred |
| 76 | 0x6d12e8 | (unique, 0xbc00, 8) = cast((unique, 0x10000163, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000163, 8) | inferred |
| 77 | 0x6d12f0 | (unique, 0x4ee00, 4) = int_and((register, 0x4068, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4068, 4), (const, 0x1f, 4) | inferred |
| 78 | 0x6d12f0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 79 | 0x6d12f0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 80 | 0x6d12f0 | (register, 0x4068, 4) = int_sext((unique, 0x1000016b, 1)) | (register, 0x4068, 4) | (unique, 0x1000016b, 1) | inferred |
| 81 | 0x6d12f0 | (unique, 0x1000016b, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000016b, 1) | (unique, 0x4ab00, 1) | inferred |
| 82 | 0x6d12f4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1a0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1a0, 4) | inferred |
| 83 | 0x6d12f8 | (unique, 0x3900, 1) = int_less((unique, 0x4ab00, 1), (const, 0x9, 1)) | (unique, 0x3900, 1) | (unique, 0x4ab00, 1), (const, 0x9, 1) | inferred |
| 84 | 0x6d12f8 | (register, 0x108, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 85 | 0x6d12fc | if ((unique, 0x1000011b, 1)) goto (ram, 0x6d1328, 1) |  | (ram, 0x6d1328, 1), (unique, 0x1000011b, 1) | inferred |
| 86 | 0x6d12fc | (unique, 0x1000011b, 1) = bool_and((unique, 0x3900, 1), (register, 0x108, 1)) | (unique, 0x1000011b, 1) | (unique, 0x3900, 1), (register, 0x108, 1) | inferred |
| 87 | 0x6d1304 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 88 | 0x6d1308 | (unique, 0x2400, 1) = int_sless((const, 0x15, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x15, 8), (register, 0x4048, 8) | inferred |
| 89 | 0x6d1308 | if ((unique, 0x2400, 1)) goto (ram, 0x6d12e0, 1) |  | (ram, 0x6d12e0, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x6d1308 | (unique, 0x1000012a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000012a, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x6d1324 | (register, 0x4000, 4) = (ram, 0x319d60, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x319d60, 8), (const, 0x1, 4) | inferred |
| 92 | 0x6d1324 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x6d1324 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 94 | 0x6d1328 | (register, 0x4000, 4) = copy((unique, 0x10000053, 4)) | (register, 0x4000, 4) | (unique, 0x10000053, 4) | inferred |
| 95 | 0x6d1328 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 96 | 0x6d1340 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 97 | 0x6d1340 | (unique, 0x10000053, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000053, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6d11e8\n0x6d123c"]
    BB1["Block 1\n0x6d1240\n0x6d1270"]
    BB2["Block 2\n0x6d1270\n0x6d1270"]
    BB3["Block 3\n0x6d1270\n0x6d1274"]
    BB4["Block 4\n0x6d1278\n0x6d1280"]
    BB5["Block 5\n0x6d1284\n0x6d129c"]
    BB6["Block 6\n0x6d12a0\n0x6d12bc"]
    BB7["Block 7\n0x6d12c0\n0x6d12c8"]
    BB8["Block 8\n0x6d12cc\n0x6d12dc"]
    BB9["Block 9\n0x6d12e0\n0x6d12fc"]
    BB10["Block 10\n0x6d1328\n0x6d1340"]
    BB11["Block 11\n0x6d1300\n0x6d1308"]
    BB12["Block 12\n0x6d130c\n0x6d1324"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB9
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d11e8 | 0x6d123c | 0 | 1 |
| 1 | 0x6d1240 | 0x6d1270 | 2 | 2 |
| 2 | 0x6d1270 | 0x6d1270 | 1 | 1 |
| 3 | 0x6d1270 | 0x6d1274 | 2 | 2 |
| 4 | 0x6d1278 | 0x6d1280 | 1 | 2 |
| 5 | 0x6d1284 | 0x6d129c | 1 | 1 |
| 6 | 0x6d12a0 | 0x6d12bc | 2 | 2 |
| 7 | 0x6d12c0 | 0x6d12c8 | 1 | 2 |
| 8 | 0x6d12cc | 0x6d12dc | 1 | 1 |
| 9 | 0x6d12e0 | 0x6d12fc | 2 | 2 |
| 10 | 0x6d1328 | 0x6d1340 | 3 | 0 |
| 11 | 0x6d1300 | 0x6d1308 | 1 | 2 |
| 12 | 0x6d130c | 0x6d1324 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d11e8\n0x6d123f"]
    BB1["Block 1\n0x6d1240\n0x6d1277"]
    BB2["Block 2\n0x6d1278\n0x6d1283"]
    BB3["Block 3\n0x6d1284\n0x6d129f"]
    BB4["Block 4\n0x6d12a0\n0x6d12bf"]
    BB5["Block 5\n0x6d12c0\n0x6d12cb"]
    BB6["Block 6\n0x6d12cc\n0x6d12df"]
    BB7["Block 7\n0x6d12e0\n0x6d12ff"]
    BB8["Block 8\n0x6d1300\n0x6d130b"]
    BB9["Block 9\n0x6d130c\n0x6d1327"]
    BB10["Block 10\n0x6d1328\n0x6d1343"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d11e8 | 0x6d123f | 22 |
| 1 | 0x6d1240 | 0x6d1277 | 14 |
| 2 | 0x6d1278 | 0x6d1283 | 3 |
| 3 | 0x6d1284 | 0x6d129f | 7 |
| 4 | 0x6d12a0 | 0x6d12bf | 8 |
| 5 | 0x6d12c0 | 0x6d12cb | 3 |
| 6 | 0x6d12cc | 0x6d12df | 5 |
| 7 | 0x6d12e0 | 0x6d12ff | 8 |
| 8 | 0x6d1300 | 0x6d130b | 3 |
| 9 | 0x6d130c | 0x6d1327 | 7 |
| 10 | 0x6d1328 | 0x6d1343 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 3 | 10 |
| 9 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x6d0f6c, 8) |
| call_arg | callee: (ram, 0x319d60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickRiotRoadBlockCar["PickRiotRoadBlockCar"]
    PickRiotRoadBlockCar_caller["PickRiotRoadBlockCar"]
    PickRiotRoadBlockCar_caller --> PickRiotRoadBlockCar
    rand_callee["rand"]
    PickRiotRoadBlockCar -->|"call"| rand_callee
    PickRandomCar_callee["PickRandomCar"]
    PickRiotRoadBlockCar -->|"call"| PickRandomCar_callee
    GetDefaultCopCarModel_callee["GetDefaultCopCarModel"]
    PickRiotRoadBlockCar -->|"call"| GetDefaultCopCarModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickRiotRoadBlockCar` | `CPopulation` | `0x32a860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6d1200` | No | Yes | rand |
| `PickRandomCar` | `CLoadedCarGroup` | `0x6d0f6c` | `0x6d1268` | No | No |  |
| `GetDefaultCopCarModel` | `CStreaming` | `0x319d60` | `0x6d1324` | No | Yes | GetDefaultCopCarModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9464e0` | — | — | DATA | No | Yes |
| `0x32a86c` | CPopulation::PickRiotRoadBlockCar | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e538` | — | — | INDIRECTION | No | Yes |
| `0x8e8d68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPopulation::PickRiotRoadBlockCar | CPopulation | WRITE | Yes | Yes |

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

