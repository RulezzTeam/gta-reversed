# Function: `ChooseGangPedModel`

> **Qualified Name:** `CGangs::ChooseGangPedModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694be0` |
| **Signature** | `uint32 ChooseGangPedModel(Int16 GangIndex)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CGangs` |
| **Class** | `CGangs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x694be0` .. `0x694d1b` |

## Function Metadata

**Comment:**

Gangs.cpp:130
DWARF DIE: d31a29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694be0
 * Qualified namespace: CGangs
 * Class / struct (namespace): CGangs
 * Signature: uint32 ChooseGangPedModel(Int16 GangIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitSequence @ 0x330680 | CCarCtrl
 * CALLEE: FindSequenceElement @ 0x32f4d0 | CCarCtrl
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: UInt32[3] * | UInt32[3
 * TYPE: int | int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 */

/* Gangs.cpp:130
   DWARF DIE: d31a29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint32 CGangs::ChooseGangPedModel(Int16 GangIndex)

{
  long lVar1;
  Int32 IVar2;
  ulong uVar3;
  int Element;
  UInt32 (*paUVar4) [3];
  
                    /* Unresolved local var: CGangInfo * pGang@[???]
                       Unresolved local var: int32 override@[???] */
  lVar1 = (long)GangIndex + 0x12;
  if ((&Gang[0].PedModelOverride)
      [-(ulong)((ushort)GangIndex >> 0xf) & 0xfffffffffff00000 | (ulong)(ushort)GangIndex << 4] ==
      -1) {
                    /* Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
    paUVar4 = CPopulation::m_TranslationArray + lVar1;
    CCarCtrl::InitSequence((int)CPopulation::m_nNumPedsInGroup[(*paUVar4)[0]]);
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 i@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
    if (0 < CPopulation::m_nNumPedsInGroup[(*paUVar4)[0]]) {
      Element = 0;
      do {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: Int32 ModelInArray@[???]
                       Unresolved local var: Int32 MI@[???] */
        IVar2 = CCarCtrl::FindSequenceElement(Element);
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone) */
                    /* Begin: inline bool HasModelLoaded(int32 index) */
        uVar3 = (ulong)CPopulation::m_PedGroups
                       [CPopulation::m_TranslationArray[lVar1][CPopulation::CurrentWorldZone]]
                       [IVar2];
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
        if (CStreaming::ms_aInfoForModel[uVar3].m_status == '\x01') goto LAB_00694d00;
        Element = Element + 1;
      } while (Element < CPopulation::m_nNumPedsInGroup[(*paUVar4)[0]]);
    }
    uVar3 = 0xffffffff;
  }
  else {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone) */
    uVar3 = (ulong)CPopulation::m_PedGroups
                   [CPopulation::m_TranslationArray[(int)lVar1][CPopulation::CurrentWorldZone]][0];
  }
