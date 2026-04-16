# Function: `PickPedMIToStreamInForCurrentZone`

> **Qualified Name:** `CPopCycle::PickPedMIToStreamInForCurrentZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cae78` |
| **Signature** | `Int32 PickPedMIToStreamInForCurrentZone(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x6cae78` .. `0x6cb0b3` |

## Function Metadata

**Comment:**

PopCycle.cpp:830
DWARF DIE: e28969
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cae78
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: Int32 PickPedMIToStreamInForCurrentZone(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
 * TYPE: short | short
 */

/* PopCycle.cpp:830
   DWARF DIE: e28969
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPopCycle::PickPedMIToStreamInForCurrentZone(void)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  Int32 IVar6;
  Int32 IVar7;
  Int32 IVar8;
  Int32 IVar9;
  Int32 IVar10;
  CZoneInfo *pCVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  
                    /* Unresolved local var: Int32 GroupTry@[???]
                       Unresolved local var: Int32 MI@[???]
                       Unresolved local var: bool bHappy@[???]
                       Unresolved local var: Int32 i@[???] */
  iVar18 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 TypeGroup@[???]
                       Unresolved local var: Int32 Random@[???]
                       Unresolved local var: Int32 Tries@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar12 = rand();
    pCVar11 = m_pCurrZoneInfo;
    IVar8 = CStreaming::ms_pedsLoaded[2];
    IVar7 = CStreaming::ms_pedsLoaded[1];
    IVar6 = CStreaming::ms_pedsLoaded[0];
    uVar17 = (ulong)*(ushort *)&m_pCurrZoneInfo->field_0xf & 0x1f;
    bVar2 = m_nPercTypeGroup[m_nCurrentTimeIndex][m_nCurrentTimeOfWeek][uVar17][0];
    uVar15 = (uint)bVar2;
    iVar14 = (int)((float)(uVar12 & 0xffff) * 1.5258789e-05 * 100.0);
    if (iVar14 < (int)(uint)bVar2) {
      lVar13 = 0;
    }
    else {
      lVar13 = 0;
      do {
        iVar14 = iVar14 - uVar15;
        uVar15 = (uint)*(byte *)((long)m_nCurrentTimeOfWeek * 0x168 +
                                 (long)m_nCurrentTimeIndex * 0x2d0 + uVar17 * 0x12 + 0xd8e839 +
                                lVar13);
        lVar13 = lVar13 + 1;
      } while ((int)uVar15 <= iVar14);
    }
    uVar12 = CPopulation::m_TranslationArray[lVar13][CPopulation::CurrentWorldZone];
    sVar4 = CPopulation::m_nNumPedsInGroup[uVar12];
    if (0 < sVar4) {
      iVar14 = 0;
      do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: Int32 PedRace@[???] */
        IVar10 = CStreaming::ms_pedsLoaded[4];
        IVar9 = CStreaming::ms_pedsLoaded[3];
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
        iVar5 = 0;
        iVar16 = (int)sVar4;
        if (iVar16 != 0) {
          iVar5 = (CStreaming::ms_NextPedToLoadFromGroup[lVar13] + 1) / iVar16;
        }
        iVar5 = (CStreaming::ms_NextPedToLoadFromGroup[lVar13] + 1) - iVar5 * iVar16;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        uVar3 = CPopulation::m_PedGroups[uVar12][iVar5];
        uVar17 = (ulong)uVar3;
        CStreaming::ms_NextPedToLoadFromGroup[lVar13] = iVar5;
        uVar15 = (uint)uVar3;
        bVar1 = ((((((IVar6 != (uint)uVar3 && IVar7 != (uint)uVar3) && IVar8 != uVar15) &&
                   IVar9 != uVar15) && IVar10 != uVar15) && CStreaming::ms_pedsLoaded[5] != uVar15)
                && CStreaming::ms_pedsLoaded[6] != (uint)uVar3) &&
                CStreaming::ms_pedsLoaded[7] != (uint)uVar3;
        uVar15 = (uint)(byte)CModelInfo::ms_modelInfoPtrs[uVar17][1].m_numRefs;
        if (uVar15 != 0) {
          bVar1 = bVar1 && (1 << (ulong)(uVar15 - 1 & 0x1f) & (uint)(byte)pCVar11->field_0x10 & 0xf)
                           != 0;
        }
        if (bVar1) goto LAB_006cb094;
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar16);
    }
    bVar1 = iVar18 < 9;
    iVar18 = iVar18 + 1;
  } while (bVar1);
  uVar17 = 0xffffffff;
