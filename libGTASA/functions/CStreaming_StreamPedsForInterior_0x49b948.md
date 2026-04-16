# Function: `StreamPedsForInterior`

> **Qualified Name:** `CStreaming::StreamPedsForInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b948` |
| **Signature** | `void StreamPedsForInterior(Int32 InteriorType)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x49b948` .. `0x49bbd7` |

## Function Metadata

**Comment:**

streaming.cpp:6503
DWARF DIE: 48f64e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b948
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamPedsForInterior(Int32 InteriorType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ClearSlots @ 0x49b81c | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: short | short
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* streaming.cpp:6503
   DWARF DIE: 48f64e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::StreamPedsForInterior(Int32 InteriorType)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  short sVar8;
  
  if (InteriorType == 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 RandomIndex@[???] */
    ClearSlots(8);
                    /* Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???] */
    sVar8 = CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[0x1e][0]];
                    /* Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    lVar7 = 0;
    do {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_1_2_0 - Disjoint
                       Unresolved local var: Int32 OfficeWorkerMI@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
      sVar3 = CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[0x1e][0]];
      iVar4 = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * (float)(int)sVar8) + (int)lVar7;
      iVar6 = 0;
      if (sVar3 != 0) {
        iVar6 = iVar4 / (int)sVar3;
      }
      uVar1 = CPopulation::m_PedGroups
              [CPopulation::m_TranslationArray[0x1e][CPopulation::CurrentWorldZone]]
              [iVar4 - iVar6 * sVar3];
      RequestModel((uint)uVar1,8);
      ms_pedsLoaded[lVar7] = (uint)uVar1;
      lVar7 = lVar7 + 1;
      ms_numPedsLoaded = ms_numPedsLoaded + 1;
    } while (lVar7 != 8);
  }
  else if (InteriorType == 1) {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 ShopKeeperMI@[???]
                       Unresolved local var: Int32 IndexShopKeeper@[???] */
    iVar6 = rand();
                    /* Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
    sVar8 = CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[0x1d][0]];
    iVar4 = 0;
    if (sVar8 != 0) {
      iVar4 = iVar6 / (int)sVar8;
    }
    uVar1 = CPopulation::m_PedGroups
            [CPopulation::m_TranslationArray[0x1d][CPopulation::CurrentWorldZone]]
            [iVar6 - iVar4 * sVar8];
    ClearSlots(1);
    RequestModel((uint)uVar1,8);
    ms_numPedsLoaded = ms_numPedsLoaded + 1;
    ms_pedsLoaded[0] = (Int32)uVar1;
  }
  else if (InteriorType == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 IndexWife@[???]
                       Unresolved local var: Int32 HusbandMI@[???]
                       Unresolved local var: Int32 WifeMI@[???]
                       Unresolved local var: Int32 IndexHusband@[???] */
    iVar4 = rand();
                    /* Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
    sVar8 = CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[0x1f][0]];
    iVar6 = 0;
    if (sVar8 != 0) {
      iVar6 = iVar4 / (int)sVar8;
    }
    iVar4 = iVar4 - iVar6 * sVar8;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
                    /* Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
    uVar5 = (iVar4 + 3) - (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 6.0);
    uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
    if ((int)CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[0x20][0]] <= (int)uVar5)
    {
      uVar5 = (int)CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[0x20][0]] - 1;
    }
    uVar1 = CPopulation::m_PedGroups
            [CPopulation::m_TranslationArray[0x1f][CPopulation::CurrentWorldZone]][iVar4];
    uVar2 = CPopulation::m_PedGroups
            [CPopulation::m_TranslationArray[0x20][CPopulation::CurrentWorldZone]][(int)uVar5];
    ClearSlots(2);
    RequestModel((uint)uVar1,8);
    ms_numPedsLoaded = ms_numPedsLoaded + 1;
    ms_pedsLoaded[0] = (Int32)uVar1;
    RequestModel((uint)uVar2,8);
    ms_pedsLoaded[1] = (Int32)uVar2;
    ms_numPedsLoaded = ms_numPedsLoaded + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x49b96c` | **CBRANCH** | `` | `(ram, 0x49ba74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49b970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x49b974` | **CBRANCH** | `` | `(ram, 0x49bb38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49b978` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x49b978` | **CBRANCH** | `` | `(ram, 0x49bbb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x49b97c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 7 | `0x49b97c` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x49b97c` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x49b97c` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x49b97c` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x49b97c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x49b97c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x49b97c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x49b97c` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x49b98c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x98c5e0, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x49b998` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x49b998` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49b998` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x49b99c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x49b99c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x49b99c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x49b99c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Signed integer division |
| 23 | `0x49b99c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x49b99c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x49b9a0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 26 | `0x49b9a0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 27 | `0x49b9a0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x49b9a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 29 | `0x49b9a4` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x49b9a4` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x49b9a4` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x49b9a4` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x49b9a4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x49b9a4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x49b9a4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49b9a4` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x49b9ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x98c5ec, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x49b9bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 39 | `0x49b9c0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd90ae4, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x49b9c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 41 | `0x49b9c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 42 | `0x49b9d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 43 | `0x49b9dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x3, 4)` | Integer addition |
| 44 | `0x49b9e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x49b9e0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x49b9e0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49b9e0` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000b0, 8), (const, 0x1f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x49b9e0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49b9e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f8, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x49b9e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x49b9e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x49b9e4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49b9e4` | **PTRADD** | `(unique, 0x10000208, 8)` | `(unique, 0x100000c0, 8), (const, 0x20, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x49b9e4` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x49b9e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000210, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x49b9e8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 57 | `0x49b9ec` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x49b9ec` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x49b9ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000100, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x49b9f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 61 | `0x49b9fc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000298, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 62 | `0x49b9fc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 63 | `0x49b9fc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x79a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 64 | `0x49b9fc` | **CAST** | `(unique, 0x10000298, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 65 | `0x49ba04` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x49ba08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 67 | `0x49ba08` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x49ba0c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x49ba10` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4048, 4), (unique, 0x1000029c, 4)` | Signed integer less-than-or-equal (<=) |
| 70 | `0x49ba10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x49ba10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x49ba10` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 73 | `0x49ba10` | **COPY** | `(unique, 0x10000294, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 74 | `0x49ba10` | **CAST** | `(unique, 0x1000029c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 75 | `0x49ba14` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49ba18` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x49ba18` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x49ba18` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x100000d8, 8), (register, 0x4068, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x49ba18` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x49ba18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000158, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x49ba1c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002a0, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x49ba1c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x49ba1c` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x100000e0, 8), (register, 0x4050, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x49ba1c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49ba1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000170, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x49ba1c` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 87 | `0x49ba24` | **CALL** | `` | `(ram, 0x49b81c, 8), (const, 0x2, 4)` | Direct function call |
| 88 | `0x49ba24` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x49ba24` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x49ba24` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49ba24` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x49ba24` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x49ba24` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x49ba24` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49ba24` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49ba30` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 97 | `0x49ba30` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 98 | `0x49ba30` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x49ba30` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x49ba30` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49ba30` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x49ba30` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x49ba30` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x49ba30` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x49ba30` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x49ba50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x49ba54` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x49ba5c` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 109 | `0x49ba5c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x49ba5c` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x49ba5c` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x49ba5c` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x49ba5c` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x49ba5c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(register, 0x4098, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x49ba5c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x49ba5c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(unique, 0x22f00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x49ba5c` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x49ba64` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 119 | `0x49ba68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1, 4)` | Integer addition |
| 120 | `0x49ba70` | **BRANCH** | `` | `(ram, 0x49bbb8, 1)` | Unconditional jump to target address |
| 121 | `0x49ba78` | **CALL** | `` | `(ram, 0x49b81c, 8), (const, 0x8, 4)` | Direct function call |
| 122 | `0x49ba78` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x49ba78` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x49ba78` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x49ba78` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x49ba78` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x49ba78` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x49ba78` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x49ba78` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x49ba88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x98c5d4, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x49ba90` | **LOAD** | `(register, 0x5100, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 132 | `0x49ba90` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x49ba90` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x49ba94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 135 | `0x49ba94` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x49ba94` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x49ba94` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x49ba94` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x49ba94` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x49ba94` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x49ba94` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x49ba94` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x49baa0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 144 | `0x49bab4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5100, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x49bac4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 146 | `0x49bacc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 147 | `0x49bad0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 148 | `0x49bad4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 149 | `0x49bad8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x49bae0` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 151 | `0x49bae4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x98c5d4, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x49bae4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x49bae4` | **MULTIEQUAL** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x49bae4` | **MULTIEQUAL** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x49bae4` | **MULTIEQUAL** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x49bae4` | **MULTIEQUAL** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x49bae4` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x49bae4` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x49bae4` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x49bae4` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x49bae8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd90ae4, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x49baf4` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 163 | `0x49baf4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x49baf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x49baf8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x49baf8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x49baf8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x49baf8` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x100000a0, 8), (const, 0x1e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x49baf8` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x49baf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000228, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x49bafc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d8, 4), (register, 0x40b0, 4)` | Integer addition |
| 172 | `0x49bafc` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x49bb00` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x49bb00` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x49bb00` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 176 | `0x49bb00` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Signed integer division |
| 177 | `0x49bb00` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x49bb00` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x49bb04` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 180 | `0x49bb04` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 181 | `0x49bb04` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 182 | `0x49bb08` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x49bb0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x49bb0c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 185 | `0x49bb0c` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000e8, 8), (register, 0x4048, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x49bb0c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x49bb0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a8, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x49bb14` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 189 | `0x49bb14` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 190 | `0x49bb14` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x49bb14` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x49bb14` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x49bb14` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x49bb14` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x49bb14` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x49bb14` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x49bb14` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x49bb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 4)` | Store value to memory address |
| 199 | `0x49bb1c` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 200 | `0x49bb1c` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x49bb1c` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x49bb1c` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x49bb1c` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x49bb1c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x49bb1c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x49bb1c` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x49bb1c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x49bb1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d0, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x49bb20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 210 | `0x49bb24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 211 | `0x49bb28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1, 4)` | Integer addition |
| 212 | `0x49bb30` | **CBRANCH** | `` | `(ram, 0x49bae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x49bb38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 214 | `0x49bb38` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x49bb38` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x49bb38` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x49bb38` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x49bb38` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x49bb38` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x49bb38` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x49bb38` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x49bb50` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0x98c5c8, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x49bb60` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 224 | `0x49bb60` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x49bb60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000118, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x49bb64` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xd90ae4, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x49bb6c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x49bb6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 229 | `0x49bb6c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x49bb6c` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000090, 8), (const, 0x1d, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x49bb6c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x49bb6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000240, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x49bb74` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x49bb74` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x49bb74` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 236 | `0x49bb74` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (register, 0x4048, 4)` | Signed integer division |
| 237 | `0x49bb74` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x49bb74` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 239 | `0x49bb78` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 240 | `0x49bb78` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 241 | `0x49bb78` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 242 | `0x49bb80` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x49bb84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 244 | `0x49bb84` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x49bb84` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x49bb84` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x49bb84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e0, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x49bb88` | **CALL** | `` | `(ram, 0x49b81c, 8), (const, 0x1, 4)` | Direct function call |
| 249 | `0x49bb88` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x49bb88` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x49bb88` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x49bb88` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x49bb88` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x49bb88` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x49bb88` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x49bb88` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x49bb94` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 258 | `0x49bb94` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 259 | `0x49bb94` | **INDIRECT** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x49bb94` | **INDIRECT** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x49bb94` | **INDIRECT** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x49bb94` | **INDIRECT** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x49bb94` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x49bb94` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x49bb94` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x49bb94` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x49bbac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x49bbb0` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 269 | `0x49bbb8` | **MULTIEQUAL** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x49bbb8` | **MULTIEQUAL** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x49bbb8` | **MULTIEQUAL** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x49bbb8` | **MULTIEQUAL** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x49bbb8` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (register, 0x4098, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x49bbb8` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (register, 0x40a0, 4), (ram, 0xa72a18, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x49bbb8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x49bbb8` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x49bbd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 278 | `0x49bbd4` | **COPY** | `(ram, 0x98c5c8, 4)` | `(ram, 0x98c5c8, 4)` | Direct copy/assignment of a value |
| 279 | `0x49bbd4` | **COPY** | `(ram, 0x98c5d4, 4)` | `(ram, 0x98c5d4, 4)` | Direct copy/assignment of a value |
| 280 | `0x49bbd4` | **COPY** | `(ram, 0x98c5e0, 4)` | `(ram, 0x98c5e0, 4)` | Direct copy/assignment of a value |
| 281 | `0x49bbd4` | **COPY** | `(ram, 0x98c5ec, 4)` | `(ram, 0x98c5ec, 4)` | Direct copy/assignment of a value |
| 282 | `0x49bbd4` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 283 | `0x49bbd4` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 284 | `0x49bbd4` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 285 | `0x49bbd4` | **COPY** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar3 | (unique, 0x4c700, 2) | ? | — | 483 | 859 | 376 |
| InteriorType | (register, 0x4000, 4) | ? | — | 50 | 67 | 17 |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 217 | 975 | 758 |
| uVar1 | (unique, 0x4a900, 2) | ? | — | 512 | 971 | 459 |
| uVar1 | (unique, 0x4a900, 2) | ? | — | 364 | 969 | 605 |
| uVar1 | (unique, 0x4a900, 2) | ? | — | 211 | 967 | 756 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 529 | 984 | 455 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 529 | 1638 | 1109 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 461 | 984 | 523 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 503 | 646 | 143 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 498 | 646 | 148 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 501 | 646 | 145 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 98 | 643 | 545 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 93 | 643 | 550 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 96 | 643 | 547 |
| iVar6 | (register, 0x4000, 4) | ? | — | 310 | 355 | 45 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 184 | 1668 | 1484 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 625 | 1669 | 1044 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 176 | 1667 | 1491 |
| uVar5 | (unique, 0x10000290, 4) | ? | — | 625 | 1665 | 1040 |
| uVar5 | (unique, 0x10000294, 4) | ? | — | 625 | 1666 | 1041 |
| uVar5 | (register, 0x4000, 4) | ? | — | 412 | 420 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 102 | 116 | 14 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 494 | 504 | 10 |
| iVar4 | (unique, 0x55700, 4) | ? | — | 99 | 207 | 108 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 354 | 645 | 291 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 349 | 645 | 296 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 352 | 645 | 293 |
| iVar4 | (register, 0x4000, 4) | ? | — | 70 | 99 | 29 |
| sVar8 | (unique, 0x4c700, 2) | ? | — | 335 | 886 | 551 |
| sVar8 | (unique, 0x4c700, 2) | ? | — | 91 | 838 | 747 |
| sVar8 | (register, 0x5100, 2) | ? | — | 406 | 427 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| InteriorType | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40b0, 8) | 0x49bae4 | SUBPIECE@0x49bafc, PTRADD@0x49bb1c, INT_ADD@0x49bb20 |
| iVar6 | (unique, 0x6bf00, 4) | 0x49bb00 | INT_MULT@0x49bb04 |
| iVar6 | (unique, 0x6bf00, 4) | 0x49b99c | INT_MULT@0x49b9a0 |
| uVar5 | (unique, 0x3b200, 4) | 0x49ba10 | CAST@0x49ba1c |
| iVar4 | (unique, 0x6bf00, 4) | 0x49bb74 | INT_MULT@0x49bb78 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 81

## Decompiler AST

Nodes: 589 | Edges: 588

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b948 | — |
| block_1 | BlockNode | B1 | 0x49ba74 | — |
| block_2 | BlockNode | B2 | 0x49bae4 | — |
| block_3 | BlockNode | B3 | 0x49bb00 | — |
| block_4 | BlockNode | B4 | 0x49bb00 | — |
| block_5 | BlockNode | B5 | 0x49b970 | — |
| block_6 | BlockNode | B6 | 0x49bb38 | — |
| block_7 | BlockNode | B7 | 0x49bb74 | — |
| block_8 | BlockNode | B8 | 0x49bb74 | — |
| block_9 | BlockNode | B9 | 0x49b978 | — |
| block_10 | BlockNode | B10 | 0x49b97c | — |
| block_11 | BlockNode | B11 | 0x49b99c | — |
| block_12 | BlockNode | B12 | 0x49b99c | — |
| block_13 | BlockNode | B13 | 0x49ba10 | — |
| block_14 | BlockNode | B14 | 0x49ba10 | — |
| block_15 | BlockNode | B15 | 0x49bbb8 | — |
| stmt_0 | StmtNode | assignment | 0x49b968 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x49b96c | 1 |
| expr_3 | ExprNode | None (ram, 0x49ba74, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x49b970 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x49b974 | 3 |
| expr_7 | ExprNode | None (ram, 0x49bb38, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x49b978 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x49b978 | 5 |
| expr_11 | ExprNode | None (ram, 0x49bbb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | call | 0x49b97c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49b97c | 7 |
| expr_15 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49b97c | 8 |
| expr_17 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49b97c | 9 |
| expr_19 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49b97c | 10 |
| expr_21 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49b97c | 11 |
| expr_23 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49b97c | 12 |
| expr_25 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49b97c | 13 |
| expr_27 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49b97c | 14 |
| expr_29 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49b98c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (ram, 0x98c5e0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x49b998 | 16 |
| expr_33 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49b998 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49b998 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x49b99c | 19 |
| expr_39 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49b99c | 20 |
| expr_41 | ExprNode | (unique, 0x6c000, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x49b99c | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x49b99c | 22 |
| expr_45 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49b99c | 23 |
| expr_47 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49b99c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4c700, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x49b9a0 | 25 |
| expr_51 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49b9a0 | 26 |
| expr_53 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49b9a0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x4c700, 2) | — | — |
| stmt_56 | StmtNode | call | 0x49b9a4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49b9a4 | 29 |
| expr_59 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0x66, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49b9a4 | 30 |
| expr_61 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49b9a4 | 31 |
| expr_63 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49b9a4 | 32 |
| expr_65 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49b9a4 | 33 |
| expr_67 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49b9a4 | 34 |
| expr_69 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49b9a4 | 35 |
| expr_71 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49b9a4 | 36 |
| expr_73 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x66, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49b9ac | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (ram, 0x98c5ec, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49b9bc | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49b9c0 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (ram, 0xd90ae4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49b9c4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49b9c8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49b9d8 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49b9dc | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | load | 0x49b9e0 | 44 |
| expr_89 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49b9e0 | 45 |
| expr_91 | ExprNode | (register, 0x4068, 8) (unique, 0x49a00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49b9e0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49b9e0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000b0, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x49b9e0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49b9e0 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f8, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x49b9e4 | 50 |
| expr_101 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49b9e4 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49b9e4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49b9e4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100000c0, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x49b9e4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49b9e4 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000210, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x49b9e8 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | load | 0x49b9ec | 57 |
| expr_115 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49b9ec | 58 |
| expr_117 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49b9ec | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000100, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x49b9f0 | 60 |
| expr_121 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49b9fc | 61 |
| expr_123 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000298, 4), (const, 0x1f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49b9fc | 62 |
| expr_125 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49b9fc | 63 |
| expr_127 | ExprNode | (unique, 0x2b900, 4) (unique, 0x79a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49b9fc | 64 |
| expr_129 | ExprNode | (unique, 0x10000298, 4) (unique, 0x79a00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49ba04 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (unique, 0x4c700, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x49ba08 | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49ba08 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 4) (unique, 0x4c700, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x49ba0c | 68 |
| expr_137 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49ba10 | 69 |
| expr_139 | ExprNode | (unique, 0x3d00, 1) (register, 0x4048, 4), (unique, 0x1000029c, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x49ba10 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x49ba10 | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000290, 4), (unique, 0x10000294, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49ba10 | 72 |
| expr_145 | ExprNode | (unique, 0x10000290, 4) (unique, 0x2b900, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49ba10 | 73 |
| expr_147 | ExprNode | (unique, 0x10000294, 4) (unique, 0x78c00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49ba10 | 74 |
| expr_149 | ExprNode | (unique, 0x1000029c, 4) (unique, 0x2b900, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49ba14 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x49ba18 | 76 |
| expr_153 | ExprNode | (unique, 0xb700, 8) (unique, 0x55700, 4) | — | — |
| stmt_154 | StmtNode | load | 0x49ba18 | 77 |
| expr_155 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49ba18 | 78 |
| expr_157 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000d8, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x49ba18 | 79 |
| expr_159 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x49ba18 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000158, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_162 | StmtNode | assignment | 0x49ba1c | 81 |
| expr_163 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002a0, 4) | — | — |
| stmt_164 | StmtNode | load | 0x49ba1c | 82 |
| expr_165 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x49ba1c | 83 |
| expr_167 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000e0, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x49ba1c | 84 |
| expr_169 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49ba1c | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000170, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_172 | StmtNode | assignment | 0x49ba1c | 86 |
| expr_173 | ExprNode | (unique, 0x100002a0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_174 | StmtNode | call | 0x49ba24 | 87 |
| expr_175 | ExprNode | None (ram, 0x49b81c, 8), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49ba24 | 88 |
| expr_177 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0xdd, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49ba24 | 89 |
| expr_179 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0xdd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49ba24 | 90 |
| expr_181 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0xdd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49ba24 | 91 |
| expr_183 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0xdd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49ba24 | 92 |
| expr_185 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0xdd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49ba24 | 93 |
| expr_187 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0xdd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49ba24 | 94 |
| expr_189 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xdd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49ba24 | 95 |
| expr_191 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0xdd, 4) | — | — |
| stmt_192 | StmtNode | call | 0x49ba30 | 96 |
| expr_193 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49ba30 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x49ba30 | 98 |
| expr_197 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0xe1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49ba30 | 99 |
| expr_199 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0xe1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49ba30 | 100 |
| expr_201 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0xe1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49ba30 | 101 |
| expr_203 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0xe1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49ba30 | 102 |
| expr_205 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0xe1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49ba30 | 103 |
| expr_207 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0xe1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49ba30 | 104 |
| expr_209 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xe1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49ba30 | 105 |
| expr_211 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0xe1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49ba50 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa72a7c, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49ba54 | 107 |
| expr_215 | ExprNode | (register, 0x4098, 4) (unique, 0x4a900, 2) | — | — |
| stmt_216 | StmtNode | call | 0x49ba5c | 108 |
| expr_217 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49ba5c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x49ba5c | 110 |
| expr_221 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0xf9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49ba5c | 111 |
| expr_223 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0xf9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49ba5c | 112 |
| expr_225 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0xf9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49ba5c | 113 |
| expr_227 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0xf9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49ba5c | 114 |
| expr_229 | ExprNode | (ram, 0xa72a14, 4) (register, 0x4098, 4), (const, 0xf9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49ba5c | 115 |
| expr_231 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0xf9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49ba5c | 116 |
| expr_233 | ExprNode | (ram, 0xa72a7c, 4) (unique, 0x22f00, 4), (const, 0xf9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x49ba5c | 117 |
| expr_235 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0xf9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49ba64 | 118 |
| expr_237 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a900, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x49ba68 | 119 |
| expr_239 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa72a7c, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x49ba70 | 120 |
| expr_241 | ExprNode | None (ram, 0x49bbb8, 1) | — | — |
| stmt_242 | StmtNode | call | 0x49ba78 | 121 |
| expr_243 | ExprNode | None (ram, 0x49b81c, 8), (const, 0x8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49ba78 | 122 |
| expr_245 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0x18a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49ba78 | 123 |
| expr_247 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0x18a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49ba78 | 124 |
| expr_249 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0x18a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49ba78 | 125 |
| expr_251 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0x18a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49ba78 | 126 |
| expr_253 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x18a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49ba78 | 127 |
| expr_255 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x18a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49ba78 | 128 |
| expr_257 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x18a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x49ba78 | 129 |
| expr_259 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x18a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49ba88 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (ram, 0x98c5d4, 4) | — | — |
| stmt_262 | StmtNode | load | 0x49ba90 | 131 |
| expr_263 | ExprNode | (register, 0x5100, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x49ba90 | 132 |
| expr_265 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x49ba90 | 133 |
| expr_267 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x10000108, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_268 | StmtNode | call | 0x49ba94 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x49ba94 | 135 |
| expr_271 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0x19c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49ba94 | 136 |
| expr_273 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0x19c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49ba94 | 137 |
| expr_275 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0x19c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49ba94 | 138 |
| expr_277 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0x19c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x49ba94 | 139 |
| expr_279 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x19c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49ba94 | 140 |
| expr_281 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x19c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49ba94 | 141 |
| expr_283 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x19c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49ba94 | 142 |
| expr_285 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x19c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x49baa0 | 143 |
| expr_287 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x49bab4 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x49bac4 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x49bacc | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x49bad0 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49bad4 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49bad8 | 149 |
| expr_299 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x49bae0 | 150 |
| expr_301 | ExprNode | (register, 0x40d8, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49bae4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (ram, 0x98c5d4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49bae4 | 152 |
| expr_305 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x49bae4 | 153 |
| expr_307 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49bae4 | 154 |
| expr_309 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x49bae4 | 155 |
| expr_311 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49bae4 | 156 |
| expr_313 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49bae4 | 157 |
| expr_315 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49bae4 | 158 |
| expr_317 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49bae4 | 159 |
| expr_319 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49bae4 | 160 |
| expr_321 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49bae8 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (ram, 0xd90ae4, 4) | — | — |
| stmt_324 | StmtNode | load | 0x49baf4 | 162 |
| expr_325 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x49baf4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x49baf4 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | load | 0x49baf8 | 165 |
| expr_331 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x49baf8 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49baf8 | 167 |
| expr_335 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x49baf8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100000a0, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x49baf8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x49baf8 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000228, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x49bafc | 171 |
| expr_343 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d8, 4), (register, 0x40b0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49bafc | 172 |
| expr_345 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x49bb00 | 173 |
| expr_347 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x49bb00 | 174 |
| expr_349 | ExprNode | (unique, 0x6c000, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x49bb00 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x49bb00 | 176 |
| expr_353 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x49bb00 | 177 |
| expr_355 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x49bb00 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (unique, 0x4c700, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x49bb04 | 179 |
| expr_359 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49bb04 | 180 |
| expr_361 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (unique, 0x55500, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49bb04 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (unique, 0x4c700, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x49bb08 | 182 |
| expr_365 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x49bb0c | 183 |
| expr_367 | ExprNode | (unique, 0xb700, 8) (unique, 0x55700, 4) | — | — |
| stmt_368 | StmtNode | load | 0x49bb0c | 184 |
| expr_369 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x49bb0c | 185 |
| expr_371 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000e8, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_372 | StmtNode | assignment | 0x49bb0c | 186 |
| expr_373 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x49bb0c | 187 |
| expr_375 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a8, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_376 | StmtNode | call | 0x49bb14 | 188 |
| expr_377 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x49bb14 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x49bb14 | 190 |
| expr_381 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0x204, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49bb14 | 191 |
| expr_383 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0x204, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49bb14 | 192 |
| expr_385 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0x204, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x49bb14 | 193 |
| expr_387 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0x204, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x49bb14 | 194 |
| expr_389 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x204, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x49bb14 | 195 |
| expr_391 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x204, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49bb14 | 196 |
| expr_393 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x204, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49bb14 | 197 |
| expr_395 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x204, 4) | — | — |
| stmt_396 | StmtNode | store | 0x49bb1c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x49bb1c | 199 |
| expr_399 | ExprNode | (register, 0x4098, 4) (unique, 0x4a900, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x49bb1c | 200 |
| expr_401 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0x20d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x49bb1c | 201 |
| expr_403 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0x20d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49bb1c | 202 |
| expr_405 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0x20d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x49bb1c | 203 |
| expr_407 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0x20d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49bb1c | 204 |
| expr_409 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x20d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x49bb1c | 205 |
| expr_411 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x20d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49bb1c | 206 |
| expr_413 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x20d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x49bb1c | 207 |
| expr_415 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x49bb1c | 208 |
| expr_417 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d0, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_418 | StmtNode | assignment | 0x49bb20 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x49bb24 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x49bb28 | 211 |
| expr_423 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa72a7c, 4), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x49bb30 | 212 |
| expr_425 | ExprNode | None (ram, 0x49bae4, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | call | 0x49bb38 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x49bb38 | 214 |
| expr_429 | ExprNode | (ram, 0x98c5c8, 4) (ram, 0x98c5c8, 4), (const, 0x136, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x49bb38 | 215 |
| expr_431 | ExprNode | (ram, 0x98c5d4, 4) (ram, 0x98c5d4, 4), (const, 0x136, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49bb38 | 216 |
| expr_433 | ExprNode | (ram, 0x98c5e0, 4) (ram, 0x98c5e0, 4), (const, 0x136, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49bb38 | 217 |
| expr_435 | ExprNode | (ram, 0x98c5ec, 4) (ram, 0x98c5ec, 4), (const, 0x136, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x49bb38 | 218 |
| expr_437 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x136, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x49bb38 | 219 |
| expr_439 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x136, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x49bb38 | 220 |
| expr_441 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x136, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x49bb38 | 221 |
| expr_443 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0x136, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x49bb50 | 222 |
| expr_445 | ExprNode | (register, 0x4050, 8) (ram, 0x98c5c8, 4) | — | — |
| stmt_446 | StmtNode | load | 0x49bb60 | 223 |
| expr_447 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x49bb60 | 224 |
| expr_449 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x49bb60 | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000118, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_452 | StmtNode | assignment | 0x49bb64 | 226 |
| expr_453 | ExprNode | (register, 0x4058, 8) (ram, 0xd90ae4, 4) | — | — |
| stmt_454 | StmtNode | load | 0x49bb6c | 227 |
| expr_455 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x49bb6c | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x49bb6c | 229 |
| expr_459 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x49bb6c | 230 |
| expr_461 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000090, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_462 | StmtNode | assignment | 0x49bb6c | 231 |
| expr_463 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x49bb6c | 232 |
| expr_465 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000240, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_466 | StmtNode | assignment | 0x49bb74 | 233 |
| expr_467 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x49bb74 | 234 |
| expr_469 | ExprNode | (unique, 0x6c000, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | branch | 0x49bb74 | 235 |
| expr_471 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x49bb74 | 236 |
| expr_473 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (register, 0x4048, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x49bb74 | 237 |
| expr_475 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x49bb74 | 238 |
| expr_477 | ExprNode | (register, 0x4048, 4) (unique, 0x4c700, 2) | — | — |
| stmt_478 | StmtNode | assignment | 0x49bb78 | 239 |
| expr_479 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4048, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x49bb78 | 240 |
| expr_481 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x49bb78 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b968 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x49b96c | if ((register, 0x108, 1)) goto (ram, 0x49ba74, 1) |  | (ram, 0x49ba74, 1), (register, 0x108, 1) | inferred |
| 2 | 0x49b970 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 3 | 0x49b974 | if ((register, 0x108, 1)) goto (ram, 0x49bb38, 1) |  | (ram, 0x49bb38, 1), (register, 0x108, 1) | inferred |
| 4 | 0x49b978 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x49b978 | if ((unique, 0x31300, 1)) goto (ram, 0x49bbb8, 1) |  | (ram, 0x49bbb8, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x49b97c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 7 | 0x49b97c | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0x46, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0x46, 4) | inferred |
| 8 | 0x49b97c | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0x46, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0x46, 4) | inferred |
| 9 | 0x49b97c | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0x46, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0x46, 4) | inferred |
| 10 | 0x49b97c | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0x46, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0x46, 4) | inferred |
| 11 | 0x49b97c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x46, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x46, 4) | inferred |
| 12 | 0x49b97c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x46, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x46, 4) | inferred |
| 13 | 0x49b97c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x46, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x46, 4) | inferred |
| 14 | 0x49b97c | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x46, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x46, 4) | inferred |
| 15 | 0x49b98c | (register, 0x4040, 8) = int_zext((ram, 0x98c5e0, 4)) | (register, 0x4040, 8) | (ram, 0x98c5e0, 4) | inferred |
| 16 | 0x49b998 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x49b998 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 18 | 0x49b998 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 19 | 0x49b99c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x49b99c | (unique, 0x6c000, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 21 | 0x49b99c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 22 | 0x49b99c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (register, 0x4040, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x49b99c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 24 | 0x49b99c | (register, 0x4040, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4040, 4) | (unique, 0x4c700, 2) | inferred |
| 25 | 0x49b9a0 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4040, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4040, 4) | inferred |
| 26 | 0x49b9a0 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 27 | 0x49b9a0 | (register, 0x4040, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4040, 4) | (unique, 0x4c700, 2) | inferred |
| 28 | 0x49b9a4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 29 | 0x49b9a4 | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0x66, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0x66, 4) | inferred |
| 30 | 0x49b9a4 | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0x66, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0x66, 4) | inferred |
| 31 | 0x49b9a4 | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0x66, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0x66, 4) | inferred |
| 32 | 0x49b9a4 | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0x66, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0x66, 4) | inferred |
| 33 | 0x49b9a4 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x66, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x66, 4) | inferred |
| 34 | 0x49b9a4 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x66, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x66, 4) | inferred |
| 35 | 0x49b9a4 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x66, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x66, 4) | inferred |
| 36 | 0x49b9a4 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x66, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x66, 4) | inferred |
| 37 | 0x49b9ac | (register, 0x4048, 8) = int_zext((ram, 0x98c5ec, 4)) | (register, 0x4048, 8) | (ram, 0x98c5ec, 4) | inferred |
| 38 | 0x49b9bc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 39 | 0x49b9c0 | (register, 0x4050, 8) = int_sext((ram, 0xd90ae4, 4)) | (register, 0x4050, 8) | (ram, 0xd90ae4, 4) | inferred |
| 40 | 0x49b9c4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 41 | 0x49b9c8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 42 | 0x49b9d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 43 | 0x49b9dc | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x3, 4) | exact |
| 44 | 0x49b9e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x49b9e0 | (register, 0x4068, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4068, 8) | (unique, 0x49a00, 4) | inferred |
| 46 | 0x49b9e0 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 47 | 0x49b9e0 | (unique, 0x100001f0, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1f, 8), (const, 0xc, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100000b0, 8), (const, 0x1f, 8), (const, 0xc, 8) | inferred |
| 48 | 0x49b9e0 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49b9e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f8, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f8, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 50 | 0x49b9e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x49b9e4 | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 52 | 0x49b9e4 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 53 | 0x49b9e4 | (unique, 0x10000208, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x20, 8), (const, 0xc, 8)) | (unique, 0x10000208, 8) | (unique, 0x100000c0, 8), (const, 0x20, 8), (const, 0xc, 8) | inferred |
| 54 | 0x49b9e4 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 55 | 0x49b9e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000210, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000210, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 56 | 0x49b9e8 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x49b9ec | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x49b9ec | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 59 | 0x49b9ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000100, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 60 | 0x49b9f0 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | exact |
| 61 | 0x49b9fc | (unique, 0x8100, 4) = int_sright((unique, 0x10000298, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000298, 4), (const, 0x1f, 4) | inferred |
| 62 | 0x49b9fc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 63 | 0x49b9fc | (unique, 0x2b900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x79a00, 4), (unique, 0x2b700, 4) | inferred |
| 64 | 0x49b9fc | (unique, 0x10000298, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000298, 4) | (unique, 0x79a00, 4) | inferred |
| 65 | 0x49ba04 | (register, 0x4048, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4048, 4) | (unique, 0x4c700, 2) | inferred |
| 66 | 0x49ba08 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 67 | 0x49ba08 | (register, 0x4048, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4048, 4) | (unique, 0x4c700, 2) | inferred |
| 68 | 0x49ba0c | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 69 | 0x49ba10 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4048, 4), (unique, 0x1000029c, 4)) | (unique, 0x3d00, 1) | (register, 0x4048, 4), (unique, 0x1000029c, 4) | inferred |
| 70 | 0x49ba10 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 71 | 0x49ba10 | (unique, 0x3b200, 4) = phi((unique, 0x10000290, 4), (unique, 0x10000294, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000290, 4), (unique, 0x10000294, 4) | inferred |
| 72 | 0x49ba10 | (unique, 0x10000290, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000290, 4) | (unique, 0x2b900, 4) | inferred |
| 73 | 0x49ba10 | (unique, 0x10000294, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000294, 4) | (unique, 0x78c00, 4) | inferred |
| 74 | 0x49ba10 | (unique, 0x1000029c, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000029c, 4) | (unique, 0x2b900, 4) | inferred |
| 75 | 0x49ba14 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 76 | 0x49ba18 | (unique, 0xb700, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0xb700, 8) | (unique, 0x55700, 4) | inferred |
| 77 | 0x49ba18 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x49ba18 | (unique, 0x10000150, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4068, 8), (const, 0x2a, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000d8, 8), (register, 0x4068, 8), (const, 0x2a, 8) | inferred |
| 79 | 0x49ba18 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 80 | 0x49ba18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000158, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000158, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 81 | 0x49ba1c | (unique, 0xb700, 8) = int_sext((unique, 0x100002a0, 4)) | (unique, 0xb700, 8) | (unique, 0x100002a0, 4) | inferred |
| 82 | 0x49ba1c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x49ba1c | (unique, 0x10000168, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4050, 8), (const, 0x2a, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000e0, 8), (register, 0x4050, 8), (const, 0x2a, 8) | inferred |
| 84 | 0x49ba1c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 85 | 0x49ba1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000170, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000170, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 86 | 0x49ba1c | (unique, 0x100002a0, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002a0, 4) | (unique, 0x3b200, 4) | inferred |
| 87 | 0x49ba24 | (ram, 0x49b81c, 8)((const, 0x2, 4)) |  | (ram, 0x49b81c, 8), (const, 0x2, 4) | inferred |
| 88 | 0x49ba24 | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0xdd, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0xdd, 4) | inferred |
| 89 | 0x49ba24 | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0xdd, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0xdd, 4) | inferred |
| 90 | 0x49ba24 | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0xdd, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0xdd, 4) | inferred |
| 91 | 0x49ba24 | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0xdd, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0xdd, 4) | inferred |
| 92 | 0x49ba24 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0xdd, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0xdd, 4) | inferred |
| 93 | 0x49ba24 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0xdd, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0xdd, 4) | inferred |
| 94 | 0x49ba24 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xdd, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xdd, 4) | inferred |
| 95 | 0x49ba24 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0xdd, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0xdd, 4) | inferred |
| 96 | 0x49ba30 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 97 | 0x49ba30 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 98 | 0x49ba30 | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0xe1, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0xe1, 4) | inferred |
| 99 | 0x49ba30 | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0xe1, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0xe1, 4) | inferred |
| 100 | 0x49ba30 | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0xe1, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0xe1, 4) | inferred |
| 101 | 0x49ba30 | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0xe1, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0xe1, 4) | inferred |
| 102 | 0x49ba30 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0xe1, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0xe1, 4) | inferred |
| 103 | 0x49ba30 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0xe1, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0xe1, 4) | inferred |
| 104 | 0x49ba30 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xe1, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xe1, 4) | inferred |
| 105 | 0x49ba30 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0xe1, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0xe1, 4) | inferred |
| 106 | 0x49ba50 | (unique, 0x22f00, 4) = (ram, 0xa72a7c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa72a7c, 4), (const, 0x1, 4) | exact |
| 107 | 0x49ba54 | (register, 0x4098, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4098, 4) | (unique, 0x4a900, 2) | inferred |
| 108 | 0x49ba5c | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 109 | 0x49ba5c | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 110 | 0x49ba5c | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0xf9, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0xf9, 4) | inferred |
| 111 | 0x49ba5c | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0xf9, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0xf9, 4) | inferred |
| 112 | 0x49ba5c | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0xf9, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0xf9, 4) | inferred |
| 113 | 0x49ba5c | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0xf9, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0xf9, 4) | inferred |
| 114 | 0x49ba5c | (ram, 0xa72a14, 4) = indirect((register, 0x4098, 4), (const, 0xf9, 4)) | (ram, 0xa72a14, 4) | (register, 0x4098, 4), (const, 0xf9, 4) | inferred |
| 115 | 0x49ba5c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0xf9, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0xf9, 4) | inferred |
| 116 | 0x49ba5c | (ram, 0xa72a7c, 4) = indirect((unique, 0x22f00, 4), (const, 0xf9, 4)) | (ram, 0xa72a7c, 4) | (unique, 0x22f00, 4), (const, 0xf9, 4) | inferred |
| 117 | 0x49ba5c | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0xf9, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0xf9, 4) | inferred |
| 118 | 0x49ba64 | (register, 0x40a0, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40a0, 4) | (unique, 0x4a900, 2) | inferred |
| 119 | 0x49ba68 | (unique, 0x22f00, 4) = (ram, 0xa72a7c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa72a7c, 4), (const, 0x1, 4) | exact |
| 120 | 0x49ba70 | branch((ram, 0x49bbb8, 1)) |  | (ram, 0x49bbb8, 1) | inferred |
| 121 | 0x49ba78 | (ram, 0x49b81c, 8)((const, 0x8, 4)) |  | (ram, 0x49b81c, 8), (const, 0x8, 4) | inferred |
| 122 | 0x49ba78 | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0x18a, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0x18a, 4) | inferred |
| 123 | 0x49ba78 | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0x18a, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0x18a, 4) | inferred |
| 124 | 0x49ba78 | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0x18a, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0x18a, 4) | inferred |
| 125 | 0x49ba78 | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0x18a, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0x18a, 4) | inferred |
| 126 | 0x49ba78 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x18a, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x18a, 4) | inferred |
| 127 | 0x49ba78 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x18a, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x18a, 4) | inferred |
| 128 | 0x49ba78 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x18a, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x18a, 4) | inferred |
| 129 | 0x49ba78 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x18a, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x18a, 4) | inferred |
| 130 | 0x49ba88 | (register, 0x4040, 8) = int_zext((ram, 0x98c5d4, 4)) | (register, 0x4040, 8) | (ram, 0x98c5d4, 4) | inferred |
| 131 | 0x49ba90 | (register, 0x5100, 2) = *((const, 0x1b1, 4)) | (register, 0x5100, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 132 | 0x49ba90 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 133 | 0x49ba90 | (unique, 0x1a5100, 8) = ptradd((unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 134 | 0x49ba94 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 135 | 0x49ba94 | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0x19c, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0x19c, 4) | inferred |
| 136 | 0x49ba94 | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0x19c, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0x19c, 4) | inferred |
| 137 | 0x49ba94 | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0x19c, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0x19c, 4) | inferred |
| 138 | 0x49ba94 | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0x19c, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0x19c, 4) | inferred |
| 139 | 0x49ba94 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x19c, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x19c, 4) | inferred |
| 140 | 0x49ba94 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x19c, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x19c, 4) | inferred |
| 141 | 0x49ba94 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x19c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x19c, 4) | inferred |
| 142 | 0x49ba94 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x19c, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x19c, 4) | inferred |
| 143 | 0x49baa0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 144 | 0x49bab4 | (register, 0x5000, 4) = int_sext((register, 0x5100, 2)) | (register, 0x5000, 4) | (register, 0x5100, 2) | inferred |
| 145 | 0x49bac4 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 146 | 0x49bacc | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 147 | 0x49bad0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 148 | 0x49bad4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x49bad8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x49bae0 | (register, 0x40d8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40d8, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x49bae4 | (register, 0x4040, 8) = int_zext((ram, 0x98c5d4, 4)) | (register, 0x4040, 8) | (ram, 0x98c5d4, 4) | inferred |
| 152 | 0x49bae4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x49bae4 | (ram, 0x98c5c8, 4) = phi((ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4) | inferred |
| 154 | 0x49bae4 | (ram, 0x98c5d4, 4) = phi((ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4) | inferred |
| 155 | 0x49bae4 | (ram, 0x98c5e0, 4) = phi((ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4) | inferred |
| 156 | 0x49bae4 | (ram, 0x98c5ec, 4) = phi((ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4) | inferred |
| 157 | 0x49bae4 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 158 | 0x49bae4 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 159 | 0x49bae4 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x22f00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x22f00, 4) | inferred |
| 160 | 0x49bae4 | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | inferred |
| 161 | 0x49bae8 | (register, 0x4048, 8) = int_sext((ram, 0xd90ae4, 4)) | (register, 0x4048, 8) | (ram, 0xd90ae4, 4) | inferred |
| 162 | 0x49baf4 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 163 | 0x49baf4 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 164 | 0x49baf4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 165 | 0x49baf8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x49baf8 | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 167 | 0x49baf8 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 168 | 0x49baf8 | (unique, 0x10000220, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x1e, 8), (const, 0xc, 8)) | (unique, 0x10000220, 8) | (unique, 0x100000a0, 8), (const, 0x1e, 8), (const, 0xc, 8) | inferred |
| 169 | 0x49baf8 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 170 | 0x49baf8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000228, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000228, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 171 | 0x49bafc | (unique, 0x23d00, 4) = (register, 0x40d8, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x40d8, 4), (register, 0x40b0, 4) | exact |
| 172 | 0x49bafc | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 173 | 0x49bb00 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x49bb00 | (unique, 0x6c000, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 175 | 0x49bb00 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 176 | 0x49bb00 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (register, 0x4040, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 177 | 0x49bb00 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 178 | 0x49bb00 | (register, 0x4040, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4040, 4) | (unique, 0x4c700, 2) | inferred |
| 179 | 0x49bb04 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4040, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4040, 4) | inferred |
| 180 | 0x49bb04 | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 181 | 0x49bb04 | (register, 0x4040, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4040, 4) | (unique, 0x4c700, 2) | inferred |
| 182 | 0x49bb08 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 183 | 0x49bb0c | (unique, 0xb700, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0xb700, 8) | (unique, 0x55700, 4) | inferred |
| 184 | 0x49bb0c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 185 | 0x49bb0c | (unique, 0x100001a0, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x4048, 8), (const, 0x2a, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000e8, 8), (register, 0x4048, 8), (const, 0x2a, 8) | inferred |
| 186 | 0x49bb0c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 187 | 0x49bb0c | (unique, 0xe300, 8) = ptradd((unique, 0x100001a8, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a8, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 188 | 0x49bb14 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 189 | 0x49bb14 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 190 | 0x49bb14 | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0x204, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0x204, 4) | inferred |
| 191 | 0x49bb14 | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0x204, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0x204, 4) | inferred |
| 192 | 0x49bb14 | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0x204, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0x204, 4) | inferred |
| 193 | 0x49bb14 | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0x204, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0x204, 4) | inferred |
| 194 | 0x49bb14 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x204, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x204, 4) | inferred |
| 195 | 0x49bb14 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x204, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x204, 4) | inferred |
| 196 | 0x49bb14 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x204, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x204, 4) | inferred |
| 197 | 0x49bb14 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x204, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x204, 4) | inferred |
| 198 | 0x49bb1c | *((unique, 0xe300, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 4) | exact |
| 199 | 0x49bb1c | (register, 0x4098, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4098, 4) | (unique, 0x4a900, 2) | inferred |
| 200 | 0x49bb1c | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0x20d, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0x20d, 4) | inferred |
| 201 | 0x49bb1c | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0x20d, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0x20d, 4) | inferred |
| 202 | 0x49bb1c | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0x20d, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0x20d, 4) | inferred |
| 203 | 0x49bb1c | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0x20d, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0x20d, 4) | inferred |
| 204 | 0x49bb1c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x20d, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x20d, 4) | inferred |
| 205 | 0x49bb1c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x20d, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x20d, 4) | inferred |
| 206 | 0x49bb1c | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x20d, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x20d, 4) | inferred |
| 207 | 0x49bb1c | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 208 | 0x49bb1c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d0, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 209 | 0x49bb20 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 210 | 0x49bb24 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 211 | 0x49bb28 | (unique, 0x22f00, 4) = (ram, 0xa72a7c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa72a7c, 4), (const, 0x1, 4) | exact |
| 212 | 0x49bb30 | if ((register, 0x108, 1)) goto (ram, 0x49bae4, 1) |  | (ram, 0x49bae4, 1), (register, 0x108, 1) | inferred |
| 213 | 0x49bb38 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 214 | 0x49bb38 | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0x136, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0x136, 4) | inferred |
| 215 | 0x49bb38 | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0x136, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0x136, 4) | inferred |
| 216 | 0x49bb38 | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0x136, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0x136, 4) | inferred |
| 217 | 0x49bb38 | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0x136, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0x136, 4) | inferred |
| 218 | 0x49bb38 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x136, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x136, 4) | inferred |
| 219 | 0x49bb38 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x136, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x136, 4) | inferred |
| 220 | 0x49bb38 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x136, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x136, 4) | inferred |
| 221 | 0x49bb38 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x136, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x136, 4) | inferred |
| 222 | 0x49bb50 | (register, 0x4050, 8) = int_zext((ram, 0x98c5c8, 4)) | (register, 0x4050, 8) | (ram, 0x98c5c8, 4) | inferred |
| 223 | 0x49bb60 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 224 | 0x49bb60 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 225 | 0x49bb60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000118, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000118, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 226 | 0x49bb64 | (register, 0x4058, 8) = int_sext((ram, 0xd90ae4, 4)) | (register, 0x4058, 8) | (ram, 0xd90ae4, 4) | inferred |
| 227 | 0x49bb6c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x49bb6c | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 229 | 0x49bb6c | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 230 | 0x49bb6c | (unique, 0x10000238, 8) = ptradd((unique, 0x10000090, 8), (const, 0x1d, 8), (const, 0xc, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000090, 8), (const, 0x1d, 8), (const, 0xc, 8) | inferred |
| 231 | 0x49bb6c | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 232 | 0x49bb6c | (unique, 0xe300, 8) = ptradd((unique, 0x10000240, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000240, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 233 | 0x49bb74 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x49bb74 | (unique, 0x6c000, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 235 | 0x49bb74 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 236 | 0x49bb74 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (register, 0x4048, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (register, 0x4048, 4) | inferred |
| 237 | 0x49bb74 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 238 | 0x49bb74 | (register, 0x4048, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4048, 4) | (unique, 0x4c700, 2) | inferred |
| 239 | 0x49bb78 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4048, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4048, 4) | inferred |
| 240 | 0x49bb78 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 241 | 0x49bb78 | (register, 0x4048, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4048, 4) | (unique, 0x4c700, 2) | inferred |
| 242 | 0x49bb80 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 243 | 0x49bb84 | (unique, 0xb700, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0xb700, 8) | (unique, 0x55700, 4) | inferred |
| 244 | 0x49bb84 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x49bb84 | (unique, 0x100001d8, 8) = ptradd((unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 246 | 0x49bb84 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 247 | 0x49bb84 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e0, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e0, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 248 | 0x49bb88 | (ram, 0x49b81c, 8)((const, 0x1, 4)) |  | (ram, 0x49b81c, 8), (const, 0x1, 4) | inferred |
| 249 | 0x49bb88 | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0x16f, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0x16f, 4) | inferred |
| 250 | 0x49bb88 | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0x16f, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0x16f, 4) | inferred |
| 251 | 0x49bb88 | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0x16f, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0x16f, 4) | inferred |
| 252 | 0x49bb88 | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0x16f, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0x16f, 4) | inferred |
| 253 | 0x49bb88 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x16f, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x16f, 4) | inferred |
| 254 | 0x49bb88 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x16f, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x16f, 4) | inferred |
| 255 | 0x49bb88 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x16f, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x16f, 4) | inferred |
| 256 | 0x49bb88 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x16f, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x16f, 4) | inferred |
| 257 | 0x49bb94 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 258 | 0x49bb94 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 259 | 0x49bb94 | (ram, 0x98c5c8, 4) = indirect((ram, 0x98c5c8, 4), (const, 0x173, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (const, 0x173, 4) | inferred |
| 260 | 0x49bb94 | (ram, 0x98c5d4, 4) = indirect((ram, 0x98c5d4, 4), (const, 0x173, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (const, 0x173, 4) | inferred |
| 261 | 0x49bb94 | (ram, 0x98c5e0, 4) = indirect((ram, 0x98c5e0, 4), (const, 0x173, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (const, 0x173, 4) | inferred |
| 262 | 0x49bb94 | (ram, 0x98c5ec, 4) = indirect((ram, 0x98c5ec, 4), (const, 0x173, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (const, 0x173, 4) | inferred |
| 263 | 0x49bb94 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x173, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x173, 4) | inferred |
| 264 | 0x49bb94 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x173, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x173, 4) | inferred |
| 265 | 0x49bb94 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x173, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x173, 4) | inferred |
| 266 | 0x49bb94 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0x173, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0x173, 4) | inferred |
| 267 | 0x49bbac | (unique, 0x22f00, 4) = (ram, 0xa72a7c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa72a7c, 4), (const, 0x1, 4) | exact |
| 268 | 0x49bbb0 | (register, 0x4098, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4098, 4) | (unique, 0x4a900, 2) | inferred |
| 269 | 0x49bbb8 | (ram, 0x98c5c8, 4) = phi((ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4), (ram, 0x98c5c8, 4), (ram, 0... | inferred |
| 270 | 0x49bbb8 | (ram, 0x98c5d4, 4) = phi((ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4), (ram, 0x98c5d4, 4), (ram, 0... | inferred |
| 271 | 0x49bbb8 | (ram, 0x98c5e0, 4) = phi((ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4), (ram, 0x98c5e0, 4), (ram, 0... | inferred |
| 272 | 0x49bbb8 | (ram, 0x98c5ec, 4) = phi((ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4), (ram, 0x98c5ec, 4), (ram, 0... | inferred |
| 273 | 0x49bbb8 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (register, 0x4098, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (register, 0x4098, 4), (ram... | inferred |
| 274 | 0x49bbb8 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (register, 0x40a0, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (register, 0x40a0, 4), (ram, 0xa72a18, 4), (ram... | inferred |
| 275 | 0x49bbb8 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (un... | inferred |
| 276 | 0x49bbb8 | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0... | inferred |
| 277 | 0x49bbd4 | return  |  | (const, 0x0, 8) | inferred |
| 278 | 0x49bbd4 | (ram, 0x98c5c8, 4) = copy((ram, 0x98c5c8, 4)) | (ram, 0x98c5c8, 4) | (ram, 0x98c5c8, 4) | inferred |
| 279 | 0x49bbd4 | (ram, 0x98c5d4, 4) = copy((ram, 0x98c5d4, 4)) | (ram, 0x98c5d4, 4) | (ram, 0x98c5d4, 4) | inferred |
| 280 | 0x49bbd4 | (ram, 0x98c5e0, 4) = copy((ram, 0x98c5e0, 4)) | (ram, 0x98c5e0, 4) | (ram, 0x98c5e0, 4) | inferred |
| 281 | 0x49bbd4 | (ram, 0x98c5ec, 4) = copy((ram, 0x98c5ec, 4)) | (ram, 0x98c5ec, 4) | (ram, 0x98c5ec, 4) | inferred |
| 282 | 0x49bbd4 | (ram, 0xa72a14, 4) = copy((ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4) | inferred |
| 283 | 0x49bbd4 | (ram, 0xa72a18, 4) = copy((ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4) | inferred |
| 284 | 0x49bbd4 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 285 | 0x49bbd4 | (ram, 0xd90ae4, 4) = copy((ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4) | inferred |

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
    BB0["Block 0\n0x49b948\n0x49b96c"]
    BB1["Block 1\n0x49ba74\n0x49bae0"]
    BB2["Block 2\n0x49bae4\n0x49bb00"]
    BB3["Block 3\n0x49bb00\n0x49bb00"]
    BB4["Block 4\n0x49bb00\n0x49bb30"]
    BB5["Block 5\n0x49b970\n0x49b974"]
    BB6["Block 6\n0x49bb38\n0x49bb74"]
    BB7["Block 7\n0x49bb74\n0x49bb74"]
    BB8["Block 8\n0x49bb74\n0x49bbb4"]
    BB9["Block 9\n0x49b978\n0x49b978"]
    BB10["Block 10\n0x49b97c\n0x49b99c"]
    BB11["Block 11\n0x49b99c\n0x49b99c"]
    BB12["Block 12\n0x49b99c\n0x49ba10"]
    BB13["Block 13\n0x49ba10\n0x49ba10"]
    BB14["Block 14\n0x49ba10\n0x49ba70"]
    BB15["Block 15\n0x49bbb8\n0x49bbd4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b948 | 0x49b96c | 0 | 2 |
| 1 | 0x49ba74 | 0x49bae0 | 1 | 1 |
| 2 | 0x49bae4 | 0x49bb00 | 2 | 2 |
| 3 | 0x49bb00 | 0x49bb00 | 1 | 1 |
| 4 | 0x49bb00 | 0x49bb30 | 2 | 2 |
| 5 | 0x49b970 | 0x49b974 | 1 | 2 |
| 6 | 0x49bb38 | 0x49bb74 | 1 | 2 |
| 7 | 0x49bb74 | 0x49bb74 | 1 | 1 |
| 8 | 0x49bb74 | 0x49bbb4 | 2 | 1 |
| 9 | 0x49b978 | 0x49b978 | 1 | 2 |
| 10 | 0x49b97c | 0x49b99c | 1 | 2 |
| 11 | 0x49b99c | 0x49b99c | 1 | 1 |
| 12 | 0x49b99c | 0x49ba10 | 2 | 2 |
| 13 | 0x49ba10 | 0x49ba10 | 1 | 1 |
| 14 | 0x49ba10 | 0x49ba70 | 2 | 1 |
| 15 | 0x49bbb8 | 0x49bbd4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x49b948\n0x49b96f"]
    BB1["Block 1\n0x49b970\n0x49b977"]
    BB2["Block 2\n0x49b978\n0x49b97b"]
    BB3["Block 3\n0x49b97c\n0x49ba73"]
    BB4["Block 4\n0x49ba74\n0x49bae3"]
    BB5["Block 5\n0x49bae4\n0x49bb33"]
    BB6["Block 6\n0x49bb34\n0x49bb37"]
    BB7["Block 7\n0x49bb38\n0x49bbb7"]
    BB8["Block 8\n0x49bbb8\n0x49bbd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b948 | 0x49b96f | 10 |
| 1 | 0x49b970 | 0x49b977 | 2 |
| 2 | 0x49b978 | 0x49b97b | 1 |
| 3 | 0x49b97c | 0x49ba73 | 62 |
| 4 | 0x49ba74 | 0x49bae3 | 28 |
| 5 | 0x49bae4 | 0x49bb33 | 20 |
| 6 | 0x49bb34 | 0x49bb37 | 1 |
| 7 | 0x49bb38 | 0x49bbb7 | 32 |
| 8 | 0x49bbb8 | 0x49bbd7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 5 |
| 5 | 6 |
| 5 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | InteriorType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x49b81c, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x49b81c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x49b81c, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamPedsForInterior["StreamPedsForInterior"]
    StreamPedsForInterior_caller["StreamPedsForInterior"]
    StreamPedsForInterior_caller --> StreamPedsForInterior
    rand_callee["rand"]
    StreamPedsForInterior -->|"call"| rand_callee
    rand_callee["rand"]
    StreamPedsForInterior -->|"call"| rand_callee
    ClearSlots_callee["ClearSlots"]
    StreamPedsForInterior -->|"call"| ClearSlots_callee
    RequestModel_callee["RequestModel"]
    StreamPedsForInterior -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    StreamPedsForInterior -->|"call"| RequestModel_callee
    ClearSlots_callee["ClearSlots"]
    StreamPedsForInterior -->|"call"| ClearSlots_callee
    rand_callee["rand"]
    StreamPedsForInterior -->|"call"| rand_callee
    RequestModel_callee["RequestModel"]
    StreamPedsForInterior -->|"call"| RequestModel_callee
    rand_callee["rand"]
    StreamPedsForInterior -->|"call"| rand_callee
    ClearSlots_callee["ClearSlots"]
    StreamPedsForInterior -->|"call"| ClearSlots_callee
    RequestModel_callee["RequestModel"]
    StreamPedsForInterior -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamPedsForInterior` | `CStreaming` | `0x324f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x49b97c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x49b9a4` | No | Yes | rand |
| `ClearSlots` | `CStreaming` | `0x49b81c` | `0x49ba24` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49ba30` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49ba5c` | No | No |  |
| `ClearSlots` | `CStreaming` | `0x49b81c` | `0x49ba78` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x49ba94` | No | Yes | rand |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49bb14` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x49bb38` | No | Yes | rand |
| `ClearSlots` | `CStreaming` | `0x49b81c` | `0x49bb88` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49bb94` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943878` | — | — | DATA | No | Yes |
| `0x324f9c` | CStreaming::StreamPedsForInterior | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870ce8` | — | — | INDIRECTION | No | Yes |
| `0x8b0c08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CStreaming::StreamPedsForInterior | CStreaming | WRITE | Yes | Yes |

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

