# Function: `ChooseIdentIndex`

> **Qualified Name:** `CAERadioTrackManager::ChooseIdentIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f74c` |
| **Signature** | `Int32 ChooseIdentIndex(CAERadioTrackManager * this, Int8 Station)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x57f74c` .. `0x57f953` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3018
DWARF DIE: 8e21e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 ChooseIdentIndex(CAERadioTrackManager * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f74c
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Int32 ChooseIdentIndex(CAERadioTrackManager * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: float | float
 */

/* AERadioTrackManager.cpp:3018
   DWARF DIE: 8e21e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 ChooseIdentIndex(CAERadioTrackManager * this, Int8 Station) */

Int32 __thiscall CAERadioTrackManager::ChooseIdentIndex(CAERadioTrackManager *this,Int8 Station)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  
                    /* Unresolved local var: int DuplicateCheckCount@[???]
                       Unresolved local var: Int32 IdentIndex@[???]
                       Unresolved local var: Bool8 bDuplicateTrack@[???]
                       Unresolved local var: Int32 i@[???] */
  uVar3 = gRadioIdents[Station][0];
  uVar6 = (ulong)uVar3;
  if (uVar3 == 0x782) {
    iVar5 = -1;
  }
  else {
    iVar10 = 0;
    do {
      uVar6 = uVar6 & 0xffffffff;
      iVar5 = gRadioIdents[Station][1];
      while( true ) {
        iVar5 = CAEAudioUtility::GetRandomNumberInRange((Int32)uVar6,iVar5);
        if ((Station != '\x06') || (iVar5 != 0x44c)) goto LAB_0057f7ec;
        fVar11 = CStats::GetStatValue(0x152);
        if (fVar11 != 0.0) break;
        uVar6 = (ulong)(uint)gRadioIdents[6][0];
        iVar5 = gRadioIdents[6][1];
      }
      iVar5 = 0x44c;
LAB_0057f7ec:
      uVar6 = (ulong)gRadioIdents[Station][0];
      iVar1 = iVar10 + 1;
      lVar9 = (long)gRadioIdents[Station][1] - uVar6;
      iVar8 = (int)lVar9;
      bVar4 = true;
      if ((iVar10 < iVar8) && (1 < iVar8)) {
        lVar7 = 0;
        lVar2 = 8;
        if (iVar8 < 10) {
          lVar2 = lVar9 + -1;
        }
        do {
          if (iVar5 == m_nIdentIndexHistory[Station][lVar7]) {
            bVar4 = false;
            goto LAB_0057f844;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 < lVar2);
        bVar4 = true;
      }
LAB_0057f844:
                    /* Begin: inline bool IsRemovedTrack(int index) */
      iVar10 = iVar1;
    } while (((((!bVar4) || (iVar5 - 0x711U < 5)) || (iVar5 - 0x6f6U < 5)) ||
             (((iVar5 - 0x6daU < 0xe || (iVar5 - 0x6cdU < 7)) ||
              ((iVar5 - 0x6aaU < 7 || ((iVar5 - 0x614U < 0xe || (iVar5 - 0x515U < 0xe)))))))) ||
            ((iVar5 - 0x480U < 6 ||
             (((((iVar5 - 0x45eU < 7 || (iVar5 - 0x3a4U < 7)) || (iVar5 - 0x373U < 7)) ||
               ((iVar5 - 0x350U < 7 || (iVar5 - 0x20fU < 7)))) ||
              ((iVar5 - 0x126U < 7 || (iVar5 - 0x201U < 7))))))));
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f770` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x57f770` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x982770, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57f770` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000008f, 8), (unique, 0xb200, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x57f774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 4 | `0x57f774` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x57f774` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57f778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x782, 4)` | Integer equality comparison (==) |
| 7 | `0x57f77c` | **CBRANCH** | `` | `(ram, 0x57f788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57f780` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x57f784` | **BRANCH** | `` | `(ram, 0x57f93c, 1)` | Unconditional jump to target address |
| 10 | `0x57f790` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x57f790` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x57f798` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x57f79c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57f7a0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x982770, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x57f7a0` | **PTRADD** | `(unique, 0x100000df, 8)` | `(unique, 0x10000097, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x57f7a0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x57f7a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x57f7a4` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 19 | `0x57f7a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 20 | `0x57f7a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x57f7a8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000117, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x57f7a8` | **MULTIEQUAL** | `(ram, 0x9827a0, 4)` | `(ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x57f7a8` | **MULTIEQUAL** | `(ram, 0x9827a4, 4)` | `(ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x57f7b0` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 25 | `0x57f7b4` | **BRANCH** | `` | `(ram, 0x57f7c4, 1)` | Unconditional jump to target address |
| 26 | `0x57f7b4` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 27 | `0x57f7b8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000017b, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x57f7b8` | **CAST** | `(unique, 0x1000017b, 4)` | `(ram, 0x9827a0, 4)` | Type cast without changing bit representation |
| 29 | `0x57f7c0` | **COPY** | `(unique, 0x1000015f, 4)` | `(ram, 0x9827a4, 4)` | Direct copy/assignment of a value |
| 30 | `0x57f7c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 31 | `0x57f7c4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x57f7c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x57f7c4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x57f7c4` | **INDIRECT** | `(ram, 0x9827a0, 4)` | `(ram, 0x9827a0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57f7c4` | **MULTIEQUAL** | `(ram, 0x9827a0, 4)` | `(ram, 0x9827a0, 4), (ram, 0x9827a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x57f7c4` | **INDIRECT** | `(ram, 0x9827a4, 4)` | `(ram, 0x9827a4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x57f7c4` | **MULTIEQUAL** | `(ram, 0x9827a4, 4)` | `(ram, 0x9827a4, 4), (ram, 0x9827a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x57f7c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 39 | `0x57f7cc` | **CBRANCH** | `` | `(ram, 0x57f7ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x57f7d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44c, 4)` | Integer inequality comparison (!=) |
| 41 | `0x57f7d4` | **CBRANCH** | `` | `(ram, 0x57f7ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x57f7dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x152, 2)` | Direct function call |
| 43 | `0x57f7dc` | **INDIRECT** | `(ram, 0x9827a0, 4)` | `(ram, 0x9827a0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x57f7dc` | **INDIRECT** | `(ram, 0x9827a4, 4)` | `(ram, 0x9827a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x57f7e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 46 | `0x57f7e4` | **CBRANCH** | `` | `(ram, 0x57f7b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 47 | `0x57f7e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x44c, 4)` | Direct copy/assignment of a value |
| 48 | `0x57f7ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 49 | `0x57f7ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x57f7ec` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x57f7ec` | **MULTIEQUAL** | `(ram, 0x9827a0, 4)` | `(ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x57f7ec` | **MULTIEQUAL** | `(ram, 0x9827a4, 4)` | `(ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x57f7f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 54 | `0x57f7f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x57f7f0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x57f7f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x57f7f8` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer subtraction |
| 58 | `0x57f7fc` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x57f800` | **COPY** | `(unique, 0x1000008e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x57f804` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 61 | `0x57f804` | **CBRANCH** | `` | `(ram, 0x57f844, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 62 | `0x57f80c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 63 | `0x57f80c` | **CBRANCH** | `` | `(ram, 0x57f844, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x57f810` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 65 | `0x57f818` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x57f81c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4058, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 67 | `0x57f81c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 68 | `0x57f81c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x57f81c` | **COPY** | `(unique, 0x1000016b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 70 | `0x57f81c` | **COPY** | `(unique, 0x10000173, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 71 | `0x57f820` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x57f820` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x57f820` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000163, 8), (unique, 0x1000016b, 8), (unique, 0x10000173...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x57f820` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000a7, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x57f820` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x57f820` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cf, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x57f824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 78 | `0x57f828` | **CBRANCH** | `` | `(ram, 0x57f840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x57f82c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x57f834` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Signed integer less-than (<) |
| 81 | `0x57f834` | **CBRANCH** | `` | `(ram, 0x57f820, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x57f834` | **COPY** | `(unique, 0x10000163, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 83 | `0x57f838` | **COPY** | `(unique, 0x1000008d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x57f83c` | **BRANCH** | `` | `(ram, 0x57f844, 1)` | Unconditional jump to target address |
| 85 | `0x57f840` | **COPY** | `(unique, 0x1000008c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x57f844` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x711, 4)` | Integer subtraction |
| 87 | `0x57f844` | **MULTIEQUAL** | `(unique, 0x1000008a, 1)` | `(unique, 0x1000008e, 1), (unique, 0x1000008e, 1), (unique, 0x1000008d...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x57f84c` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 89 | `0x57f84c` | **BOOL_NEGATE** | `(unique, 0x1000008b, 1)` | `(unique, 0x1000008a, 1)` | Boolean NOT (logical negation) |
| 90 | `0x57f84c` | **COPY** | `(unique, 0x1000011b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 91 | `0x57f850` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 92 | `0x57f854` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6f6, 4)` | Integer subtraction |
| 93 | `0x57f85c` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x57f860` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 95 | `0x57f864` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6da, 4)` | Integer subtraction |
| 96 | `0x57f86c` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 97 | `0x57f870` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 98 | `0x57f874` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6cd, 4)` | Integer subtraction |
| 99 | `0x57f87c` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x57f880` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 101 | `0x57f884` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6aa, 4)` | Integer subtraction |
| 102 | `0x57f88c` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x57f890` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 104 | `0x57f894` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x614, 4)` | Integer subtraction |
| 105 | `0x57f89c` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 106 | `0x57f8a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 107 | `0x57f8a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x515, 4)` | Integer subtraction |
| 108 | `0x57f8ac` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x57f8b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 110 | `0x57f8b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x480, 4)` | Integer subtraction |
| 111 | `0x57f8bc` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x57f8c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 113 | `0x57f8c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x45e, 4)` | Integer subtraction |
| 114 | `0x57f8cc` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x57f8d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 116 | `0x57f8d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3a4, 4)` | Integer subtraction |
| 117 | `0x57f8dc` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 118 | `0x57f8e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 119 | `0x57f8e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x373, 4)` | Integer subtraction |
| 120 | `0x57f8ec` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 121 | `0x57f8f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 122 | `0x57f8f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x350, 4)` | Integer subtraction |
| 123 | `0x57f8fc` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 124 | `0x57f900` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 125 | `0x57f904` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x20f, 4)` | Integer subtraction |
| 126 | `0x57f90c` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x57f910` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 128 | `0x57f914` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x126, 4)` | Integer subtraction |
| 129 | `0x57f91c` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 130 | `0x57f920` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 131 | `0x57f924` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x201, 4)` | Integer subtraction |
| 132 | `0x57f92c` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 133 | `0x57f930` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 134 | `0x57f938` | **CBRANCH** | `` | `(ram, 0x57f7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 135 | `0x57f93c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x57f93c` | **MULTIEQUAL** | `(ram, 0x9827a0, 4)` | `(ram, 0x9827a0, 4), (ram, 0x9827a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x57f93c` | **MULTIEQUAL** | `(ram, 0x9827a4, 4)` | `(ram, 0x9827a4, 4), (ram, 0x9827a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x57f950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 139 | `0x57f950` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 140 | `0x57f950` | **COPY** | `(ram, 0x9827a0, 4)` | `(ram, 0x9827a0, 4)` | Direct copy/assignment of a value |
| 141 | `0x57f950` | **COPY** | `(ram, 0x9827a4, 4)` | `(ram, 0x9827a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Station | (register, 0x4008, 1) | ? | — | 39 | 1068 | 1029 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 50 | 57 | 7 |
| bVar4 | (unique, 0x1000008a, 1) | ? | — | 1030 | 1031 | 1 |
| bVar4 | (unique, 0x1000008c, 1) | ? | — | 1030 | 1032 | 2 |
| bVar4 | (unique, 0x1000008d, 1) | ? | — | 1030 | 1033 | 3 |
| bVar4 | (unique, 0x1000008e, 1) | ? | — | 1030 | 1034 | 4 |
| iVar5 | (unique, 0x1000015b, 4) | ? | — | 914 | 1086 | 172 |
| iVar5 | (unique, 0x1000015f, 4) | ? | — | 914 | 1087 | 173 |
| iVar5 | (register, 0x4000, 4) | ? | — | 722 | 919 | 197 |
| iVar5 | (register, 0x4000, 4) | ? | — | 919 | 920 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 244 | 919 | 675 |
| iVar5 | (register, 0x4000, 4) | ? | — | 134 | 918 | 784 |
| iVar5 | (register, 0x4000, 4) | ? | — | 918 | 921 | 3 |
| iVar5 | (register, 0x4008, 4) | ? | — | 134 | 914 | 780 |
| uVar6 | (register, 0x4000, 8) | ? | — | 723 | 730 | 7 |
| uVar6 | (register, 0x4000, 8) | ? | — | 131 | 730 | 599 |
| uVar6 | (register, 0x4000, 8) | ? | — | 502 | 730 | 228 |
| uVar6 | (register, 0x4040, 8) | ? | — | 131 | 751 | 620 |
| uVar6 | (register, 0x4040, 8) | ? | — | 51 | 751 | 700 |
| uVar6 | (register, 0x4040, 8) | ? | — | 182 | 751 | 569 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 186 | 1070 | 884 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 266 | 1088 | 822 |
| lVar2 | (unique, 0x10000163, 8) | ? | — | 1049 | 1088 | 39 |
| lVar2 | (unique, 0x1000016b, 8) | ? | — | 1049 | 1089 | 40 |
| lVar2 | (unique, 0x10000173, 8) | ? | — | 1049 | 1090 | 41 |
| fVar11 | (register, 0x5000, 4) | ? | — | 161 | 925 | 764 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 253 | 822 | 569 |
| lVar7 | (register, 0x4050, 8) | ? | — | 253 | 1066 | 813 |
| lVar7 | (register, 0x4050, 8) | ? | — | 226 | 822 | 596 |
| iVar8 | (register, 0x4058, 4) | ? | — | 201 | 826 | 625 |
| lVar9 | (register, 0x4058, 8) | ? | — | 190 | 826 | 636 |
| iVar10 | (unique, 0x10000117, 4) | ? | — | 896 | 1069 | 173 |
| iVar10 | (unique, 0x1000011b, 4) | ? | — | 896 | 1070 | 174 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 186 | 896 | 710 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x1000008a, 1) | 0x57f844 | BOOL_NEGATE@0x57f84c |
| iVar5 | (register, 0x4000, 4) | 0x57f93c | COPY@0x57f950 |
| iVar5 | (register, 0x4000, 4) | 0x57f7ec | INT_EQUAL@0x57f824, INT_SUB@0x57f844, INT_SUB@0x57f854, INT_SUB@0x57f864, INT_SUB@0x57f... |
| iVar5 | (register, 0x4008, 4) | 0x57f7c4 | CALL@0x57f7c4 |
| uVar6 | (register, 0x4000, 8) | 0x57f7c4 | SUBPIECE@0x57f7c4 |
| uVar6 | (register, 0x4040, 8) | 0x57f7a8 | INT_AND@0x57f7b0 |
| lVar2 | (unique, 0x3b500, 8) | 0x57f820 | INT_SLESS@0x57f834, COPY@0x57f834 |
| lVar7 | (register, 0x4050, 8) | 0x57f820 | PTRADD@0x57f820, INT_ADD@0x57f82c |
| iVar10 | (register, 0x40c0, 4) | 0x57f7a8 | INT_ADD@0x57f7f4, INT_SLESS@0x57f804 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 129

## Decompiler AST

Nodes: 319 | Edges: 318

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f74c | — |
| block_1 | BlockNode | B1 | 0x57f788 | — |
| block_2 | BlockNode | B2 | 0x57f7a8 | — |
| block_3 | BlockNode | B3 | 0x57f7c4 | — |
| block_4 | BlockNode | B4 | 0x57f7d0 | — |
| block_5 | BlockNode | B5 | 0x57f7d8 | — |
| block_6 | BlockNode | B6 | 0x57f7e8 | — |
| block_7 | BlockNode | B7 | 0x57f7ec | — |
| block_8 | BlockNode | B8 | 0x57f808 | — |
| block_9 | BlockNode | B9 | 0x57f810 | — |
| block_10 | BlockNode | B10 | 0x57f81c | — |
| block_11 | BlockNode | B11 | 0x57f820 | — |
| block_12 | BlockNode | B12 | 0x57f840 | — |
| block_13 | BlockNode | B13 | 0x57f82c | — |
| block_14 | BlockNode | B14 | 0x57f838 | — |
| block_15 | BlockNode | B15 | 0x57f844 | — |
| block_16 | BlockNode | B16 | 0x57f850 | — |
| block_17 | BlockNode | B17 | 0x57f860 | — |
| block_18 | BlockNode | B18 | 0x57f870 | — |
| block_19 | BlockNode | B19 | 0x57f880 | — |
| block_20 | BlockNode | B20 | 0x57f890 | — |
| block_21 | BlockNode | B21 | 0x57f8a0 | — |
| block_22 | BlockNode | B22 | 0x57f8b0 | — |
| block_23 | BlockNode | B23 | 0x57f8c0 | — |
| block_24 | BlockNode | B24 | 0x57f8d0 | — |
| block_25 | BlockNode | B25 | 0x57f8e0 | — |
| block_26 | BlockNode | B26 | 0x57f8f0 | — |
| block_27 | BlockNode | B27 | 0x57f900 | — |
| block_28 | BlockNode | B28 | 0x57f910 | — |
| block_29 | BlockNode | B29 | 0x57f920 | — |
| block_30 | BlockNode | B30 | 0x57f930 | — |
| block_31 | BlockNode | B31 | 0x57f7b8 | — |
| block_32 | BlockNode | B32 | 0x57f780 | — |
| block_33 | BlockNode | B33 | 0x57f93c | — |
| stmt_0 | StmtNode | assignment | 0x57f770 | 0 |
| expr_1 | ExprNode | (unique, 0xb200, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57f770 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x982770, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57f770 | 2 |
| expr_5 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000008f, 8), (unique, 0xb200, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | load | 0x57f774 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57f774 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x57f774 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57f778 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x782, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x57f77c | 7 |
| expr_15 | ExprNode | None (ram, 0x57f788, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57f780 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x57f784 | 9 |
| expr_19 | ExprNode | None (ram, 0x57f93c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57f790 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57f790 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x57f798 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57f79c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57f7a0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x982770, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57f7a0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000097, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x57f7a0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57f7a0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57f7a4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000117, 4) (register, 0x40c0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x57f7a8 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57f7a8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x57f7a8 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000117, 4), (unique, 0x1000011b, 4), (uniq... | — | — |
| stmt_44 | StmtNode | assignment | 0x57f7a8 | 22 |
| expr_45 | ExprNode | (ram, 0x9827a0, 4) (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4)... | — | — |
| stmt_46 | StmtNode | assignment | 0x57f7a8 | 23 |
| expr_47 | ExprNode | (ram, 0x9827a4, 4) (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4)... | — | — |
| stmt_48 | StmtNode | assignment | 0x57f7b0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x57f7b4 | 25 |
| expr_51 | ExprNode | None (ram, 0x57f7c4, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x57f7b4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57f7b8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57f7b8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017b, 4) (ram, 0x9827a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57f7c0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015f, 4) (ram, 0x9827a4, 4) | — | — |
| stmt_60 | StmtNode | call | 0x57f7c4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x57f7c4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57f7c4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57f7c4 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 4) (unique, 0x1000015b, 4), (unique, 0x1000015f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57f7c4 | 34 |
| expr_69 | ExprNode | (ram, 0x9827a0, 4) (ram, 0x9827a0, 4), (const, 0x86, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57f7c4 | 35 |
| expr_71 | ExprNode | (ram, 0x9827a0, 4) (ram, 0x9827a0, 4), (ram, 0x9827a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57f7c4 | 36 |
| expr_73 | ExprNode | (ram, 0x9827a4, 4) (ram, 0x9827a4, 4), (const, 0x86, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57f7c4 | 37 |
| expr_75 | ExprNode | (ram, 0x9827a4, 4) (ram, 0x9827a4, 4), (ram, 0x9827a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57f7c8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x6, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x57f7cc | 39 |
| expr_79 | ExprNode | None (ram, 0x57f7ec, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x57f7d0 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44c, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x57f7d4 | 41 |
| expr_83 | ExprNode | None (ram, 0x57f7ec, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | call | 0x57f7dc | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x152, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x57f7dc | 43 |
| expr_87 | ExprNode | (ram, 0x9827a0, 4) (ram, 0x9827a0, 4), (const, 0xa1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57f7dc | 44 |
| expr_89 | ExprNode | (ram, 0x9827a4, 4) (ram, 0x9827a4, 4), (const, 0xa1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57f7e0 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x57f7e4 | 46 |
| expr_93 | ExprNode | None (ram, 0x57f7b8, 1), (register, 0x101, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x57f7e8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x44c, 4) | — | — |
| stmt_96 | StmtNode | load | 0x57f7ec | 48 |
| expr_97 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57f7ec | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x57f7ec | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x57f7ec | 51 |
| expr_103 | ExprNode | (ram, 0x9827a0, 4) (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57f7ec | 52 |
| expr_105 | ExprNode | (ram, 0x9827a4, 4) (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4) | — | — |
| stmt_106 | StmtNode | load | 0x57f7f0 | 53 |
| expr_107 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x57f7f0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57f7f0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000107, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57f7f4 | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57f7f8 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57f7fc | 58 |
| expr_117 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x57f800 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008e, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x57f804 | 60 |
| expr_121 | ExprNode | (unique, 0x2200, 1) (register, 0x40c0, 4), (register, 0x4058, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x57f804 | 61 |
| expr_123 | ExprNode | None (ram, 0x57f844, 1), (unique, 0x2200, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x57f80c | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4058, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x57f80c | 63 |
| expr_127 | ExprNode | None (ram, 0x57f844, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x57f810 | 64 |
| expr_129 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x57f818 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x57f81c | 66 |
| expr_133 | ExprNode | (unique, 0x4100, 1) (register, 0x4058, 4), (const, 0xa, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57f81c | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x57f81c | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x57f81c | 69 |
| expr_139 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x3b500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x57f81c | 70 |
| expr_141 | ExprNode | (unique, 0x10000173, 8) (register, 0x4060, 8) | — | — |
| stmt_142 | StmtNode | load | 0x57f820 | 71 |
| expr_143 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57f820 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8), (register,... | — | — |
| stmt_146 | StmtNode | assignment | 0x57f820 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000163, 8), (unique, 0x1000016b, 8), (uniqu... | — | — |
| stmt_148 | StmtNode | assignment | 0x57f820 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000a7, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x57f820 | 75 |
| expr_151 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x57f820 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cf, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x57f824 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x49a00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x57f828 | 78 |
| expr_157 | ExprNode | None (ram, 0x57f840, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x57f82c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x57f834 | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x57f834 | 81 |
| expr_163 | ExprNode | None (ram, 0x57f820, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x57f834 | 82 |
| expr_165 | ExprNode | (unique, 0x10000163, 8) (unique, 0x3b500, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x57f838 | 83 |
| expr_167 | ExprNode | (unique, 0x1000008d, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x57f83c | 84 |
| expr_169 | ExprNode | None (ram, 0x57f844, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x57f840 | 85 |
| expr_171 | ExprNode | (unique, 0x1000008c, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x57f844 | 86 |
| expr_173 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x711, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57f844 | 87 |
| expr_175 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x1000008e, 1), (unique, 0x1000008e, 1), (un... | — | — |
| stmt_176 | StmtNode | branch | 0x57f84c | 88 |
| expr_177 | ExprNode | None (ram, 0x57f7a8, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x57f84c | 89 |
| expr_179 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x1000008a, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x57f84c | 90 |
| expr_181 | ExprNode | (unique, 0x1000011b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57f850 | 91 |
| expr_183 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57f854 | 92 |
| expr_185 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6f6, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x57f85c | 93 |
| expr_187 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x57f860 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x57f864 | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6da, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x57f86c | 96 |
| expr_193 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x57f870 | 97 |
| expr_195 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x57f874 | 98 |
| expr_197 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6cd, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x57f87c | 99 |
| expr_199 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x57f880 | 100 |
| expr_201 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x57f884 | 101 |
| expr_203 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6aa, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x57f88c | 102 |
| expr_205 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x57f890 | 103 |
| expr_207 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x57f894 | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x614, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x57f89c | 105 |
| expr_211 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x57f8a0 | 106 |
| expr_213 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x57f8a4 | 107 |
| expr_215 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x515, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x57f8ac | 108 |
| expr_217 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x57f8b0 | 109 |
| expr_219 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57f8b4 | 110 |
| expr_221 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x480, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x57f8bc | 111 |
| expr_223 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x57f8c0 | 112 |
| expr_225 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x57f8c4 | 113 |
| expr_227 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x45e, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x57f8cc | 114 |
| expr_229 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x57f8d0 | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x57f8d4 | 116 |
| expr_233 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3a4, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x57f8dc | 117 |
| expr_235 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x57f8e0 | 118 |
| expr_237 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x57f8e4 | 119 |
| expr_239 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x373, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x57f8ec | 120 |
| expr_241 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x57f8f0 | 121 |
| expr_243 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x57f8f4 | 122 |
| expr_245 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x350, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x57f8fc | 123 |
| expr_247 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x57f900 | 124 |
| expr_249 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x57f904 | 125 |
| expr_251 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x20f, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x57f90c | 126 |
| expr_253 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x57f910 | 127 |
| expr_255 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x57f914 | 128 |
| expr_257 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x126, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x57f91c | 129 |
| expr_259 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x57f920 | 130 |
| expr_261 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x57f924 | 131 |
| expr_263 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x201, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x57f92c | 132 |
| expr_265 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x57f930 | 133 |
| expr_267 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x57f938 | 134 |
| expr_269 | ExprNode | None (ram, 0x57f7a8, 1), (register, 0x105, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x57f93c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x57f93c | 136 |
| expr_273 | ExprNode | (ram, 0x9827a0, 4) (ram, 0x9827a0, 4), (ram, 0x9827a0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x57f93c | 137 |
| expr_275 | ExprNode | (ram, 0x9827a4, 4) (ram, 0x9827a4, 4), (ram, 0x9827a4, 4) | — | — |
| stmt_276 | StmtNode | return | 0x57f950 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x57f950 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x57f950 | 140 |
| expr_281 | ExprNode | (ram, 0x9827a0, 4) (ram, 0x9827a0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x57f950 | 141 |
| expr_283 | ExprNode | (ram, 0x9827a4, 4) (ram, 0x9827a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f770 | (unique, 0xb200, 8) = int_sext((register, 0x4008, 1)) | (unique, 0xb200, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x57f770 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x982770, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x982770, 8) | inferred |
| 2 | 0x57f770 | (unique, 0x22800, 8) = ptradd((unique, 0x1000008f, 8), (unique, 0xb200, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x1000008f, 8), (unique, 0xb200, 8), (const, 0x8, 8) | inferred |
| 3 | 0x57f774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 4 | 0x57f774 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x57f774 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 6 | 0x57f778 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x782, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x782, 4) | inferred |
| 7 | 0x57f77c | if ((register, 0x108, 1)) goto (ram, 0x57f788, 1) |  | (ram, 0x57f788, 1), (register, 0x108, 1) | inferred |
| 8 | 0x57f780 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x57f784 | branch((ram, 0x57f93c, 1)) |  | (ram, 0x57f93c, 1) | inferred |
| 10 | 0x57f790 | (register, 0x4050, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4050, 8) | (register, 0x4008, 1) | inferred |
| 11 | 0x57f790 | (register, 0x4050, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4050, 8) | (register, 0x4008, 1) | inferred |
| 12 | 0x57f798 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x57f79c | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 14 | 0x57f7a0 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x982770, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x982770, 8) | inferred |
| 15 | 0x57f7a0 | (unique, 0x100000df, 8) = ptradd((unique, 0x10000097, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000097, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 16 | 0x57f7a0 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 17 | 0x57f7a0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x57f7a4 | (unique, 0x10000117, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000117, 4) | (register, 0x40c0, 4) | inferred |
| 19 | 0x57f7a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 20 | 0x57f7a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 21 | 0x57f7a8 | (register, 0x40c0, 4) = phi((unique, 0x10000117, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4), (unique, 0x1000011b, 4)) | (register, 0x40c0, 4) | (unique, 0x10000117, 4), (unique, 0x1000011b, 4), (unique, 0x100001... | inferred |
| 22 | 0x57f7a8 | (ram, 0x9827a0, 4) = phi((ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4)) | (ram, 0x9827a0, 4) | (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0... | inferred |
| 23 | 0x57f7a8 | (ram, 0x9827a4, 4) = phi((ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4)) | (ram, 0x9827a4, 4) | (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0... | inferred |
| 24 | 0x57f7b0 | (register, 0x4000, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 25 | 0x57f7b4 | branch((ram, 0x57f7c4, 1)) |  | (ram, 0x57f7c4, 1) | inferred |
| 26 | 0x57f7b4 | (unique, 0x1000015b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000015b, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x57f7b8 | (register, 0x4000, 8) = int_zext((unique, 0x1000017b, 4)) | (register, 0x4000, 8) | (unique, 0x1000017b, 4) | inferred |
| 28 | 0x57f7b8 | (unique, 0x1000017b, 4) = cast((ram, 0x9827a0, 4)) | (unique, 0x1000017b, 4) | (ram, 0x9827a0, 4) | inferred |
| 29 | 0x57f7c0 | (unique, 0x1000015f, 4) = copy((ram, 0x9827a4, 4)) | (unique, 0x1000015f, 4) | (ram, 0x9827a4, 4) | inferred |
| 30 | 0x57f7c4 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 31 | 0x57f7c4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x57f7c4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x57f7c4 | (register, 0x4008, 4) = phi((unique, 0x1000015b, 4), (unique, 0x1000015f, 4)) | (register, 0x4008, 4) | (unique, 0x1000015b, 4), (unique, 0x1000015f, 4) | inferred |
| 34 | 0x57f7c4 | (ram, 0x9827a0, 4) = indirect((ram, 0x9827a0, 4), (const, 0x86, 4)) | (ram, 0x9827a0, 4) | (ram, 0x9827a0, 4), (const, 0x86, 4) | inferred |
| 35 | 0x57f7c4 | (ram, 0x9827a0, 4) = phi((ram, 0x9827a0, 4), (ram, 0x9827a0, 4)) | (ram, 0x9827a0, 4) | (ram, 0x9827a0, 4), (ram, 0x9827a0, 4) | inferred |
| 36 | 0x57f7c4 | (ram, 0x9827a4, 4) = indirect((ram, 0x9827a4, 4), (const, 0x86, 4)) | (ram, 0x9827a4, 4) | (ram, 0x9827a4, 4), (const, 0x86, 4) | inferred |
| 37 | 0x57f7c4 | (ram, 0x9827a4, 4) = phi((ram, 0x9827a4, 4), (ram, 0x9827a4, 4)) | (ram, 0x9827a4, 4) | (ram, 0x9827a4, 4), (ram, 0x9827a4, 4) | inferred |
| 38 | 0x57f7c8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x6, 1) | inferred |
| 39 | 0x57f7cc | if ((register, 0x108, 1)) goto (ram, 0x57f7ec, 1) |  | (ram, 0x57f7ec, 1), (register, 0x108, 1) | inferred |
| 40 | 0x57f7d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44c, 4) | inferred |
| 41 | 0x57f7d4 | if ((register, 0x108, 1)) goto (ram, 0x57f7ec, 1) |  | (ram, 0x57f7ec, 1), (register, 0x108, 1) | inferred |
| 42 | 0x57f7dc | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x152, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x152, 2) | inferred |
| 43 | 0x57f7dc | (ram, 0x9827a0, 4) = indirect((ram, 0x9827a0, 4), (const, 0xa1, 4)) | (ram, 0x9827a0, 4) | (ram, 0x9827a0, 4), (const, 0xa1, 4) | inferred |
| 44 | 0x57f7dc | (ram, 0x9827a4, 4) = indirect((ram, 0x9827a4, 4), (const, 0xa1, 4)) | (ram, 0x9827a4, 4) | (ram, 0x9827a4, 4), (const, 0xa1, 4) | inferred |
| 45 | 0x57f7e0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x57f7e4 | if ((register, 0x101, 1)) goto (ram, 0x57f7b8, 1) |  | (ram, 0x57f7b8, 1), (register, 0x101, 1) | inferred |
| 47 | 0x57f7e8 | (register, 0x4000, 4) = copy((const, 0x44c, 4)) | (register, 0x4000, 4) | (const, 0x44c, 4) | inferred |
| 48 | 0x57f7ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 49 | 0x57f7ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 50 | 0x57f7ec | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 51 | 0x57f7ec | (ram, 0x9827a0, 4) = phi((ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4)) | (ram, 0x9827a0, 4) | (ram, 0x9827a0, 4), (ram, 0x9827a0, 4), (ram, 0x9827a0, 4) | inferred |
| 52 | 0x57f7ec | (ram, 0x9827a4, 4) = phi((ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4)) | (ram, 0x9827a4, 4) | (ram, 0x9827a4, 4), (ram, 0x9827a4, 4), (ram, 0x9827a4, 4) | inferred |
| 53 | 0x57f7f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 54 | 0x57f7f0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 55 | 0x57f7f0 | (unique, 0x10000107, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 56 | 0x57f7f4 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 57 | 0x57f7f8 | (register, 0x4058, 8) = (register, 0x4050, 8) - (register, 0x4040, 8) | (register, 0x4058, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 58 | 0x57f7fc | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 59 | 0x57f800 | (unique, 0x1000008e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000008e, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x57f804 | (unique, 0x2200, 1) = int_sless((register, 0x40c0, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (register, 0x40c0, 4), (register, 0x4058, 4) | inferred |
| 61 | 0x57f804 | if ((unique, 0x2200, 1)) goto (ram, 0x57f844, 1) |  | (ram, 0x57f844, 1), (unique, 0x2200, 1) | inferred |
| 62 | 0x57f80c | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4058, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4058, 4) | inferred |
| 63 | 0x57f80c | if ((unique, 0x2400, 1)) goto (ram, 0x57f844, 1) |  | (ram, 0x57f844, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x57f810 | (register, 0x4060, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 65 | 0x57f818 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x57f81c | (unique, 0x4100, 1) = int_sless((register, 0x4058, 4), (const, 0xa, 4)) | (unique, 0x4100, 1) | (register, 0x4058, 4), (const, 0xa, 4) | inferred |
| 67 | 0x57f81c | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 68 | 0x57f81c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 69 | 0x57f81c | (unique, 0x1000016b, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000016b, 8) | (unique, 0x3b500, 8) | inferred |
| 70 | 0x57f81c | (unique, 0x10000173, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000173, 8) | (register, 0x4060, 8) | inferred |
| 71 | 0x57f820 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x57f820 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 73 | 0x57f820 | (unique, 0x3b500, 8) = phi((unique, 0x10000163, 8), (unique, 0x1000016b, 8), (unique, 0x10000173, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000163, 8), (unique, 0x1000016b, 8), (unique, 0x100001... | inferred |
| 74 | 0x57f820 | (unique, 0x100000c7, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000a7, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 75 | 0x57f820 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x57f820 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cf, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 77 | 0x57f824 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x49a00, 4) | inferred |
| 78 | 0x57f828 | if ((register, 0x108, 1)) goto (ram, 0x57f840, 1) |  | (ram, 0x57f840, 1), (register, 0x108, 1) | inferred |
| 79 | 0x57f82c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 80 | 0x57f834 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 81 | 0x57f834 | if ((unique, 0x2400, 1)) goto (ram, 0x57f820, 1) |  | (ram, 0x57f820, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x57f834 | (unique, 0x10000163, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000163, 8) | (unique, 0x3b500, 8) | inferred |
| 83 | 0x57f838 | (unique, 0x1000008d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000008d, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x57f83c | branch((ram, 0x57f844, 1)) |  | (ram, 0x57f844, 1) | inferred |
| 85 | 0x57f840 | (unique, 0x1000008c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000008c, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x57f844 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x711, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x711, 4) | exact |
| 87 | 0x57f844 | (unique, 0x1000008a, 1) = phi((unique, 0x1000008e, 1), (unique, 0x1000008e, 1), (unique, 0x1000008d, 1), (unique, 0x1000008c, 1)) | (unique, 0x1000008a, 1) | (unique, 0x1000008e, 1), (unique, 0x1000008e, 1), (unique, 0x100000... | inferred |
| 88 | 0x57f84c | if ((unique, 0x1000008b, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (unique, 0x1000008b, 1) | inferred |
| 89 | 0x57f84c | (unique, 0x1000008b, 1) = bool_negate((unique, 0x1000008a, 1)) | (unique, 0x1000008b, 1) | (unique, 0x1000008a, 1) | inferred |
| 90 | 0x57f84c | (unique, 0x1000011b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000011b, 4) | (unique, 0x22f00, 4) | inferred |
| 91 | 0x57f850 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 92 | 0x57f854 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6f6, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6f6, 4) | exact |
| 93 | 0x57f85c | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 94 | 0x57f860 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 95 | 0x57f864 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6da, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6da, 4) | exact |
| 96 | 0x57f86c | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 97 | 0x57f870 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 98 | 0x57f874 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6cd, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6cd, 4) | exact |
| 99 | 0x57f87c | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 100 | 0x57f880 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 101 | 0x57f884 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6aa, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6aa, 4) | exact |
| 102 | 0x57f88c | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 103 | 0x57f890 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 104 | 0x57f894 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x614, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x614, 4) | exact |
| 105 | 0x57f89c | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 106 | 0x57f8a0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 107 | 0x57f8a4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x515, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x515, 4) | exact |
| 108 | 0x57f8ac | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 109 | 0x57f8b0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 110 | 0x57f8b4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x480, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x480, 4) | exact |
| 111 | 0x57f8bc | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 112 | 0x57f8c0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 113 | 0x57f8c4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x45e, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x45e, 4) | exact |
| 114 | 0x57f8cc | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 115 | 0x57f8d0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 116 | 0x57f8d4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3a4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3a4, 4) | exact |
| 117 | 0x57f8dc | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 118 | 0x57f8e0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 119 | 0x57f8e4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x373, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x373, 4) | exact |
| 120 | 0x57f8ec | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 121 | 0x57f8f0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 122 | 0x57f8f4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x350, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x350, 4) | exact |
| 123 | 0x57f8fc | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 124 | 0x57f900 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 125 | 0x57f904 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x20f, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x20f, 4) | exact |
| 126 | 0x57f90c | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 127 | 0x57f910 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 128 | 0x57f914 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x126, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x126, 4) | exact |
| 129 | 0x57f91c | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 130 | 0x57f920 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 131 | 0x57f924 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x201, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x201, 4) | exact |
| 132 | 0x57f92c | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 133 | 0x57f930 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 134 | 0x57f938 | if ((register, 0x105, 1)) goto (ram, 0x57f7a8, 1) |  | (ram, 0x57f7a8, 1), (register, 0x105, 1) | inferred |
| 135 | 0x57f93c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 136 | 0x57f93c | (ram, 0x9827a0, 4) = phi((ram, 0x9827a0, 4), (ram, 0x9827a0, 4)) | (ram, 0x9827a0, 4) | (ram, 0x9827a0, 4), (ram, 0x9827a0, 4) | inferred |
| 137 | 0x57f93c | (ram, 0x9827a4, 4) = phi((ram, 0x9827a4, 4), (ram, 0x9827a4, 4)) | (ram, 0x9827a4, 4) | (ram, 0x9827a4, 4), (ram, 0x9827a4, 4) | inferred |
| 138 | 0x57f950 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 139 | 0x57f950 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 140 | 0x57f950 | (ram, 0x9827a0, 4) = copy((ram, 0x9827a0, 4)) | (ram, 0x9827a0, 4) | (ram, 0x9827a0, 4) | inferred |
| 141 | 0x57f950 | (ram, 0x9827a4, 4) = copy((ram, 0x9827a4, 4)) | (ram, 0x9827a4, 4) | (ram, 0x9827a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x57f74c\n0x57f77c"]
    BB1["Block 1\n0x57f788\n0x57f7a4"]
    BB2["Block 2\n0x57f7a8\n0x57f7b4"]
    BB3["Block 3\n0x57f7c4\n0x57f7cc"]
    BB4["Block 4\n0x57f7d0\n0x57f7d4"]
    BB5["Block 5\n0x57f7d8\n0x57f7e4"]
    BB6["Block 6\n0x57f7e8\n0x57f7e8"]
    BB7["Block 7\n0x57f7ec\n0x57f804"]
    BB8["Block 8\n0x57f808\n0x57f80c"]
    BB9["Block 9\n0x57f810\n0x57f81c"]
    BB10["Block 10\n0x57f81c\n0x57f81c"]
    BB11["Block 11\n0x57f820\n0x57f828"]
    BB12["Block 12\n0x57f840\n0x57f840"]
    BB13["Block 13\n0x57f82c\n0x57f834"]
    BB14["Block 14\n0x57f838\n0x57f83c"]
    BB15["Block 15\n0x57f844\n0x57f84c"]
    BB16["Block 16\n0x57f850\n0x57f85c"]
    BB17["Block 17\n0x57f860\n0x57f86c"]
    BB18["Block 18\n0x57f870\n0x57f87c"]
    BB19["Block 19\n0x57f880\n0x57f88c"]
    BB20["Block 20\n0x57f890\n0x57f89c"]
    BB21["Block 21\n0x57f8a0\n0x57f8ac"]
    BB22["Block 22\n0x57f8b0\n0x57f8bc"]
    BB23["Block 23\n0x57f8c0\n0x57f8cc"]
    BB24["Block 24\n0x57f8d0\n0x57f8dc"]
    BB25["Block 25\n0x57f8e0\n0x57f8ec"]
    BB26["Block 26\n0x57f8f0\n0x57f8fc"]
    BB27["Block 27\n0x57f900\n0x57f90c"]
    BB28["Block 28\n0x57f910\n0x57f91c"]
    BB29["Block 29\n0x57f920\n0x57f92c"]
    BB30["Block 30\n0x57f930\n0x57f938"]
    BB31["Block 31\n0x57f7b8\n0x57f7c0"]
    BB32["Block 32\n0x57f780\n0x57f784"]
    BB33["Block 33\n0x57f93c\n0x57f950"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB32
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB2
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB2
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB2
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB2
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB2
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB2
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB2
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB2
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB2
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB2
    BB31 -->|"fallthrough"| BB3
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f74c | 0x57f77c | 0 | 2 |
| 1 | 0x57f788 | 0x57f7a4 | 1 | 1 |
| 2 | 0x57f7a8 | 0x57f7b4 | 17 | 1 |
| 3 | 0x57f7c4 | 0x57f7cc | 2 | 2 |
| 4 | 0x57f7d0 | 0x57f7d4 | 1 | 2 |
| 5 | 0x57f7d8 | 0x57f7e4 | 1 | 2 |
| 6 | 0x57f7e8 | 0x57f7e8 | 1 | 1 |
| 7 | 0x57f7ec | 0x57f804 | 3 | 2 |
| 8 | 0x57f808 | 0x57f80c | 1 | 2 |
| 9 | 0x57f810 | 0x57f81c | 1 | 2 |
| 10 | 0x57f81c | 0x57f81c | 1 | 1 |
| 11 | 0x57f820 | 0x57f828 | 3 | 2 |
| 12 | 0x57f840 | 0x57f840 | 1 | 1 |
| 13 | 0x57f82c | 0x57f834 | 1 | 2 |
| 14 | 0x57f838 | 0x57f83c | 1 | 1 |
| 15 | 0x57f844 | 0x57f84c | 4 | 2 |
| 16 | 0x57f850 | 0x57f85c | 1 | 2 |
| 17 | 0x57f860 | 0x57f86c | 1 | 2 |
| 18 | 0x57f870 | 0x57f87c | 1 | 2 |
| 19 | 0x57f880 | 0x57f88c | 1 | 2 |
| 20 | 0x57f890 | 0x57f89c | 1 | 2 |
| 21 | 0x57f8a0 | 0x57f8ac | 1 | 2 |
| 22 | 0x57f8b0 | 0x57f8bc | 1 | 2 |
| 23 | 0x57f8c0 | 0x57f8cc | 1 | 2 |
| 24 | 0x57f8d0 | 0x57f8dc | 1 | 2 |
| 25 | 0x57f8e0 | 0x57f8ec | 1 | 2 |
| 26 | 0x57f8f0 | 0x57f8fc | 1 | 2 |
| 27 | 0x57f900 | 0x57f90c | 1 | 2 |
| 28 | 0x57f910 | 0x57f91c | 1 | 2 |
| 29 | 0x57f920 | 0x57f92c | 1 | 2 |
| 30 | 0x57f930 | 0x57f938 | 1 | 2 |
| 31 | 0x57f7b8 | 0x57f7c0 | 1 | 1 |
| 32 | 0x57f780 | 0x57f784 | 1 | 1 |
| 33 | 0x57f93c | 0x57f950 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x57f74c\n0x57f77f"]
    BB1["Block 1\n0x57f780\n0x57f787"]
    BB2["Block 2\n0x57f788\n0x57f7a7"]
    BB3["Block 3\n0x57f7a8\n0x57f7b7"]
    BB4["Block 4\n0x57f7b8\n0x57f7c3"]
    BB5["Block 5\n0x57f7c4\n0x57f7cf"]
    BB6["Block 6\n0x57f7d0\n0x57f7d7"]
    BB7["Block 7\n0x57f7d8\n0x57f7e7"]
    BB8["Block 8\n0x57f7e8\n0x57f7eb"]
    BB9["Block 9\n0x57f7ec\n0x57f807"]
    BB10["Block 10\n0x57f808\n0x57f80f"]
    BB11["Block 11\n0x57f810\n0x57f81f"]
    BB12["Block 12\n0x57f820\n0x57f82b"]
    BB13["Block 13\n0x57f82c\n0x57f837"]
    BB14["Block 14\n0x57f838\n0x57f83f"]
    BB15["Block 15\n0x57f840\n0x57f843"]
    BB16["Block 16\n0x57f844\n0x57f84f"]
    BB17["Block 17\n0x57f850\n0x57f85f"]
    BB18["Block 18\n0x57f860\n0x57f86f"]
    BB19["Block 19\n0x57f870\n0x57f87f"]
    BB20["Block 20\n0x57f880\n0x57f88f"]
    BB21["Block 21\n0x57f890\n0x57f89f"]
    BB22["Block 22\n0x57f8a0\n0x57f8af"]
    BB23["Block 23\n0x57f8b0\n0x57f8bf"]
    BB24["Block 24\n0x57f8c0\n0x57f8cf"]
    BB25["Block 25\n0x57f8d0\n0x57f8df"]
    BB26["Block 26\n0x57f8e0\n0x57f8ef"]
    BB27["Block 27\n0x57f8f0\n0x57f8ff"]
    BB28["Block 28\n0x57f900\n0x57f90f"]
    BB29["Block 29\n0x57f910\n0x57f91f"]
    BB30["Block 30\n0x57f920\n0x57f92f"]
    BB31["Block 31\n0x57f930\n0x57f93b"]
    BB32["Block 32\n0x57f93c\n0x57f953"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB32
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB3
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB3
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB3
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB3
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB3
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB3
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB3
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB3
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB3
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB3
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB3
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB3
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB3
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB3
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB3
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f74c | 0x57f77f | 13 |
| 1 | 0x57f780 | 0x57f787 | 2 |
| 2 | 0x57f788 | 0x57f7a7 | 8 |
| 3 | 0x57f7a8 | 0x57f7b7 | 4 |
| 4 | 0x57f7b8 | 0x57f7c3 | 3 |
| 5 | 0x57f7c4 | 0x57f7cf | 3 |
| 6 | 0x57f7d0 | 0x57f7d7 | 2 |
| 7 | 0x57f7d8 | 0x57f7e7 | 4 |
| 8 | 0x57f7e8 | 0x57f7eb | 1 |
| 9 | 0x57f7ec | 0x57f807 | 7 |
| 10 | 0x57f808 | 0x57f80f | 2 |
| 11 | 0x57f810 | 0x57f81f | 4 |
| 12 | 0x57f820 | 0x57f82b | 3 |
| 13 | 0x57f82c | 0x57f837 | 3 |
| 14 | 0x57f838 | 0x57f83f | 2 |
| 15 | 0x57f840 | 0x57f843 | 1 |
| 16 | 0x57f844 | 0x57f84f | 3 |
| 17 | 0x57f850 | 0x57f85f | 4 |
| 18 | 0x57f860 | 0x57f86f | 4 |
| 19 | 0x57f870 | 0x57f87f | 4 |
| 20 | 0x57f880 | 0x57f88f | 4 |
| 21 | 0x57f890 | 0x57f89f | 4 |
| 22 | 0x57f8a0 | 0x57f8af | 4 |
| 23 | 0x57f8b0 | 0x57f8bf | 4 |
| 24 | 0x57f8c0 | 0x57f8cf | 4 |
| 25 | 0x57f8d0 | 0x57f8df | 4 |
| 26 | 0x57f8e0 | 0x57f8ef | 4 |
| 27 | 0x57f8f0 | 0x57f8ff | 4 |
| 28 | 0x57f900 | 0x57f90f | 4 |
| 29 | 0x57f910 | 0x57f91f | 4 |
| 30 | 0x57f920 | 0x57f92f | 4 |
| 31 | 0x57f930 | 0x57f93b | 3 |
| 32 | 0x57f93c | 0x57f953 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 7 | 15 |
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
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 5 | 31 |
| 0 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseIdentIndex["ChooseIdentIndex"]
    CheckForTrackConcatenation_caller["CheckForTrackConcatenation"]
    CheckForTrackConcatenation_caller --> ChooseIdentIndex
    ChooseTracksForStation_caller["ChooseTracksForStation"]
    ChooseTracksForStation_caller --> ChooseIdentIndex
    QueueUpTracksForStation_caller["QueueUpTracksForStation"]
    QueueUpTracksForStation_caller --> ChooseIdentIndex
    TrackRadioStation_caller["TrackRadioStation"]
    TrackRadioStation_caller --> ChooseIdentIndex
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ChooseIdentIndex -->|"call"| GetRandomNumberInRange_callee
    GetStatValue_callee["GetStatValue"]
    ChooseIdentIndex -->|"call"| GetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForTrackConcatenation` | `CAERadioTrackManager` | `0x57d524` |
| `ChooseTracksForStation` | `CAERadioTrackManager` | `0x57e638` |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` |
| `TrackRadioStation` | `CAERadioTrackManager` | `0x57defc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57f7c4` | No | Yes | GetRandomNumberInRange |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57f7dc` | No | Yes | GetStatValue |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876b50` | — | — | INDIRECTION | No | Yes |
| `0x8c8998` | — | — | DATA | No | Yes |
| `0x57e524` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e58c` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e7dc` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e804` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e950` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e9b4` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d6b0` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d77c` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e418` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cd14` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAERadioTrackManager::ChooseIdentIndex | CAERadioTrackManager | WRITE | Yes | Yes |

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

