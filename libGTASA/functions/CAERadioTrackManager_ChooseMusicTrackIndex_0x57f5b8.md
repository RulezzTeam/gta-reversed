# Function: `ChooseMusicTrackIndex`

> **Qualified Name:** `CAERadioTrackManager::ChooseMusicTrackIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f5b8` |
| **Signature** | `Int8 ChooseMusicTrackIndex(CAERadioTrackManager * this, Int8 Station)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x57f5b8` .. `0x57f74b` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:2766
DWARF DIE: 8e2161
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ChooseMusicTrackIndex(CAERadioTrackManager * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f5b8
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Int8 ChooseMusicTrackIndex(CAERadioTrackManager * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChooseTalkRadioShow @ 0x5800b4 | CAERadioTrackManager
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: char | char
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* AERadioTrackManager.cpp:2766
   DWARF DIE: 8e2161
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ChooseMusicTrackIndex(CAERadioTrackManager * this, Int8 Station)
    */

Int8 __thiscall CAERadioTrackManager::ChooseMusicTrackIndex(CAERadioTrackManager *this,Int8 Station)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  Int8 IVar4;
  Int32 IVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  
                    /* Unresolved local var: int DuplicateCheckCount@[DW_OP_consts: 0;
                       DW_OP_stack_value]
                       Unresolved local var: Bool8 bDuplicateTrack@[???]
                       Unresolved local var: Int8 i@[???]
                       Unresolved local var: Int8 MusicTrackIndex@[???] */
  if (Station == '\v') {
    IVar4 = ChooseTalkRadioShow(this);
    return IVar4;
  }
  iVar7 = gRadioNumMusicTracksPerStation[Station];
  iVar6 = 0;
  do {
    IVar5 = CAEAudioUtility::GetRandomNumberInRange(0,iVar7 + -1);
    iVar7 = gRadioNumMusicTracksPerStation[Station];
    iVar1 = iVar6 + 1;
    IVar4 = (Int8)IVar5;
    if ((iVar6 < iVar7) && (2 < iVar7)) {
      cVar8 = '\0';
      iVar6 = 0x14;
      if (iVar7 < 0x17) {
        iVar6 = iVar7 + -2;
      }
      do {
        if (IVar4 == m_nMusicTrackIndexHistory[Station][cVar8]) {
          bVar3 = false;
          goto LAB_0057f678;
        }
        cVar8 = cVar8 + '\x01';
      } while (cVar8 < iVar6);
    }
    bVar3 = true;
LAB_0057f678:
    iVar2 = gRadioMusicTracks[Station][IVar4];
                    /* Begin: inline bool IsRemovedTrack(int index) */
    iVar6 = iVar1;
    if (((((bVar3) && (4 < iVar2 - 0x711U)) && (4 < iVar2 - 0x6f6U)) &&
        (((0xd < iVar2 - 0x6daU && (6 < iVar2 - 0x6cdU)) &&
         ((6 < iVar2 - 0x6aaU && ((0xd < iVar2 - 0x614U && (0xd < iVar2 - 0x515U)))))))) &&
       ((5 < iVar2 - 0x480U &&
        (((((6 < iVar2 - 0x45eU && (6 < iVar2 - 0x3a4U)) && (6 < iVar2 - 0x373U)) &&
          ((6 < iVar2 - 0x350U && (6 < iVar2 - 0x20fU)))) &&
         ((6 < iVar2 - 0x126U && (6 < iVar2 - 0x201U)))))))) {
      return IVar4;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f5bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| 1 | `0x57f5c0` | **CBRANCH** | `` | `(ram, 0x57f5c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57f5c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5800b4, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x57f5c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x57f5c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x57f5e4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x57f5e4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x57f5e4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x57f5e4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x57f5f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x57f5f0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0x9827d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x57f5f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000086, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x57f600` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x57f608` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x982800, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57f60c` | **BRANCH** | `` | `(ram, 0x57f618, 1)` | Unconditional jump to target address |
| 15 | `0x57f60c` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 16 | `0x57f610` | **COPY** | `(unique, 0x10000074, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x57f614` | **BRANCH** | `` | `(ram, 0x57f678, 1)` | Unconditional jump to target address |
| 18 | `0x57f618` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x57f618` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x57f618` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique, 0x10000102...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x57f624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (unique, 0x78c00, 4)` | Direct function call |
| 22 | `0x57f628` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x57f628` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x9827d0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x57f628` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008e, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x57f62c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x57f634` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 27 | `0x57f634` | **CBRANCH** | `` | `(ram, 0x57f674, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 28 | `0x57f634` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x57f63c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 30 | `0x57f63c` | **CBRANCH** | `` | `(ram, 0x57f674, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x57f640` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 32 | `0x57f648` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x57f650` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x49a00, 4), (const, 0x17, 4)` | Signed integer less-than (<) |
| 34 | `0x57f650` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x57f650` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 36 | `0x57f650` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 37 | `0x57f650` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 38 | `0x57f654` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 1)` | Sign-extend integer to a larger bit-width |
| 39 | `0x57f654` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x22f00, 1), (register, 0x4050, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x57f654` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x1000014a...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x57f658` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x57f65c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x57f65c` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000009e, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x57f65c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x57f65c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ce, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x57f660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (unique, 0x4b700, 1)` | Integer equality comparison (==) |
| 47 | `0x57f664` | **CBRANCH** | `` | `(ram, 0x57f610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x57f668` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4050, 1), (const, 0x1, 1)` | Integer addition |
| 49 | `0x57f66c` | **INT_SEXT** | `(unique, 0x9c00, 4)` | `(unique, 0x22f00, 1)` | Sign-extend integer to a larger bit-width |
| 50 | `0x57f670` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x9c00, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 51 | `0x57f670` | **CBRANCH** | `` | `(ram, 0x57f654, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x57f670` | **COPY** | `(unique, 0x10000142, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 53 | `0x57f674` | **COPY** | `(unique, 0x10000075, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x57f678` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 55 | `0x57f678` | **MULTIEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x10000075, 1), (unique, 0x10000074, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x57f67c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x57f67c` | **PTRADD** | `(unique, 0x100000de, 8)` | `(unique, 0x10000096, 8), (register, 0x4098, 8), (const, 0x7c, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x57f67c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x57f67c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x57f680` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x711, 4)` | Integer subtraction |
| 61 | `0x57f684` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 62 | `0x57f684` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 63 | `0x57f688` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 64 | `0x57f68c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x6f6, 4)` | Integer subtraction |
| 65 | `0x57f690` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x57f694` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 67 | `0x57f698` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x6da, 4)` | Integer subtraction |
| 68 | `0x57f69c` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 69 | `0x57f6a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 70 | `0x57f6a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x6cd, 4)` | Integer subtraction |
| 71 | `0x57f6a8` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x57f6ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 73 | `0x57f6b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x6aa, 4)` | Integer subtraction |
| 74 | `0x57f6b4` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 75 | `0x57f6b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 76 | `0x57f6bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x614, 4)` | Integer subtraction |
| 77 | `0x57f6c0` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x57f6c4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 79 | `0x57f6c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x515, 4)` | Integer subtraction |
| 80 | `0x57f6cc` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 81 | `0x57f6d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 82 | `0x57f6d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x480, 4)` | Integer subtraction |
| 83 | `0x57f6d8` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 84 | `0x57f6dc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 85 | `0x57f6e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x45e, 4)` | Integer subtraction |
| 86 | `0x57f6e4` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 87 | `0x57f6e8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 88 | `0x57f6ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x3a4, 4)` | Integer subtraction |
| 89 | `0x57f6f0` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x57f6f4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 91 | `0x57f6f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x373, 4)` | Integer subtraction |
| 92 | `0x57f6fc` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x57f700` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 94 | `0x57f704` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x350, 4)` | Integer subtraction |
| 95 | `0x57f708` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 96 | `0x57f70c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 97 | `0x57f710` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x20f, 4)` | Integer subtraction |
| 98 | `0x57f714` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 99 | `0x57f718` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 100 | `0x57f71c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x126, 4)` | Integer subtraction |
| 101 | `0x57f720` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 102 | `0x57f724` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 103 | `0x57f728` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x201, 4)` | Integer subtraction |
| 104 | `0x57f72c` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 105 | `0x57f730` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 106 | `0x57f734` | **CBRANCH** | `` | `(ram, 0x57f618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 107 | `0x57f748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x10000072, 1) | ? | — | 196 | 848 | 652 |
| bVar3 | (unique, 0x10000074, 1) | ? | — | 848 | 850 | 2 |
| bVar3 | (unique, 0x10000075, 1) | ? | — | 848 | 851 | 3 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 191 | 389 | 198 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 89 | 889 | 800 |
| iVar7 | (unique, 0x49a00, 4) | ? | — | 58 | 757 | 699 |
| iVar7 | (unique, 0x49a00, 4) | ? | — | 84 | 757 | 673 |
| iVar7 | (register, 0x4048, 4) | ? | — | 73 | 757 | 684 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 182 | 905 | 723 |
| iVar6 | (unique, 0x100000fe, 4) | ? | — | 760 | 888 | 128 |
| iVar6 | (unique, 0x10000102, 4) | ? | — | 760 | 889 | 129 |
| iVar6 | (unique, 0x10000142, 4) | ? | — | 868 | 905 | 37 |
| iVar6 | (unique, 0x10000146, 4) | ? | — | 868 | 906 | 38 |
| iVar6 | (unique, 0x1000014a, 4) | ? | — | 868 | 907 | 39 |
| iVar6 | (register, 0x4040, 4) | ? | — | 89 | 760 | 671 |
| IVar5 | (register, 0x4000, 4) | ? | — | 79 | 813 | 734 |
| IVar4 | (register, 0x4000, 1) | ? | — | 14 | 600 | 586 |
| IVar4 | (register, 0x4000, 1) | ? | — | 154 | 813 | 659 |
| cVar8 | (unique, 0x22f00, 1) | ? | — | 168 | 846 | 678 |
| cVar8 | (register, 0x4050, 1) | ? | — | 141 | 846 | 705 |
| cVar8 | (register, 0x4050, 1) | ? | — | 845 | 847 | 2 |
| this | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |
| Station | (register, 0x4008, 1) | ? | — | 7 | 887 | 880 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| Station | typedef Int8 char | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000072, 1) | 0x57f678 | CBRANCH@0x57f684 |
| iVar7 | (register, 0x4048, 4) | 0x57f618 | INT_ADD@0x57f618 |
| iVar6 | (unique, 0x3b200, 4) | 0x57f654 | INT_SLESS@0x57f670, COPY@0x57f670 |
| iVar6 | (register, 0x4040, 4) | 0x57f618 | INT_ADD@0x57f62c, INT_SLESS@0x57f634 |
| cVar8 | (register, 0x4050, 1) | 0x57f654 | INT_SEXT@0x57f654, INT_ADD@0x57f668 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 103

## Decompiler AST

Nodes: 245 | Edges: 244

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f5b8 | — |
| block_1 | BlockNode | B1 | 0x57f5c4 | — |
| block_2 | BlockNode | B2 | 0x57f5c8 | — |
| block_3 | BlockNode | B3 | 0x57f618 | — |
| block_4 | BlockNode | B4 | 0x57f638 | — |
| block_5 | BlockNode | B5 | 0x57f640 | — |
| block_6 | BlockNode | B6 | 0x57f650 | — |
| block_7 | BlockNode | B7 | 0x57f654 | — |
| block_8 | BlockNode | B8 | 0x57f610 | — |
| block_9 | BlockNode | B9 | 0x57f668 | — |
| block_10 | BlockNode | B10 | 0x57f674 | — |
| block_11 | BlockNode | B11 | 0x57f678 | — |
| block_12 | BlockNode | B12 | 0x57f688 | — |
| block_13 | BlockNode | B13 | 0x57f694 | — |
| block_14 | BlockNode | B14 | 0x57f6a0 | — |
| block_15 | BlockNode | B15 | 0x57f6ac | — |
| block_16 | BlockNode | B16 | 0x57f6b8 | — |
| block_17 | BlockNode | B17 | 0x57f6c4 | — |
| block_18 | BlockNode | B18 | 0x57f6d0 | — |
| block_19 | BlockNode | B19 | 0x57f6dc | — |
| block_20 | BlockNode | B20 | 0x57f6e8 | — |
| block_21 | BlockNode | B21 | 0x57f6f4 | — |
| block_22 | BlockNode | B22 | 0x57f700 | — |
| block_23 | BlockNode | B23 | 0x57f70c | — |
| block_24 | BlockNode | B24 | 0x57f718 | — |
| block_25 | BlockNode | B25 | 0x57f724 | — |
| block_26 | BlockNode | B26 | 0x57f730 | — |
| block_27 | BlockNode | B27 | 0x57f738 | — |
| stmt_0 | StmtNode | assignment | 0x57f5bc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xb, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x57f5c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x57f5c8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x57f5c4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x5800b4, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x57f5c4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57f5c4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57f5e4 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57f5e4 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57f5e4 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57f5e4 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | load | 0x57f5f0 | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57f5f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0x9827d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57f5f0 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000086, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x57f600 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57f608 | 13 |
| expr_27 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x982800, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x57f60c | 14 |
| expr_29 | ExprNode | None (ram, 0x57f618, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57f60c | 15 |
| expr_31 | ExprNode | (unique, 0x100000fe, 4) (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57f610 | 16 |
| expr_33 | ExprNode | (unique, 0x10000074, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x57f614 | 17 |
| expr_35 | ExprNode | None (ram, 0x57f678, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x57f618 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57f618 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x57f618 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x100000fe, 4), (unique, 0x10000102, 4), (uniq... | — | — |
| stmt_42 | StmtNode | call | 0x57f624 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x57f628 | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57f628 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x9827d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57f628 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008e, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x57f62c | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57f634 | 26 |
| expr_53 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (unique, 0x49a00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x57f634 | 27 |
| expr_55 | ExprNode | None (ram, 0x57f674, 1), (unique, 0x2200, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x57f634 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57f63c | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (unique, 0x49a00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x57f63c | 30 |
| expr_61 | ExprNode | None (ram, 0x57f674, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x57f640 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57f648 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x57f650 | 33 |
| expr_67 | ExprNode | (unique, 0x4100, 1) (unique, 0x49a00, 4), (const, 0x17, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x57f650 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x57f650 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 4) (const, 0x14, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57f650 | 36 |
| expr_73 | ExprNode | (unique, 0x10000146, 4) (register, 0x40a8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57f650 | 37 |
| expr_75 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57f654 | 38 |
| expr_77 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x57f654 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 1) (unique, 0x22f00, 1), (register, 0x4050, 1), (register,... | — | — |
| stmt_80 | StmtNode | assignment | 0x57f654 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000142, 4), (unique, 0x10000146, 4), (uniqu... | — | — |
| stmt_82 | StmtNode | assignment | 0x57f658 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_84 | StmtNode | load | 0x57f65c | 42 |
| expr_85 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57f65c | 43 |
| expr_87 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000009e, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x57f65c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57f65c | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ce, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x57f660 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (unique, 0x4b700, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x57f664 | 47 |
| expr_95 | ExprNode | None (ram, 0x57f610, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x57f668 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 1) (register, 0x4050, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x57f66c | 49 |
| expr_99 | ExprNode | (unique, 0x9c00, 4) (unique, 0x22f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x57f670 | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (unique, 0x9c00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x57f670 | 51 |
| expr_103 | ExprNode | None (ram, 0x57f654, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x57f670 | 52 |
| expr_105 | ExprNode | (unique, 0x10000142, 4) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x57f674 | 53 |
| expr_107 | ExprNode | (unique, 0x10000075, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x57f678 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x57f678 | 55 |
| expr_111 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000075, 1), (unique, 0x10000074, 1) | — | — |
| stmt_112 | StmtNode | load | 0x57f67c | 56 |
| expr_113 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x57f67c | 57 |
| expr_115 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000096, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x57f67c | 58 |
| expr_117 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57f67c | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x57f680 | 60 |
| expr_121 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x711, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x57f684 | 61 |
| expr_123 | ExprNode | None (ram, 0x57f618, 1), (unique, 0x10000072, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x57f684 | 62 |
| expr_125 | ExprNode | (unique, 0x10000102, 4) (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57f688 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57f68c | 64 |
| expr_129 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x6f6, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x57f690 | 65 |
| expr_131 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x57f694 | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57f698 | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x6da, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x57f69c | 68 |
| expr_137 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x57f6a0 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x57f6a4 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x6cd, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x57f6a8 | 71 |
| expr_143 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x57f6ac | 72 |
| expr_145 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57f6b0 | 73 |
| expr_147 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x6aa, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x57f6b4 | 74 |
| expr_149 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x57f6b8 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57f6bc | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x614, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x57f6c0 | 77 |
| expr_155 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x57f6c4 | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57f6c8 | 79 |
| expr_159 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x515, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x57f6cc | 80 |
| expr_161 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x57f6d0 | 81 |
| expr_163 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x57f6d4 | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x480, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x57f6d8 | 83 |
| expr_167 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x57f6dc | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x57f6e0 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x45e, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x57f6e4 | 86 |
| expr_173 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x57f6e8 | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57f6ec | 88 |
| expr_177 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x3a4, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x57f6f0 | 89 |
| expr_179 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x57f6f4 | 90 |
| expr_181 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57f6f8 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x373, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x57f6fc | 92 |
| expr_185 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x57f700 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x57f704 | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x350, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x57f708 | 95 |
| expr_191 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x57f70c | 96 |
| expr_193 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x57f710 | 97 |
| expr_195 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x20f, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x57f714 | 98 |
| expr_197 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x57f718 | 99 |
| expr_199 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57f71c | 100 |
| expr_201 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x126, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x57f720 | 101 |
| expr_203 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x57f724 | 102 |
| expr_205 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57f728 | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x201, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x57f72c | 104 |
| expr_209 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x57f730 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x57f734 | 106 |
| expr_213 | ExprNode | None (ram, 0x57f618, 1), (register, 0x105, 1) | — | — |
| stmt_214 | StmtNode | return | 0x57f748 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f5bc | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xb, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xb, 1) | inferred |
| 1 | 0x57f5c0 | if ((register, 0x108, 1)) goto (ram, 0x57f5c8, 1) |  | (ram, 0x57f5c8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x57f5c4 | (register, 0x4000, 1) = (ram, 0x5800b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5800b4, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x57f5c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x57f5c4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x57f5e4 | (register, 0x4098, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4098, 8) | (register, 0x4008, 1) | inferred |
| 6 | 0x57f5e4 | (register, 0x4098, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4098, 8) | (register, 0x4008, 1) | inferred |
| 7 | 0x57f5e4 | (register, 0x4098, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4098, 8) | (register, 0x4008, 1) | inferred |
| 8 | 0x57f5e4 | (register, 0x4098, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4098, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x57f5f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x57f5f0 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0x9827d0, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0x9827d0, 8) | inferred |
| 11 | 0x57f5f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000086, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 12 | 0x57f600 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x57f608 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x982800, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x982800, 8) | inferred |
| 14 | 0x57f60c | branch((ram, 0x57f618, 1)) |  | (ram, 0x57f618, 1) | inferred |
| 15 | 0x57f60c | (unique, 0x100000fe, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000fe, 4) | (register, 0x4040, 4) | inferred |
| 16 | 0x57f610 | (unique, 0x10000074, 1) = copy((const, 0x0, 1)) | (unique, 0x10000074, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x57f614 | branch((ram, 0x57f678, 1)) |  | (ram, 0x57f678, 1) | inferred |
| 18 | 0x57f618 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 19 | 0x57f618 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (... | inferred |
| 20 | 0x57f618 | (register, 0x4040, 4) = phi((unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4), (unique, 0x10000102, 4)) | (register, 0x4040, 4) | (unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique, 0x100001... | inferred |
| 21 | 0x57f624 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (unique, 0x78c00, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x57f628 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x57f628 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x9827d0, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x9827d0, 8) | inferred |
| 24 | 0x57f628 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008e, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008e, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 25 | 0x57f62c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 26 | 0x57f634 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (unique, 0x49a00, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (unique, 0x49a00, 4) | inferred |
| 27 | 0x57f634 | if ((unique, 0x2200, 1)) goto (ram, 0x57f674, 1) |  | (ram, 0x57f674, 1), (unique, 0x2200, 1) | inferred |
| 28 | 0x57f634 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x57f63c | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x49a00, 4) | inferred |
| 30 | 0x57f63c | if ((unique, 0x2400, 1)) goto (ram, 0x57f674, 1) |  | (ram, 0x57f674, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x57f640 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0xfffffffe, 4) | exact |
| 32 | 0x57f648 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x57f650 | (unique, 0x4100, 1) = int_sless((unique, 0x49a00, 4), (const, 0x17, 4)) | (unique, 0x4100, 1) | (unique, 0x49a00, 4), (const, 0x17, 4) | inferred |
| 34 | 0x57f650 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 35 | 0x57f650 | (register, 0x40a8, 4) = copy((const, 0x14, 4)) | (register, 0x40a8, 4) | (const, 0x14, 4) | inferred |
| 36 | 0x57f650 | (unique, 0x10000146, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000146, 4) | (register, 0x40a8, 4) | inferred |
| 37 | 0x57f650 | (unique, 0x1000014a, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000014a, 4) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x57f654 | (register, 0x4068, 8) = int_sext((register, 0x4050, 1)) | (register, 0x4068, 8) | (register, 0x4050, 1) | inferred |
| 39 | 0x57f654 | (register, 0x4050, 1) = phi((unique, 0x22f00, 1), (register, 0x4050, 1), (register, 0x4050, 1)) | (register, 0x4050, 1) | (unique, 0x22f00, 1), (register, 0x4050, 1), (register, 0x4050, 1) | inferred |
| 40 | 0x57f654 | (unique, 0x3b200, 4) = phi((unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x1000014a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000142, 4), (unique, 0x10000146, 4), (unique, 0x100001... | inferred |
| 41 | 0x57f658 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 42 | 0x57f65c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x57f65c | (unique, 0x100000c6, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000009e, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 44 | 0x57f65c | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 45 | 0x57f65c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ce, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ce, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 46 | 0x57f660 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (unique, 0x4b700, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (unique, 0x4b700, 1) | inferred |
| 47 | 0x57f664 | if ((register, 0x108, 1)) goto (ram, 0x57f610, 1) |  | (ram, 0x57f610, 1), (register, 0x108, 1) | inferred |
| 48 | 0x57f668 | (unique, 0x22f00, 1) = (register, 0x4050, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4050, 1), (const, 0x1, 1) | exact |
| 49 | 0x57f66c | (unique, 0x9c00, 4) = int_sext((unique, 0x22f00, 1)) | (unique, 0x9c00, 4) | (unique, 0x22f00, 1) | inferred |
| 50 | 0x57f670 | (unique, 0x2800, 1) = int_sless((unique, 0x9c00, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x9c00, 4), (unique, 0x3b200, 4) | inferred |
| 51 | 0x57f670 | if ((unique, 0x2800, 1)) goto (ram, 0x57f654, 1) |  | (ram, 0x57f654, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x57f670 | (unique, 0x10000142, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000142, 4) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x57f674 | (unique, 0x10000075, 1) = copy((const, 0x1, 1)) | (unique, 0x10000075, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x57f678 | (register, 0x4050, 8) = int_sext((register, 0x4000, 1)) | (register, 0x4050, 8) | (register, 0x4000, 1) | inferred |
| 55 | 0x57f678 | (unique, 0x10000072, 1) = phi((unique, 0x10000075, 1), (unique, 0x10000074, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000075, 1), (unique, 0x10000074, 1) | inferred |
| 56 | 0x57f67c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x57f67c | (unique, 0x100000de, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4098, 8), (const, 0x7c, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000096, 8), (register, 0x4098, 8), (const, 0x7c, 8) | inferred |
| 58 | 0x57f67c | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 59 | 0x57f67c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 60 | 0x57f680 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x711, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x711, 4) | exact |
| 61 | 0x57f684 | if ((unique, 0x10000072, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (unique, 0x10000072, 1) | inferred |
| 62 | 0x57f684 | (unique, 0x10000102, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000102, 4) | (unique, 0x22f00, 4) | inferred |
| 63 | 0x57f688 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 64 | 0x57f68c | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x6f6, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x6f6, 4) | exact |
| 65 | 0x57f690 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 66 | 0x57f694 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 67 | 0x57f698 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x6da, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x6da, 4) | exact |
| 68 | 0x57f69c | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 69 | 0x57f6a0 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 70 | 0x57f6a4 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x6cd, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x6cd, 4) | exact |
| 71 | 0x57f6a8 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 72 | 0x57f6ac | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 73 | 0x57f6b0 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x6aa, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x6aa, 4) | exact |
| 74 | 0x57f6b4 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 75 | 0x57f6b8 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 76 | 0x57f6bc | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x614, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x614, 4) | exact |
| 77 | 0x57f6c0 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 78 | 0x57f6c4 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 79 | 0x57f6c8 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x515, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x515, 4) | exact |
| 80 | 0x57f6cc | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 81 | 0x57f6d0 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 82 | 0x57f6d4 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x480, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x480, 4) | exact |
| 83 | 0x57f6d8 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 84 | 0x57f6dc | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 85 | 0x57f6e0 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x45e, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x45e, 4) | exact |
| 86 | 0x57f6e4 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 87 | 0x57f6e8 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 88 | 0x57f6ec | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x3a4, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x3a4, 4) | exact |
| 89 | 0x57f6f0 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 90 | 0x57f6f4 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 91 | 0x57f6f8 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x373, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x373, 4) | exact |
| 92 | 0x57f6fc | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 93 | 0x57f700 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 94 | 0x57f704 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x350, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x350, 4) | exact |
| 95 | 0x57f708 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 96 | 0x57f70c | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 97 | 0x57f710 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x20f, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x20f, 4) | exact |
| 98 | 0x57f714 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 99 | 0x57f718 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 100 | 0x57f71c | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x126, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x126, 4) | exact |
| 101 | 0x57f720 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 102 | 0x57f724 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 103 | 0x57f728 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x201, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x201, 4) | exact |
| 104 | 0x57f72c | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 105 | 0x57f730 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 106 | 0x57f734 | if ((register, 0x105, 1)) goto (ram, 0x57f618, 1) |  | (ram, 0x57f618, 1), (register, 0x105, 1) | inferred |
| 107 | 0x57f748 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x57f5b8\n0x57f5c0"]
    BB1["Block 1\n0x57f5c4\n0x57f5c4"]
    BB2["Block 2\n0x57f5c8\n0x57f60c"]
    BB3["Block 3\n0x57f618\n0x57f634"]
    BB4["Block 4\n0x57f638\n0x57f63c"]
    BB5["Block 5\n0x57f640\n0x57f650"]
    BB6["Block 6\n0x57f650\n0x57f650"]
    BB7["Block 7\n0x57f654\n0x57f664"]
    BB8["Block 8\n0x57f610\n0x57f614"]
    BB9["Block 9\n0x57f668\n0x57f670"]
    BB10["Block 10\n0x57f674\n0x57f674"]
    BB11["Block 11\n0x57f678\n0x57f684"]
    BB12["Block 12\n0x57f688\n0x57f690"]
    BB13["Block 13\n0x57f694\n0x57f69c"]
    BB14["Block 14\n0x57f6a0\n0x57f6a8"]
    BB15["Block 15\n0x57f6ac\n0x57f6b4"]
    BB16["Block 16\n0x57f6b8\n0x57f6c0"]
    BB17["Block 17\n0x57f6c4\n0x57f6cc"]
    BB18["Block 18\n0x57f6d0\n0x57f6d8"]
    BB19["Block 19\n0x57f6dc\n0x57f6e4"]
    BB20["Block 20\n0x57f6e8\n0x57f6f0"]
    BB21["Block 21\n0x57f6f4\n0x57f6fc"]
    BB22["Block 22\n0x57f700\n0x57f708"]
    BB23["Block 23\n0x57f70c\n0x57f714"]
    BB24["Block 24\n0x57f718\n0x57f720"]
    BB25["Block 25\n0x57f724\n0x57f72c"]
    BB26["Block 26\n0x57f730\n0x57f734"]
    BB27["Block 27\n0x57f738\n0x57f748"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB3
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB3
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB3
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB3
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB3
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB3
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB3
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB3
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB3
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB3
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB3
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB3
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB3
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB3
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB3
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB3
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f5b8 | 0x57f5c0 | 0 | 2 |
| 1 | 0x57f5c4 | 0x57f5c4 | 1 | 0 |
| 2 | 0x57f5c8 | 0x57f60c | 1 | 1 |
| 3 | 0x57f618 | 0x57f634 | 17 | 2 |
| 4 | 0x57f638 | 0x57f63c | 1 | 2 |
| 5 | 0x57f640 | 0x57f650 | 1 | 2 |
| 6 | 0x57f650 | 0x57f650 | 1 | 1 |
| 7 | 0x57f654 | 0x57f664 | 3 | 2 |
| 8 | 0x57f610 | 0x57f614 | 1 | 1 |
| 9 | 0x57f668 | 0x57f670 | 1 | 2 |
| 10 | 0x57f674 | 0x57f674 | 3 | 1 |
| 11 | 0x57f678 | 0x57f684 | 2 | 2 |
| 12 | 0x57f688 | 0x57f690 | 1 | 2 |
| 13 | 0x57f694 | 0x57f69c | 1 | 2 |
| 14 | 0x57f6a0 | 0x57f6a8 | 1 | 2 |
| 15 | 0x57f6ac | 0x57f6b4 | 1 | 2 |
| 16 | 0x57f6b8 | 0x57f6c0 | 1 | 2 |
| 17 | 0x57f6c4 | 0x57f6cc | 1 | 2 |
| 18 | 0x57f6d0 | 0x57f6d8 | 1 | 2 |
| 19 | 0x57f6dc | 0x57f6e4 | 1 | 2 |
| 20 | 0x57f6e8 | 0x57f6f0 | 1 | 2 |
| 21 | 0x57f6f4 | 0x57f6fc | 1 | 2 |
| 22 | 0x57f700 | 0x57f708 | 1 | 2 |
| 23 | 0x57f70c | 0x57f714 | 1 | 2 |
| 24 | 0x57f718 | 0x57f720 | 1 | 2 |
| 25 | 0x57f724 | 0x57f72c | 1 | 2 |
| 26 | 0x57f730 | 0x57f734 | 1 | 2 |
| 27 | 0x57f738 | 0x57f748 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x57f5b8\n0x57f5c3"]
    BB1["Block 1\n0x57f5c4\n0x57f5c7"]
    BB2["Block 2\n0x57f5c8\n0x57f60f"]
    BB3["Block 3\n0x57f610\n0x57f617"]
    BB4["Block 4\n0x57f618\n0x57f637"]
    BB5["Block 5\n0x57f638\n0x57f63f"]
    BB6["Block 6\n0x57f640\n0x57f653"]
    BB7["Block 7\n0x57f654\n0x57f667"]
    BB8["Block 8\n0x57f668\n0x57f673"]
    BB9["Block 9\n0x57f674\n0x57f677"]
    BB10["Block 10\n0x57f678\n0x57f687"]
    BB11["Block 11\n0x57f688\n0x57f693"]
    BB12["Block 12\n0x57f694\n0x57f69f"]
    BB13["Block 13\n0x57f6a0\n0x57f6ab"]
    BB14["Block 14\n0x57f6ac\n0x57f6b7"]
    BB15["Block 15\n0x57f6b8\n0x57f6c3"]
    BB16["Block 16\n0x57f6c4\n0x57f6cf"]
    BB17["Block 17\n0x57f6d0\n0x57f6db"]
    BB18["Block 18\n0x57f6dc\n0x57f6e7"]
    BB19["Block 19\n0x57f6e8\n0x57f6f3"]
    BB20["Block 20\n0x57f6f4\n0x57f6ff"]
    BB21["Block 21\n0x57f700\n0x57f70b"]
    BB22["Block 22\n0x57f70c\n0x57f717"]
    BB23["Block 23\n0x57f718\n0x57f723"]
    BB24["Block 24\n0x57f724\n0x57f72f"]
    BB25["Block 25\n0x57f730\n0x57f737"]
    BB26["Block 26\n0x57f738\n0x57f74b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB4
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB4
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB4
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB4
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB4
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB4
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB4
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB4
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f5b8 | 0x57f5c3 | 3 |
| 1 | 0x57f5c4 | 0x57f5c7 | 1 |
| 2 | 0x57f5c8 | 0x57f60f | 18 |
| 3 | 0x57f610 | 0x57f617 | 2 |
| 4 | 0x57f618 | 0x57f637 | 8 |
| 5 | 0x57f638 | 0x57f63f | 2 |
| 6 | 0x57f640 | 0x57f653 | 5 |
| 7 | 0x57f654 | 0x57f667 | 5 |
| 8 | 0x57f668 | 0x57f673 | 3 |
| 9 | 0x57f674 | 0x57f677 | 1 |
| 10 | 0x57f678 | 0x57f687 | 4 |
| 11 | 0x57f688 | 0x57f693 | 3 |
| 12 | 0x57f694 | 0x57f69f | 3 |
| 13 | 0x57f6a0 | 0x57f6ab | 3 |
| 14 | 0x57f6ac | 0x57f6b7 | 3 |
| 15 | 0x57f6b8 | 0x57f6c3 | 3 |
| 16 | 0x57f6c4 | 0x57f6cf | 3 |
| 17 | 0x57f6d0 | 0x57f6db | 3 |
| 18 | 0x57f6dc | 0x57f6e7 | 3 |
| 19 | 0x57f6e8 | 0x57f6f3 | 3 |
| 20 | 0x57f6f4 | 0x57f6ff | 3 |
| 21 | 0x57f700 | 0x57f70b | 3 |
| 22 | 0x57f70c | 0x57f717 | 3 |
| 23 | 0x57f718 | 0x57f723 | 3 |
| 24 | 0x57f724 | 0x57f72f | 3 |
| 25 | 0x57f730 | 0x57f737 | 2 |
| 26 | 0x57f738 | 0x57f74b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |
| 3 | 11 |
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
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | Station | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5800b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31a230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseMusicTrackIndex["ChooseMusicTrackIndex"]
    ChooseTracksForStation_caller["ChooseTracksForStation"]
    ChooseTracksForStation_caller --> ChooseMusicTrackIndex
    QueueUpTracksForStation_caller["QueueUpTracksForStation"]
    QueueUpTracksForStation_caller --> ChooseMusicTrackIndex
    TrackRadioStation_caller["TrackRadioStation"]
    TrackRadioStation_caller --> ChooseMusicTrackIndex
    ChooseTalkRadioShow_callee["ChooseTalkRadioShow"]
    ChooseMusicTrackIndex -->|"call"| ChooseTalkRadioShow_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ChooseMusicTrackIndex -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseTracksForStation` | `CAERadioTrackManager` | `0x57e638` |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` |
| `TrackRadioStation` | `CAERadioTrackManager` | `0x57defc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChooseTalkRadioShow` | `CAERadioTrackManager` | `0x5800b4` | `0x57f5c4` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57f624` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876b48` | — | — | INDIRECTION | No | Yes |
| `0x8c8970` | — | — | DATA | No | Yes |
| `0x57e4b0` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e8d0` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cd88` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ce58` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cfe0` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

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

