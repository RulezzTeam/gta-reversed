# Function: `SetUpConversation`

> **Qualified Name:** `CAEPedSpeechAudioEntity::SetUpConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x577898` |
| **Signature** | `void SetUpConversation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x577898` .. `0x577aaf` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1022
DWARF DIE: 8c3d4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x577898
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void SetUpConversation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:1022
   DWARF DIE: 8c3d4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPedSpeechAudioEntity::SetUpConversation(void)

{
  Int16 IVar1;
  undefined8 uVar2;
  bool bVar3;
  Int32 IVar4;
  uint uVar5;
  Int16 IVar6;
  
  s_Conversation[3][0] = 0;
  s_Conversation[3][1] = 0;
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: Int16 ConversationType@[???] */
  s_Conversation[1][0] = 0;
  s_Conversation[1][1] = 0;
  s_Conversation[2][0] = 0;
  s_Conversation[2][1] = 0;
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
  s_Conversation[0][0] = 0xa5;
  if (s_pConversationPed2->m_nPedType != 5 && s_pConversationPed2->m_nPedType != 0x16) {
    s_Conversation[0][0] = 0xa6;
  }
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
  s_Conversation[0][1] = 0xa5;
  if (s_pConversationPed1->m_nPedType != 5 && s_pConversationPed1->m_nPedType != 0x16) {
    s_Conversation[0][1] = 0xa6;
  }
  IVar4 = CAEAudioUtility::GetRandomNumberInRange(1,10);
  uVar5 = (uint)(short)IVar4;
  if (uVar5 < 0xb) {
    if ((1 << (ulong)(uVar5 & 0x1f) & 0x1eU) == 0) {
      uVar5 = 1 << (ulong)(uVar5 & 0x1f);
      if ((uVar5 & 0x1e0) == 0) {
        if ((uVar5 & 0x600) != 0) {
          s_ConversationLength = 1;
          uVar5 = CAEAudioUtility::GetRandomNumberInRange(0,1);
          IVar6 = 0xaa;
          if ((uVar5 & 0xffff) != 0) {
            IVar6 = 0xab;
          }
          s_Conversation[1][1] = 0xa4;
          s_Conversation[1][0] = IVar6;
        }
      }
      else {
        s_ConversationLength = 2;
        CAEAudioUtility::GetRandomNumberInRange(0,1);
        s_Conversation[1][0] = 0xa9;
        uVar5 = CAEAudioUtility::GetRandomNumberInRange(0,2);
        IVar6 = 0xa1;
        if ((uVar5 & 0xffff) != 1) {
          IVar6 = 0xa3;
        }
        IVar1 = 0xa2;
        if ((uVar5 & 0xffff) != 0) {
          IVar1 = IVar6;
        }
        s_Conversation[1][1] = IVar1;
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
        s_Conversation[2][0] = 0xa7;
        if (s_pConversationPed2->m_nPedType != 5 && s_pConversationPed2->m_nPedType != 0x16) {
          s_Conversation[2][0] = 0xa8;
        }
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
        s_Conversation[2][1] = 0xa7;
        if (s_pConversationPed1->m_nPedType != 5 && s_pConversationPed1->m_nPedType != 0x16) {
          s_Conversation[2][1] = 0xa8;
        }
      }
    }
    else {
      s_ConversationLength = 3;
      uVar5 = CAEAudioUtility::GetRandomNumberInRange(0,1);
      uVar2 = s_Conversation._4_8_;
      bVar3 = (uVar5 & 0xffff) != 0;
      s_Conversation[1][0] = 0xaa;
      if (bVar3) {
        s_Conversation[1][0] = 0xab;
      }
      s_Conversation[1][1] = 0xa1;
      if (bVar3) {
        s_Conversation[1][1] = 0xa2;
      }
      s_Conversation[2][1] = SUB82(uVar2,6);
      s_Conversation[2][0] = 0xa9;
      uVar5 = CAEAudioUtility::GetRandomNumberInRange(0,2);
      IVar6 = 0xa1;
      if ((uVar5 & 0xffff) != 1) {
        IVar6 = 0xa3;
      }
      IVar1 = 0xa2;
      if ((uVar5 & 0xffff) != 0) {
        IVar1 = IVar6;
      }
      s_Conversation[2][1] = IVar1;
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
      s_Conversation[3][0] = 0xa7;
      if (s_pConversationPed2->m_nPedType != 5 && s_pConversationPed2->m_nPedType != 0x16) {
        s_Conversation[3][0] = 0xa8;
      }
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
      s_Conversation[3][1] = 0xa7;
      if (s_pConversationPed1->m_nPedType != 5 && s_pConversationPed1->m_nPedType != 0x16) {
        s_Conversation[3][1] = 0xa8;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5778cc` | **PIECE** | `(ram, 0xcab976, 4)` | `(ram, 0xcab978, 2), (ram, 0xcab976, 2)` | Concatenate two values into a larger one |
| 1 | `0x5778cc` | **COPY** | `(ram, 0xcab976, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x5778cc` | **COPY** | `(ram, 0xcab978, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x5778d0` | **PIECE** | `(ram, 0xcab972, 4)` | `(ram, 0xcab974, 2), (ram, 0xcab972, 2)` | Concatenate two values into a larger one |
| 4 | `0x5778d0` | **PIECE** | `(ram, 0xcab970, 6)` | `(ram, 0xcab972, 4), (ram, 0xcab970, 2)` | Concatenate two values into a larger one |
| 5 | `0x5778d0` | **PIECE** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab970, 6), (ram, 0xcab96e, 2)` | Concatenate two values into a larger one |
| 6 | `0x5778d0` | **COPY** | `(ram, 0xcab96e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 7 | `0x5778d0` | **COPY** | `(ram, 0xcab970, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x5778d0` | **COPY** | `(ram, 0xcab972, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 9 | `0x5778d0` | **COPY** | `(ram, 0xcab974, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x5778d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5778d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcab950, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5778dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 13 | `0x5778e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 14 | `0x5778ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5778ec` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xa5, 2)` | Direct copy/assignment of a value |
| 16 | `0x5778ec` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xa6, 2)` | Direct copy/assignment of a value |
| 17 | `0x5778ec` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5778ec` | **BOOL_AND** | `(unique, 0x10000073, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 19 | `0x5778f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5778f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcab948, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5778f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5778fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 23 | `0x577900` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000077, 1)` | Conditional branch based on boolean condition |
| 24 | `0x577900` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xa5, 2)` | Direct copy/assignment of a value |
| 25 | `0x577900` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xa6, 2)` | Direct copy/assignment of a value |
| 26 | `0x577900` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x577900` | **BOOL_AND** | `(unique, 0x10000077, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 28 | `0x577908` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0xa, 4)` | Direct function call |
| 29 | `0x577908` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x577908` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x577908` | **INDIRECT** | `(ram, 0xcab96a, 2)` | `(unique, 0x34700, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x577908` | **INDIRECT** | `(ram, 0xcab96c, 2)` | `(unique, 0x34700, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x577908` | **INDIRECT** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab96e, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x577908` | **INDIRECT** | `(ram, 0xcab976, 4)` | `(ram, 0xcab976, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x577908` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x57790c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x57790c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x577914` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x7cb00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 39 | `0x577914` | **CBRANCH** | `` | `(ram, 0x577aa0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x577918` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 41 | `0x577918` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x577918` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 43 | `0x57791c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x1e, 4)` | Bitwise AND |
| 44 | `0x577920` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x577920` | **CBRANCH** | `` | `(ram, 0x5779c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x577928` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 47 | `0x577928` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x577928` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 49 | `0x57792c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x1e0, 4)` | Bitwise AND |
| 50 | `0x577930` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x577930` | **CBRANCH** | `` | `(ram, 0x577a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x577948` | **COPY** | `(ram, 0xcab97a, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 53 | `0x57794c` | **CALL** | `` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 54 | `0x57794c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x57794c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x57794c` | **INDIRECT** | `(ram, 0xcab96a, 2)` | `(ram, 0xcab96a, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x57794c` | **INDIRECT** | `(ram, 0xcab96c, 2)` | `(ram, 0xcab96c, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x57794c` | **INDIRECT** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab96e, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x57794c` | **INDIRECT** | `(ram, 0xcab976, 4)` | `(ram, 0xcab976, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x57794c` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x57795c` | **SUBPIECE** | `(ram, 0xcab970, 6)` | `(ram, 0xcab96e, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x57795c` | **PIECE** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab970, 6), (ram, 0xcab96e, 2)` | Concatenate two values into a larger one |
| 63 | `0x57795c` | **COPY** | `(ram, 0xcab96e, 2)` | `(const, 0xa9, 2)` | Direct copy/assignment of a value |
| 64 | `0x577960` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 65 | `0x577960` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x577960` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x577960` | **INDIRECT** | `(ram, 0xcab96a, 2)` | `(ram, 0xcab96a, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x577960` | **INDIRECT** | `(ram, 0xcab96c, 2)` | `(ram, 0xcab96c, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x577960` | **INDIRECT** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab96e, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x577960` | **INDIRECT** | `(ram, 0xcab976, 4)` | `(ram, 0xcab976, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x577960` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x577964` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 73 | `0x57796c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 74 | `0x577978` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x577978` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4040, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x577978` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xa3, 2)` | Direct copy/assignment of a value |
| 77 | `0x577978` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xa1, 2)` | Direct copy/assignment of a value |
| 78 | `0x577980` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 79 | `0x577980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x577984` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x577984` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xa2, 2)` | Direct copy/assignment of a value |
| 82 | `0x577984` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100000cf, 2), (unique, 0x100000d1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x577984` | **COPY** | `(unique, 0x100000cf, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 84 | `0x577984` | **COPY** | `(unique, 0x100000d1, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 85 | `0x577988` | **SUBPIECE** | `(ram, 0xcab96e, 2)` | `(ram, 0xcab96e, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x577988` | **PIECE** | `(ram, 0xcab96e, 4)` | `(ram, 0xcab970, 2), (ram, 0xcab96e, 2)` | Concatenate two values into a larger one |
| 87 | `0x577988` | **COPY** | `(ram, 0xcab970, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 88 | `0x57798c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x57798c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcab950, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x577994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 91 | `0x577998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 92 | `0x5779a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5779a0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xa7, 2)` | Direct copy/assignment of a value |
| 94 | `0x5779a0` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xa8, 2)` | Direct copy/assignment of a value |
| 95 | `0x5779a0` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5779a0` | **BOOL_AND** | `(unique, 0x1000007e, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 97 | `0x5779a4` | **PIECE** | `(ram, 0xcab96e, 6)` | `(ram, 0xcab972, 2), (ram, 0xcab96e, 4)` | Concatenate two values into a larger one |
| 98 | `0x5779a4` | **COPY** | `(ram, 0xcab972, 2)` | `(unique, 0x34700, 2)` | Direct copy/assignment of a value |
| 99 | `0x5779a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x5779a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcab948, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5779ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 102 | `0x5779b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 103 | `0x5779b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000082, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5779b4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xa7, 2)` | Direct copy/assignment of a value |
| 105 | `0x5779b4` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xa8, 2)` | Direct copy/assignment of a value |
| 106 | `0x5779b4` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5779b4` | **BOOL_AND** | `(unique, 0x10000082, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 108 | `0x5779b8` | **PIECE** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab974, 2), (ram, 0xcab96e, 6)` | Concatenate two values into a larger one |
| 109 | `0x5779b8` | **COPY** | `(ram, 0xcab974, 2)` | `(unique, 0x34700, 2)` | Direct copy/assignment of a value |
| 110 | `0x5779bc` | **BRANCH** | `` | `(ram, 0x577aa0, 1)` | Unconditional jump to target address |
| 111 | `0x5779d4` | **COPY** | `(ram, 0xcab97a, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 112 | `0x5779d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 113 | `0x5779d8` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5779d8` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5779d8` | **INDIRECT** | `(ram, 0xcab96a, 2)` | `(ram, 0xcab96a, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5779d8` | **INDIRECT** | `(ram, 0xcab96c, 2)` | `(ram, 0xcab96c, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5779d8` | **INDIRECT** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab96e, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5779d8` | **INDIRECT** | `(ram, 0xcab976, 4)` | `(ram, 0xcab976, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5779d8` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5779d8` | **COPY** | `(unique, 0x100000c7, 8)` | `(ram, 0xcab96e, 8)` | Direct copy/assignment of a value |
| 121 | `0x5779dc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 122 | `0x5779dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x5779ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5779ec` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xaa, 2)` | Direct copy/assignment of a value |
| 125 | `0x5779ec` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xab, 2)` | Direct copy/assignment of a value |
| 126 | `0x5779ec` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5779f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5779f0` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0xa1, 2)` | Direct copy/assignment of a value |
| 129 | `0x5779f0` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xa2, 2)` | Direct copy/assignment of a value |
| 130 | `0x5779f0` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x40b0, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x577a00` | **PIECE** | `(ram, 0xcab96e, 4)` | `(ram, 0xcab970, 2), (ram, 0xcab96e, 2)` | Concatenate two values into a larger one |
| 132 | `0x577a00` | **COPY** | `(ram, 0xcab970, 2)` | `(unique, 0x34700, 2)` | Direct copy/assignment of a value |
| 133 | `0x577a00` | **COPY** | `(ram, 0xcab96e, 2)` | `(unique, 0x34700, 2)` | Direct copy/assignment of a value |
| 134 | `0x577a04` | **SUBPIECE** | `(ram, 0xcab974, 2)` | `(unique, 0x100000c7, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x577a04` | **PIECE** | `(ram, 0xcab96e, 6)` | `(ram, 0xcab972, 2), (ram, 0xcab96e, 4)` | Concatenate two values into a larger one |
| 136 | `0x577a04` | **PIECE** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab974, 2), (ram, 0xcab96e, 6)` | Concatenate two values into a larger one |
| 137 | `0x577a04` | **COPY** | `(ram, 0xcab972, 2)` | `(const, 0xa9, 2)` | Direct copy/assignment of a value |
| 138 | `0x577a08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 139 | `0x577a08` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x577a08` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x577a08` | **INDIRECT** | `(ram, 0xcab96a, 2)` | `(ram, 0xcab96a, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x577a08` | **INDIRECT** | `(ram, 0xcab96c, 2)` | `(ram, 0xcab96c, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x577a08` | **INDIRECT** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab96e, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x577a08` | **INDIRECT** | `(ram, 0xcab976, 4)` | `(ram, 0xcab976, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x577a08` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x577a0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 147 | `0x577a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 148 | `0x577a1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x577a1c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x40b0, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x577a1c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xa3, 2)` | Direct copy/assignment of a value |
| 151 | `0x577a1c` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0xa1, 2)` | Direct copy/assignment of a value |
| 152 | `0x577a24` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 153 | `0x577a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x577a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x577a28` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xa2, 2)` | Direct copy/assignment of a value |
| 156 | `0x577a28` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100000d3, 2), (unique, 0x100000d5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x577a28` | **COPY** | `(unique, 0x100000d3, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 158 | `0x577a28` | **COPY** | `(unique, 0x100000d5, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 159 | `0x577a2c` | **SUBPIECE** | `(ram, 0xcab96e, 6)` | `(ram, 0xcab96e, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x577a2c` | **PIECE** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab974, 2), (ram, 0xcab96e, 6)` | Concatenate two values into a larger one |
| 161 | `0x577a2c` | **COPY** | `(ram, 0xcab974, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 162 | `0x577a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x577a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcab950, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x577a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 165 | `0x577a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 166 | `0x577a44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000008a, 1)` | Conditional branch based on boolean condition |
| 167 | `0x577a44` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xa7, 2)` | Direct copy/assignment of a value |
| 168 | `0x577a44` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xa8, 2)` | Direct copy/assignment of a value |
| 169 | `0x577a44` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x577a44` | **BOOL_AND** | `(unique, 0x1000008a, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 171 | `0x577a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x577a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcab948, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x577a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 174 | `0x577a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 175 | `0x577a58` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000008e, 1)` | Conditional branch based on boolean condition |
| 176 | `0x577a58` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xa7, 2)` | Direct copy/assignment of a value |
| 177 | `0x577a58` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xa8, 2)` | Direct copy/assignment of a value |
| 178 | `0x577a58` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x577a58` | **BOOL_AND** | `(unique, 0x1000008e, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 180 | `0x577a5c` | **PIECE** | `(ram, 0xcab976, 4)` | `(ram, 0xcab978, 2), (ram, 0xcab976, 2)` | Concatenate two values into a larger one |
| 181 | `0x577a5c` | **COPY** | `(ram, 0xcab978, 2)` | `(unique, 0x34700, 2)` | Direct copy/assignment of a value |
| 182 | `0x577a5c` | **COPY** | `(ram, 0xcab976, 2)` | `(unique, 0x34700, 2)` | Direct copy/assignment of a value |
| 183 | `0x577a60` | **BRANCH** | `` | `(ram, 0x577aa0, 1)` | Unconditional jump to target address |
| 184 | `0x577a64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x600, 4)` | Bitwise AND |
| 185 | `0x577a68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x577a68` | **CBRANCH** | `` | `(ram, 0x577aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x577a80` | **COPY** | `(ram, 0xcab97a, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 188 | `0x577a84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 189 | `0x577a84` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x577a84` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x577a84` | **INDIRECT** | `(ram, 0xcab96a, 2)` | `(ram, 0xcab96a, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x577a84` | **INDIRECT** | `(ram, 0xcab96c, 2)` | `(ram, 0xcab96c, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x577a84` | **INDIRECT** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab96e, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x577a84` | **INDIRECT** | `(ram, 0xcab976, 4)` | `(ram, 0xcab976, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x577a84` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x577a88` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 197 | `0x577a88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 198 | `0x577a94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x577a94` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xaa, 2)` | Direct copy/assignment of a value |
| 200 | `0x577a94` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0xab, 2)` | Direct copy/assignment of a value |
| 201 | `0x577a94` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x577a9c` | **SUBPIECE** | `(ram, 0xcab972, 4)` | `(ram, 0xcab96e, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x577a9c` | **PIECE** | `(ram, 0xcab96e, 4)` | `(ram, 0xcab970, 2), (ram, 0xcab96e, 2)` | Concatenate two values into a larger one |
| 204 | `0x577a9c` | **PIECE** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab972, 4), (ram, 0xcab96e, 4)` | Concatenate two values into a larger one |
| 205 | `0x577a9c` | **COPY** | `(ram, 0xcab970, 2)` | `(const, 0xa4, 2)` | Direct copy/assignment of a value |
| 206 | `0x577a9c` | **COPY** | `(ram, 0xcab96e, 2)` | `(unique, 0x34700, 2)` | Direct copy/assignment of a value |
| 207 | `0x577aa0` | **MULTIEQUAL** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x577aa0` | **MULTIEQUAL** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x577aa0` | **MULTIEQUAL** | `(ram, 0xcab96a, 2)` | `(ram, 0xcab96a, 2), (ram, 0xcab96a, 2), (ram, 0xcab96a, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x577aa0` | **MULTIEQUAL** | `(ram, 0xcab96c, 2)` | `(ram, 0xcab96c, 2), (ram, 0xcab96c, 2), (ram, 0xcab96c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x577aa0` | **MULTIEQUAL** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab96e, 8), (ram, 0xcab96e, 8), (ram, 0xcab96e, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x577aa0` | **MULTIEQUAL** | `(ram, 0xcab976, 4)` | `(ram, 0xcab976, 4), (ram, 0xcab976, 4), (ram, 0xcab976, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x577aa0` | **MULTIEQUAL** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x577aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 215 | `0x577aac` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 216 | `0x577aac` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 217 | `0x577aac` | **COPY** | `(ram, 0xcab96a, 2)` | `(ram, 0xcab96a, 2)` | Direct copy/assignment of a value |
| 218 | `0x577aac` | **COPY** | `(ram, 0xcab96c, 2)` | `(ram, 0xcab96c, 2)` | Direct copy/assignment of a value |
| 219 | `0x577aac` | **COPY** | `(ram, 0xcab96e, 8)` | `(ram, 0xcab96e, 8)` | Direct copy/assignment of a value |
| 220 | `0x577aac` | **COPY** | `(ram, 0xcab976, 4)` | `(ram, 0xcab976, 4)` | Direct copy/assignment of a value |
| 221 | `0x577aac` | **COPY** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x108, 1) | ? | — | 394 | 411 | 17 |
| IVar4 | (register, 0x4000, 4) | ? | — | 138 | 639 | 501 |
| uVar5 | (unique, 0x4f200, 4) | ? | — | 166 | 341 | 175 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 140 | 164 | 24 |
| uVar5 | (register, 0x4000, 4) | ? | — | 391 | 392 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 427 | 448 | 21 |
| uVar5 | (register, 0x4000, 4) | ? | — | 356 | 357 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 192 | 214 | 22 |
| IVar6 | (unique, 0x34700, 2) | ? | — | 1035 | 1239 | 204 |
| IVar6 | (unique, 0x34700, 2) | ? | — | 1034 | 1035 | 1 |
| IVar6 | (unique, 0x3b200, 2) | ? | — | 1041 | 1244 | 203 |
| IVar6 | (unique, 0x3b200, 2) | ? | — | 1036 | 1242 | 206 |
| IVar6 | (register, 0x4040, 2) | ? | — | 1041 | 1044 | 3 |
| IVar6 | (register, 0x4040, 2) | ? | — | 1033 | 1035 | 2 |
| IVar6 | (register, 0x4040, 2) | ? | — | 1036 | 1040 | 4 |
| IVar6 | (register, 0x4048, 2) | ? | — | 1036 | 1039 | 3 |
| IVar6 | (register, 0x40b0, 2) | ? | — | 1041 | 1045 | 4 |
| IVar1 | (unique, 0x3b200, 2) | ? | — | 1026 | 1235 | 209 |
| IVar1 | (unique, 0x3b200, 2) | ? | — | 1011 | 1231 | 220 |
| IVar1 | (unique, 0x100000cf, 2) | ? | — | 1011 | 1241 | 230 |
| IVar1 | (unique, 0x100000d1, 2) | ? | — | 1011 | 1242 | 231 |
| IVar1 | (unique, 0x100000d3, 2) | ? | — | 1026 | 1243 | 217 |
| IVar1 | (unique, 0x100000d5, 2) | ? | — | 1026 | 1244 | 218 |
| uVar2 | (unique, 0x100000c7, 8) | ? | — | 1175 | 1240 | 65 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar6 | (unique, 0x34700, 2) | 0x577a94 | COPY@0x577a9c |
| IVar6 | (unique, 0x3b200, 2) | 0x577a1c | COPY@0x577a28 |
| IVar6 | (unique, 0x3b200, 2) | 0x577978 | COPY@0x577984 |
| IVar1 | (unique, 0x3b200, 2) | 0x577a28 | COPY@0x577a2c |
| IVar1 | (unique, 0x3b200, 2) | 0x577984 | COPY@0x577988 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 54

## Decompiler AST

Nodes: 479 | Edges: 478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x577898 | — |
| block_1 | BlockNode | B1 | 0x5778ec | — |
| block_2 | BlockNode | B2 | 0x5778ec | — |
| block_3 | BlockNode | B3 | 0x577900 | — |
| block_4 | BlockNode | B4 | 0x577900 | — |
| block_5 | BlockNode | B5 | 0x577918 | — |
| block_6 | BlockNode | B6 | 0x5779c0 | — |
| block_7 | BlockNode | B7 | 0x5779ec | — |
| block_8 | BlockNode | B8 | 0x5779ec | — |
| block_9 | BlockNode | B9 | 0x5779f0 | — |
| block_10 | BlockNode | B10 | 0x5779f0 | — |
| block_11 | BlockNode | B11 | 0x577a1c | — |
| block_12 | BlockNode | B12 | 0x577a1c | — |
| block_13 | BlockNode | B13 | 0x577a28 | — |
| block_14 | BlockNode | B14 | 0x577a28 | — |
| block_15 | BlockNode | B15 | 0x577a44 | — |
| block_16 | BlockNode | B16 | 0x577a44 | — |
| block_17 | BlockNode | B17 | 0x577a58 | — |
| block_18 | BlockNode | B18 | 0x577a58 | — |
| block_19 | BlockNode | B19 | 0x577924 | — |
| block_20 | BlockNode | B20 | 0x577a64 | — |
| block_21 | BlockNode | B21 | 0x577a6c | — |
| block_22 | BlockNode | B22 | 0x577a94 | — |
| block_23 | BlockNode | B23 | 0x577a94 | — |
| block_24 | BlockNode | B24 | 0x577934 | — |
| block_25 | BlockNode | B25 | 0x577978 | — |
| block_26 | BlockNode | B26 | 0x577978 | — |
| block_27 | BlockNode | B27 | 0x577984 | — |
| block_28 | BlockNode | B28 | 0x577984 | — |
| block_29 | BlockNode | B29 | 0x5779a0 | — |
| block_30 | BlockNode | B30 | 0x5779a0 | — |
| block_31 | BlockNode | B31 | 0x5779b4 | — |
| block_32 | BlockNode | B32 | 0x5779b4 | — |
| block_33 | BlockNode | B33 | 0x577aa0 | — |
| stmt_0 | StmtNode | assignment | 0x5778cc | 0 |
| expr_1 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab978, 2), (ram, 0xcab976, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5778cc | 1 |
| expr_3 | ExprNode | (ram, 0xcab976, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5778cc | 2 |
| expr_5 | ExprNode | (ram, 0xcab978, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5778d0 | 3 |
| expr_7 | ExprNode | (ram, 0xcab972, 4) (ram, 0xcab974, 2), (ram, 0xcab972, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5778d0 | 4 |
| expr_9 | ExprNode | (ram, 0xcab970, 6) (ram, 0xcab972, 4), (ram, 0xcab970, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5778d0 | 5 |
| expr_11 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab970, 6), (ram, 0xcab96e, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5778d0 | 6 |
| expr_13 | ExprNode | (ram, 0xcab96e, 2) (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5778d0 | 7 |
| expr_15 | ExprNode | (ram, 0xcab970, 2) (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5778d0 | 8 |
| expr_17 | ExprNode | (ram, 0xcab972, 2) (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5778d0 | 9 |
| expr_19 | ExprNode | (ram, 0xcab974, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | load | 0x5778d4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5778d4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0xcab950, 8), (const, 0x720, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5778dc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5778e4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5778ec | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x10000073, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5778ec | 15 |
| expr_31 | ExprNode | (register, 0x4040, 2) (const, 0xa5, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5778ec | 16 |
| expr_33 | ExprNode | (unique, 0x34700, 2) (const, 0xa6, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5778ec | 17 |
| expr_35 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5778ec | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5778f4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5778f4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (ram, 0xcab948, 8), (const, 0x720, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5778f8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5778fc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x577900 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x10000077, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x577900 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 2) (const, 0xa5, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x577900 | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 2) (const, 0xa6, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x577900 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x577900 | 27 |
| expr_55 | ExprNode | (unique, 0x10000077, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x577908 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0xa, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x577908 | 29 |
| expr_59 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x8a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x577908 | 30 |
| expr_61 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x8a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x577908 | 31 |
| expr_63 | ExprNode | (ram, 0xcab96a, 2) (unique, 0x34700, 2), (const, 0x8a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x577908 | 32 |
| expr_65 | ExprNode | (ram, 0xcab96c, 2) (unique, 0x34700, 2), (const, 0x8a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x577908 | 33 |
| expr_67 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab96e, 8), (const, 0x8a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x577908 | 34 |
| expr_69 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab976, 4), (const, 0x8a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x577908 | 35 |
| expr_71 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x8a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57790c | 36 |
| expr_73 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x57790c | 37 |
| expr_75 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x577914 | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (unique, 0x7cb00, 4), (const, 0xb, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x577914 | 39 |
| expr_79 | ExprNode | None (ram, 0x577aa0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x577918 | 40 |
| expr_81 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7cb00, 4), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x577918 | 41 |
| expr_83 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x577918 | 42 |
| expr_85 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57791c | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x1e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x577920 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x577920 | 45 |
| expr_91 | ExprNode | None (ram, 0x5779c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x577928 | 46 |
| expr_93 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7cb00, 4), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x577928 | 47 |
| expr_95 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x577928 | 48 |
| expr_97 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57792c | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x1e0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x577930 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x577930 | 51 |
| expr_103 | ExprNode | None (ram, 0x577a64, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x577948 | 52 |
| expr_105 | ExprNode | (ram, 0xcab97a, 2) (const, 0x2, 2) | — | — |
| stmt_106 | StmtNode | call | 0x57794c | 53 |
| expr_107 | ExprNode | None (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x57794c | 54 |
| expr_109 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xb7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57794c | 55 |
| expr_111 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xb7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57794c | 56 |
| expr_113 | ExprNode | (ram, 0xcab96a, 2) (ram, 0xcab96a, 2), (const, 0xb7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57794c | 57 |
| expr_115 | ExprNode | (ram, 0xcab96c, 2) (ram, 0xcab96c, 2), (const, 0xb7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x57794c | 58 |
| expr_117 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab96e, 8), (const, 0xb7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x57794c | 59 |
| expr_119 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab976, 4), (const, 0xb7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57794c | 60 |
| expr_121 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xb7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57795c | 61 |
| expr_123 | ExprNode | (ram, 0xcab970, 6) (ram, 0xcab96e, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x57795c | 62 |
| expr_125 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab970, 6), (ram, 0xcab96e, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x57795c | 63 |
| expr_127 | ExprNode | (ram, 0xcab96e, 2) (const, 0xa9, 2) | — | — |
| stmt_128 | StmtNode | call | 0x577960 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x577960 | 65 |
| expr_131 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xc0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x577960 | 66 |
| expr_133 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xc0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x577960 | 67 |
| expr_135 | ExprNode | (ram, 0xcab96a, 2) (ram, 0xcab96a, 2), (const, 0xc0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x577960 | 68 |
| expr_137 | ExprNode | (ram, 0xcab96c, 2) (ram, 0xcab96c, 2), (const, 0xc0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x577960 | 69 |
| expr_139 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab96e, 8), (const, 0xc0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x577960 | 70 |
| expr_141 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab976, 4), (const, 0xc0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x577960 | 71 |
| expr_143 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xc0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x577964 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57796c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x577978 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x577978 | 75 |
| expr_151 | ExprNode | (unique, 0x3b200, 2) (register, 0x4040, 2), (register, 0x4048, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x577978 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 2) (const, 0xa3, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x577978 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 2) (const, 0xa1, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x577980 | 78 |
| expr_157 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x577980 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x577984 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x577984 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 2) (const, 0xa2, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x577984 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100000cf, 2), (unique, 0x100000d1, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x577984 | 83 |
| expr_167 | ExprNode | (unique, 0x100000cf, 2) (register, 0x4048, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x577984 | 84 |
| expr_169 | ExprNode | (unique, 0x100000d1, 2) (unique, 0x3b200, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x577988 | 85 |
| expr_171 | ExprNode | (ram, 0xcab96e, 2) (ram, 0xcab96e, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x577988 | 86 |
| expr_173 | ExprNode | (ram, 0xcab96e, 4) (ram, 0xcab970, 2), (ram, 0xcab96e, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x577988 | 87 |
| expr_175 | ExprNode | (ram, 0xcab970, 2) (unique, 0x3b200, 2) | — | — |
| stmt_176 | StmtNode | load | 0x57798c | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x57798c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (ram, 0xcab950, 8), (const, 0x720, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x577994 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x577998 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5779a0 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5779a0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 2) (const, 0xa7, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x5779a0 | 94 |
| expr_189 | ExprNode | (unique, 0x34700, 2) (const, 0xa8, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5779a0 | 95 |
| expr_191 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5779a0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000007e, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5779a4 | 97 |
| expr_195 | ExprNode | (ram, 0xcab96e, 6) (ram, 0xcab972, 2), (ram, 0xcab96e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5779a4 | 98 |
| expr_197 | ExprNode | (ram, 0xcab972, 2) (unique, 0x34700, 2) | — | — |
| stmt_198 | StmtNode | load | 0x5779a8 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5779a8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (ram, 0xcab948, 8), (const, 0x720, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5779ac | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5779b0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5779b4 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (unique, 0x10000082, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5779b4 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 2) (const, 0xa7, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x5779b4 | 105 |
| expr_211 | ExprNode | (unique, 0x34700, 2) (const, 0xa8, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x5779b4 | 106 |
| expr_213 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5779b4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000082, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5779b8 | 108 |
| expr_217 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab974, 2), (ram, 0xcab96e, 6) | — | — |
| stmt_218 | StmtNode | assignment | 0x5779b8 | 109 |
| expr_219 | ExprNode | (ram, 0xcab974, 2) (unique, 0x34700, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x5779bc | 110 |
| expr_221 | ExprNode | None (ram, 0x577aa0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5779d4 | 111 |
| expr_223 | ExprNode | (ram, 0xcab97a, 2) (const, 0x3, 2) | — | — |
| stmt_224 | StmtNode | call | 0x5779d8 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5779d8 | 113 |
| expr_227 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x187, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5779d8 | 114 |
| expr_229 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x187, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5779d8 | 115 |
| expr_231 | ExprNode | (ram, 0xcab96a, 2) (ram, 0xcab96a, 2), (const, 0x187, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5779d8 | 116 |
| expr_233 | ExprNode | (ram, 0xcab96c, 2) (ram, 0xcab96c, 2), (const, 0x187, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5779d8 | 117 |
| expr_235 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab96e, 8), (const, 0x187, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5779d8 | 118 |
| expr_237 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab976, 4), (const, 0x187, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5779d8 | 119 |
| expr_239 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x187, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5779d8 | 120 |
| expr_241 | ExprNode | (unique, 0x100000c7, 8) (ram, 0xcab96e, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5779dc | 121 |
| expr_243 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5779dc | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5779ec | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5779ec | 124 |
| expr_249 | ExprNode | (register, 0x4040, 2) (const, 0xaa, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x5779ec | 125 |
| expr_251 | ExprNode | (unique, 0x34700, 2) (const, 0xab, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x5779ec | 126 |
| expr_253 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x5779f0 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5779f0 | 128 |
| expr_257 | ExprNode | (register, 0x40b0, 2) (const, 0xa1, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x5779f0 | 129 |
| expr_259 | ExprNode | (unique, 0x34700, 2) (const, 0xa2, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x5779f0 | 130 |
| expr_261 | ExprNode | (unique, 0x34700, 2) (register, 0x40b0, 2), (unique, 0x34700, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x577a00 | 131 |
| expr_263 | ExprNode | (ram, 0xcab96e, 4) (ram, 0xcab970, 2), (ram, 0xcab96e, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x577a00 | 132 |
| expr_265 | ExprNode | (ram, 0xcab970, 2) (unique, 0x34700, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x577a00 | 133 |
| expr_267 | ExprNode | (ram, 0xcab96e, 2) (unique, 0x34700, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x577a04 | 134 |
| expr_269 | ExprNode | (ram, 0xcab974, 2) (unique, 0x100000c7, 8), (const, 0x6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x577a04 | 135 |
| expr_271 | ExprNode | (ram, 0xcab96e, 6) (ram, 0xcab972, 2), (ram, 0xcab96e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x577a04 | 136 |
| expr_273 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab974, 2), (ram, 0xcab96e, 6) | — | — |
| stmt_274 | StmtNode | assignment | 0x577a04 | 137 |
| expr_275 | ExprNode | (ram, 0xcab972, 2) (const, 0xa9, 2) | — | — |
| stmt_276 | StmtNode | call | 0x577a08 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x577a08 | 139 |
| expr_279 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x1ab, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x577a08 | 140 |
| expr_281 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x1ab, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x577a08 | 141 |
| expr_283 | ExprNode | (ram, 0xcab96a, 2) (ram, 0xcab96a, 2), (const, 0x1ab, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x577a08 | 142 |
| expr_285 | ExprNode | (ram, 0xcab96c, 2) (ram, 0xcab96c, 2), (const, 0x1ab, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x577a08 | 143 |
| expr_287 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab96e, 8), (const, 0x1ab, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x577a08 | 144 |
| expr_289 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab976, 4), (const, 0x1ab, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x577a08 | 145 |
| expr_291 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x1ab, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x577a0c | 146 |
| expr_293 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x577a10 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x577a1c | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x577a1c | 149 |
| expr_299 | ExprNode | (unique, 0x3b200, 2) (register, 0x40b0, 2), (register, 0x4040, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x577a1c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 2) (const, 0xa3, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x577a1c | 151 |
| expr_303 | ExprNode | (register, 0x40b0, 2) (const, 0xa1, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x577a24 | 152 |
| expr_305 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x577a24 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x577a28 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x577a28 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 2) (const, 0xa2, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x577a28 | 156 |
| expr_313 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100000d3, 2), (unique, 0x100000d5, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x577a28 | 157 |
| expr_315 | ExprNode | (unique, 0x100000d3, 2) (register, 0x4048, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x577a28 | 158 |
| expr_317 | ExprNode | (unique, 0x100000d5, 2) (unique, 0x3b200, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x577a2c | 159 |
| expr_319 | ExprNode | (ram, 0xcab96e, 6) (ram, 0xcab96e, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x577a2c | 160 |
| expr_321 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab974, 2), (ram, 0xcab96e, 6) | — | — |
| stmt_322 | StmtNode | assignment | 0x577a2c | 161 |
| expr_323 | ExprNode | (ram, 0xcab974, 2) (unique, 0x3b200, 2) | — | — |
| stmt_324 | StmtNode | load | 0x577a30 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x577a30 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (ram, 0xcab950, 8), (const, 0x720, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x577a38 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x577a3c | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x577a44 | 166 |
| expr_333 | ExprNode | None (const, 0x2, 1), (unique, 0x1000008a, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x577a44 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 2) (const, 0xa7, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x577a44 | 168 |
| expr_337 | ExprNode | (unique, 0x34700, 2) (const, 0xa8, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x577a44 | 169 |
| expr_339 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x577a44 | 170 |
| expr_341 | ExprNode | (unique, 0x1000008a, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | load | 0x577a4c | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x577a4c | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (ram, 0xcab948, 8), (const, 0x720, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x577a50 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x577a54 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x577a58 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (unique, 0x1000008e, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x577a58 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 2) (const, 0xa7, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x577a58 | 177 |
| expr_355 | ExprNode | (unique, 0x34700, 2) (const, 0xa8, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x577a58 | 178 |
| expr_357 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x577a58 | 179 |
| expr_359 | ExprNode | (unique, 0x1000008e, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x577a5c | 180 |
| expr_361 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab978, 2), (ram, 0xcab976, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x577a5c | 181 |
| expr_363 | ExprNode | (ram, 0xcab978, 2) (unique, 0x34700, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x577a5c | 182 |
| expr_365 | ExprNode | (ram, 0xcab976, 2) (unique, 0x34700, 2) | — | — |
| stmt_366 | StmtNode | branch | 0x577a60 | 183 |
| expr_367 | ExprNode | None (ram, 0x577aa0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x577a64 | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x600, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x577a68 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x577a68 | 186 |
| expr_373 | ExprNode | None (ram, 0x577aa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x577a80 | 187 |
| expr_375 | ExprNode | (ram, 0xcab97a, 2) (const, 0x1, 2) | — | — |
| stmt_376 | StmtNode | call | 0x577a84 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x577a84 | 189 |
| expr_379 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x164, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x577a84 | 190 |
| expr_381 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x164, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x577a84 | 191 |
| expr_383 | ExprNode | (ram, 0xcab96a, 2) (ram, 0xcab96a, 2), (const, 0x164, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x577a84 | 192 |
| expr_385 | ExprNode | (ram, 0xcab96c, 2) (ram, 0xcab96c, 2), (const, 0x164, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x577a84 | 193 |
| expr_387 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab96e, 8), (const, 0x164, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x577a84 | 194 |
| expr_389 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab976, 4), (const, 0x164, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x577a84 | 195 |
| expr_391 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x164, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x577a88 | 196 |
| expr_393 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x577a88 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x577a94 | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x577a94 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 2) (const, 0xaa, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x577a94 | 200 |
| expr_401 | ExprNode | (unique, 0x34700, 2) (const, 0xab, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x577a94 | 201 |
| expr_403 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x577a9c | 202 |
| expr_405 | ExprNode | (ram, 0xcab972, 4) (ram, 0xcab96e, 8), (const, 0x4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x577a9c | 203 |
| expr_407 | ExprNode | (ram, 0xcab96e, 4) (ram, 0xcab970, 2), (ram, 0xcab96e, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x577a9c | 204 |
| expr_409 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab972, 4), (ram, 0xcab96e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x577a9c | 205 |
| expr_411 | ExprNode | (ram, 0xcab970, 2) (const, 0xa4, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x577a9c | 206 |
| expr_413 | ExprNode | (ram, 0xcab96e, 2) (unique, 0x34700, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x577aa0 | 207 |
| expr_415 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)... | — | — |
| stmt_416 | StmtNode | assignment | 0x577aa0 | 208 |
| expr_417 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)... | — | — |
| stmt_418 | StmtNode | assignment | 0x577aa0 | 209 |
| expr_419 | ExprNode | (ram, 0xcab96a, 2) (ram, 0xcab96a, 2), (ram, 0xcab96a, 2), (ram, 0xcab96a, 2)... | — | — |
| stmt_420 | StmtNode | assignment | 0x577aa0 | 210 |
| expr_421 | ExprNode | (ram, 0xcab96c, 2) (ram, 0xcab96c, 2), (ram, 0xcab96c, 2), (ram, 0xcab96c, 2)... | — | — |
| stmt_422 | StmtNode | assignment | 0x577aa0 | 211 |
| expr_423 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab96e, 8), (ram, 0xcab96e, 8), (ram, 0xcab96e, 8)... | — | — |
| stmt_424 | StmtNode | assignment | 0x577aa0 | 212 |
| expr_425 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab976, 4), (ram, 0xcab976, 4), (ram, 0xcab976, 4)... | — | — |
| stmt_426 | StmtNode | assignment | 0x577aa0 | 213 |
| expr_427 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xcab97a, 2)... | — | — |
| stmt_428 | StmtNode | return | 0x577aac | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x577aac | 215 |
| expr_431 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x577aac | 216 |
| expr_433 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x577aac | 217 |
| expr_435 | ExprNode | (ram, 0xcab96a, 2) (ram, 0xcab96a, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x577aac | 218 |
| expr_437 | ExprNode | (ram, 0xcab96c, 2) (ram, 0xcab96c, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x577aac | 219 |
| expr_439 | ExprNode | (ram, 0xcab96e, 8) (ram, 0xcab96e, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x577aac | 220 |
| expr_441 | ExprNode | (ram, 0xcab976, 4) (ram, 0xcab976, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x577aac | 221 |
| expr_443 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5778cc | (ram, 0xcab976, 4) = piece((ram, 0xcab978, 2), (ram, 0xcab976, 2)) | (ram, 0xcab976, 4) | (ram, 0xcab978, 2), (ram, 0xcab976, 2) | inferred |
| 1 | 0x5778cc | (ram, 0xcab976, 2) = copy((const, 0x0, 2)) | (ram, 0xcab976, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x5778cc | (ram, 0xcab978, 2) = copy((const, 0x0, 2)) | (ram, 0xcab978, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x5778d0 | (ram, 0xcab972, 4) = piece((ram, 0xcab974, 2), (ram, 0xcab972, 2)) | (ram, 0xcab972, 4) | (ram, 0xcab974, 2), (ram, 0xcab972, 2) | inferred |
| 4 | 0x5778d0 | (ram, 0xcab970, 6) = piece((ram, 0xcab972, 4), (ram, 0xcab970, 2)) | (ram, 0xcab970, 6) | (ram, 0xcab972, 4), (ram, 0xcab970, 2) | inferred |
| 5 | 0x5778d0 | (ram, 0xcab96e, 8) = piece((ram, 0xcab970, 6), (ram, 0xcab96e, 2)) | (ram, 0xcab96e, 8) | (ram, 0xcab970, 6), (ram, 0xcab96e, 2) | inferred |
| 6 | 0x5778d0 | (ram, 0xcab96e, 2) = copy((const, 0x0, 2)) | (ram, 0xcab96e, 2) | (const, 0x0, 2) | inferred |
| 7 | 0x5778d0 | (ram, 0xcab970, 2) = copy((const, 0x0, 2)) | (ram, 0xcab970, 2) | (const, 0x0, 2) | inferred |
| 8 | 0x5778d0 | (ram, 0xcab972, 2) = copy((const, 0x0, 2)) | (ram, 0xcab972, 2) | (const, 0x0, 2) | inferred |
| 9 | 0x5778d0 | (ram, 0xcab974, 2) = copy((const, 0x0, 2)) | (ram, 0xcab974, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x5778d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5778d4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcab950, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (ram, 0xcab950, 8), (const, 0x720, 8) | inferred |
| 12 | 0x5778dc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 13 | 0x5778e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 14 | 0x5778ec | if ((unique, 0x10000073, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000073, 1) | inferred |
| 15 | 0x5778ec | (register, 0x4040, 2) = copy((const, 0xa5, 2)) | (register, 0x4040, 2) | (const, 0xa5, 2) | inferred |
| 16 | 0x5778ec | (unique, 0x34700, 2) = copy((const, 0xa6, 2)) | (unique, 0x34700, 2) | (const, 0xa6, 2) | inferred |
| 17 | 0x5778ec | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 18 | 0x5778ec | (unique, 0x10000073, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000073, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5778f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5778f4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcab948, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (ram, 0xcab948, 8), (const, 0x720, 8) | inferred |
| 21 | 0x5778f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 22 | 0x5778fc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 23 | 0x577900 | if ((unique, 0x10000077, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000077, 1) | inferred |
| 24 | 0x577900 | (register, 0x4040, 2) = copy((const, 0xa5, 2)) | (register, 0x4040, 2) | (const, 0xa5, 2) | inferred |
| 25 | 0x577900 | (unique, 0x34700, 2) = copy((const, 0xa6, 2)) | (unique, 0x34700, 2) | (const, 0xa6, 2) | inferred |
| 26 | 0x577900 | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 27 | 0x577900 | (unique, 0x10000077, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000077, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 28 | 0x577908 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x1, 4), (const, 0xa, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0xa, 4) | inferred |
| 29 | 0x577908 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x8a, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x8a, 4) | inferred |
| 30 | 0x577908 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x8a, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x8a, 4) | inferred |
| 31 | 0x577908 | (ram, 0xcab96a, 2) = indirect((unique, 0x34700, 2), (const, 0x8a, 4)) | (ram, 0xcab96a, 2) | (unique, 0x34700, 2), (const, 0x8a, 4) | inferred |
| 32 | 0x577908 | (ram, 0xcab96c, 2) = indirect((unique, 0x34700, 2), (const, 0x8a, 4)) | (ram, 0xcab96c, 2) | (unique, 0x34700, 2), (const, 0x8a, 4) | inferred |
| 33 | 0x577908 | (ram, 0xcab96e, 8) = indirect((ram, 0xcab96e, 8), (const, 0x8a, 4)) | (ram, 0xcab96e, 8) | (ram, 0xcab96e, 8), (const, 0x8a, 4) | inferred |
| 34 | 0x577908 | (ram, 0xcab976, 4) = indirect((ram, 0xcab976, 4), (const, 0x8a, 4)) | (ram, 0xcab976, 4) | (ram, 0xcab976, 4), (const, 0x8a, 4) | inferred |
| 35 | 0x577908 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x8a, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x8a, 4) | inferred |
| 36 | 0x57790c | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 37 | 0x57790c | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x577914 | (unique, 0x1d00, 1) = int_less((unique, 0x7cb00, 4), (const, 0xb, 4)) | (unique, 0x1d00, 1) | (unique, 0x7cb00, 4), (const, 0xb, 4) | inferred |
| 39 | 0x577914 | if ((unique, 0x1d00, 1)) goto (ram, 0x577aa0, 1) |  | (ram, 0x577aa0, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x577918 | (unique, 0x4ee00, 4) = int_and((unique, 0x7cb00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7cb00, 4), (const, 0x1f, 4) | inferred |
| 41 | 0x577918 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 42 | 0x577918 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 43 | 0x57791c | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x1e, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x1e, 4) | inferred |
| 44 | 0x577920 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 45 | 0x577920 | if ((unique, 0x31300, 1)) goto (ram, 0x5779c0, 1) |  | (ram, 0x5779c0, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x577928 | (unique, 0x4ee00, 4) = int_and((unique, 0x7cb00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7cb00, 4), (const, 0x1f, 4) | inferred |
| 47 | 0x577928 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 48 | 0x577928 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 49 | 0x57792c | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x1e0, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x1e0, 4) | inferred |
| 50 | 0x577930 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 51 | 0x577930 | if ((unique, 0x31500, 1)) goto (ram, 0x577a64, 1) |  | (ram, 0x577a64, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x577948 | (ram, 0xcab97a, 2) = copy((const, 0x2, 2)) | (ram, 0xcab97a, 2) | (const, 0x2, 2) | inferred |
| 53 | 0x57794c | (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 54 | 0x57794c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xb7, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xb7, 4) | inferred |
| 55 | 0x57794c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xb7, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xb7, 4) | inferred |
| 56 | 0x57794c | (ram, 0xcab96a, 2) = indirect((ram, 0xcab96a, 2), (const, 0xb7, 4)) | (ram, 0xcab96a, 2) | (ram, 0xcab96a, 2), (const, 0xb7, 4) | inferred |
| 57 | 0x57794c | (ram, 0xcab96c, 2) = indirect((ram, 0xcab96c, 2), (const, 0xb7, 4)) | (ram, 0xcab96c, 2) | (ram, 0xcab96c, 2), (const, 0xb7, 4) | inferred |
| 58 | 0x57794c | (ram, 0xcab96e, 8) = indirect((ram, 0xcab96e, 8), (const, 0xb7, 4)) | (ram, 0xcab96e, 8) | (ram, 0xcab96e, 8), (const, 0xb7, 4) | inferred |
| 59 | 0x57794c | (ram, 0xcab976, 4) = indirect((ram, 0xcab976, 4), (const, 0xb7, 4)) | (ram, 0xcab976, 4) | (ram, 0xcab976, 4), (const, 0xb7, 4) | inferred |
| 60 | 0x57794c | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xb7, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xb7, 4) | inferred |
| 61 | 0x57795c | (ram, 0xcab970, 6) = subpiece((ram, 0xcab96e, 8), (const, 0x2, 8)) | (ram, 0xcab970, 6) | (ram, 0xcab96e, 8), (const, 0x2, 8) | inferred |
| 62 | 0x57795c | (ram, 0xcab96e, 8) = piece((ram, 0xcab970, 6), (ram, 0xcab96e, 2)) | (ram, 0xcab96e, 8) | (ram, 0xcab970, 6), (ram, 0xcab96e, 2) | inferred |
| 63 | 0x57795c | (ram, 0xcab96e, 2) = copy((const, 0xa9, 2)) | (ram, 0xcab96e, 2) | (const, 0xa9, 2) | inferred |
| 64 | 0x577960 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4) | inferred |
| 65 | 0x577960 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xc0, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xc0, 4) | inferred |
| 66 | 0x577960 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xc0, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xc0, 4) | inferred |
| 67 | 0x577960 | (ram, 0xcab96a, 2) = indirect((ram, 0xcab96a, 2), (const, 0xc0, 4)) | (ram, 0xcab96a, 2) | (ram, 0xcab96a, 2), (const, 0xc0, 4) | inferred |
| 68 | 0x577960 | (ram, 0xcab96c, 2) = indirect((ram, 0xcab96c, 2), (const, 0xc0, 4)) | (ram, 0xcab96c, 2) | (ram, 0xcab96c, 2), (const, 0xc0, 4) | inferred |
| 69 | 0x577960 | (ram, 0xcab96e, 8) = indirect((ram, 0xcab96e, 8), (const, 0xc0, 4)) | (ram, 0xcab96e, 8) | (ram, 0xcab96e, 8), (const, 0xc0, 4) | inferred |
| 70 | 0x577960 | (ram, 0xcab976, 4) = indirect((ram, 0xcab976, 4), (const, 0xc0, 4)) | (ram, 0xcab976, 4) | (ram, 0xcab976, 4), (const, 0xc0, 4) | inferred |
| 71 | 0x577960 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xc0, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xc0, 4) | inferred |
| 72 | 0x577964 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 73 | 0x57796c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 74 | 0x577978 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x577978 | (unique, 0x3b200, 2) = phi((register, 0x4040, 2), (register, 0x4048, 2)) | (unique, 0x3b200, 2) | (register, 0x4040, 2), (register, 0x4048, 2) | inferred |
| 76 | 0x577978 | (register, 0x4048, 2) = copy((const, 0xa3, 2)) | (register, 0x4048, 2) | (const, 0xa3, 2) | inferred |
| 77 | 0x577978 | (register, 0x4040, 2) = copy((const, 0xa1, 2)) | (register, 0x4040, 2) | (const, 0xa1, 2) | inferred |
| 78 | 0x577980 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 79 | 0x577980 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 80 | 0x577984 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x577984 | (register, 0x4048, 2) = copy((const, 0xa2, 2)) | (register, 0x4048, 2) | (const, 0xa2, 2) | inferred |
| 82 | 0x577984 | (unique, 0x3b200, 2) = phi((unique, 0x100000cf, 2), (unique, 0x100000d1, 2)) | (unique, 0x3b200, 2) | (unique, 0x100000cf, 2), (unique, 0x100000d1, 2) | inferred |
| 83 | 0x577984 | (unique, 0x100000cf, 2) = copy((register, 0x4048, 2)) | (unique, 0x100000cf, 2) | (register, 0x4048, 2) | inferred |
| 84 | 0x577984 | (unique, 0x100000d1, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100000d1, 2) | (unique, 0x3b200, 2) | inferred |
| 85 | 0x577988 | (ram, 0xcab96e, 2) = subpiece((ram, 0xcab96e, 8), (const, 0x0, 8)) | (ram, 0xcab96e, 2) | (ram, 0xcab96e, 8), (const, 0x0, 8) | inferred |
| 86 | 0x577988 | (ram, 0xcab96e, 4) = piece((ram, 0xcab970, 2), (ram, 0xcab96e, 2)) | (ram, 0xcab96e, 4) | (ram, 0xcab970, 2), (ram, 0xcab96e, 2) | inferred |
| 87 | 0x577988 | (ram, 0xcab970, 2) = copy((unique, 0x3b200, 2)) | (ram, 0xcab970, 2) | (unique, 0x3b200, 2) | inferred |
| 88 | 0x57798c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x57798c | (unique, 0xc000, 8) = ptrsub((ram, 0xcab950, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (ram, 0xcab950, 8), (const, 0x720, 8) | inferred |
| 90 | 0x577994 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 91 | 0x577998 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 92 | 0x5779a0 | if ((unique, 0x1000007e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000007e, 1) | inferred |
| 93 | 0x5779a0 | (register, 0x4040, 2) = copy((const, 0xa7, 2)) | (register, 0x4040, 2) | (const, 0xa7, 2) | inferred |
| 94 | 0x5779a0 | (unique, 0x34700, 2) = copy((const, 0xa8, 2)) | (unique, 0x34700, 2) | (const, 0xa8, 2) | inferred |
| 95 | 0x5779a0 | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 96 | 0x5779a0 | (unique, 0x1000007e, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000007e, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 97 | 0x5779a4 | (ram, 0xcab96e, 6) = piece((ram, 0xcab972, 2), (ram, 0xcab96e, 4)) | (ram, 0xcab96e, 6) | (ram, 0xcab972, 2), (ram, 0xcab96e, 4) | inferred |
| 98 | 0x5779a4 | (ram, 0xcab972, 2) = copy((unique, 0x34700, 2)) | (ram, 0xcab972, 2) | (unique, 0x34700, 2) | inferred |
| 99 | 0x5779a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x5779a8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcab948, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (ram, 0xcab948, 8), (const, 0x720, 8) | inferred |
| 101 | 0x5779ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 102 | 0x5779b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 103 | 0x5779b4 | if ((unique, 0x10000082, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000082, 1) | inferred |
| 104 | 0x5779b4 | (register, 0x4040, 2) = copy((const, 0xa7, 2)) | (register, 0x4040, 2) | (const, 0xa7, 2) | inferred |
| 105 | 0x5779b4 | (unique, 0x34700, 2) = copy((const, 0xa8, 2)) | (unique, 0x34700, 2) | (const, 0xa8, 2) | inferred |
| 106 | 0x5779b4 | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 107 | 0x5779b4 | (unique, 0x10000082, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000082, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 108 | 0x5779b8 | (ram, 0xcab96e, 8) = piece((ram, 0xcab974, 2), (ram, 0xcab96e, 6)) | (ram, 0xcab96e, 8) | (ram, 0xcab974, 2), (ram, 0xcab96e, 6) | inferred |
| 109 | 0x5779b8 | (ram, 0xcab974, 2) = copy((unique, 0x34700, 2)) | (ram, 0xcab974, 2) | (unique, 0x34700, 2) | inferred |
| 110 | 0x5779bc | branch((ram, 0x577aa0, 1)) |  | (ram, 0x577aa0, 1) | inferred |
| 111 | 0x5779d4 | (ram, 0xcab97a, 2) = copy((const, 0x3, 2)) | (ram, 0xcab97a, 2) | (const, 0x3, 2) | inferred |
| 112 | 0x5779d8 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 113 | 0x5779d8 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x187, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x187, 4) | inferred |
| 114 | 0x5779d8 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x187, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x187, 4) | inferred |
| 115 | 0x5779d8 | (ram, 0xcab96a, 2) = indirect((ram, 0xcab96a, 2), (const, 0x187, 4)) | (ram, 0xcab96a, 2) | (ram, 0xcab96a, 2), (const, 0x187, 4) | inferred |
| 116 | 0x5779d8 | (ram, 0xcab96c, 2) = indirect((ram, 0xcab96c, 2), (const, 0x187, 4)) | (ram, 0xcab96c, 2) | (ram, 0xcab96c, 2), (const, 0x187, 4) | inferred |
| 117 | 0x5779d8 | (ram, 0xcab96e, 8) = indirect((ram, 0xcab96e, 8), (const, 0x187, 4)) | (ram, 0xcab96e, 8) | (ram, 0xcab96e, 8), (const, 0x187, 4) | inferred |
| 118 | 0x5779d8 | (ram, 0xcab976, 4) = indirect((ram, 0xcab976, 4), (const, 0x187, 4)) | (ram, 0xcab976, 4) | (ram, 0xcab976, 4), (const, 0x187, 4) | inferred |
| 119 | 0x5779d8 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x187, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x187, 4) | inferred |
| 120 | 0x5779d8 | (unique, 0x100000c7, 8) = copy((ram, 0xcab96e, 8)) | (unique, 0x100000c7, 8) | (ram, 0xcab96e, 8) | inferred |
| 121 | 0x5779dc | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 122 | 0x5779dc | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 123 | 0x5779ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x5779ec | (register, 0x4040, 2) = copy((const, 0xaa, 2)) | (register, 0x4040, 2) | (const, 0xaa, 2) | inferred |
| 125 | 0x5779ec | (unique, 0x34700, 2) = copy((const, 0xab, 2)) | (unique, 0x34700, 2) | (const, 0xab, 2) | inferred |
| 126 | 0x5779ec | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 127 | 0x5779f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x5779f0 | (register, 0x40b0, 2) = copy((const, 0xa1, 2)) | (register, 0x40b0, 2) | (const, 0xa1, 2) | inferred |
| 129 | 0x5779f0 | (unique, 0x34700, 2) = copy((const, 0xa2, 2)) | (unique, 0x34700, 2) | (const, 0xa2, 2) | inferred |
| 130 | 0x5779f0 | (unique, 0x34700, 2) = phi((register, 0x40b0, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x40b0, 2), (unique, 0x34700, 2) | inferred |
| 131 | 0x577a00 | (ram, 0xcab96e, 4) = piece((ram, 0xcab970, 2), (ram, 0xcab96e, 2)) | (ram, 0xcab96e, 4) | (ram, 0xcab970, 2), (ram, 0xcab96e, 2) | inferred |
| 132 | 0x577a00 | (ram, 0xcab970, 2) = copy((unique, 0x34700, 2)) | (ram, 0xcab970, 2) | (unique, 0x34700, 2) | inferred |
| 133 | 0x577a00 | (ram, 0xcab96e, 2) = copy((unique, 0x34700, 2)) | (ram, 0xcab96e, 2) | (unique, 0x34700, 2) | inferred |
| 134 | 0x577a04 | (ram, 0xcab974, 2) = subpiece((unique, 0x100000c7, 8), (const, 0x6, 4)) | (ram, 0xcab974, 2) | (unique, 0x100000c7, 8), (const, 0x6, 4) | inferred |
| 135 | 0x577a04 | (ram, 0xcab96e, 6) = piece((ram, 0xcab972, 2), (ram, 0xcab96e, 4)) | (ram, 0xcab96e, 6) | (ram, 0xcab972, 2), (ram, 0xcab96e, 4) | inferred |
| 136 | 0x577a04 | (ram, 0xcab96e, 8) = piece((ram, 0xcab974, 2), (ram, 0xcab96e, 6)) | (ram, 0xcab96e, 8) | (ram, 0xcab974, 2), (ram, 0xcab96e, 6) | inferred |
| 137 | 0x577a04 | (ram, 0xcab972, 2) = copy((const, 0xa9, 2)) | (ram, 0xcab972, 2) | (const, 0xa9, 2) | inferred |
| 138 | 0x577a08 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4) | inferred |
| 139 | 0x577a08 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x1ab, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x1ab, 4) | inferred |
| 140 | 0x577a08 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x1ab, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x1ab, 4) | inferred |
| 141 | 0x577a08 | (ram, 0xcab96a, 2) = indirect((ram, 0xcab96a, 2), (const, 0x1ab, 4)) | (ram, 0xcab96a, 2) | (ram, 0xcab96a, 2), (const, 0x1ab, 4) | inferred |
| 142 | 0x577a08 | (ram, 0xcab96c, 2) = indirect((ram, 0xcab96c, 2), (const, 0x1ab, 4)) | (ram, 0xcab96c, 2) | (ram, 0xcab96c, 2), (const, 0x1ab, 4) | inferred |
| 143 | 0x577a08 | (ram, 0xcab96e, 8) = indirect((ram, 0xcab96e, 8), (const, 0x1ab, 4)) | (ram, 0xcab96e, 8) | (ram, 0xcab96e, 8), (const, 0x1ab, 4) | inferred |
| 144 | 0x577a08 | (ram, 0xcab976, 4) = indirect((ram, 0xcab976, 4), (const, 0x1ab, 4)) | (ram, 0xcab976, 4) | (ram, 0xcab976, 4), (const, 0x1ab, 4) | inferred |
| 145 | 0x577a08 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x1ab, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x1ab, 4) | inferred |
| 146 | 0x577a0c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 147 | 0x577a10 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 148 | 0x577a1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 149 | 0x577a1c | (unique, 0x3b200, 2) = phi((register, 0x40b0, 2), (register, 0x4040, 2)) | (unique, 0x3b200, 2) | (register, 0x40b0, 2), (register, 0x4040, 2) | inferred |
| 150 | 0x577a1c | (register, 0x4040, 2) = copy((const, 0xa3, 2)) | (register, 0x4040, 2) | (const, 0xa3, 2) | inferred |
| 151 | 0x577a1c | (register, 0x40b0, 2) = copy((const, 0xa1, 2)) | (register, 0x40b0, 2) | (const, 0xa1, 2) | inferred |
| 152 | 0x577a24 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 153 | 0x577a24 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 154 | 0x577a28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 155 | 0x577a28 | (register, 0x4048, 2) = copy((const, 0xa2, 2)) | (register, 0x4048, 2) | (const, 0xa2, 2) | inferred |
| 156 | 0x577a28 | (unique, 0x3b200, 2) = phi((unique, 0x100000d3, 2), (unique, 0x100000d5, 2)) | (unique, 0x3b200, 2) | (unique, 0x100000d3, 2), (unique, 0x100000d5, 2) | inferred |
| 157 | 0x577a28 | (unique, 0x100000d3, 2) = copy((register, 0x4048, 2)) | (unique, 0x100000d3, 2) | (register, 0x4048, 2) | inferred |
| 158 | 0x577a28 | (unique, 0x100000d5, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100000d5, 2) | (unique, 0x3b200, 2) | inferred |
| 159 | 0x577a2c | (ram, 0xcab96e, 6) = subpiece((ram, 0xcab96e, 8), (const, 0x0, 8)) | (ram, 0xcab96e, 6) | (ram, 0xcab96e, 8), (const, 0x0, 8) | inferred |
| 160 | 0x577a2c | (ram, 0xcab96e, 8) = piece((ram, 0xcab974, 2), (ram, 0xcab96e, 6)) | (ram, 0xcab96e, 8) | (ram, 0xcab974, 2), (ram, 0xcab96e, 6) | inferred |
| 161 | 0x577a2c | (ram, 0xcab974, 2) = copy((unique, 0x3b200, 2)) | (ram, 0xcab974, 2) | (unique, 0x3b200, 2) | inferred |
| 162 | 0x577a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x577a30 | (unique, 0xc000, 8) = ptrsub((ram, 0xcab950, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (ram, 0xcab950, 8), (const, 0x720, 8) | inferred |
| 164 | 0x577a38 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 165 | 0x577a3c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 166 | 0x577a44 | if ((unique, 0x1000008a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000008a, 1) | inferred |
| 167 | 0x577a44 | (register, 0x4040, 2) = copy((const, 0xa7, 2)) | (register, 0x4040, 2) | (const, 0xa7, 2) | inferred |
| 168 | 0x577a44 | (unique, 0x34700, 2) = copy((const, 0xa8, 2)) | (unique, 0x34700, 2) | (const, 0xa8, 2) | inferred |
| 169 | 0x577a44 | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 170 | 0x577a44 | (unique, 0x1000008a, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000008a, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 171 | 0x577a4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x577a4c | (unique, 0xc000, 8) = ptrsub((ram, 0xcab948, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (ram, 0xcab948, 8), (const, 0x720, 8) | inferred |
| 173 | 0x577a50 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 174 | 0x577a54 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 175 | 0x577a58 | if ((unique, 0x1000008e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000008e, 1) | inferred |
| 176 | 0x577a58 | (register, 0x4040, 2) = copy((const, 0xa7, 2)) | (register, 0x4040, 2) | (const, 0xa7, 2) | inferred |
| 177 | 0x577a58 | (unique, 0x34700, 2) = copy((const, 0xa8, 2)) | (unique, 0x34700, 2) | (const, 0xa8, 2) | inferred |
| 178 | 0x577a58 | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 179 | 0x577a58 | (unique, 0x1000008e, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000008e, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 180 | 0x577a5c | (ram, 0xcab976, 4) = piece((ram, 0xcab978, 2), (ram, 0xcab976, 2)) | (ram, 0xcab976, 4) | (ram, 0xcab978, 2), (ram, 0xcab976, 2) | inferred |
| 181 | 0x577a5c | (ram, 0xcab978, 2) = copy((unique, 0x34700, 2)) | (ram, 0xcab978, 2) | (unique, 0x34700, 2) | inferred |
| 182 | 0x577a5c | (ram, 0xcab976, 2) = copy((unique, 0x34700, 2)) | (ram, 0xcab976, 2) | (unique, 0x34700, 2) | inferred |
| 183 | 0x577a60 | branch((ram, 0x577aa0, 1)) |  | (ram, 0x577aa0, 1) | inferred |
| 184 | 0x577a64 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x600, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x600, 4) | inferred |
| 185 | 0x577a68 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 186 | 0x577a68 | if ((unique, 0x31500, 1)) goto (ram, 0x577aa0, 1) |  | (ram, 0x577aa0, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x577a80 | (ram, 0xcab97a, 2) = copy((const, 0x1, 2)) | (ram, 0xcab97a, 2) | (const, 0x1, 2) | inferred |
| 188 | 0x577a84 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 189 | 0x577a84 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x164, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x164, 4) | inferred |
| 190 | 0x577a84 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x164, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x164, 4) | inferred |
| 191 | 0x577a84 | (ram, 0xcab96a, 2) = indirect((ram, 0xcab96a, 2), (const, 0x164, 4)) | (ram, 0xcab96a, 2) | (ram, 0xcab96a, 2), (const, 0x164, 4) | inferred |
| 192 | 0x577a84 | (ram, 0xcab96c, 2) = indirect((ram, 0xcab96c, 2), (const, 0x164, 4)) | (ram, 0xcab96c, 2) | (ram, 0xcab96c, 2), (const, 0x164, 4) | inferred |
| 193 | 0x577a84 | (ram, 0xcab96e, 8) = indirect((ram, 0xcab96e, 8), (const, 0x164, 4)) | (ram, 0xcab96e, 8) | (ram, 0xcab96e, 8), (const, 0x164, 4) | inferred |
| 194 | 0x577a84 | (ram, 0xcab976, 4) = indirect((ram, 0xcab976, 4), (const, 0x164, 4)) | (ram, 0xcab976, 4) | (ram, 0xcab976, 4), (const, 0x164, 4) | inferred |
| 195 | 0x577a84 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x164, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x164, 4) | inferred |
| 196 | 0x577a88 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 197 | 0x577a88 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 198 | 0x577a94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 199 | 0x577a94 | (register, 0x4040, 2) = copy((const, 0xaa, 2)) | (register, 0x4040, 2) | (const, 0xaa, 2) | inferred |
| 200 | 0x577a94 | (unique, 0x34700, 2) = copy((const, 0xab, 2)) | (unique, 0x34700, 2) | (const, 0xab, 2) | inferred |
| 201 | 0x577a94 | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 202 | 0x577a9c | (ram, 0xcab972, 4) = subpiece((ram, 0xcab96e, 8), (const, 0x4, 4)) | (ram, 0xcab972, 4) | (ram, 0xcab96e, 8), (const, 0x4, 4) | inferred |
| 203 | 0x577a9c | (ram, 0xcab96e, 4) = piece((ram, 0xcab970, 2), (ram, 0xcab96e, 2)) | (ram, 0xcab96e, 4) | (ram, 0xcab970, 2), (ram, 0xcab96e, 2) | inferred |
| 204 | 0x577a9c | (ram, 0xcab96e, 8) = piece((ram, 0xcab972, 4), (ram, 0xcab96e, 4)) | (ram, 0xcab96e, 8) | (ram, 0xcab972, 4), (ram, 0xcab96e, 4) | inferred |
| 205 | 0x577a9c | (ram, 0xcab970, 2) = copy((const, 0xa4, 2)) | (ram, 0xcab970, 2) | (const, 0xa4, 2) | inferred |
| 206 | 0x577a9c | (ram, 0xcab96e, 2) = copy((unique, 0x34700, 2)) | (ram, 0xcab96e, 2) | (unique, 0x34700, 2) | inferred |
| 207 | 0x577aa0 | (ram, 0xcab948, 8) = phi((ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0... | inferred |
| 208 | 0x577aa0 | (ram, 0xcab950, 8) = phi((ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0... | inferred |
| 209 | 0x577aa0 | (ram, 0xcab96a, 2) = phi((ram, 0xcab96a, 2), (ram, 0xcab96a, 2), (ram, 0xcab96a, 2), (ram, 0xcab96a, 2), (ram, 0xcab96a, 2)) | (ram, 0xcab96a, 2) | (ram, 0xcab96a, 2), (ram, 0xcab96a, 2), (ram, 0xcab96a, 2), (ram, 0... | inferred |
| 210 | 0x577aa0 | (ram, 0xcab96c, 2) = phi((ram, 0xcab96c, 2), (ram, 0xcab96c, 2), (ram, 0xcab96c, 2), (ram, 0xcab96c, 2), (ram, 0xcab96c, 2)) | (ram, 0xcab96c, 2) | (ram, 0xcab96c, 2), (ram, 0xcab96c, 2), (ram, 0xcab96c, 2), (ram, 0... | inferred |
| 211 | 0x577aa0 | (ram, 0xcab96e, 8) = phi((ram, 0xcab96e, 8), (ram, 0xcab96e, 8), (ram, 0xcab96e, 8), (ram, 0xcab96e, 8), (ram, 0xcab96e, 8)) | (ram, 0xcab96e, 8) | (ram, 0xcab96e, 8), (ram, 0xcab96e, 8), (ram, 0xcab96e, 8), (ram, 0... | inferred |
| 212 | 0x577aa0 | (ram, 0xcab976, 4) = phi((ram, 0xcab976, 4), (ram, 0xcab976, 4), (ram, 0xcab976, 4), (ram, 0xcab976, 4), (ram, 0xcab976, 4)) | (ram, 0xcab976, 4) | (ram, 0xcab976, 4), (ram, 0xcab976, 4), (ram, 0xcab976, 4), (ram, 0... | inferred |
| 213 | 0x577aa0 | (ram, 0xcab97a, 2) = phi((ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xcab97a, 2)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0... | inferred |
| 214 | 0x577aac | return  |  | (const, 0x0, 8) | inferred |
| 215 | 0x577aac | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 216 | 0x577aac | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 217 | 0x577aac | (ram, 0xcab96a, 2) = copy((ram, 0xcab96a, 2)) | (ram, 0xcab96a, 2) | (ram, 0xcab96a, 2) | inferred |
| 218 | 0x577aac | (ram, 0xcab96c, 2) = copy((ram, 0xcab96c, 2)) | (ram, 0xcab96c, 2) | (ram, 0xcab96c, 2) | inferred |
| 219 | 0x577aac | (ram, 0xcab96e, 8) = copy((ram, 0xcab96e, 8)) | (ram, 0xcab96e, 8) | (ram, 0xcab96e, 8) | inferred |
| 220 | 0x577aac | (ram, 0xcab976, 4) = copy((ram, 0xcab976, 4)) | (ram, 0xcab976, 4) | (ram, 0xcab976, 4) | inferred |
| 221 | 0x577aac | (ram, 0xcab97a, 2) = copy((ram, 0xcab97a, 2)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x577898\n0x5778ec"]
    BB1["Block 1\n0x5778ec\n0x5778ec"]
    BB2["Block 2\n0x5778ec\n0x577900"]
    BB3["Block 3\n0x577900\n0x577900"]
    BB4["Block 4\n0x577900\n0x577914"]
    BB5["Block 5\n0x577918\n0x577920"]
    BB6["Block 6\n0x5779c0\n0x5779ec"]
    BB7["Block 7\n0x5779ec\n0x5779ec"]
    BB8["Block 8\n0x5779ec\n0x5779f0"]
    BB9["Block 9\n0x5779f0\n0x5779f0"]
    BB10["Block 10\n0x5779f0\n0x577a1c"]
    BB11["Block 11\n0x577a1c\n0x577a1c"]
    BB12["Block 12\n0x577a1c\n0x577a28"]
    BB13["Block 13\n0x577a28\n0x577a28"]
    BB14["Block 14\n0x577a28\n0x577a44"]
    BB15["Block 15\n0x577a44\n0x577a44"]
    BB16["Block 16\n0x577a44\n0x577a58"]
    BB17["Block 17\n0x577a58\n0x577a58"]
    BB18["Block 18\n0x577a58\n0x577a60"]
    BB19["Block 19\n0x577924\n0x577930"]
    BB20["Block 20\n0x577a64\n0x577a68"]
    BB21["Block 21\n0x577a6c\n0x577a94"]
    BB22["Block 22\n0x577a94\n0x577a94"]
    BB23["Block 23\n0x577a94\n0x577a9c"]
    BB24["Block 24\n0x577934\n0x577978"]
    BB25["Block 25\n0x577978\n0x577978"]
    BB26["Block 26\n0x577978\n0x577984"]
    BB27["Block 27\n0x577984\n0x577984"]
    BB28["Block 28\n0x577984\n0x5779a0"]
    BB29["Block 29\n0x5779a0\n0x5779a0"]
    BB30["Block 30\n0x5779a0\n0x5779b4"]
    BB31["Block 31\n0x5779b4\n0x5779b4"]
    BB32["Block 32\n0x5779b4\n0x5779bc"]
    BB33["Block 33\n0x577aa0\n0x577aac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB33
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB33
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB33
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x577898 | 0x5778ec | 0 | 2 |
| 1 | 0x5778ec | 0x5778ec | 1 | 1 |
| 2 | 0x5778ec | 0x577900 | 2 | 2 |
| 3 | 0x577900 | 0x577900 | 1 | 1 |
| 4 | 0x577900 | 0x577914 | 2 | 2 |
| 5 | 0x577918 | 0x577920 | 1 | 2 |
| 6 | 0x5779c0 | 0x5779ec | 1 | 2 |
| 7 | 0x5779ec | 0x5779ec | 1 | 1 |
| 8 | 0x5779ec | 0x5779f0 | 2 | 2 |
| 9 | 0x5779f0 | 0x5779f0 | 1 | 1 |
| 10 | 0x5779f0 | 0x577a1c | 2 | 2 |
| 11 | 0x577a1c | 0x577a1c | 1 | 1 |
| 12 | 0x577a1c | 0x577a28 | 2 | 2 |
| 13 | 0x577a28 | 0x577a28 | 1 | 1 |
| 14 | 0x577a28 | 0x577a44 | 2 | 2 |
| 15 | 0x577a44 | 0x577a44 | 1 | 1 |
| 16 | 0x577a44 | 0x577a58 | 2 | 2 |
| 17 | 0x577a58 | 0x577a58 | 1 | 1 |
| 18 | 0x577a58 | 0x577a60 | 2 | 1 |
| 19 | 0x577924 | 0x577930 | 1 | 2 |
| 20 | 0x577a64 | 0x577a68 | 1 | 2 |
| 21 | 0x577a6c | 0x577a94 | 1 | 2 |
| 22 | 0x577a94 | 0x577a94 | 1 | 1 |
| 23 | 0x577a94 | 0x577a9c | 2 | 1 |
| 24 | 0x577934 | 0x577978 | 1 | 2 |
| 25 | 0x577978 | 0x577978 | 1 | 1 |
| 26 | 0x577978 | 0x577984 | 2 | 2 |
| 27 | 0x577984 | 0x577984 | 1 | 1 |
| 28 | 0x577984 | 0x5779a0 | 2 | 2 |
| 29 | 0x5779a0 | 0x5779a0 | 1 | 1 |
| 30 | 0x5779a0 | 0x5779b4 | 2 | 2 |
| 31 | 0x5779b4 | 0x5779b4 | 1 | 1 |
| 32 | 0x5779b4 | 0x5779bc | 2 | 1 |
| 33 | 0x577aa0 | 0x577aac | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x577898\n0x577917"]
    BB1["Block 1\n0x577918\n0x577923"]
    BB2["Block 2\n0x577924\n0x577933"]
    BB3["Block 3\n0x577934\n0x5779bf"]
    BB4["Block 4\n0x5779c0\n0x577a63"]
    BB5["Block 5\n0x577a64\n0x577a6b"]
    BB6["Block 6\n0x577a6c\n0x577a9f"]
    BB7["Block 7\n0x577aa0\n0x577aaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x577898 | 0x577917 | 32 |
| 1 | 0x577918 | 0x577923 | 3 |
| 2 | 0x577924 | 0x577933 | 4 |
| 3 | 0x577934 | 0x5779bf | 35 |
| 4 | 0x5779c0 | 0x577a63 | 41 |
| 5 | 0x577a64 | 0x577a6b | 2 |
| 6 | 0x577a6c | 0x577a9f | 13 |
| 7 | 0x577aa0 | 0x577aaf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpConversation["SetUpConversation"]
    RequestPedConversation_caller["RequestPedConversation"]
    RequestPedConversation_caller --> SetUpConversation
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    SetUpConversation -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    SetUpConversation -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    SetUpConversation -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    SetUpConversation -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    SetUpConversation -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    SetUpConversation -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestPedConversation` | `CAEPedSpeechAudioEntity` | `0x577614` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x577908` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57794c` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x577960` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5779d8` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x577a08` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x577a84` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876830` | — | — | INDIRECTION | No | Yes |
| `0x8c7dc0` | — | — | DATA | No | Yes |
| `0x577884` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