LAB_00694d00:
  return (uint32)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694be0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000017f, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x694be0` | **CAST** | `(unique, 0x1000017f, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 2 | `0x694c04` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Left bit shift |
| 3 | `0x694c04` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000001c, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x694c04` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x694c04` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 6 | `0x694c04` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x694c04` | **INT_RIGHT** | `(unique, 0x1000001c, 2)` | `(unique, 0x10000181, 2), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x694c04` | **CAST** | `(unique, 0x10000181, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 9 | `0x694c08` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x694c08` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x694c08` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x694c08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000097, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x694c0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x694c10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer addition |
| 15 | `0x694c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 16 | `0x694c18` | **CBRANCH** | `` | `(ram, 0x694c58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x694c2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd90ae4, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x694c38` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x694c38` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x694c38` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x694c3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x694c3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x694c3c` | **PTRADD** | `(unique, 0x100000af, 8)` | `(unique, 0x1000003f, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x694c3c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x694c3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x694c50` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 27 | `0x694c50` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x694c50` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x694c50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x694c50` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x694c54` | **BRANCH** | `` | `(ram, 0x694d00, 1)` | Unconditional jump to target address |
| 32 | `0x694c68` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x694c68` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000047, 8), (unique, 0x23700, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x694c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 35 | `0x694c6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x694c6c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x694c74` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x694c74` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x694c74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x694c78` | **CALL** | `` | `(ram, 0x330680, 8), (register, 0x4000, 4)` | Direct function call |
| 41 | `0x694c78` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x694c78` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x694c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 44 | `0x694c7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x694c7c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x694c80` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x694c80` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x694c80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x694c88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 50 | `0x694c88` | **CBRANCH** | `` | `(ram, 0x694cfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x694c98` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x694cac` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x694cb8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x694cb8` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x694cbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f4d0, 8), (register, 0x4098, 4)` | Direct function call |
| 56 | `0x694cbc` | **INDIRECT** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x694cc0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd90ae4, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x694cc4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x694cc4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x694cc4` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000004f, 8), (unique, 0x23700, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x694cc4` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x694cc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x694ccc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x694cd0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x694cd0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x694cd0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 67 | `0x694cd0` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x694cd0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x694cd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000117, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x694cdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x694cdc` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x694cdc` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x10000057, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x694cdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000137, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x694ce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 75 | `0x694ce4` | **CBRANCH** | `` | `(ram, 0x694d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x694ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 77 | `0x694ce8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x694ce8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x694cec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x694cf0` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x694cf0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x694cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x694cf4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x694cf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 85 | `0x694cf8` | **CBRANCH** | `` | `(ram, 0x694cb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x694cfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 87 | `0x694cfc` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x694d00` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x694d00` | **MULTIEQUAL** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x694d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x694d18` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x694d18` | **COPY** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 8) | ? | — | 404 | 412 | 8 |
| uVar3 | (register, 0x4000, 8) | ? | — | 116 | 412 | 296 |
| uVar3 | (register, 0x4000, 8) | ? | — | 233 | 582 | 349 |
| uVar3 | (register, 0x4000, 8) | ? | — | 277 | 412 | 135 |
| IVar2 | (register, 0x4000, 4) | ? | — | 216 | 228 | 12 |
| paUVar4 | (register, 0x40a0, 8) | ? | — | 569 | 590 | 21 |
| Element | (unique, 0x22f00, 4) | ? | — | 256 | 480 | 224 |
| Element | (register, 0x4098, 4) | ? | — | 216 | 480 | 264 |
| Element | (register, 0x4098, 4) | ? | — | 479 | 480 | 1 |
| GangIndex | (register, 0x4000, 2) | ? | — | 65 | 592 | 527 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 69 | 573 | 504 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GangIndex | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar2 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 8) | 0x694d00 | SUBPIECE@0x694d18 |
| Element | (register, 0x4098, 4) | 0x694cb8 | CALL@0x694cbc, INT_ADD@0x694cec |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694be0 | — |
| block_1 | BlockNode | B1 | 0x694c58 | — |
| block_2 | BlockNode | B2 | 0x694c8c | — |
| block_3 | BlockNode | B3 | 0x694cb8 | — |
| block_4 | BlockNode | B4 | 0x694ce8 | — |
| block_5 | BlockNode | B5 | 0x694cfc | — |
| block_6 | BlockNode | B6 | 0x694c1c | — |
| block_7 | BlockNode | B7 | 0x694d00 | — |
| stmt_0 | StmtNode | assignment | 0x694be0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017f, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x694be0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000017f, 2) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x694c04 | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x694c04 | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000001c, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x694c04 | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x694c04 | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x694c04 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694c04 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 2) (unique, 0x10000181, 2), (const, 0xf, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x694c04 | 8 |
| expr_17 | ExprNode | (unique, 0x10000181, 2) (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | load | 0x694c08 | 9 |
| expr_19 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x694c08 | 10 |
| expr_21 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x694c08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x694c08 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000097, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x694c0c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x694c10 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x694c14 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xff, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x694c18 | 16 |
| expr_33 | ExprNode | None (ram, 0x694c58, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x694c2c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (ram, 0xd90ae4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x694c38 | 18 |
| expr_37 | ExprNode | (unique, 0x6db00, 8) (register, 0x40b8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x694c38 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x694c38 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x694c3c | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x694c3c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x694c3c | 23 |
| expr_47 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000003f, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_48 | StmtNode | assignment | 0x694c3c | 24 |
| expr_49 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x694c3c | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x694c50 | 26 |
| expr_53 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x694c50 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x4a900, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x694c50 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x694c50 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x694c50 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x694c54 | 31 |
| expr_63 | ExprNode | None (ram, 0x694d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x694c68 | 32 |
| expr_65 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x694c68 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000047, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_68 | StmtNode | load | 0x694c6c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x694c6c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x694c6c | 36 |
| expr_73 | ExprNode | (unique, 0x10000157, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x694c74 | 37 |
| expr_75 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x694c74 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x694c74 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | call | 0x694c78 | 40 |
| expr_81 | ExprNode | None (ram, 0x330680, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x694c78 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (unique, 0x4c700, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x694c78 | 42 |
| expr_85 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0xae, 4) | — | — |
| stmt_86 | StmtNode | load | 0x694c7c | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x694c7c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x694c7c | 45 |
| expr_91 | ExprNode | (unique, 0x1000015f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x694c80 | 46 |
| expr_93 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x694c80 | 47 |
| expr_95 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x694c80 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x694c88 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4c700, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x694c88 | 50 |
| expr_101 | ExprNode | None (ram, 0x694cfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x694c98 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x694cac | 52 |
| expr_105 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x694cb8 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x694cb8 | 54 |
| expr_109 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | — | — |
| stmt_110 | StmtNode | call | 0x694cbc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x32f4d0, 8), (register, 0x4098, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x694cbc | 56 |
| expr_113 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (const, 0xd8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x694cc0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (ram, 0xd90ae4, 4) | — | — |
| stmt_116 | StmtNode | load | 0x694cc4 | 58 |
| expr_117 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x694cc4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x694cc4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000004f, 8), (unique, 0x23700, 8), (const... | — | — |
| stmt_122 | StmtNode | assignment | 0x694cc4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x694cc4 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x694ccc | 63 |
| expr_127 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x694cd0 | 64 |
| expr_129 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | load | 0x694cd0 | 65 |
| expr_131 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x694cd0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x4a900, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x694cd0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000077, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x694cd0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x694cd0 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000117, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_140 | StmtNode | load | 0x694cdc | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x694cdc | 71 |
| expr_143 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x694cdc | 72 |
| expr_145 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000057, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x694cdc | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000137, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x694ce0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x694ce4 | 75 |
| expr_151 | ExprNode | None (ram, 0x694d00, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x694ce8 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x694ce8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x694ce8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000177, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x694cec | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | load | 0x694cf0 | 80 |
| expr_161 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x694cf0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x694cf0 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x694cf4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (unique, 0x4c700, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x694cf8 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x694cf8 | 85 |
| expr_171 | ExprNode | None (ram, 0x694cb8, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x694cfc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x694cfc | 87 |
| expr_175 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x694d00 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x694d00 | 89 |
| expr_179 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | — | — |
| stmt_180 | StmtNode | return | 0x694d18 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x694d18 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x694d18 | 92 |
| expr_185 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694be0 | (register, 0x4000, 8) = int_zext((unique, 0x1000017f, 2)) | (register, 0x4000, 8) | (unique, 0x1000017f, 2) | inferred |
| 1 | 0x694be0 | (unique, 0x1000017f, 2) = cast((register, 0x4000, 2)) | (unique, 0x1000017f, 2) | (register, 0x4000, 2) | inferred |
| 2 | 0x694c04 | (unique, 0x67500, 8) = int_left((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x694c04 | (unique, 0x67600, 8) = int_zext((unique, 0x1000001c, 2)) | (unique, 0x67600, 8) | (unique, 0x1000001c, 2) | inferred |
| 4 | 0x694c04 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x694c04 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 6 | 0x694c04 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x694c04 | (unique, 0x1000001c, 2) = int_right((unique, 0x10000181, 2), (const, 0xf, 8)) | (unique, 0x1000001c, 2) | (unique, 0x10000181, 2), (const, 0xf, 8) | inferred |
| 8 | 0x694c04 | (unique, 0x10000181, 2) = cast((register, 0x4000, 2)) | (unique, 0x10000181, 2) | (register, 0x4000, 2) | inferred |
| 9 | 0x694c08 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x694c08 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 11 | 0x694c08 | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 12 | 0x694c08 | (unique, 0xe300, 8) = ptradd((unique, 0x10000097, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000097, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x694c0c | (register, 0x4048, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4048, 8) | (register, 0x4000, 2) | inferred |
| 14 | 0x694c10 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x12, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | exact |
| 15 | 0x694c14 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 16 | 0x694c18 | if ((register, 0x108, 1)) goto (ram, 0x694c58, 1) |  | (ram, 0x694c58, 1), (register, 0x108, 1) | inferred |
| 17 | 0x694c2c | (register, 0x4040, 8) = int_sext((ram, 0xd90ae4, 4)) | (register, 0x4040, 8) | (ram, 0xd90ae4, 4) | inferred |
| 18 | 0x694c38 | (unique, 0x6db00, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0x6db00, 8) | (register, 0x40b8, 4) | inferred |
| 19 | 0x694c38 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 20 | 0x694c38 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 21 | 0x694c3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x694c3c | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 23 | 0x694c3c | (unique, 0x100000af, 8) = ptradd((unique, 0x1000003f, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000003f, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 24 | 0x694c3c | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 25 | 0x694c3c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 26 | 0x694c50 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 27 | 0x694c50 | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 28 | 0x694c50 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 29 | 0x694c50 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 30 | 0x694c50 | (unique, 0x1000014f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 31 | 0x694c54 | branch((ram, 0x694d00, 1)) |  | (ram, 0x694d00, 1) | inferred |
| 32 | 0x694c68 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 33 | 0x694c68 | (register, 0x40a0, 8) = ptradd((unique, 0x10000047, 8), (unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x10000047, 8), (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 34 | 0x694c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 35 | 0x694c6c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x694c6c | (unique, 0x10000157, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x694c74 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x694c74 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 39 | 0x694c74 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 40 | 0x694c78 | (ram, 0x330680, 8)((register, 0x4000, 4)) |  | (ram, 0x330680, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x694c78 | (register, 0x4000, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4000, 4) | (unique, 0x4c700, 2) | inferred |
| 42 | 0x694c78 | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0xae, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0xae, 4) | inferred |
| 43 | 0x694c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 44 | 0x694c7c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 45 | 0x694c7c | (unique, 0x1000015f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x694c80 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x694c80 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 48 | 0x694c80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 49 | 0x694c88 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4c700, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4c700, 2) | inferred |
| 50 | 0x694c88 | if ((unique, 0x2400, 1)) goto (ram, 0x694cfc, 1) |  | (ram, 0x694cfc, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x694c98 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 52 | 0x694cac | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x694cb8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 54 | 0x694cb8 | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | inferred |
| 55 | 0x694cbc | (register, 0x4000, 4) = (ram, 0x32f4d0, 8)((register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x32f4d0, 8), (register, 0x4098, 4) | inferred |
| 56 | 0x694cbc | (ram, 0xd90ae4, 4) = indirect((ram, 0xd90ae4, 4), (const, 0xd8, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (const, 0xd8, 4) | inferred |
| 57 | 0x694cc0 | (register, 0x4040, 8) = int_sext((ram, 0xd90ae4, 4)) | (register, 0x4040, 8) | (ram, 0xd90ae4, 4) | inferred |
| 58 | 0x694cc4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x694cc4 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 60 | 0x694cc4 | (unique, 0x100000ef, 8) = ptradd((unique, 0x1000004f, 8), (unique, 0x23700, 8), (const, 0xc, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000004f, 8), (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 61 | 0x694cc4 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 62 | 0x694cc4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 63 | 0x694ccc | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 64 | 0x694cd0 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 65 | 0x694cd0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x694cd0 | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 67 | 0x694cd0 | (unique, 0x1000010f, 8) = ptradd((unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 68 | 0x694cd0 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 69 | 0x694cd0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000117, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000117, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 70 | 0x694cdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x694cdc | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 72 | 0x694cdc | (unique, 0x10000137, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000057, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 73 | 0x694cdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000137, 8), (const, 0x10, 8) | inferred |
| 74 | 0x694ce0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 75 | 0x694ce4 | if ((register, 0x108, 1)) goto (ram, 0x694d00, 1) |  | (ram, 0x694d00, 1), (register, 0x108, 1) | inferred |
| 76 | 0x694ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 77 | 0x694ce8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 78 | 0x694ce8 | (unique, 0x10000177, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x694cec | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 80 | 0x694cf0 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x694cf0 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 82 | 0x694cf0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 83 | 0x694cf4 | (register, 0x4040, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4040, 4) | (unique, 0x4c700, 2) | inferred |
| 84 | 0x694cf8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 85 | 0x694cf8 | if ((unique, 0x2400, 1)) goto (ram, 0x694cb8, 1) |  | (ram, 0x694cb8, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x694cfc | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 87 | 0x694cfc | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | inferred |
| 88 | 0x694d00 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x694d00 | (ram, 0xd90ae4, 4) = phi((ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4), (ram, 0xd90ae4, 4) | inferred |
| 90 | 0x694d18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x694d18 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x694d18 | (ram, 0xd90ae4, 4) = copy((ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4) | inferred |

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

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x694be0\n0x694c18"]
    BB1["Block 1\n0x694c58\n0x694c88"]
    BB2["Block 2\n0x694c8c\n0x694cb4"]
    BB3["Block 3\n0x694cb8\n0x694ce4"]
    BB4["Block 4\n0x694ce8\n0x694cf8"]
    BB5["Block 5\n0x694cfc\n0x694cfc"]
    BB6["Block 6\n0x694c1c\n0x694c54"]
    BB7["Block 7\n0x694d00\n0x694d18"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694be0 | 0x694c18 | 0 | 2 |
| 1 | 0x694c58 | 0x694c88 | 1 | 2 |
| 2 | 0x694c8c | 0x694cb4 | 1 | 1 |
| 3 | 0x694cb8 | 0x694ce4 | 2 | 2 |
| 4 | 0x694ce8 | 0x694cf8 | 1 | 2 |
| 5 | 0x694cfc | 0x694cfc | 2 | 1 |
| 6 | 0x694c1c | 0x694c54 | 1 | 1 |
| 7 | 0x694d00 | 0x694d18 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x694be0\n0x694c1b"]
    BB1["Block 1\n0x694c1c\n0x694c57"]
    BB2["Block 2\n0x694c58\n0x694c8b"]
    BB3["Block 3\n0x694c8c\n0x694cb7"]
    BB4["Block 4\n0x694cb8\n0x694ce7"]
    BB5["Block 5\n0x694ce8\n0x694cfb"]
    BB6["Block 6\n0x694cfc\n0x694cff"]
    BB7["Block 7\n0x694d00\n0x694d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694be0 | 0x694c1b | 15 |
| 1 | 0x694c1c | 0x694c57 | 15 |
| 2 | 0x694c58 | 0x694c8b | 13 |
| 3 | 0x694c8c | 0x694cb7 | 11 |
| 4 | 0x694cb8 | 0x694ce7 | 12 |
| 5 | 0x694ce8 | 0x694cfb | 5 |
| 6 | 0x694cfc | 0x694cff | 1 |
| 7 | 0x694d00 | 0x694d1b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GangIndex | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330680, 8) |
| call_arg | callee: (ram, 0x32f4d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseGangPedModel["ChooseGangPedModel"]
    ChooseGangPedModel_caller["ChooseGangPedModel"]
    ChooseGangPedModel_caller --> ChooseGangPedModel
    InitSequence_callee["InitSequence"]
    ChooseGangPedModel -->|"call"| InitSequence_callee
    FindSequenceElement_callee["FindSequenceElement"]
    ChooseGangPedModel -->|"call"| FindSequenceElement_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseGangPedModel` | `CGangs` | `0x327b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitSequence` | `CCarCtrl` | `0x330680` | `0x694c78` | No | Yes | InitSequence |
| `FindSequenceElement` | `CCarCtrl` | `0x32f4d0` | `0x694cbc` | No | Yes | FindSequenceElement |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e40` | — | — | DATA | No | Yes |
| `0x327b2c` | CGangs::ChooseGangPedModel | CGangs | COMPUTED_CALL | Yes | Yes |
| `0x87ca78` | — | — | INDIRECTION | No | Yes |
| `0x8e1ea0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGangs::ChooseGangPedModel | CGangs | WRITE | Yes | Yes |

## Class Context: `CGangs`

```mermaid
classDiagram
    class CGangs {
        undefined ?
        Save()
        ChooseGangPedModel()
        Initialise()
        SetGangWeapons()
        Load()
    }
    note "No inheritance relations found"
```

