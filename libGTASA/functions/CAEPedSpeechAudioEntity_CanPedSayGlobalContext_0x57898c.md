# Function: `CanPedSayGlobalContext`

> **Qualified Name:** `CAEPedSpeechAudioEntity::CanPedSayGlobalContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57898c` |
| **Signature** | `Bool8 CanPedSayGlobalContext(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x57898c` .. `0x578b07` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1692
DWARF DIE: 8c5974
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 CanPedSayGlobalContext(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57898c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 CanPedSayGlobalContext(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* AEPedSpeechAudioEntity.cpp:1692
   DWARF DIE: 8c5974
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 CanPedSayGlobalContext(CAEPedSpeechAudioEntity * this, Int16
   GlobalContext) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::CanPedSayGlobalContext(CAEPedSpeechAudioEntity *this,Int16 GlobalContext)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
                    /* Unresolved local var: Int16 BankID@[???]
                       Unresolved local var: Int16 PedTypeSpecificSpeechContext@[???] */
  if (this->b_Initialised == '\0') {
    return '\0';
  }
                    /* Begin: inline Int16 GetSpecificSpeechContext(CAEPedSpeechAudioEntity * this,
                       Int16 GlobalSpeechContext, Int16 m_PedType) */
  if (0x167 < (ushort)GlobalContext) {
    return '\0';
  }
  uVar2 = this->m_PedType;
  if (5 < uVar2) {
    return '\0';
  }
  uVar3 = 0;
  do {
    uVar5 = uVar3;
    sVar1 = *(short *)((long)gSpeechContextLookup[0] +
                      (-((ulong)(uVar5 >> 0xf) & 1) & 0xfffffffffff00000 |
                      ((ulong)uVar5 & 0xffff) << 4));
    if (sVar1 == -1) break;
    uVar3 = uVar5 + 1;
  } while (sVar1 != GlobalContext);
  if (sVar1 == -1) {
    return '\0';
  }
  lVar4 = (long)gSpeechContextLookup[(short)uVar5][(long)(short)uVar2 + 1];
  if (lVar4 < 0) {
    return '\0';
  }
  switch(uVar2) {
  case 0:
    if (gGenSpeechLookup[lVar4][this->m_VoiceID][0] == 0xff) {
      return '\0';
    }
    break;
  case 1:
    if (gEmgSpeechLookup[lVar4][this->m_VoiceID][0] == -1) {
      return '\0';
    }
    break;
  case 2:
    if (gPlySpeechLookup[lVar4][this->m_VoiceID][0] == -1) {
      return '\0';
    }
    break;
  case 3:
    if (gGngSpeechLookup[lVar4][this->m_VoiceID][0] == -1) {
      return '\0';
    }
    break;
  default:
    return '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57898c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x57898c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x578990` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x578990` | **CBRANCH** | `` | `(ram, 0x5789a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57899c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x167, 2), (unique, 0x100001c7, 2)` | Unsigned integer less-than (<) |
| 5 | `0x57899c` | **CBRANCH** | `` | `(ram, 0x5789b0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x57899c` | **CAST** | `(unique, 0x100001c7, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 7 | `0x5789a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5789a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x5789ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x5789ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5789b0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x5789b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001c9, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x5789b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5789b0` | **CAST** | `(unique, 0x100001c9, 2)` | `(unique, 0x4c100, 2)` | Type cast without changing bit representation |
| 15 | `0x5789bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x5, 2), (unique, 0x4c100, 2)` | Unsigned integer less-than (<) |
| 16 | `0x5789bc` | **CBRANCH** | `` | `(ram, 0x5789c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5789c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5789c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x5789d0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5789d4` | **COPY** | `(unique, 0x100001bb, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 21 | `0x5789d8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5789d8` | **MULTIEQUAL** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bb, 4), (unique, 0x100001bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5789d8` | **COPY** | `(register, 0x4050, 4)` | `(unique, 0x100001c3, 4)` | Direct copy/assignment of a value |
| 24 | `0x5789dc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000003c, 8), (const, 0x4, 8)` | Left bit shift |
| 25 | `0x5789dc` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000014, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5789dc` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 27 | `0x5789dc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 28 | `0x5789dc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 29 | `0x5789dc` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 30 | `0x5789dc` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(register, 0x4050, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 31 | `0x5789dc` | **INT_AND** | `(unique, 0x1000003c, 8)` | `(register, 0x4058, 8), (const, 0xffff, 8)` | Bitwise AND |
| 32 | `0x5789e0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x5789e0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5789e0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5789e0` | **INT_ADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (register, 0x4068, 8)` | Integer addition |
| 36 | `0x5789e0` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 37 | `0x5789e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 38 | `0x5789e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 39 | `0x5789e8` | **CBRANCH** | `` | `(ram, 0x5789f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5789ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 41 | `0x5789f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x5789f4` | **CBRANCH** | `` | `(ram, 0x5789d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5789f4` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 44 | `0x5789fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 45 | `0x578a00` | **CBRANCH** | `` | `(ram, 0x578a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x578a04` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x578a04` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x578a10` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x578a10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x578a10` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x578a10` | **PTRADD** | `(unique, 0x10000152, 8)` | `(unique, 0x10000072, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x578a10` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x578a10` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x578a10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015a, 8), (unique, 0x1000016b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x578a14` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 56 | `0x578a14` | **CBRANCH** | `` | `(ram, 0x578a6c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x578a34` | **BRANCHIND** | `` | `(unique, 0x4c100, 2)` | Indirect (computed) branch; target from register/memory |
| 58 | `0x578a3c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x578a3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x578a3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x578a4c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x969aee, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x578a50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 63 | `0x578a50` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x1a2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x578a50` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x578a50` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x578a50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x578a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 68 | `0x578a58` | **CBRANCH** | `` | `(ram, 0x578af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x578a60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x578a60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x578a68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x578a68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x578a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x578a70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x578a78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x578a78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x578a80` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x578a80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x578a80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x578a90` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x974710, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x578a94` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 82 | `0x578a94` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x578a94` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x578a94` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x578a94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x578a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 87 | `0x578a9c` | **CBRANCH** | `` | `(ram, 0x578af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x578aa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 89 | `0x578aa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x578aac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x578aac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x578aac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x578abc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x976138, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x578ac0` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 95 | `0x578ac0` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x578ac0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x578ac0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x578ac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x578ac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 100 | `0x578ac8` | **CBRANCH** | `` | `(ram, 0x578af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x578ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x578ad0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x578ad8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x578ad8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x578ad8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x578ae8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x978860, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x578aec` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 108 | `0x578aec` | **PTRADD** | `(unique, 0x10000132, 8)` | `(unique, 0x10000062, 8), (register, 0x4048, 8), (const, 0xd0, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x578aec` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x578aec` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x578aec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x578af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 113 | `0x578af4` | **CBRANCH** | `` | `(ram, 0x578b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x578afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 115 | `0x578afc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x578b04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x578b04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GlobalContext | (register, 0x4008, 2) | ? | — | 94 | 565 | 471 |
| this | (register, 0x4000, 8) | ? | — | 522 | 542 | 20 |
| sVar1 | (unique, 0x4a900, 2) | ? | — | 74 | 115 | 41 |
| uVar2 | (unique, 0x4c100, 2) | ? | — | 25 | 566 | 541 |
| uVar3 | (unique, 0x100001bb, 4) | ? | — | 480 | 562 | 82 |
| uVar3 | (unique, 0x100001bf, 4) | ? | — | 480 | 563 | 83 |
| uVar3 | (unique, 0x100001c3, 4) | ? | — | 480 | 564 | 84 |
| lVar4 | (register, 0x4048, 8) | ? | — | 141 | 544 | 403 |
| uVar5 | (register, 0x4050, 4) | ? | — | 54 | 564 | 510 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GlobalContext | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x100001c3, 4) | 0x5789d8 | COPY@0x5789d8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 33

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57898c | — |
| block_1 | BlockNode | B1 | 0x5789a8 | — |
| block_2 | BlockNode | B2 | 0x578994 | — |
| block_3 | BlockNode | B3 | 0x5789a0 | — |
| block_4 | BlockNode | B4 | 0x5789b0 | — |
| block_5 | BlockNode | B5 | 0x5789c0 | — |
| block_6 | BlockNode | B6 | 0x5789c8 | — |
| block_7 | BlockNode | B7 | 0x5789d8 | — |
| block_8 | BlockNode | B8 | 0x5789ec | — |
| block_9 | BlockNode | B9 | 0x5789f8 | — |
| block_10 | BlockNode | B10 | 0x578a64 | — |
| block_11 | BlockNode | B11 | 0x578a04 | — |
| block_12 | BlockNode | B12 | 0x578a18 | — |
| block_13 | BlockNode | B13 | 0x578a74 | — |
| block_14 | BlockNode | B14 | 0x578ad4 | — |
| block_15 | BlockNode | B15 | 0x578b00 | — |
| block_16 | BlockNode | B16 | 0x578aa8 | — |
| block_17 | BlockNode | B17 | 0x578acc | — |
| block_18 | BlockNode | B18 | 0x578a7c | — |
| block_19 | BlockNode | B19 | 0x578aa0 | — |
| block_20 | BlockNode | B20 | 0x578a38 | — |
| block_21 | BlockNode | B21 | 0x578a5c | — |
| block_22 | BlockNode | B22 | 0x578af8 | — |
| block_23 | BlockNode | B23 | 0x578a6c | — |
| stmt_0 | StmtNode | load | 0x57898c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57898c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x578990 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x578990 | 3 |
| expr_7 | ExprNode | None (ram, 0x5789a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57899c | 4 |
| expr_9 | ExprNode | (unique, 0x2000, 1) (const, 0x167, 2), (unique, 0x100001c7, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x57899c | 5 |
| expr_11 | ExprNode | None (ram, 0x5789b0, 1), (unique, 0x2000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57899c | 6 |
| expr_13 | ExprNode | (unique, 0x100001c7, 2) (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | return | 0x5789a4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5789a4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | return | 0x5789ac | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5789ac | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5789b0 | 11 |
| expr_23 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5789b0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c9, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5789b0 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5789b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c9, 2) (unique, 0x4c100, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5789bc | 15 |
| expr_31 | ExprNode | (unique, 0x2000, 1) (const, 0x5, 2), (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x5789bc | 16 |
| expr_33 | ExprNode | None (ram, 0x5789c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_34 | StmtNode | return | 0x5789c4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5789c4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5789d0 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5789d4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001bb, 4) (register, 0x4050, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5789d8 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5789d8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001c3, 4) (unique, 0x100001bb, 4), (unique, 0x100001bf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5789d8 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (unique, 0x100001c3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5789dc | 24 |
| expr_49 | ExprNode | (unique, 0x67500, 8) (unique, 0x1000003c, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5789dc | 25 |
| expr_51 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000014, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5789dc | 26 |
| expr_53 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5789dc | 27 |
| expr_55 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5789dc | 28 |
| expr_57 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5789dc | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5789dc | 30 |
| expr_61 | ExprNode | (unique, 0x10000014, 4) (register, 0x4050, 4), (const, 0xf, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5789dc | 31 |
| expr_63 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4058, 8), (const, 0xffff, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5789e0 | 32 |
| expr_65 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5789e0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5789e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5789e0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (register, 0x4068, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5789e0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000092, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5789e0 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5789e4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x5789e8 | 39 |
| expr_79 | ExprNode | None (ram, 0x5789f8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5789ec | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x5789f0 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5789f4 | 42 |
| expr_85 | ExprNode | None (ram, 0x5789d8, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5789f4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001bf, 4) (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5789fc | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x578a00 | 45 |
| expr_91 | ExprNode | None (ram, 0x578a64, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x578a04 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (unique, 0x7c400, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x578a04 | 47 |
| expr_95 | ExprNode | (unique, 0x7c400, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x578a10 | 48 |
| expr_97 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x578a10 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x578a10 | 50 |
| expr_101 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x578a10 | 51 |
| expr_103 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000072, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x578a10 | 52 |
| expr_105 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x578a10 | 53 |
| expr_107 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x578a10 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015a, 8), (unique, 0x1000016b, 8), (const,... | — | — |
| stmt_110 | StmtNode | assignment | 0x578a14 | 55 |
| expr_111 | ExprNode | (unique, 0x30800, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x578a14 | 56 |
| expr_113 | ExprNode | None (ram, 0x578a6c, 1), (unique, 0x30800, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x578a34 | 57 |
| expr_115 | ExprNode | None (unique, 0x4c100, 2) | — | — |
| stmt_116 | StmtNode | load | 0x578a3c | 58 |
| expr_117 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x578a3c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x578a3c | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x578a4c | 61 |
| expr_123 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x969aee, 8) | — | — |
| stmt_124 | StmtNode | load | 0x578a50 | 62 |
| expr_125 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x578a50 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000004a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x578a50 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x578a50 | 65 |
| expr_131 | ExprNode | (unique, 0x1000017b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x578a50 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x578a54 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xff, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x578a58 | 68 |
| expr_137 | ExprNode | None (ram, 0x578af8, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | return | 0x578a60 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x578a60 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | return | 0x578a68 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x578a68 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | return | 0x578a70 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x578a70 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | return | 0x578a78 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x578a78 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | load | 0x578a80 | 77 |
| expr_155 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x578a80 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x578a80 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x578a90 | 80 |
| expr_161 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x974710, 8) | — | — |
| stmt_162 | StmtNode | load | 0x578a94 | 81 |
| expr_163 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x578a94 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000052, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x578a94 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x578a94 | 84 |
| expr_169 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x578a94 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x578a98 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0xffff, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x578a9c | 87 |
| expr_175 | ExprNode | None (ram, 0x578af8, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | return | 0x578aa4 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x578aa4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | load | 0x578aac | 90 |
| expr_181 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x578aac | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x578aac | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x578abc | 93 |
| expr_187 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x976138, 8) | — | — |
| stmt_188 | StmtNode | load | 0x578ac0 | 94 |
| expr_189 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x578ac0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000005a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x578ac0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x578ac0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x578ac0 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x578ac4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0xffff, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x578ac8 | 100 |
| expr_201 | ExprNode | None (ram, 0x578af8, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | return | 0x578ad0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x578ad0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | load | 0x578ad8 | 103 |
| expr_207 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x578ad8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x578ad8 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x578ae8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x978860, 8) | — | — |
| stmt_214 | StmtNode | load | 0x578aec | 107 |
| expr_215 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x578aec | 108 |
| expr_217 | ExprNode | (unique, 0x10000132, 8) (unique, 0x10000062, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x578aec | 109 |
| expr_219 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x578aec | 110 |
| expr_221 | ExprNode | (unique, 0x100001ab, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x578aec | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x578af0 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0xffff, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x578af4 | 113 |
| expr_227 | ExprNode | None (ram, 0x578b00, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | return | 0x578afc | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x578afc | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | return | 0x578b04 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x578b04 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57898c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x57898c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x578990 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x578990 | if ((unique, 0x31500, 1)) goto (ram, 0x5789a8, 1) |  | (ram, 0x5789a8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x57899c | (unique, 0x2000, 1) = int_less((const, 0x167, 2), (unique, 0x100001c7, 2)) | (unique, 0x2000, 1) | (const, 0x167, 2), (unique, 0x100001c7, 2) | inferred |
| 5 | 0x57899c | if ((unique, 0x2000, 1)) goto (ram, 0x5789b0, 1) |  | (ram, 0x5789b0, 1), (unique, 0x2000, 1) | inferred |
| 6 | 0x57899c | (unique, 0x100001c7, 2) = cast((register, 0x4008, 2)) | (unique, 0x100001c7, 2) | (register, 0x4008, 2) | inferred |
| 7 | 0x5789a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5789a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x5789ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x5789ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5789b0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x5789b0 | (register, 0x4040, 8) = int_sext((unique, 0x100001c9, 2)) | (register, 0x4040, 8) | (unique, 0x100001c9, 2) | inferred |
| 13 | 0x5789b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 14 | 0x5789b0 | (unique, 0x100001c9, 2) = cast((unique, 0x4c100, 2)) | (unique, 0x100001c9, 2) | (unique, 0x4c100, 2) | inferred |
| 15 | 0x5789bc | (unique, 0x2000, 1) = int_less((const, 0x5, 2), (unique, 0x4c100, 2)) | (unique, 0x2000, 1) | (const, 0x5, 2), (unique, 0x4c100, 2) | inferred |
| 16 | 0x5789bc | if ((unique, 0x2000, 1)) goto (ram, 0x5789c8, 1) |  | (ram, 0x5789c8, 1), (unique, 0x2000, 1) | inferred |
| 17 | 0x5789c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5789c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x5789d0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x5789d4 | (unique, 0x100001bb, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001bb, 4) | (register, 0x4050, 4) | inferred |
| 21 | 0x5789d8 | (register, 0x4058, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 22 | 0x5789d8 | (unique, 0x100001c3, 4) = phi((unique, 0x100001bb, 4), (unique, 0x100001bf, 4)) | (unique, 0x100001c3, 4) | (unique, 0x100001bb, 4), (unique, 0x100001bf, 4) | inferred |
| 23 | 0x5789d8 | (register, 0x4050, 4) = copy((unique, 0x100001c3, 4)) | (register, 0x4050, 4) | (unique, 0x100001c3, 4) | inferred |
| 24 | 0x5789dc | (unique, 0x67500, 8) = int_left((unique, 0x1000003c, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (unique, 0x1000003c, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5789dc | (unique, 0x67600, 8) = int_zext((unique, 0x10000014, 4)) | (unique, 0x67600, 8) | (unique, 0x10000014, 4) | inferred |
| 26 | 0x5789dc | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5789dc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 28 | 0x5789dc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 29 | 0x5789dc | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 30 | 0x5789dc | (unique, 0x10000014, 4) = int_right((register, 0x4050, 4), (const, 0xf, 8)) | (unique, 0x10000014, 4) | (register, 0x4050, 4), (const, 0xf, 8) | inferred |
| 31 | 0x5789dc | (unique, 0x1000003c, 8) = int_and((register, 0x4058, 8), (const, 0xffff, 8)) | (unique, 0x1000003c, 8) | (register, 0x4058, 8), (const, 0xffff, 8) | inferred |
| 32 | 0x5789e0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x5789e0 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 34 | 0x5789e0 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5789e0 | (unique, 0x100001d3, 8) = (unique, 0x100001cb, 8) + (register, 0x4068, 8) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (register, 0x4068, 8) | exact |
| 36 | 0x5789e0 | (unique, 0x100001cb, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000092, 8) | inferred |
| 37 | 0x5789e0 | (unique, 0xe300, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d3, 8) | inferred |
| 38 | 0x5789e4 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 39 | 0x5789e8 | if ((register, 0x108, 1)) goto (ram, 0x5789f8, 1) |  | (ram, 0x5789f8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x5789ec | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 41 | 0x5789f0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 42 | 0x5789f4 | if ((register, 0x108, 1)) goto (ram, 0x5789d8, 1) |  | (ram, 0x5789d8, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5789f4 | (unique, 0x100001bf, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001bf, 4) | (unique, 0x22f00, 4) | inferred |
| 44 | 0x5789fc | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 45 | 0x578a00 | if ((register, 0x108, 1)) goto (ram, 0x578a64, 1) |  | (ram, 0x578a64, 1), (register, 0x108, 1) | inferred |
| 46 | 0x578a04 | (register, 0x4050, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4050, 8) | (unique, 0x7c400, 2) | inferred |
| 47 | 0x578a04 | (unique, 0x7c400, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 48 | 0x578a10 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x578a10 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 50 | 0x578a10 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 51 | 0x578a10 | (unique, 0x10000152, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000072, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 52 | 0x578a10 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 53 | 0x578a10 | (unique, 0x1000016b, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000016b, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 54 | 0x578a10 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000015a, 8), (unique, 0x1000016b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015a, 8), (unique, 0x1000016b, 8), (const, 0x2, 8) | inferred |
| 55 | 0x578a14 | (unique, 0x30800, 1) = int_sless((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x578a14 | if ((unique, 0x30800, 1)) goto (ram, 0x578a6c, 1) |  | (ram, 0x578a6c, 1), (unique, 0x30800, 1) | inferred |
| 57 | 0x578a34 | goto *((unique, 0x4c100, 2)) |  | (unique, 0x4c100, 2) | inferred |
| 58 | 0x578a3c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x578a3c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 60 | 0x578a3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 61 | 0x578a4c | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x969aee, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x969aee, 8) | inferred |
| 62 | 0x578a50 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 63 | 0x578a50 | (unique, 0x100000ba, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x1a2, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x1a2, 8) | inferred |
| 64 | 0x578a50 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 65 | 0x578a50 | (unique, 0x1000017b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 66 | 0x578a50 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 67 | 0x578a54 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 68 | 0x578a58 | if ((register, 0x108, 1)) goto (ram, 0x578af8, 1) |  | (ram, 0x578af8, 1), (register, 0x108, 1) | inferred |
| 69 | 0x578a60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x578a60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x578a68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x578a68 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x578a70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x578a70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x578a78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x578a78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x578a80 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x578a80 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 79 | 0x578a80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 80 | 0x578a90 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x974710, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x974710, 8) | inferred |
| 81 | 0x578a94 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 82 | 0x578a94 | (unique, 0x100000e2, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0xb8, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0xb8, 8) | inferred |
| 83 | 0x578a94 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 84 | 0x578a94 | (unique, 0x1000018b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 85 | 0x578a94 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 86 | 0x578a98 | (register, 0x108, 1) = int_equal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 87 | 0x578a9c | if ((register, 0x108, 1)) goto (ram, 0x578af8, 1) |  | (ram, 0x578af8, 1), (register, 0x108, 1) | inferred |
| 88 | 0x578aa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 89 | 0x578aa4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x578aac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x578aac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 92 | 0x578aac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 93 | 0x578abc | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x976138, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x976138, 8) | inferred |
| 94 | 0x578ac0 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 95 | 0x578ac0 | (unique, 0x1000010a, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 96 | 0x578ac0 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x578ac0 | (unique, 0x1000019b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 98 | 0x578ac0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 99 | 0x578ac4 | (register, 0x108, 1) = int_equal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 100 | 0x578ac8 | if ((register, 0x108, 1)) goto (ram, 0x578af8, 1) |  | (ram, 0x578af8, 1), (register, 0x108, 1) | inferred |
| 101 | 0x578ad0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x578ad0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x578ad8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x578ad8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 105 | 0x578ad8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 106 | 0x578ae8 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x978860, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x978860, 8) | inferred |
| 107 | 0x578aec | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 108 | 0x578aec | (unique, 0x10000132, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4048, 8), (const, 0xd0, 8)) | (unique, 0x10000132, 8) | (unique, 0x10000062, 8), (register, 0x4048, 8), (const, 0xd0, 8) | inferred |
| 109 | 0x578aec | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 110 | 0x578aec | (unique, 0x100001ab, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 111 | 0x578aec | (unique, 0xe300, 8) = ptradd((unique, 0x1000013a, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013a, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 112 | 0x578af0 | (register, 0x108, 1) = int_equal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 113 | 0x578af4 | if ((register, 0x108, 1)) goto (ram, 0x578b00, 1) |  | (ram, 0x578b00, 1), (register, 0x108, 1) | inferred |
| 114 | 0x578afc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 115 | 0x578afc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 116 | 0x578b04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x578b04 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x57898c\n0x578990"]
    BB1["Block 1\n0x5789a8\n0x5789ac"]
    BB2["Block 2\n0x578994\n0x57899c"]
    BB3["Block 3\n0x5789a0\n0x5789a4"]
    BB4["Block 4\n0x5789b0\n0x5789bc"]
    BB5["Block 5\n0x5789c0\n0x5789c4"]
    BB6["Block 6\n0x5789c8\n0x5789d4"]
    BB7["Block 7\n0x5789d8\n0x5789e8"]
    BB8["Block 8\n0x5789ec\n0x5789f4"]
    BB9["Block 9\n0x5789f8\n0x578a00"]
    BB10["Block 10\n0x578a64\n0x578a68"]
    BB11["Block 11\n0x578a04\n0x578a14"]
    BB12["Block 12\n0x578a18\n0x578a34"]
    BB13["Block 13\n0x578a74\n0x578a78"]
    BB14["Block 14\n0x578ad4\n0x578af4"]
    BB15["Block 15\n0x578b00\n0x578b04"]
    BB16["Block 16\n0x578aa8\n0x578ac8"]
    BB17["Block 17\n0x578acc\n0x578ad0"]
    BB18["Block 18\n0x578a7c\n0x578a9c"]
    BB19["Block 19\n0x578aa0\n0x578aa4"]
    BB20["Block 20\n0x578a38\n0x578a58"]
    BB21["Block 21\n0x578a5c\n0x578a60"]
    BB22["Block 22\n0x578af8\n0x578afc"]
    BB23["Block 23\n0x578a6c\n0x578a70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"switch case"| BB20
    BB12 -->|"switch case"| BB18
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57898c | 0x578990 | 0 | 2 |
| 1 | 0x5789a8 | 0x5789ac | 1 | 0 |
| 2 | 0x578994 | 0x57899c | 1 | 2 |
| 3 | 0x5789a0 | 0x5789a4 | 1 | 0 |
| 4 | 0x5789b0 | 0x5789bc | 1 | 2 |
| 5 | 0x5789c0 | 0x5789c4 | 1 | 0 |
| 6 | 0x5789c8 | 0x5789d4 | 1 | 1 |
| 7 | 0x5789d8 | 0x5789e8 | 2 | 2 |
| 8 | 0x5789ec | 0x5789f4 | 1 | 2 |
| 9 | 0x5789f8 | 0x578a00 | 2 | 2 |
| 10 | 0x578a64 | 0x578a68 | 1 | 0 |
| 11 | 0x578a04 | 0x578a14 | 1 | 2 |
| 12 | 0x578a18 | 0x578a34 | 1 | 5 |
| 13 | 0x578a74 | 0x578a78 | 1 | 0 |
| 14 | 0x578ad4 | 0x578af4 | 1 | 2 |
| 15 | 0x578b00 | 0x578b04 | 1 | 0 |
| 16 | 0x578aa8 | 0x578ac8 | 1 | 2 |
| 17 | 0x578acc | 0x578ad0 | 1 | 0 |
| 18 | 0x578a7c | 0x578a9c | 1 | 2 |
| 19 | 0x578aa0 | 0x578aa4 | 1 | 0 |
| 20 | 0x578a38 | 0x578a58 | 1 | 2 |
| 21 | 0x578a5c | 0x578a60 | 1 | 0 |
| 22 | 0x578af8 | 0x578afc | 4 | 0 |
| 23 | 0x578a6c | 0x578a70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x57898c\n0x578993"]
    BB1["Block 1\n0x578994\n0x57899f"]
    BB2["Block 2\n0x5789a0\n0x5789a7"]
    BB3["Block 3\n0x5789a8\n0x5789af"]
    BB4["Block 4\n0x5789b0\n0x5789bf"]
    BB5["Block 5\n0x5789c0\n0x5789c7"]
    BB6["Block 6\n0x5789c8\n0x5789d7"]
    BB7["Block 7\n0x5789d8\n0x5789eb"]
    BB8["Block 8\n0x5789ec\n0x5789f7"]
    BB9["Block 9\n0x5789f8\n0x578a03"]
    BB10["Block 10\n0x578a04\n0x578a17"]
    BB11["Block 11\n0x578a18\n0x578a1f"]
    BB12["Block 12\n0x578a20\n0x578a33"]
    BB13["Block 13\n0x578a34\n0x578a37"]
    BB14["Block 14\n0x578a38\n0x578a5b"]
    BB15["Block 15\n0x578a5c\n0x578a63"]
    BB16["Block 16\n0x578a64\n0x578a6b"]
    BB17["Block 17\n0x578a6c\n0x578a73"]
    BB18["Block 18\n0x578a74\n0x578a7b"]
    BB19["Block 19\n0x578a7c\n0x578a9f"]
    BB20["Block 20\n0x578aa0\n0x578aa7"]
    BB21["Block 21\n0x578aa8\n0x578acb"]
    BB22["Block 22\n0x578acc\n0x578ad3"]
    BB23["Block 23\n0x578ad4\n0x578af7"]
    BB24["Block 24\n0x578af8\n0x578aff"]
    BB25["Block 25\n0x578b00\n0x578b07"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB19
    BB13 -->|"COMPUTED JUMP"| BB21
    BB13 -->|"COMPUTED JUMP"| BB23
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57898c | 0x578993 | 2 |
| 1 | 0x578994 | 0x57899f | 3 |
| 2 | 0x5789a0 | 0x5789a7 | 2 |
| 3 | 0x5789a8 | 0x5789af | 2 |
| 4 | 0x5789b0 | 0x5789bf | 4 |
| 5 | 0x5789c0 | 0x5789c7 | 2 |
| 6 | 0x5789c8 | 0x5789d7 | 4 |
| 7 | 0x5789d8 | 0x5789eb | 5 |
| 8 | 0x5789ec | 0x5789f7 | 3 |
| 9 | 0x5789f8 | 0x578a03 | 3 |
| 10 | 0x578a04 | 0x578a17 | 5 |
| 11 | 0x578a18 | 0x578a1f | 2 |
| 12 | 0x578a20 | 0x578a33 | 5 |
| 13 | 0x578a34 | 0x578a37 | 1 |
| 14 | 0x578a38 | 0x578a5b | 9 |
| 15 | 0x578a5c | 0x578a63 | 2 |
| 16 | 0x578a64 | 0x578a6b | 2 |
| 17 | 0x578a6c | 0x578a73 | 2 |
| 18 | 0x578a74 | 0x578a7b | 2 |
| 19 | 0x578a7c | 0x578a9f | 9 |
| 20 | 0x578aa0 | 0x578aa7 | 2 |
| 21 | 0x578aa8 | 0x578acb | 9 |
| 22 | 0x578acc | 0x578ad3 | 2 |
| 23 | 0x578ad4 | 0x578af7 | 9 |
| 24 | 0x578af8 | 0x578aff | 2 |
| 25 | 0x578b00 | 0x578b07 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 12 | 18 |
| 18 | 19 |
| 12 | 20 |
| 20 | 21 |
| 12 | 22 |
| 11 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 12 | — | 5 | 0..4 | 20, 18, 16, 14, 13 | out_edges=5 |
| jump_table_candidate | 12 | 0x578a34 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GlobalContext | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedSayGlobalContext["CanPedSayGlobalContext"]
    WillPedChatAboutTopic_caller["WillPedChatAboutTopic"]
    WillPedChatAboutTopic_caller --> CanPedSayGlobalContext
    CanPedHoldConversation_caller["CanPedHoldConversation"]
    CanPedHoldConversation_caller --> CanPedSayGlobalContext
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WillPedChatAboutTopic` | `CAEPedSpeechAudioEntity` | `0x578b7c` |
| `CanPedHoldConversation` | `CAEPedSpeechAudioEntity` | `0x578984` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8768c8` | — | — | INDIRECTION | No | Yes |
| `0x8c8000` | — | — | DATA | No | Yes |
| `0x578988` | CAEPedSpeechAudioEntity::CanPedHoldConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578bbc` | CAEPedSpeechAudioEntity::WillPedChatAboutTopic | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578bc4` | CAEPedSpeechAudioEntity::WillPedChatAboutTopic | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578bcc` | CAEPedSpeechAudioEntity::WillPedChatAboutTopic | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578bd4` | CAEPedSpeechAudioEntity::WillPedChatAboutTopic | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578bdc` | CAEPedSpeechAudioEntity::WillPedChatAboutTopic | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578be4` | CAEPedSpeechAudioEntity::WillPedChatAboutTopic | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578bec` | CAEPedSpeechAudioEntity::WillPedChatAboutTopic | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
