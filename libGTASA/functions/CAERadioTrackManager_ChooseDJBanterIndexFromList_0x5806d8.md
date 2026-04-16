# Function: `ChooseDJBanterIndexFromList`

> **Qualified Name:** `CAERadioTrackManager::ChooseDJBanterIndexFromList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5806d8` |
| **Signature** | `Int32 ChooseDJBanterIndexFromList(CAERadioTrackManager * this, Int8 Station, int[2] * DJBanterList)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x5806d8` .. `0x580887` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3237
DWARF DIE: 8e2407
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 ChooseDJBanterIndexFromList(CAERadioTrackManager * this, Int8 Station, int[2] * DJBanterList)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5806d8
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Int32 ChooseDJBanterIndexFromList(CAERadioTrackManager * this, Int8 Station, int[2] * DJBanterList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: int[2] * | int[2
 */

/* AERadioTrackManager.cpp:3237
   DWARF DIE: 8e2407
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 ChooseDJBanterIndexFromList(CAERadioTrackManager * this, Int8
   Station, int[2] * DJBanterList) */

Int32 __thiscall
CAERadioTrackManager::ChooseDJBanterIndexFromList
          (CAERadioTrackManager *this,Int8 Station,int (*DJBanterList) [2])

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  Int32 IVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  
                    /* Unresolved local var: int DuplicateCheckCount@[???]
                       Unresolved local var: Int32 DJBanterIndex@[???]
                       Unresolved local var: Bool8 bDuplicateTrack@[???]
                       Unresolved local var: Int32 DJBanterOffsetIndex@[???]
                       Unresolved local var: Int32 DJBanterStartOffset@[???]
                       Unresolved local var: Int32 NumDJBanterVariations@[???]
                       Unresolved local var: Int32 i@[???] */
  iVar4 = DJBanterList[Station][0];
  if (iVar4 != 0x782) {
    iVar4 = DJBanterList[Station][1] - iVar4;
    IVar6 = CAEAudioUtility::GetRandomNumberInRange(0,iVar4);
    if (-1 < iVar4) {
      iVar2 = iVar4 + 1;
      iVar7 = 0;
      do {
        iVar5 = 0;
        if (iVar2 != 0) {
          iVar5 = (iVar7 + IVar6) / iVar2;
        }
        iVar5 = ((iVar7 + IVar6) - iVar5 * iVar2) + DJBanterList[Station][0];
        if (iVar7 < 0xf) {
          lVar10 = (long)gRadioDJBanterGN[Station][1] - (long)gRadioDJBanterGN[Station][0];
          iVar9 = (int)lVar10;
          if (1 < iVar9) {
            lVar8 = 0;
            lVar3 = 0xf;
            if (iVar9 < 0x11) {
              lVar3 = lVar10 + -1;
            }
            do {
              if (iVar5 == m_nDJBanterIndexHistory[Station][lVar8]) goto LAB_00580864;
              lVar8 = lVar8 + 1;
            } while (lVar8 < lVar3);
          }
        }
                    /* Begin: inline bool IsRemovedTrack(int index) */
        if (((((4 < iVar5 - 0x711U) && (4 < iVar5 - 0x6f6U)) && (0xd < iVar5 - 0x6daU)) &&
            (((6 < iVar5 - 0x6cdU && (6 < iVar5 - 0x6aaU)) &&
             ((0xd < iVar5 - 0x614U && ((0xd < iVar5 - 0x515U && (5 < iVar5 - 0x480U)))))))) &&
           ((6 < iVar5 - 0x45eU &&
            (((((6 < iVar5 - 0x3a4U && (6 < iVar5 - 0x373U)) && (6 < iVar5 - 0x350U)) &&
              ((6 < iVar5 - 0x20fU && (6 < iVar5 - 0x126U)))) && (6 < iVar5 - 0x201U)))))) {
          return iVar5;
        }
LAB_00580864:
        bVar1 = iVar7 < iVar4;
        iVar7 = iVar7 + 1;
      } while (bVar1);
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5806e8` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5806e8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4010, 8), (unique, 0xb200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5806ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 3 | `0x5806ec` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5806f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x782, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5806f4` | **CBRANCH** | `` | `(ram, 0x580870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5806f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5806f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5806f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x5806f8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x580700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x580700` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4010, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x580700` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x580700` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x580708` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 15 | `0x580710` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (unique, 0x79a00, 4)` | Direct function call |
| 16 | `0x580714` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 17 | `0x580714` | **CBRANCH** | `` | `(ram, 0x580870, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58071c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 19 | `0x58071c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x580730` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0x982470, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x580730` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000098, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x580734` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x580738` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x58073c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x982470, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58073c` | **PTRADD** | `(unique, 0x10000120, 8)` | `(unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x58073c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58073c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x580740` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x580744` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 30 | `0x580744` | **COPY** | `(unique, 0x10000158, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 31 | `0x580748` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer addition |
| 32 | `0x580748` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x58074c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x58074c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x58074c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x58074c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (unique, 0x22f00, 4)` | Signed integer division |
| 37 | `0x58074c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x580750` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 39 | `0x580750` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 40 | `0x580758` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (unique, 0x48f00, 4)` | Integer addition |
| 41 | `0x58075c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 42 | `0x58075c` | **CBRANCH** | `` | `(ram, 0x58079c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x580760` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 44 | `0x580760` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x580764` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 46 | `0x580764` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x580764` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x580768` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8)` | Integer subtraction |
| 49 | `0x58076c` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x580770` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4088, 4)` | Signed integer less-than (<) |
| 51 | `0x580770` | **CBRANCH** | `` | `(ram, 0x58079c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x580774` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 53 | `0x58077c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x580780` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4088, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 55 | `0x580780` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x580780` | **COPY** | `(unique, 0x10000168, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 57 | `0x580780` | **COPY** | `(unique, 0x10000170, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 58 | `0x580784` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x580784` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x580784` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000160, 8), (unique, 0x10000168, 8), (unique, 0x10000170...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x580784` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x100000b0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x580784` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x580784` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000110, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x580788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 65 | `0x58078c` | **CBRANCH** | `` | `(ram, 0x58085c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x580790` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x580798` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Signed integer less-than (<) |
| 68 | `0x580798` | **CBRANCH** | `` | `(ram, 0x580784, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x580798` | **COPY** | `(unique, 0x10000160, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 70 | `0x5807a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x711, 4)` | Integer subtraction |
| 71 | `0x5807a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 72 | `0x5807ac` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5807b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x6f6, 4)` | Integer subtraction |
| 74 | `0x5807b4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 75 | `0x5807b8` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5807bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x6da, 4)` | Integer subtraction |
| 77 | `0x5807c0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 78 | `0x5807c4` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5807c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x6cd, 4)` | Integer subtraction |
| 80 | `0x5807cc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 81 | `0x5807d0` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5807d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x6aa, 4)` | Integer subtraction |
| 83 | `0x5807d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 84 | `0x5807dc` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5807e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x614, 4)` | Integer subtraction |
| 86 | `0x5807e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 87 | `0x5807e8` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5807ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x515, 4)` | Integer subtraction |
| 89 | `0x5807f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 90 | `0x5807f4` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5807f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x480, 4)` | Integer subtraction |
| 92 | `0x5807fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 93 | `0x580800` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x580804` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x45e, 4)` | Integer subtraction |
| 95 | `0x580808` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 96 | `0x58080c` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 97 | `0x580810` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x3a4, 4)` | Integer subtraction |
| 98 | `0x580814` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 99 | `0x580818` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x58081c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x373, 4)` | Integer subtraction |
| 101 | `0x580820` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 102 | `0x580824` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x580828` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x350, 4)` | Integer subtraction |
| 104 | `0x58082c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 105 | `0x580830` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 106 | `0x580834` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x20f, 4)` | Integer subtraction |
| 107 | `0x580838` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 108 | `0x58083c` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x580840` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x126, 4)` | Integer subtraction |
| 110 | `0x580844` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 111 | `0x580848` | **CBRANCH** | `` | `(ram, 0x580864, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x58084c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x201, 4)` | Integer subtraction |
| 113 | `0x580850` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 114 | `0x580854` | **CBRANCH** | `` | `(ram, 0x580874, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x580868` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 116 | `0x58086c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 117 | `0x58086c` | **CBRANCH** | `` | `(ram, 0x580748, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x58086c` | **COPY** | `(unique, 0x1000015c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 119 | `0x580884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 120 | `0x580884` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 121 | `0x580884` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 122 | `0x580884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (unique, 0x2400, 1) | ? | — | 450 | 451 | 1 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 97 | 125 | 28 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 219 | 1069 | 850 |
| lVar3 | (unique, 0x10000160, 8) | ? | — | 1035 | 1069 | 34 |
| lVar3 | (unique, 0x10000168, 8) | ? | — | 1035 | 1070 | 35 |
| lVar3 | (unique, 0x10000170, 8) | ? | — | 1035 | 1071 | 36 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 34 | 62 | 28 |
| iVar4 | (unique, 0x79a00, 4) | ? | — | 62 | 450 | 388 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 141 | 1061 | 920 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 125 | 662 | 537 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 120 | 662 | 542 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 123 | 662 | 539 |
| IVar6 | (register, 0x4000, 4) | ? | — | 66 | 116 | 50 |
| Station | (register, 0x4008, 1) | ? | — | 23 | 1066 | 1043 |
| iVar7 | (unique, 0x10000158, 4) | ? | — | 946 | 1067 | 121 |
| iVar7 | (unique, 0x1000015c, 4) | ? | — | 946 | 1068 | 122 |
| iVar7 | (register, 0x4048, 4) | ? | — | 116 | 946 | 830 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 206 | 890 | 684 |
| lVar8 | (register, 0x4080, 8) | ? | — | 206 | 1059 | 853 |
| lVar8 | (register, 0x4080, 8) | ? | — | 179 | 890 | 711 |
| iVar9 | (register, 0x4088, 4) | ? | — | 166 | 894 | 728 |
| DJBanterList | (register, 0x4010, 8) | ? | — | 1040 | 1043 | 3 |
| lVar10 | (register, 0x4088, 8) | ? | — | 155 | 894 | 739 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| Station | typedef Int8 char | 1 |
| DJBanterList | int[2] * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar6 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x3b500, 8) | 0x580784 | INT_SLESS@0x580798, COPY@0x580798 |
| iVar5 | (unique, 0x6bf00, 4) | 0x58074c | INT_MULT@0x580750 |
| iVar7 | (register, 0x4048, 4) | 0x580748 | INT_ADD@0x580748, INT_SLESS@0x58075c, INT_ADD@0x580868, INT_SLESS@0x58086c |
| lVar8 | (register, 0x4080, 8) | 0x580784 | PTRADD@0x580784, INT_ADD@0x580790 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 80

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5806d8 | — |
| block_1 | BlockNode | B1 | 0x5806f8 | — |
| block_2 | BlockNode | B2 | 0x580718 | — |
| block_3 | BlockNode | B3 | 0x580748 | — |
| block_4 | BlockNode | B4 | 0x58074c | — |
| block_5 | BlockNode | B5 | 0x58074c | — |
| block_6 | BlockNode | B6 | 0x580760 | — |
| block_7 | BlockNode | B7 | 0x580774 | — |
| block_8 | BlockNode | B8 | 0x580780 | — |
| block_9 | BlockNode | B9 | 0x580784 | — |
| block_10 | BlockNode | B10 | 0x580790 | — |
| block_11 | BlockNode | B11 | 0x58079c | — |
| block_12 | BlockNode | B12 | 0x5807b0 | — |
| block_13 | BlockNode | B13 | 0x5807bc | — |
| block_14 | BlockNode | B14 | 0x5807c8 | — |
| block_15 | BlockNode | B15 | 0x5807d4 | — |
| block_16 | BlockNode | B16 | 0x5807e0 | — |
| block_17 | BlockNode | B17 | 0x5807ec | — |
| block_18 | BlockNode | B18 | 0x5807f8 | — |
| block_19 | BlockNode | B19 | 0x580804 | — |
| block_20 | BlockNode | B20 | 0x580810 | — |
| block_21 | BlockNode | B21 | 0x58081c | — |
| block_22 | BlockNode | B22 | 0x580828 | — |
| block_23 | BlockNode | B23 | 0x580834 | — |
| block_24 | BlockNode | B24 | 0x580840 | — |
| block_25 | BlockNode | B25 | 0x58084c | — |
| block_26 | BlockNode | B26 | 0x580874 | — |
| block_27 | BlockNode | B27 | 0x580864 | — |
| block_28 | BlockNode | B28 | 0x580870 | — |
| stmt_0 | StmtNode | assignment | 0x5806e8 | 0 |
| expr_1 | ExprNode | (unique, 0xb200, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5806e8 | 1 |
| expr_3 | ExprNode | (unique, 0x22800, 8) (register, 0x4010, 8), (unique, 0xb200, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5806ec | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5806ec | 3 |
| expr_7 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5806f0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x782, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5806f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x580870, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5806f8 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5806f8 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5806f8 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5806f8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | load | 0x580700 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x580700 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4010, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x580700 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x580700 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x580708 | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | call | 0x580710 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x580714 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x580714 | 17 |
| expr_35 | ExprNode | None (ram, 0x580870, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x58071c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58071c | 19 |
| expr_39 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x580730 | 20 |
| expr_41 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0x982470, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x580730 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000098, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x580734 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x580738 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x58073c | 24 |
| expr_49 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x982470, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58073c | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000a0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x58073c | 26 |
| expr_53 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58073c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x580740 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x580744 | 29 |
| expr_59 | ExprNode | (register, 0x4078, 8) (const, 0xf, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x580744 | 30 |
| expr_61 | ExprNode | (unique, 0x10000158, 4) (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x580748 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x580748 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (unique, 0x10000158, 4), (unique, 0x1000015c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x58074c | 33 |
| expr_67 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x58074c | 34 |
| expr_69 | ExprNode | (unique, 0x6c000, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x58074c | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x58074c | 36 |
| expr_73 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x23d00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x58074c | 37 |
| expr_75 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x580750 | 38 |
| expr_77 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x580750 | 39 |
| expr_79 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (unique, 0x55500, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x580758 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55700, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x58075c | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x58075c | 42 |
| expr_85 | ExprNode | None (ram, 0x58079c, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | load | 0x580760 | 43 |
| expr_87 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x580760 | 44 |
| expr_89 | ExprNode | (register, 0x4080, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_90 | StmtNode | load | 0x580764 | 45 |
| expr_91 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x580764 | 46 |
| expr_93 | ExprNode | (register, 0x4088, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x580764 | 47 |
| expr_95 | ExprNode | (unique, 0x10000148, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x580768 | 48 |
| expr_97 | ExprNode | (register, 0x4088, 8) (register, 0x4080, 8), (register, 0x4088, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58076c | 49 |
| expr_99 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x580770 | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4088, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x580770 | 51 |
| expr_103 | ExprNode | None (ram, 0x58079c, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x580774 | 52 |
| expr_105 | ExprNode | (register, 0x4090, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58077c | 53 |
| expr_107 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x580780 | 54 |
| expr_109 | ExprNode | (unique, 0x4100, 1) (register, 0x4088, 4), (const, 0x11, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x580780 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x580780 | 56 |
| expr_113 | ExprNode | (unique, 0x10000168, 8) (register, 0x4078, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x580780 | 57 |
| expr_115 | ExprNode | (unique, 0x10000170, 8) (register, 0x4090, 8) | — | — |
| stmt_116 | StmtNode | load | 0x580784 | 58 |
| expr_117 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x580784 | 59 |
| expr_119 | ExprNode | (register, 0x4080, 8) (unique, 0x23700, 8), (register, 0x4080, 8), (register,... | — | — |
| stmt_120 | StmtNode | assignment | 0x580784 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000160, 8), (unique, 0x10000168, 8), (uniqu... | — | — |
| stmt_122 | StmtNode | assignment | 0x580784 | 61 |
| expr_123 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000b0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x580784 | 62 |
| expr_125 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x580784 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000110, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x580788 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x58078c | 65 |
| expr_131 | ExprNode | None (ram, 0x58085c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x580790 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x580798 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x580798 | 68 |
| expr_137 | ExprNode | None (ram, 0x580784, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x580798 | 69 |
| expr_139 | ExprNode | (unique, 0x10000160, 8) (unique, 0x3b500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5807a4 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x711, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5807a8 | 71 |
| expr_143 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x5807ac | 72 |
| expr_145 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5807b0 | 73 |
| expr_147 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x6f6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5807b4 | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5807b8 | 75 |
| expr_151 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5807bc | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x6da, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5807c0 | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5807c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5807c8 | 79 |
| expr_159 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x6cd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5807cc | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x5807d0 | 81 |
| expr_163 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5807d4 | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x6aa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5807d8 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5807dc | 84 |
| expr_169 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5807e0 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x614, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5807e4 | 86 |
| expr_173 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x5807e8 | 87 |
| expr_175 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5807ec | 88 |
| expr_177 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x515, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5807f0 | 89 |
| expr_179 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5807f4 | 90 |
| expr_181 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5807f8 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x480, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5807fc | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x580800 | 93 |
| expr_187 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x580804 | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x45e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x580808 | 95 |
| expr_191 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x58080c | 96 |
| expr_193 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x580810 | 97 |
| expr_195 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x3a4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x580814 | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x580818 | 99 |
| expr_199 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x58081c | 100 |
| expr_201 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x373, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x580820 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x580824 | 102 |
| expr_205 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x580828 | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x350, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x58082c | 104 |
| expr_209 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x580830 | 105 |
| expr_211 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x580834 | 106 |
| expr_213 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x20f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x580838 | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x58083c | 108 |
| expr_217 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x580840 | 109 |
| expr_219 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x126, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x580844 | 110 |
| expr_221 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x580848 | 111 |
| expr_223 | ExprNode | None (ram, 0x580864, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x58084c | 112 |
| expr_225 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x201, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x580850 | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x580854 | 114 |
| expr_229 | ExprNode | None (ram, 0x580874, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x580868 | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x58086c | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 4), (unique, 0x79a00, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x58086c | 117 |
| expr_235 | ExprNode | None (ram, 0x580748, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x58086c | 118 |
| expr_237 | ExprNode | (unique, 0x1000015c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_238 | StmtNode | return | 0x580884 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x580884 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x580884 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_244 | StmtNode | return | 0x580884 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5806e8 | (unique, 0xb200, 8) = int_sext((register, 0x4008, 1)) | (unique, 0xb200, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x5806e8 | (unique, 0x22800, 8) = ptradd((register, 0x4010, 8), (unique, 0xb200, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4010, 8), (unique, 0xb200, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5806ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 3 | 0x5806ec | (unique, 0x100000c0, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5806f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x782, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x782, 4) | inferred |
| 5 | 0x5806f4 | if ((register, 0x108, 1)) goto (ram, 0x580870, 1) |  | (ram, 0x580870, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5806f8 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 1)) | (register, 0x40a0, 8) | (register, 0x4008, 1) | inferred |
| 7 | 0x5806f8 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 1)) | (register, 0x40a0, 8) | (register, 0x4008, 1) | inferred |
| 8 | 0x5806f8 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 1)) | (register, 0x40a0, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x5806f8 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 1)) | (register, 0x40a0, 8) | (register, 0x4008, 1) | inferred |
| 10 | 0x580700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x580700 | (unique, 0x100000d0, 8) = ptradd((register, 0x4010, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (register, 0x4010, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 12 | 0x580700 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x580700 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 14 | 0x580708 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 15 | 0x580710 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (unique, 0x79a00, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 16 | 0x580714 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 17 | 0x580714 | if ((unique, 0x30c00, 1)) goto (ram, 0x580870, 1) |  | (ram, 0x580870, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x58071c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 19 | 0x58071c | (unique, 0x100000e8, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 20 | 0x580730 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0x982470, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0x982470, 8) | inferred |
| 21 | 0x580730 | (unique, 0x24100, 8) = ptradd((unique, 0x10000098, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000098, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 22 | 0x580734 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x580738 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 24 | 0x58073c | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x982470, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x982470, 8) | inferred |
| 25 | 0x58073c | (unique, 0x10000120, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 26 | 0x58073c | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 27 | 0x58073c | (unique, 0x23700, 8) = ptradd((unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 28 | 0x580740 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 29 | 0x580744 | (register, 0x4078, 8) = copy((const, 0xf, 8)) | (register, 0x4078, 8) | (const, 0xf, 8) | inferred |
| 30 | 0x580744 | (unique, 0x10000158, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000158, 4) | (register, 0x4048, 4) | inferred |
| 31 | 0x580748 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4000, 4) | exact |
| 32 | 0x580748 | (register, 0x4048, 4) = phi((unique, 0x10000158, 4), (unique, 0x1000015c, 4)) | (register, 0x4048, 4) | (unique, 0x10000158, 4), (unique, 0x1000015c, 4) | inferred |
| 33 | 0x58074c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x58074c | (unique, 0x6c000, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x58074c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 36 | 0x58074c | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (unique, 0x22f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (unique, 0x22f00, 4) | inferred |
| 37 | 0x58074c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 38 | 0x580750 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x22f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x22f00, 4) | inferred |
| 39 | 0x580750 | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 40 | 0x580758 | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (unique, 0x48f00, 4) | exact |
| 41 | 0x58075c | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 42 | 0x58075c | if ((unique, 0x2800, 1)) goto (ram, 0x58079c, 1) |  | (ram, 0x58079c, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x580760 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 44 | 0x580760 | (register, 0x4080, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4080, 8) | (unique, 0x4cd00, 4) | inferred |
| 45 | 0x580764 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 46 | 0x580764 | (register, 0x4088, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4088, 8) | (unique, 0x4cd00, 4) | inferred |
| 47 | 0x580764 | (unique, 0x10000148, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 48 | 0x580768 | (register, 0x4088, 8) = (register, 0x4080, 8) - (register, 0x4088, 8) | (register, 0x4088, 8) | (register, 0x4080, 8), (register, 0x4088, 8) | exact |
| 49 | 0x58076c | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 50 | 0x580770 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4088, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4088, 4) | inferred |
| 51 | 0x580770 | if ((unique, 0x2400, 1)) goto (ram, 0x58079c, 1) |  | (ram, 0x58079c, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x580774 | (register, 0x4090, 8) = (register, 0x4088, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4090, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8) | exact |
| 53 | 0x58077c | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x580780 | (unique, 0x4100, 1) = int_sless((register, 0x4088, 4), (const, 0x11, 4)) | (unique, 0x4100, 1) | (register, 0x4088, 4), (const, 0x11, 4) | inferred |
| 55 | 0x580780 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 56 | 0x580780 | (unique, 0x10000168, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000168, 8) | (register, 0x4078, 8) | inferred |
| 57 | 0x580780 | (unique, 0x10000170, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000170, 8) | (register, 0x4090, 8) | inferred |
| 58 | 0x580784 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x580784 | (register, 0x4080, 8) = phi((unique, 0x23700, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x23700, 8), (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 60 | 0x580784 | (unique, 0x3b500, 8) = phi((unique, 0x10000160, 8), (unique, 0x10000168, 8), (unique, 0x10000170, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000160, 8), (unique, 0x10000168, 8), (unique, 0x100001... | inferred |
| 61 | 0x580784 | (unique, 0x10000108, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000b0, 8), (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 62 | 0x580784 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 63 | 0x580784 | (unique, 0xe300, 8) = ptradd((unique, 0x10000110, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000110, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 64 | 0x580788 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | inferred |
| 65 | 0x58078c | if ((register, 0x108, 1)) goto (ram, 0x58085c, 1) |  | (ram, 0x58085c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x580790 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 67 | 0x580798 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 68 | 0x580798 | if ((unique, 0x2400, 1)) goto (ram, 0x580784, 1) |  | (ram, 0x580784, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x580798 | (unique, 0x10000160, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000160, 8) | (unique, 0x3b500, 8) | inferred |
| 70 | 0x5807a4 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x711, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x711, 4) | exact |
| 71 | 0x5807a8 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 72 | 0x5807ac | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 73 | 0x5807b0 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x6f6, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x6f6, 4) | exact |
| 74 | 0x5807b4 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 75 | 0x5807b8 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 76 | 0x5807bc | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x6da, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x6da, 4) | exact |
| 77 | 0x5807c0 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 78 | 0x5807c4 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 79 | 0x5807c8 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x6cd, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x6cd, 4) | exact |
| 80 | 0x5807cc | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 81 | 0x5807d0 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 82 | 0x5807d4 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x6aa, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x6aa, 4) | exact |
| 83 | 0x5807d8 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 84 | 0x5807dc | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 85 | 0x5807e0 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x614, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x614, 4) | exact |
| 86 | 0x5807e4 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 87 | 0x5807e8 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 88 | 0x5807ec | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x515, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x515, 4) | exact |
| 89 | 0x5807f0 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 90 | 0x5807f4 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 91 | 0x5807f8 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x480, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x480, 4) | exact |
| 92 | 0x5807fc | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 93 | 0x580800 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 94 | 0x580804 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x45e, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x45e, 4) | exact |
| 95 | 0x580808 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 96 | 0x58080c | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 97 | 0x580810 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x3a4, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x3a4, 4) | exact |
| 98 | 0x580814 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 99 | 0x580818 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 100 | 0x58081c | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x373, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x373, 4) | exact |
| 101 | 0x580820 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 102 | 0x580824 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 103 | 0x580828 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x350, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x350, 4) | exact |
| 104 | 0x58082c | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 105 | 0x580830 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 106 | 0x580834 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x20f, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x20f, 4) | exact |
| 107 | 0x580838 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 108 | 0x58083c | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 109 | 0x580840 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x126, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x126, 4) | exact |
| 110 | 0x580844 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 111 | 0x580848 | if ((register, 0x105, 1)) goto (ram, 0x580864, 1) |  | (ram, 0x580864, 1), (register, 0x105, 1) | inferred |
| 112 | 0x58084c | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x201, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x201, 4) | exact |
| 113 | 0x580850 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 114 | 0x580854 | if ((register, 0x105, 1)) goto (ram, 0x580874, 1) |  | (ram, 0x580874, 1), (register, 0x105, 1) | inferred |
| 115 | 0x580868 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 116 | 0x58086c | (unique, 0x2400, 1) = int_sless((register, 0x4048, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (register, 0x4048, 4), (unique, 0x79a00, 4) | inferred |
| 117 | 0x58086c | if ((unique, 0x2400, 1)) goto (ram, 0x580748, 1) |  | (ram, 0x580748, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x58086c | (unique, 0x1000015c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000015c, 4) | (unique, 0x22f00, 4) | inferred |
| 119 | 0x580884 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x580884 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 121 | 0x580884 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 122 | 0x580884 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x5806d8\n0x5806f4"]
    BB1["Block 1\n0x5806f8\n0x580714"]
    BB2["Block 2\n0x580718\n0x580744"]
    BB3["Block 3\n0x580748\n0x58074c"]
    BB4["Block 4\n0x58074c\n0x58074c"]
    BB5["Block 5\n0x58074c\n0x58075c"]
    BB6["Block 6\n0x580760\n0x580770"]
    BB7["Block 7\n0x580774\n0x580780"]
    BB8["Block 8\n0x580780\n0x580780"]
    BB9["Block 9\n0x580784\n0x58078c"]
    BB10["Block 10\n0x580790\n0x580798"]
    BB11["Block 11\n0x58079c\n0x5807ac"]
    BB12["Block 12\n0x5807b0\n0x5807b8"]
    BB13["Block 13\n0x5807bc\n0x5807c4"]
    BB14["Block 14\n0x5807c8\n0x5807d0"]
    BB15["Block 15\n0x5807d4\n0x5807dc"]
    BB16["Block 16\n0x5807e0\n0x5807e8"]
    BB17["Block 17\n0x5807ec\n0x5807f4"]
    BB18["Block 18\n0x5807f8\n0x580800"]
    BB19["Block 19\n0x580804\n0x58080c"]
    BB20["Block 20\n0x580810\n0x580818"]
    BB21["Block 21\n0x58081c\n0x580824"]
    BB22["Block 22\n0x580828\n0x580830"]
    BB23["Block 23\n0x580834\n0x58083c"]
    BB24["Block 24\n0x580840\n0x580848"]
    BB25["Block 25\n0x58084c\n0x580854"]
    BB26["Block 26\n0x580874\n0x580884"]
    BB27["Block 27\n0x580864\n0x58086c"]
    BB28["Block 28\n0x580870\n0x580884"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5806d8 | 0x5806f4 | 0 | 2 |
| 1 | 0x5806f8 | 0x580714 | 1 | 2 |
| 2 | 0x580718 | 0x580744 | 1 | 1 |
| 3 | 0x580748 | 0x58074c | 2 | 2 |
| 4 | 0x58074c | 0x58074c | 1 | 1 |
| 5 | 0x58074c | 0x58075c | 2 | 2 |
| 6 | 0x580760 | 0x580770 | 1 | 2 |
| 7 | 0x580774 | 0x580780 | 1 | 2 |
| 8 | 0x580780 | 0x580780 | 1 | 1 |
| 9 | 0x580784 | 0x58078c | 3 | 2 |
| 10 | 0x580790 | 0x580798 | 1 | 2 |
| 11 | 0x58079c | 0x5807ac | 3 | 2 |
| 12 | 0x5807b0 | 0x5807b8 | 1 | 2 |
| 13 | 0x5807bc | 0x5807c4 | 1 | 2 |
| 14 | 0x5807c8 | 0x5807d0 | 1 | 2 |
| 15 | 0x5807d4 | 0x5807dc | 1 | 2 |
| 16 | 0x5807e0 | 0x5807e8 | 1 | 2 |
| 17 | 0x5807ec | 0x5807f4 | 1 | 2 |
| 18 | 0x5807f8 | 0x580800 | 1 | 2 |
| 19 | 0x580804 | 0x58080c | 1 | 2 |
| 20 | 0x580810 | 0x580818 | 1 | 2 |
| 21 | 0x58081c | 0x580824 | 1 | 2 |
| 22 | 0x580828 | 0x580830 | 1 | 2 |
| 23 | 0x580834 | 0x58083c | 1 | 2 |
| 24 | 0x580840 | 0x580848 | 1 | 2 |
| 25 | 0x58084c | 0x580854 | 1 | 2 |
| 26 | 0x580874 | 0x580884 | 1 | 0 |
| 27 | 0x580864 | 0x58086c | 16 | 2 |
| 28 | 0x580870 | 0x580884 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5806d8\n0x5806f7"]
    BB1["Block 1\n0x5806f8\n0x580717"]
    BB2["Block 2\n0x580718\n0x580747"]
    BB3["Block 3\n0x580748\n0x58075f"]
    BB4["Block 4\n0x580760\n0x580773"]
    BB5["Block 5\n0x580774\n0x580783"]
    BB6["Block 6\n0x580784\n0x58078f"]
    BB7["Block 7\n0x580790\n0x58079b"]
    BB8["Block 8\n0x58079c\n0x5807a3"]
    BB9["Block 9\n0x5807a4\n0x5807af"]
    BB10["Block 10\n0x5807b0\n0x5807bb"]
    BB11["Block 11\n0x5807bc\n0x5807c7"]
    BB12["Block 12\n0x5807c8\n0x5807d3"]
    BB13["Block 13\n0x5807d4\n0x5807df"]
    BB14["Block 14\n0x5807e0\n0x5807eb"]
    BB15["Block 15\n0x5807ec\n0x5807f7"]
    BB16["Block 16\n0x5807f8\n0x580803"]
    BB17["Block 17\n0x580804\n0x58080f"]
    BB18["Block 18\n0x580810\n0x58081b"]
    BB19["Block 19\n0x58081c\n0x580827"]
    BB20["Block 20\n0x580828\n0x580833"]
    BB21["Block 21\n0x580834\n0x58083f"]
    BB22["Block 22\n0x580840\n0x58084b"]
    BB23["Block 23\n0x58084c\n0x580857"]
    BB24["Block 24\n0x580858\n0x58085b"]
    BB25["Block 25\n0x58085c\n0x580863"]
    BB26["Block 26\n0x580864\n0x58086f"]
    BB27["Block 27\n0x580870\n0x580873"]
    BB28["Block 28\n0x580874\n0x580887"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"CONDITIONAL JUMP"| BB9
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB3
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5806d8 | 0x5806f7 | 8 |
| 1 | 0x5806f8 | 0x580717 | 8 |
| 2 | 0x580718 | 0x580747 | 12 |
| 3 | 0x580748 | 0x58075f | 6 |
| 4 | 0x580760 | 0x580773 | 5 |
| 5 | 0x580774 | 0x580783 | 4 |
| 6 | 0x580784 | 0x58078f | 3 |
| 7 | 0x580790 | 0x58079b | 3 |
| 8 | 0x58079c | 0x5807a3 | 2 |
| 9 | 0x5807a4 | 0x5807af | 3 |
| 10 | 0x5807b0 | 0x5807bb | 3 |
| 11 | 0x5807bc | 0x5807c7 | 3 |
| 12 | 0x5807c8 | 0x5807d3 | 3 |
| 13 | 0x5807d4 | 0x5807df | 3 |
| 14 | 0x5807e0 | 0x5807eb | 3 |
| 15 | 0x5807ec | 0x5807f7 | 3 |
| 16 | 0x5807f8 | 0x580803 | 3 |
| 17 | 0x580804 | 0x58080f | 3 |
| 18 | 0x580810 | 0x58081b | 3 |
| 19 | 0x58081c | 0x580827 | 3 |
| 20 | 0x580828 | 0x580833 | 3 |
| 21 | 0x580834 | 0x58083f | 3 |
| 22 | 0x580840 | 0x58084b | 3 |
| 23 | 0x58084c | 0x580857 | 3 |
| 24 | 0x580858 | 0x58085b | 1 |
| 25 | 0x58085c | 0x580863 | 2 |
| 26 | 0x580864 | 0x58086f | 3 |
| 27 | 0x580870 | 0x580873 | 1 |
| 28 | 0x580874 | 0x580887 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 5 | 11 |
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
| 24 | 25 |
| 25 | 26 |
| 5 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | Station | typedef Int8 char |
| parameter | DJBanterList | int[2] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseDJBanterIndexFromList["ChooseDJBanterIndexFromList"]
    ChooseDJBanterIndex_caller["ChooseDJBanterIndex"]
    ChooseDJBanterIndex_caller --> ChooseDJBanterIndexFromList
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ChooseDJBanterIndexFromList -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x580710` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876b70` | — | — | INDIRECTION | No | Yes |
| `0x8c8a38` | — | — | DATA | No | Yes |
| `0x57ff44` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580084` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5800b0` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAERadioTrackManager::ChooseDJBanterIndexFromList | CAERadioTrackManager | WRITE | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