LAB_006cb094:
  return (Int32)uVar17;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6caed0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6caee0` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 2 | `0x6caee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x6caee4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6caee4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6caee4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6caee4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6caee4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6caee4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6caee4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6caee4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6caee4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6caee4` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6caee4` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6caee4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6caee4` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6caee4` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6caee4` | **COPY** | `(unique, 0x10000178, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 29 | `0x6caee4` | **COPY** | `(unique, 0x1000017c, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 30 | `0x6caee4` | **COPY** | `(unique, 0x10000180, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 31 | `0x6caee4` | **COPY** | `(unique, 0x1000018c, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 32 | `0x6caef8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 33 | `0x6caf08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 34 | `0x6caf0c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 35 | `0x6caf0c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x6caf0c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6caf0c` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 38 | `0x6caf10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x6caf18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 40 | `0x6caf1c` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4058, 8), (const, 0x1f, 8)` | Bitwise AND |
| 41 | `0x6caf20` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xd8e838, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6caf24` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x6caf2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 44 | `0x6caf34` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 45 | `0x6caf34` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6caf34` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0x2d0, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6caf34` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6caf34` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000b6, 8), (register, 0x4068, 8), (const, 0x168, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6caf34` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6caf34` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6caf34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000136, 8), (register, 0x4070, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6caf38` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 53 | `0x6caf3c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6caf40` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4050, 4), (unique, 0x100001a4, 4)` | Signed integer less-than (<) |
| 55 | `0x6caf40` | **CBRANCH** | `` | `(ram, 0x6caf4c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6caf40` | **CAST** | `(unique, 0x100001a4, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 57 | `0x6caf44` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x6caf48` | **BRANCH** | `` | `(ram, 0x6caf7c, 1)` | Unconditional jump to target address |
| 59 | `0x6caf4c` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x168, 8)` | Integer multiplication |
| 60 | `0x6caf50` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x2d0, 8)` | Integer multiplication |
| 61 | `0x6caf50` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x51700, 8)` | Integer addition |
| 62 | `0x6caf54` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4070, 8), (const, 0x12, 8)` | Integer multiplication |
| 63 | `0x6caf54` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 64 | `0x6caf5c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x6caf60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xd8e839, 8)` | Integer addition |
| 66 | `0x6caf64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Integer subtraction |
| 67 | `0x6caf64` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6caf64` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6caf64` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6caf68` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer addition |
| 71 | `0x6caf68` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x6caf68` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x6caf68` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 74 | `0x6caf6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 75 | `0x6caf78` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100001b0, 4), (unique, 0x79a00, 4)` | Signed integer less-than-or-equal (<=) |
| 76 | `0x6caf78` | **CBRANCH** | `` | `(ram, 0x6caf64, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6caf78` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 78 | `0x6caf7c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6caf8c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd90ae4, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x6caf98` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6caf9c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 82 | `0x6caf9c` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000056, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6caf9c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6caf9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d6, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6caf9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x6caf9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x6cafa8` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x6cafa8` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6cafa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000086, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6cafb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 91 | `0x6cafb0` | **CBRANCH** | `` | `(ram, 0x6cb084, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6cafbc` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x6cafc0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6cafc0` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6cafc0` | **COPY** | `(unique, 0x10000184, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 107 | `0x6cafc0` | **COPY** | `(unique, 0x10000188, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 108 | `0x6cafc4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 109 | `0x6cafc4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xa72a34, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6cafc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6cafcc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6cafd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x6cafd4` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x6cafd4` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x6cafd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6cafd4` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Signed integer division |
| 117 | `0x6cafd4` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6cafd4` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x6cafd8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 120 | `0x6cafd8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 121 | `0x6cafdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x6cafdc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x6cafdc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 124 | `0x6cafdc` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000007e, 8), (register, 0x4050, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6cafdc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6cafdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000106, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6cafe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55700, 4)` | Store value to memory address |
| 128 | `0x6cafe4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6cafe4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6cafe4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6cafe4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6cafe4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6cafe4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6cafe4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6cafe4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6cafe4` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6cafe4` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6cafe4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6cafe4` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6cafe4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xa72a34, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6cafe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6cafe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000178, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 143 | `0x6cafe8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 144 | `0x6caff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000017c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 145 | `0x6caff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000180, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 146 | `0x6caff8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x6caffc` | **BOOL_AND** | `(unique, 0x10000049, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 148 | `0x6cb004` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000184, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 149 | `0x6cb008` | **BOOL_AND** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000049, 1), (register, 0x108, 1)` | Boolean AND |
| 150 | `0x6cb010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000188, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 151 | `0x6cb018` | **BOOL_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (register, 0x108, 1)` | Boolean AND |
| 152 | `0x6cb020` | **BOOL_AND** | `(unique, 0x1000004c, 1)` | `(unique, 0x1000004b, 1), (register, 0x108, 1)` | Boolean AND |
| 153 | `0x6cb024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a28, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 154 | `0x6cb028` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 155 | `0x6cb028` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6cb028` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6cb030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a2c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 158 | `0x6cb030` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 159 | `0x6cb038` | **LOAD** | `(unique, 0x10000176, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x6cb038` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6cb038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000156, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6cb038` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000176, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x6cb03c` | **BOOL_AND** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004c, 1), (register, 0x108, 1)` | Boolean AND |
| 164 | `0x6cb044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a30, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 165 | `0x6cb048` | **BOOL_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x1000004d, 1), (register, 0x108, 1)` | Boolean AND |
| 166 | `0x6cb050` | **BOOL_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004e, 1), (register, 0x108, 1)` | Boolean AND |
| 167 | `0x6cb054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x6cb054` | **CBRANCH** | `` | `(ram, 0x6cb074, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6cb054` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x6cb058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x6cb058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6cb05c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer subtraction |
| 173 | `0x6cb060` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 174 | `0x6cb060` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 175 | `0x6cb060` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 176 | `0x6cb064` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4090, 4)` | Bitwise AND |
| 177 | `0x6cb064` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x100001b4, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x6cb064` | **CAST** | `(unique, 0x100001b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 179 | `0x6cb068` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x24900, 4), (const, 0xf, 4)` | Bitwise AND |
| 180 | `0x6cb068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x6cb070` | **BOOL_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x1000004f, 1), (register, 0x108, 1)` | Boolean AND |
| 182 | `0x6cb074` | **CBRANCH** | `` | `(ram, 0x6cb094, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6cb074` | **MULTIEQUAL** | `(unique, 0x10000055, 1)` | `(unique, 0x1000004f, 1), (unique, 0x10000050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6cb078` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x6cb080` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 186 | `0x6cb080` | **CBRANCH** | `` | `(ram, 0x6cafc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6cb084` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6cb088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 200 | `0x6cb08c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 201 | `0x6cb08c` | **CBRANCH** | `` | `(ram, 0x6caee4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6cb08c` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 203 | `0x6cb090` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 204 | `0x6cb094` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6cb094` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6cb0b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 218 | `0x6cb0b0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x6cb0b0` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 220 | `0x6cb0b0` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 221 | `0x6cb0b0` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 222 | `0x6cb0b0` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 223 | `0x6cb0b0` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 224 | `0x6cb0b0` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 225 | `0x6cb0b0` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 226 | `0x6cb0b0` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 227 | `0x6cb0b0` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 228 | `0x6cb0b0` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 229 | `0x6cb0b0` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 230 | `0x6cb0b0` | **COPY** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| STORE | Store value to memory address |
| BOOL_AND | Boolean AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 432 | 433 | 1 |
| bVar1 | (unique, 0x1000004f, 1) | ? | — | 1111 | 1146 | 35 |
| bVar1 | (unique, 0x10000050, 1) | ? | — | 1112 | 1146 | 34 |
| bVar1 | (unique, 0x10000055, 1) | ? | — | 396 | 1146 | 750 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 132 | 890 | 758 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 515 | 917 | 402 |
| lVar13 | (register, 0x4048, 8) | ? | — | 870 | 1255 | 385 |
| lVar13 | (register, 0x4048, 8) | ? | — | 147 | 870 | 723 |
| lVar13 | (register, 0x4060, 8) | ? | — | 509 | 917 | 408 |
| lVar13 | (register, 0x4060, 8) | ? | — | 496 | 917 | 421 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 400 | 1066 | 666 |
| iVar14 | (unique, 0x79a00, 4) | ? | — | 504 | 1051 | 547 |
| iVar14 | (register, 0x4050, 4) | ? | — | 504 | 1051 | 547 |
| iVar14 | (register, 0x4050, 4) | ? | — | 134 | 1051 | 917 |
| iVar14 | (register, 0x4078, 4) | ? | — | 400 | 1066 | 666 |
| iVar14 | (register, 0x4078, 4) | ? | — | 1065 | 1066 | 1 |
| pCVar11 | (unique, 0x1000018c, 8) | ? | — | 1257 | 1275 | 18 |
| uVar12 | (unique, 0x49a00, 4) | ? | — | 167 | 1268 | 1101 |
| uVar12 | (register, 0x4000, 4) | ? | — | 83 | 89 | 6 |
| uVar17 | (register, 0x4000, 8) | ? | — | 838 | 843 | 5 |
| uVar17 | (register, 0x4000, 8) | ? | — | 232 | 1256 | 1024 |
| uVar17 | (register, 0x4000, 8) | ? | — | 434 | 843 | 409 |
| uVar17 | (register, 0x4070, 8) | ? | — | 114 | 1266 | 1152 |
| iVar18 | (unique, 0x10000194, 4) | ? | — | 1044 | 1276 | 232 |
| iVar18 | (unique, 0x10000198, 4) | ? | — | 1044 | 1277 | 233 |
| iVar18 | (register, 0x4098, 4) | ? | — | 428 | 1044 | 616 |
| uVar15 | (register, 0x4000, 4) | ? | — | 273 | 822 | 549 |
| uVar15 | (register, 0x4058, 4) | ? | — | 504 | 1057 | 553 |
| uVar15 | (register, 0x4058, 4) | ? | — | 133 | 1057 | 924 |
| uVar15 | (register, 0x4058, 4) | ? | — | 511 | 1281 | 770 |
| uVar15 | (register, 0x4088, 4) | ? | — | 368 | 970 | 602 |
| iVar16 | (register, 0x4058, 4) | ? | — | 220 | 895 | 675 |
| iVar5 | (unique, 0x55700, 4) | ? | — | 225 | 246 | 21 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 224 | 718 | 494 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 219 | 718 | 499 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 222 | 718 | 496 |
| IVar6 | (unique, 0x10000178, 4) | ? | — | 251 | 1270 | 1019 |
| uVar3 | (unique, 0x4a900, 2) | ? | — | 231 | 834 | 603 |
| sVar4 | (unique, 0x4c700, 2) | ? | — | 176 | 895 | 719 |
| IVar9 | (unique, 0x10000184, 4) | ? | — | 286 | 1273 | 987 |
| IVar10 | (unique, 0x10000188, 4) | ? | — | 299 | 1274 | 975 |
| IVar7 | (unique, 0x1000017c, 4) | ? | — | 262 | 1271 | 1009 |
| IVar8 | (unique, 0x10000180, 4) | ? | — | 273 | 1272 | 999 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar12 | uint | (register, 0x4000, 4) |
| uVar15 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000055, 1) | 0x6cb074 | CBRANCH@0x6cb074 |
| lVar13 | (register, 0x4048, 8) | 0x6caf7c | PTRADD@0x6caf9c, PTRADD@0x6cafc4, PTRADD@0x6cafe4 |
| lVar13 | (register, 0x4060, 8) | 0x6caf64 | INT_ADD@0x6caf68, INT_ADD@0x6caf6c |
| iVar14 | (register, 0x4050, 4) | 0x6caf64 | INT_SUB@0x6caf64 |
| iVar14 | (register, 0x4078, 4) | 0x6cafc0 | INT_ADD@0x6cb078 |
| uVar17 | (register, 0x4000, 8) | 0x6cb094 | SUBPIECE@0x6cb0b0 |
| iVar18 | (register, 0x4098, 4) | 0x6caee4 | INT_ADD@0x6cb088, INT_SLESS@0x6cb08c |
| uVar15 | (register, 0x4058, 4) | 0x6caf64 | INT_SUB@0x6caf64 |
| iVar5 | (unique, 0x6bf00, 4) | 0x6cafd4 | INT_MULT@0x6cafd8 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 112

## Decompiler AST

Nodes: 479 | Edges: 478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cae78 | — |
| block_1 | BlockNode | B1 | 0x6caee4 | — |
| block_2 | BlockNode | B2 | 0x6caf4c | — |
| block_3 | BlockNode | B3 | 0x6caf64 | — |
| block_4 | BlockNode | B4 | 0x6caf44 | — |
| block_5 | BlockNode | B5 | 0x6caf7c | — |
| block_6 | BlockNode | B6 | 0x6cafb4 | — |
| block_7 | BlockNode | B7 | 0x6cafc0 | — |
| block_8 | BlockNode | B8 | 0x6cafd4 | — |
| block_9 | BlockNode | B9 | 0x6cafd4 | — |
| block_10 | BlockNode | B10 | 0x6cb058 | — |
| block_11 | BlockNode | B11 | 0x6cb074 | — |
| block_12 | BlockNode | B12 | 0x6cb078 | — |
| block_13 | BlockNode | B13 | 0x6cb084 | — |
| block_14 | BlockNode | B14 | 0x6cb090 | — |
| block_15 | BlockNode | B15 | 0x6cb094 | — |
| stmt_0 | StmtNode | assignment | 0x6caed0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6caee0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000194, 4) (register, 0x4098, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6caee4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6caee4 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 4) (unique, 0x10000194, 4), (unique, 0x10000198, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6caee4 | 4 |
| expr_9 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x53, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6caee4 | 5 |
| expr_11 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6caee4 | 6 |
| expr_13 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x53, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6caee4 | 7 |
| expr_15 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6caee4 | 8 |
| expr_17 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x53, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6caee4 | 9 |
| expr_19 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6caee4 | 10 |
| expr_21 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x53, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6caee4 | 11 |
| expr_23 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6caee4 | 12 |
| expr_25 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x53, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6caee4 | 13 |
| expr_27 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6caee4 | 14 |
| expr_29 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x53, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6caee4 | 15 |
| expr_31 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6caee4 | 16 |
| expr_33 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6caee4 | 17 |
| expr_35 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6caee4 | 18 |
| expr_37 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6caee4 | 19 |
| expr_39 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6caee4 | 20 |
| expr_41 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6caee4 | 21 |
| expr_43 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6caee4 | 22 |
| expr_45 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6caee4 | 23 |
| expr_47 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6caee4 | 24 |
| expr_49 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6caee4 | 25 |
| expr_51 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6caee4 | 26 |
| expr_53 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6caee4 | 27 |
| expr_55 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6caee4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000178, 4) (ram, 0xa72a14, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6caee4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000017c, 4) (ram, 0xa72a18, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6caee4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000180, 4) (ram, 0xa72a1c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6caee4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018c, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6caef8 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6caf08 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6caf0c | 34 |
| expr_69 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6caf0c | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x6caf0c | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (ram, 0xd90a08, 8), (const, 0xf, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6caf0c | 37 |
| expr_75 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6caf10 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (ram, 0xd909f8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6caf18 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6caf1c | 40 |
| expr_81 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 8), (const, 0x1f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6caf20 | 41 |
| expr_83 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xd8e838, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6caf24 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 8) (ram, 0xd909fc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6caf2c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_88 | StmtNode | load | 0x6caf34 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6caf34 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6caf34 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000076, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x6caf34 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6caf34 | 48 |
| expr_97 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000b6, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x6caf34 | 49 |
| expr_99 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6caf34 | 50 |
| expr_101 | ExprNode | (unique, 0x10000166, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6caf34 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000136, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x6caf38 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6caf3c | 53 |
| expr_107 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6caf40 | 54 |
| expr_109 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 4), (unique, 0x100001a4, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6caf40 | 55 |
| expr_111 | ExprNode | None (ram, 0x6caf4c, 1), (unique, 0x2200, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6caf40 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a4, 4) (register, 0x4058, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6caf44 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6caf48 | 58 |
| expr_117 | ExprNode | None (ram, 0x6caf7c, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6caf4c | 59 |
| expr_119 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x168, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6caf50 | 60 |
| expr_121 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x2d0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6caf50 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x51700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6caf54 | 62 |
| expr_125 | ExprNode | (unique, 0x51700, 8) (register, 0x4070, 8), (const, 0x12, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6caf54 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x51700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6caf5c | 64 |
| expr_129 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6caf60 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xd8e839, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6caf64 | 66 |
| expr_133 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6caf64 | 67 |
| expr_135 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6caf64 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x79a00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6caf64 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6caf68 | 70 |
| expr_141 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6caf68 | 71 |
| expr_143 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6caf68 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6caf68 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6caf6c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6caf78 | 75 |
| expr_151 | ExprNode | (unique, 0x2200, 1) (unique, 0x100001b0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6caf78 | 76 |
| expr_153 | ExprNode | None (ram, 0x6caf64, 1), (unique, 0x2200, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6caf78 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b0, 4) (register, 0x4058, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6caf7c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6caf8c | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (ram, 0xd90ae4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6caf98 | 80 |
| expr_161 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6caf9c | 81 |
| expr_163 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6caf9c | 82 |
| expr_165 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x10000056, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x6caf9c | 83 |
| expr_167 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6caf9c | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d6, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x6caf9c | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6caf9c | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_174 | StmtNode | load | 0x6cafa8 | 87 |
| expr_175 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cafa8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cafa8 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000086, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x6cafb0 | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4c700, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x6cafb0 | 91 |
| expr_183 | ExprNode | None (ram, 0x6cb084, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cafbc | 92 |
| expr_185 | ExprNode | (register, 0x4078, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cafc0 | 93 |
| expr_187 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cafc0 | 94 |
| expr_189 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cafc0 | 95 |
| expr_191 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cafc0 | 96 |
| expr_193 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cafc0 | 97 |
| expr_195 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cafc0 | 98 |
| expr_197 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cafc0 | 99 |
| expr_199 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cafc0 | 100 |
| expr_201 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cafc0 | 101 |
| expr_203 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cafc0 | 102 |
| expr_205 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cafc0 | 103 |
| expr_207 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cafc0 | 104 |
| expr_209 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cafc0 | 105 |
| expr_211 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cafc0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000184, 4) (ram, 0xa72a20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cafc0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000188, 4) (ram, 0xa72a24, 4) | — | — |
| stmt_216 | StmtNode | load | 0x6cafc4 | 108 |
| expr_217 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cafc4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xa72a34, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cafc4 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x6cafcc | 111 |
| expr_223 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cafd0 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cafd4 | 113 |
| expr_227 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cafd4 | 114 |
| expr_229 | ExprNode | (unique, 0x6c000, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6cafd4 | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cafd4 | 116 |
| expr_233 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cafd4 | 117 |
| expr_235 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cafd4 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 4) (unique, 0x4c700, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cafd8 | 119 |
| expr_239 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4058, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cafd8 | 120 |
| expr_241 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cafdc | 121 |
| expr_243 | ExprNode | (unique, 0xb700, 8) (unique, 0x55700, 4) | — | — |
| stmt_244 | StmtNode | load | 0x6cafdc | 122 |
| expr_245 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cafdc | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x4a900, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cafdc | 124 |
| expr_249 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000007e, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x6cafdc | 125 |
| expr_251 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cafdc | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000106, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_254 | StmtNode | store | 0x6cafe4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55700, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cafe4 | 128 |
| expr_257 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0xf6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cafe4 | 129 |
| expr_259 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0xf6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cafe4 | 130 |
| expr_261 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0xf6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6cafe4 | 131 |
| expr_263 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0xf6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cafe4 | 132 |
| expr_265 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0xf6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cafe4 | 133 |
| expr_267 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0xf6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cafe4 | 134 |
| expr_269 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0xf6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cafe4 | 135 |
| expr_271 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0xf6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cafe4 | 136 |
| expr_273 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0xf6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cafe4 | 137 |
| expr_275 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0xf6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cafe4 | 138 |
| expr_277 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xf6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cafe4 | 139 |
| expr_279 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0xf6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cafe4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xa72a34, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cafe4 | 141 |
| expr_283 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x6cafe8 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x10000178, 4), (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cafe8 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x6caff0 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x1000017c, 4), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6caff8 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x10000180, 4), (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6caff8 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x6caffc | 147 |
| expr_295 | ExprNode | (unique, 0x10000049, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cb004 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x10000184, 4), (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cb008 | 149 |
| expr_299 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000049, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6cb010 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x10000188, 4), (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cb018 | 151 |
| expr_303 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x1000004a, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cb020 | 152 |
| expr_305 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x1000004b, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cb024 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (ram, 0xa72a28, 4), (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | load | 0x6cb028 | 154 |
| expr_309 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cb028 | 155 |
| expr_311 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cb028 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x6cb030 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (ram, 0xa72a2c, 4), (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cb030 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_318 | StmtNode | load | 0x6cb038 | 159 |
| expr_319 | ExprNode | (unique, 0x10000176, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cb038 | 160 |
| expr_321 | ExprNode | (unique, 0x10000156, 8) (register, 0x4090, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cb038 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000156, 8), (const, 0x22, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cb038 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000176, 2), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cb03c | 163 |
| expr_327 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004c, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cb044 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (ram, 0xa72a30, 4), (register, 0x4000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cb048 | 165 |
| expr_331 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x1000004d, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cb050 | 166 |
| expr_333 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1000004e, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cb054 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (register, 0x4088, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6cb054 | 168 |
| expr_337 | ExprNode | None (ram, 0x6cb074, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cb054 | 169 |
| expr_339 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | load | 0x6cb058 | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cb058 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018c, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cb05c | 172 |
| expr_345 | ExprNode | (unique, 0x78c00, 4) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6cb060 | 173 |
| expr_347 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6cb060 | 174 |
| expr_349 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cb060 | 175 |
| expr_351 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6cb064 | 176 |
| expr_353 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (register, 0x4090, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cb064 | 177 |
| expr_355 | ExprNode | (register, 0x4090, 4) (unique, 0x100001b4, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cb064 | 178 |
| expr_357 | ExprNode | (unique, 0x100001b4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cb068 | 179 |
| expr_359 | ExprNode | (unique, 0x7e200, 4) (unique, 0x24900, 4), (const, 0xf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6cb068 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cb070 | 181 |
| expr_363 | ExprNode | (unique, 0x10000050, 1) (unique, 0x1000004f, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x6cb074 | 182 |
| expr_365 | ExprNode | None (ram, 0x6cb094, 1), (unique, 0x10000055, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6cb074 | 183 |
| expr_367 | ExprNode | (unique, 0x10000055, 1) (unique, 0x1000004f, 1), (unique, 0x10000050, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6cb078 | 184 |
| expr_369 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6cb080 | 185 |
| expr_371 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x6cb080 | 186 |
| expr_373 | ExprNode | None (ram, 0x6cafc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6cb084 | 187 |
| expr_375 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cb084 | 188 |
| expr_377 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cb084 | 189 |
| expr_379 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cb084 | 190 |
| expr_381 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cb084 | 191 |
| expr_383 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cb084 | 192 |
| expr_385 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cb084 | 193 |
| expr_387 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6cb084 | 194 |
| expr_389 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cb084 | 195 |
| expr_391 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cb084 | 196 |
| expr_393 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6cb084 | 197 |
| expr_395 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cb084 | 198 |
| expr_397 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6cb088 | 199 |
| expr_399 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6cb08c | 200 |
| expr_401 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 4), (const, 0x9, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x6cb08c | 201 |
| expr_403 | ExprNode | None (ram, 0x6caee4, 1), (unique, 0x2400, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cb08c | 202 |
| expr_405 | ExprNode | (unique, 0x10000198, 4) (unique, 0x22f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6cb090 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cb094 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cb094 | 205 |
| expr_411 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6cb094 | 206 |
| expr_413 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6cb094 | 207 |
| expr_415 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6cb094 | 208 |
| expr_417 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cb094 | 209 |
| expr_419 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cb094 | 210 |
| expr_421 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6cb094 | 211 |
| expr_423 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cb094 | 212 |
| expr_425 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cb094 | 213 |
| expr_427 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6cb094 | 214 |
| expr_429 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cb094 | 215 |
| expr_431 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6cb094 | 216 |
| expr_433 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | — | — |
| stmt_434 | StmtNode | return | 0x6cb0b0 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6cb0b0 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6cb0b0 | 219 |
| expr_439 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cb0b0 | 220 |
| expr_441 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6cb0b0 | 221 |
| expr_443 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cb0b0 | 222 |
| expr_445 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6cb0b0 | 223 |
| expr_447 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6cb0b0 | 224 |
| expr_449 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cb0b0 | 225 |
| expr_451 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6cb0b0 | 226 |
| expr_453 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6cb0b0 | 227 |
| expr_455 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6cb0b0 | 228 |
| expr_457 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6cb0b0 | 229 |
| expr_459 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6cb0b0 | 230 |
| expr_461 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6caed0 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x6caee0 | (unique, 0x10000194, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000194, 4) | (register, 0x4098, 4) | inferred |
| 2 | 0x6caee4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x6caee4 | (register, 0x4098, 4) = phi((unique, 0x10000194, 4), (unique, 0x10000198, 4)) | (register, 0x4098, 4) | (unique, 0x10000194, 4), (unique, 0x10000198, 4) | inferred |
| 4 | 0x6caee4 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x53, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x53, 4) | inferred |
| 5 | 0x6caee4 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 6 | 0x6caee4 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x53, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x53, 4) | inferred |
| 7 | 0x6caee4 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 8 | 0x6caee4 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x53, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x53, 4) | inferred |
| 9 | 0x6caee4 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 10 | 0x6caee4 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x53, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x53, 4) | inferred |
| 11 | 0x6caee4 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 12 | 0x6caee4 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x53, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x53, 4) | inferred |
| 13 | 0x6caee4 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 14 | 0x6caee4 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x53, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x53, 4) | inferred |
| 15 | 0x6caee4 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 16 | 0x6caee4 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x53, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x53, 4) | inferred |
| 17 | 0x6caee4 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 18 | 0x6caee4 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x53, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x53, 4) | inferred |
| 19 | 0x6caee4 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 20 | 0x6caee4 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x53, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x53, 4) | inferred |
| 21 | 0x6caee4 | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | inferred |
| 22 | 0x6caee4 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x53, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x53, 4) | inferred |
| 23 | 0x6caee4 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | inferred |
| 24 | 0x6caee4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x53, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x53, 4) | inferred |
| 25 | 0x6caee4 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 26 | 0x6caee4 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x53, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x53, 4) | inferred |
| 27 | 0x6caee4 | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | inferred |
| 28 | 0x6caee4 | (unique, 0x10000178, 4) = copy((ram, 0xa72a14, 4)) | (unique, 0x10000178, 4) | (ram, 0xa72a14, 4) | inferred |
| 29 | 0x6caee4 | (unique, 0x1000017c, 4) = copy((ram, 0xa72a18, 4)) | (unique, 0x1000017c, 4) | (ram, 0xa72a18, 4) | inferred |
| 30 | 0x6caee4 | (unique, 0x10000180, 4) = copy((ram, 0xa72a1c, 4)) | (unique, 0x10000180, 4) | (ram, 0xa72a1c, 4) | inferred |
| 31 | 0x6caee4 | (unique, 0x1000018c, 8) = copy((ram, 0xd90a08, 8)) | (unique, 0x1000018c, 8) | (ram, 0xd90a08, 8) | inferred |
| 32 | 0x6caef8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 33 | 0x6caf08 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 34 | 0x6caf0c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 35 | 0x6caf0c | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 36 | 0x6caf0c | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 37 | 0x6caf0c | (unique, 0x1000019c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000019c, 8) | (unique, 0xcb00, 8) | inferred |
| 38 | 0x6caf10 | (register, 0x4048, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4048, 8) | (ram, 0xd909f8, 4) | inferred |
| 39 | 0x6caf18 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 40 | 0x6caf1c | (register, 0x4070, 8) = int_and((register, 0x4058, 8), (const, 0x1f, 8)) | (register, 0x4070, 8) | (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 41 | 0x6caf20 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e838, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xd8e838, 8) | inferred |
| 42 | 0x6caf24 | (register, 0x4068, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4068, 8) | (ram, 0xd909fc, 4) | inferred |
| 43 | 0x6caf2c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 44 | 0x6caf34 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 45 | 0x6caf34 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 46 | 0x6caf34 | (unique, 0x100000ae, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0x2d0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0x2d0, 8) | inferred |
| 47 | 0x6caf34 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6caf34 | (unique, 0x1000012e, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x4068, 8), (const, 0x168, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000b6, 8), (register, 0x4068, 8), (const, 0x168, 8) | inferred |
| 49 | 0x6caf34 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6caf34 | (unique, 0x10000166, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6caf34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000136, 8), (register, 0x4070, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000136, 8), (register, 0x4070, 8), (const, 0x12, 8) | inferred |
| 52 | 0x6caf38 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x6caf3c | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 54 | 0x6caf40 | (unique, 0x2200, 1) = int_sless((register, 0x4050, 4), (unique, 0x100001a4, 4)) | (unique, 0x2200, 1) | (register, 0x4050, 4), (unique, 0x100001a4, 4) | inferred |
| 55 | 0x6caf40 | if ((unique, 0x2200, 1)) goto (ram, 0x6caf4c, 1) |  | (ram, 0x6caf4c, 1), (unique, 0x2200, 1) | inferred |
| 56 | 0x6caf40 | (unique, 0x100001a4, 4) = cast((register, 0x4058, 4)) | (unique, 0x100001a4, 4) | (register, 0x4058, 4) | inferred |
| 57 | 0x6caf44 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x6caf48 | branch((ram, 0x6caf7c, 1)) |  | (ram, 0x6caf7c, 1) | inferred |
| 59 | 0x6caf4c | (register, 0x4068, 8) = int_mult((register, 0x4068, 8), (const, 0x168, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x168, 8) | inferred |
| 60 | 0x6caf50 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x2d0, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x2d0, 8) | inferred |
| 61 | 0x6caf50 | (register, 0x4048, 8) = (register, 0x4068, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x51700, 8) | exact |
| 62 | 0x6caf54 | (unique, 0x51700, 8) = int_mult((register, 0x4070, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4070, 8), (const, 0x12, 8) | inferred |
| 63 | 0x6caf54 | (register, 0x4048, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 64 | 0x6caf5c | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x6caf60 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0xd8e839, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xd8e839, 8) | exact |
| 66 | 0x6caf64 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | exact |
| 67 | 0x6caf64 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x6caf64 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x79a00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x79a00, 4) | inferred |
| 69 | 0x6caf64 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 70 | 0x6caf68 | (unique, 0x100001a8, 8) = (unique, 0x23700, 8) + (register, 0x4060, 8) | (unique, 0x100001a8, 8) | (unique, 0x23700, 8), (register, 0x4060, 8) | exact |
| 71 | 0x6caf68 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x6caf68 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 73 | 0x6caf68 | (unique, 0xe300, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a8, 8) | inferred |
| 74 | 0x6caf6c | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 75 | 0x6caf78 | (unique, 0x2200, 1) = int_slessequal((unique, 0x100001b0, 4), (unique, 0x79a00, 4)) | (unique, 0x2200, 1) | (unique, 0x100001b0, 4), (unique, 0x79a00, 4) | inferred |
| 76 | 0x6caf78 | if ((unique, 0x2200, 1)) goto (ram, 0x6caf64, 1) |  | (ram, 0x6caf64, 1), (unique, 0x2200, 1) | inferred |
| 77 | 0x6caf78 | (unique, 0x100001b0, 4) = cast((register, 0x4058, 4)) | (unique, 0x100001b0, 4) | (register, 0x4058, 4) | inferred |
| 78 | 0x6caf7c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x6caf8c | (register, 0x4050, 8) = int_sext((ram, 0xd90ae4, 4)) | (register, 0x4050, 8) | (ram, 0xd90ae4, 4) | inferred |
| 80 | 0x6caf98 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 81 | 0x6caf9c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 82 | 0x6caf9c | (unique, 0x100000ce, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100000ce, 8) | (unique, 0x10000056, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 83 | 0x6caf9c | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6caf9c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d6, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d6, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6caf9c | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 86 | 0x6caf9c | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 87 | 0x6cafa8 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x6cafa8 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 89 | 0x6cafa8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000086, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 90 | 0x6cafb0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4c700, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4c700, 2) | inferred |
| 91 | 0x6cafb0 | if ((unique, 0x2400, 1)) goto (ram, 0x6cb084, 1) |  | (ram, 0x6cb084, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x6cafbc | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x6cafc0 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x22f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x22f00, 4) | inferred |
| 94 | 0x6cafc0 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 95 | 0x6cafc0 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 96 | 0x6cafc0 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 97 | 0x6cafc0 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 98 | 0x6cafc0 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 99 | 0x6cafc0 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 100 | 0x6cafc0 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 101 | 0x6cafc0 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 102 | 0x6cafc0 | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | inferred |
| 103 | 0x6cafc0 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | inferred |
| 104 | 0x6cafc0 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 105 | 0x6cafc0 | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | inferred |
| 106 | 0x6cafc0 | (unique, 0x10000184, 4) = copy((ram, 0xa72a20, 4)) | (unique, 0x10000184, 4) | (ram, 0xa72a20, 4) | inferred |
| 107 | 0x6cafc0 | (unique, 0x10000188, 4) = copy((ram, 0xa72a24, 4)) | (unique, 0x10000188, 4) | (ram, 0xa72a24, 4) | inferred |
| 108 | 0x6cafc4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 109 | 0x6cafc4 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a34, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xa72a34, 8) | inferred |
| 110 | 0x6cafc4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005e, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6cafcc | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 112 | 0x6cafd0 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 113 | 0x6cafd4 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x6cafd4 | (unique, 0x6c000, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 115 | 0x6cafd4 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 116 | 0x6cafd4 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x22f00, 4), (register, 0x4058, 4)) | (unique, 0x6bf00, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 117 | 0x6cafd4 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 118 | 0x6cafd4 | (register, 0x4058, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4058, 4) | (unique, 0x4c700, 2) | inferred |
| 119 | 0x6cafd8 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4058, 4) | inferred |
| 120 | 0x6cafd8 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 121 | 0x6cafdc | (unique, 0xb700, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0xb700, 8) | (unique, 0x55700, 4) | inferred |
| 122 | 0x6cafdc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x6cafdc | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 124 | 0x6cafdc | (unique, 0x100000fe, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4050, 8), (const, 0x2a, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000007e, 8), (register, 0x4050, 8), (const, 0x2a, 8) | inferred |
| 125 | 0x6cafdc | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6cafdc | (unique, 0xe300, 8) = ptradd((unique, 0x10000106, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000106, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 127 | 0x6cafe4 | *((unique, 0xe300, 8)) = (unique, 0x55700, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55700, 4) | exact |
| 128 | 0x6cafe4 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0xf6, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0xf6, 4) | inferred |
| 129 | 0x6cafe4 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0xf6, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0xf6, 4) | inferred |
| 130 | 0x6cafe4 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0xf6, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0xf6, 4) | inferred |
| 131 | 0x6cafe4 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0xf6, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0xf6, 4) | inferred |
| 132 | 0x6cafe4 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0xf6, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0xf6, 4) | inferred |
| 133 | 0x6cafe4 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0xf6, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0xf6, 4) | inferred |
| 134 | 0x6cafe4 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0xf6, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0xf6, 4) | inferred |
| 135 | 0x6cafe4 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0xf6, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0xf6, 4) | inferred |
| 136 | 0x6cafe4 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0xf6, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0xf6, 4) | inferred |
| 137 | 0x6cafe4 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0xf6, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0xf6, 4) | inferred |
| 138 | 0x6cafe4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xf6, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xf6, 4) | inferred |
| 139 | 0x6cafe4 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0xf6, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0xf6, 4) | inferred |
| 140 | 0x6cafe4 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a34, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xa72a34, 8) | inferred |
| 141 | 0x6cafe4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 142 | 0x6cafe8 | (register, 0x108, 1) = int_notequal((unique, 0x10000178, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x10000178, 4), (register, 0x4000, 4) | inferred |
| 143 | 0x6cafe8 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 144 | 0x6caff0 | (register, 0x108, 1) = int_notequal((unique, 0x1000017c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x1000017c, 4), (register, 0x4000, 4) | inferred |
| 145 | 0x6caff8 | (register, 0x108, 1) = int_notequal((unique, 0x10000180, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x10000180, 4), (register, 0x4000, 4) | inferred |
| 146 | 0x6caff8 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 147 | 0x6caffc | (unique, 0x10000049, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000049, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 148 | 0x6cb004 | (register, 0x108, 1) = int_notequal((unique, 0x10000184, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x10000184, 4), (register, 0x4000, 4) | inferred |
| 149 | 0x6cb008 | (unique, 0x1000004a, 1) = bool_and((unique, 0x10000049, 1), (register, 0x108, 1)) | (unique, 0x1000004a, 1) | (unique, 0x10000049, 1), (register, 0x108, 1) | inferred |
| 150 | 0x6cb010 | (register, 0x108, 1) = int_notequal((unique, 0x10000188, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x10000188, 4), (register, 0x4000, 4) | inferred |
| 151 | 0x6cb018 | (unique, 0x1000004b, 1) = bool_and((unique, 0x1000004a, 1), (register, 0x108, 1)) | (unique, 0x1000004b, 1) | (unique, 0x1000004a, 1), (register, 0x108, 1) | inferred |
| 152 | 0x6cb020 | (unique, 0x1000004c, 1) = bool_and((unique, 0x1000004b, 1), (register, 0x108, 1)) | (unique, 0x1000004c, 1) | (unique, 0x1000004b, 1), (register, 0x108, 1) | inferred |
| 153 | 0x6cb024 | (register, 0x108, 1) = int_notequal((ram, 0xa72a28, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a28, 4), (register, 0x4000, 4) | inferred |
| 154 | 0x6cb028 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 155 | 0x6cb028 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 156 | 0x6cb028 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 157 | 0x6cb030 | (register, 0x108, 1) = int_notequal((ram, 0xa72a2c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a2c, 4), (register, 0x4000, 4) | inferred |
| 158 | 0x6cb030 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 159 | 0x6cb038 | (unique, 0x10000176, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000176, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x6cb038 | (unique, 0x10000156, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000156, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 161 | 0x6cb038 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000156, 8), (const, 0x22, 8) | inferred |
| 162 | 0x6cb038 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000176, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000176, 2), (const, 0x0, 4) | inferred |
| 163 | 0x6cb03c | (unique, 0x1000004d, 1) = bool_and((unique, 0x1000004c, 1), (register, 0x108, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004c, 1), (register, 0x108, 1) | inferred |
| 164 | 0x6cb044 | (register, 0x108, 1) = int_notequal((ram, 0xa72a30, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a30, 4), (register, 0x4000, 4) | inferred |
| 165 | 0x6cb048 | (unique, 0x1000004e, 1) = bool_and((unique, 0x1000004d, 1), (register, 0x108, 1)) | (unique, 0x1000004e, 1) | (unique, 0x1000004d, 1), (register, 0x108, 1) | inferred |
| 166 | 0x6cb050 | (unique, 0x1000004f, 1) = bool_and((unique, 0x1000004e, 1), (register, 0x108, 1)) | (unique, 0x1000004f, 1) | (unique, 0x1000004e, 1), (register, 0x108, 1) | inferred |
| 167 | 0x6cb054 | (unique, 0x31500, 1) = int_notequal((register, 0x4088, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4088, 4), (const, 0x0, 4) | inferred |
| 168 | 0x6cb054 | if ((unique, 0x31500, 1)) goto (ram, 0x6cb074, 1) |  | (ram, 0x6cb074, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x6cb054 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 170 | 0x6cb058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x6cb058 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018c, 8), (const, 0x10, 8) | inferred |
| 172 | 0x6cb05c | (unique, 0x78c00, 4) = (register, 0x4088, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4088, 4), (const, 0x1, 4) | exact |
| 173 | 0x6cb060 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 174 | 0x6cb060 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 175 | 0x6cb060 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 176 | 0x6cb064 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4090, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4090, 4) | inferred |
| 177 | 0x6cb064 | (register, 0x4090, 4) = int_zext((unique, 0x100001b4, 1)) | (register, 0x4090, 4) | (unique, 0x100001b4, 1) | inferred |
| 178 | 0x6cb064 | (unique, 0x100001b4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001b4, 1) | (unique, 0x4a100, 1) | inferred |
| 179 | 0x6cb068 | (unique, 0x7e200, 4) = int_and((unique, 0x24900, 4), (const, 0xf, 4)) | (unique, 0x7e200, 4) | (unique, 0x24900, 4), (const, 0xf, 4) | inferred |
| 180 | 0x6cb068 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 181 | 0x6cb070 | (unique, 0x10000050, 1) = bool_and((unique, 0x1000004f, 1), (register, 0x108, 1)) | (unique, 0x10000050, 1) | (unique, 0x1000004f, 1), (register, 0x108, 1) | inferred |
| 182 | 0x6cb074 | if ((unique, 0x10000055, 1)) goto (ram, 0x6cb094, 1) |  | (ram, 0x6cb094, 1), (unique, 0x10000055, 1) | inferred |
| 183 | 0x6cb074 | (unique, 0x10000055, 1) = phi((unique, 0x1000004f, 1), (unique, 0x10000050, 1)) | (unique, 0x10000055, 1) | (unique, 0x1000004f, 1), (unique, 0x10000050, 1) | inferred |
| 184 | 0x6cb078 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 185 | 0x6cb080 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4058, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 186 | 0x6cb080 | if ((unique, 0x2400, 1)) goto (ram, 0x6cafc0, 1) |  | (ram, 0x6cafc0, 1), (unique, 0x2400, 1) | inferred |
| 187 | 0x6cb084 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 188 | 0x6cb084 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 189 | 0x6cb084 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 190 | 0x6cb084 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 191 | 0x6cb084 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 192 | 0x6cb084 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 193 | 0x6cb084 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 194 | 0x6cb084 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 195 | 0x6cb084 | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | inferred |
| 196 | 0x6cb084 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | inferred |
| 197 | 0x6cb084 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 198 | 0x6cb084 | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | inferred |
| 199 | 0x6cb088 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 200 | 0x6cb08c | (unique, 0x2400, 1) = int_sless((register, 0x4098, 4), (const, 0x9, 4)) | (unique, 0x2400, 1) | (register, 0x4098, 4), (const, 0x9, 4) | inferred |
| 201 | 0x6cb08c | if ((unique, 0x2400, 1)) goto (ram, 0x6caee4, 1) |  | (ram, 0x6caee4, 1), (unique, 0x2400, 1) | inferred |
| 202 | 0x6cb08c | (unique, 0x10000198, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000198, 4) | (unique, 0x22f00, 4) | inferred |
| 203 | 0x6cb090 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 204 | 0x6cb094 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x6cb094 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 206 | 0x6cb094 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 207 | 0x6cb094 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 208 | 0x6cb094 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 209 | 0x6cb094 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 210 | 0x6cb094 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 211 | 0x6cb094 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 212 | 0x6cb094 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 213 | 0x6cb094 | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | inferred |
| 214 | 0x6cb094 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | inferred |
| 215 | 0x6cb094 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 216 | 0x6cb094 | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | inferred |
| 217 | 0x6cb0b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 218 | 0x6cb0b0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 219 | 0x6cb0b0 | (ram, 0xa72a14, 4) = copy((ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4) | inferred |
| 220 | 0x6cb0b0 | (ram, 0xa72a18, 4) = copy((ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4) | inferred |
| 221 | 0x6cb0b0 | (ram, 0xa72a1c, 4) = copy((ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4) | inferred |
| 222 | 0x6cb0b0 | (ram, 0xa72a20, 4) = copy((ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4) | inferred |
| 223 | 0x6cb0b0 | (ram, 0xa72a24, 4) = copy((ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4) | inferred |
| 224 | 0x6cb0b0 | (ram, 0xa72a28, 4) = copy((ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4) | inferred |
| 225 | 0x6cb0b0 | (ram, 0xa72a2c, 4) = copy((ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4) | inferred |
| 226 | 0x6cb0b0 | (ram, 0xa72a30, 4) = copy((ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4) | inferred |
| 227 | 0x6cb0b0 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 228 | 0x6cb0b0 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 229 | 0x6cb0b0 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 230 | 0x6cb0b0 | (ram, 0xd90ae4, 4) = copy((ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6cae78\n0x6caee0"]
    BB1["Block 1\n0x6caee4\n0x6caf40"]
    BB2["Block 2\n0x6caf4c\n0x6caf60"]
    BB3["Block 3\n0x6caf64\n0x6caf78"]
    BB4["Block 4\n0x6caf44\n0x6caf48"]
    BB5["Block 5\n0x6caf7c\n0x6cafb0"]
    BB6["Block 6\n0x6cafb4\n0x6cafbc"]
    BB7["Block 7\n0x6cafc0\n0x6cafd4"]
    BB8["Block 8\n0x6cafd4\n0x6cafd4"]
    BB9["Block 9\n0x6cafd4\n0x6cb054"]
    BB10["Block 10\n0x6cb058\n0x6cb070"]
    BB11["Block 11\n0x6cb074\n0x6cb074"]
    BB12["Block 12\n0x6cb078\n0x6cb080"]
    BB13["Block 13\n0x6cb084\n0x6cb08c"]
    BB14["Block 14\n0x6cb090\n0x6cb090"]
    BB15["Block 15\n0x6cb094\n0x6cb0b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB7
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cae78 | 0x6caee0 | 0 | 1 |
| 1 | 0x6caee4 | 0x6caf40 | 2 | 2 |
| 2 | 0x6caf4c | 0x6caf60 | 1 | 1 |
| 3 | 0x6caf64 | 0x6caf78 | 2 | 2 |
| 4 | 0x6caf44 | 0x6caf48 | 1 | 1 |
| 5 | 0x6caf7c | 0x6cafb0 | 2 | 2 |
| 6 | 0x6cafb4 | 0x6cafbc | 1 | 1 |
| 7 | 0x6cafc0 | 0x6cafd4 | 2 | 2 |
| 8 | 0x6cafd4 | 0x6cafd4 | 1 | 1 |
| 9 | 0x6cafd4 | 0x6cb054 | 2 | 2 |
| 10 | 0x6cb058 | 0x6cb070 | 1 | 1 |
| 11 | 0x6cb074 | 0x6cb074 | 2 | 2 |
| 12 | 0x6cb078 | 0x6cb080 | 1 | 2 |
| 13 | 0x6cb084 | 0x6cb08c | 2 | 2 |
| 14 | 0x6cb090 | 0x6cb090 | 1 | 1 |
| 15 | 0x6cb094 | 0x6cb0b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6cae78\n0x6caee3"]
    BB1["Block 1\n0x6caee4\n0x6caf43"]
    BB2["Block 2\n0x6caf44\n0x6caf4b"]
    BB3["Block 3\n0x6caf4c\n0x6caf63"]
    BB4["Block 4\n0x6caf64\n0x6caf7b"]
    BB5["Block 5\n0x6caf7c\n0x6cafb3"]
    BB6["Block 6\n0x6cafb4\n0x6cafbf"]
    BB7["Block 7\n0x6cafc0\n0x6cb057"]
    BB8["Block 8\n0x6cb058\n0x6cb073"]
    BB9["Block 9\n0x6cb074\n0x6cb077"]
    BB10["Block 10\n0x6cb078\n0x6cb083"]
    BB11["Block 11\n0x6cb084\n0x6cb08f"]
    BB12["Block 12\n0x6cb090\n0x6cb093"]
    BB13["Block 13\n0x6cb094\n0x6cb0b3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cae78 | 0x6caee3 | 27 |
| 1 | 0x6caee4 | 0x6caf43 | 24 |
| 2 | 0x6caf44 | 0x6caf4b | 2 |
| 3 | 0x6caf4c | 0x6caf63 | 6 |
| 4 | 0x6caf64 | 0x6caf7b | 6 |
| 5 | 0x6caf7c | 0x6cafb3 | 14 |
| 6 | 0x6cafb4 | 0x6cafbf | 3 |
| 7 | 0x6cafc0 | 0x6cb057 | 38 |
| 8 | 0x6cb058 | 0x6cb073 | 7 |
| 9 | 0x6cb074 | 0x6cb077 | 1 |
| 10 | 0x6cb078 | 0x6cb083 | 3 |
| 11 | 0x6cb084 | 0x6cb08f | 3 |
| 12 | 0x6cb090 | 0x6cb093 | 1 |
| 13 | 0x6cb094 | 0x6cb0b3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 5 | 6 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickPedMIToStreamInForCurrentZone["PickPedMIToStreamInForCurrentZone"]
    PickPedMIToStreamInForCurrentZone_caller["PickPedMIToStreamInForCurrentZone"]
    PickPedMIToStreamInForCurrentZone_caller --> PickPedMIToStreamInForCurrentZone
    rand_callee["rand"]
    PickPedMIToStreamInForCurrentZone -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickPedMIToStreamInForCurrentZone` | `CPopCycle` | `0x31fbb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6caee4` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e88` | — | — | DATA | No | Yes |
| `0x31fbbc` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e318` | — | — | INDIRECTION | No | Yes |
| `0x8e83d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | WRITE | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

