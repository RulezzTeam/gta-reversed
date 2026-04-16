# Function: `CanWePlayGlobalSpeechContext`

> **Qualified Name:** `CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575fc8` |
| **Signature** | `Int16 CanWePlayGlobalSpeechContext(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x575fc8` .. `0x576283` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2598
DWARF DIE: 8c2ad7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 CanWePlayGlobalSpeechContext(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x575fc8
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 CanWePlayGlobalSpeechContext(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: Int16 * | Int16
 * TYPE: long | long
 * TYPE: UInt32 * | UInt32
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:2598
   DWARF DIE: 8c2ad7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 CanWePlayGlobalSpeechContext(CAEPedSpeechAudioEntity * this,
   Int16 GlobalSpeechContext) */

Int16 __thiscall
CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext
          (CAEPedSpeechAudioEntity *this,Int16 GlobalSpeechContext)

{
  Int16 IVar1;
  UInt32 UVar2;
  Int16 *pIVar3;
  long lVar4;
  UInt32 *pUVar5;
  int iVar6;
  int iVar7;
  
                    /* Unresolved local var: Int16 FreeSlot@[???]
                       Unresolved local var: Int16 i@[???] */
  if (s_bPedConversationHappening != '\0') {
                    /* Begin: inline Bool8
                       IsGlobalContextImportantForInterupting(CAEPedSpeechAudioEntity * this, Int16
                       GlobalContext) */
    iVar6 = (int)GlobalSpeechContext;
                    /* Begin: inline Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
    if ((((2 < iVar6 - 0x7dU) && (iVar6 != 0xd)) && (iVar6 != 0xf)) &&
       (0x12 < (ushort)(GlobalSpeechContext - 0x154U))) {
      if (&s_pConversationPed1->m_PedSpeechAudioEntity == this) {
        pIVar3 = &s_pConversationPedSlot1;
      }
      else {
        if (&s_pConversationPed2->m_PedSpeechAudioEntity != this) goto LAB_00576058;
        pIVar3 = &s_pConversationPedSlot2;
      }
      lVar4 = (long)*pIVar3;
      if (lVar4 != -1) goto LAB_005760c4;
    }
  }
LAB_00576058:
                    /* Begin: inline Bool8
                       IsGlobalContextImportantForInterupting(CAEPedSpeechAudioEntity * this, Int16
                       GlobalContext) */
                    /* Begin: inline Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
  if (((((s_bPlayerConversationHappening == '\0') ||
        (iVar6 = (int)GlobalSpeechContext, iVar6 - 0x7dU < 3)) ||
       ((iVar6 == 0xd || ((iVar6 == 0xf || ((ushort)(GlobalSpeechContext - 0x154U) < 0x13)))))) ||
      (lVar4 = (long)s_pConversationPedSlot1, lVar4 == -1)) ||
     (&s_pPlayerConversationPed->m_PedSpeechAudioEntity != this)) {
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
    iVar6 = (int)s_NextSpeechSlot +
            (((int)s_NextSpeechSlot / 5 + ((int)s_NextSpeechSlot >> 0x1f)) -
            (int)((long)s_NextSpeechSlot * 0x66666667 >> 0x3f)) * -5;
    if (s_PedSpeechSlots[(short)iVar6].m_InUse != 0) {
      iVar6 = (s_NextSpeechSlot + 1) % 5;
      if (s_PedSpeechSlots[(short)iVar6].m_InUse != 0) {
        iVar7 = (int)s_NextSpeechSlot;
        iVar6 = (iVar7 + 2) % 5;
        if (s_PedSpeechSlots[(short)iVar6].m_InUse != 0) {
          iVar6 = (iVar7 + 3) % 5;
          if (s_PedSpeechSlots[(short)iVar6].m_InUse != 0) {
            iVar6 = (iVar7 + 4) % 5;
            if (s_PedSpeechSlots[(short)iVar6].m_InUse != 0) {
              return -1;
            }
          }
        }
      }
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar7 = iVar6 + 1;
                    /* Begin: inline UInt32 GetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
    s_NextSpeechSlot =
         (short)iVar7 +
         ((short)(uint)((ulong)((long)iVar7 * 0x66666667) >> 0x21) - (short)(iVar7 >> 0x1f)) * -5;
    if ((ushort)GlobalSpeechContext < 0x168) {
                    /* Begin: inline Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
      if ((ushort)(GlobalSpeechContext - 0x154U) < 0x13) {
        pUVar5 = (UInt32 *)
                 ((long)this->m_NextTimeCanSayPain +
                 ((long)(((ulong)(ushort)GlobalSpeechContext << 0x30) + -0x154000000000000) >> 0x2e)
                 );
      }
      else {
        pUVar5 = gGlobalSpeechContextNextPlayTime + GlobalSpeechContext;
      }
      UVar2 = *pUVar5;
    }
    else {
      UVar2 = 0;
    }
    if (CTimer::m_snTimeInMilliseconds < UVar2) {
      iVar6 = -1;
    }
    return (Int16)iVar6;
  }
LAB_005760c4:
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
  IVar1 = (Int16)lVar4;
  if (s_PedSpeechSlots[lVar4].m_InUse != 4) {
    IVar1 = -1;
  }
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575fd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab968, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x575fd4` | **CBRANCH** | `` | `(ram, 0x576058, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x575fd8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x575fdc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x7d, 4)` | Integer subtraction |
| 4 | `0x575fe0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x575fe4` | **CBRANCH** | `` | `(ram, 0x576058, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x575fe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 7 | `0x575fec` | **CBRANCH** | `` | `(ram, 0x576058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x575ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 9 | `0x575ff4` | **CBRANCH** | `` | `(ram, 0x576058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x575ffc` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x154, 2)` | Integer subtraction |
| 11 | `0x576000` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x12, 2), (unique, 0x10000278, 2)` | Unsigned integer less-than (<) |
| 12 | `0x576000` | **CAST** | `(unique, 0x10000278, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 13 | `0x576004` | **CBRANCH** | `` | `(ram, 0x576058, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x576014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcab948, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x576018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 16 | `0x57601c` | **CBRANCH** | `` | `(ram, 0x576044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x57602c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcab950, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x576030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 19 | `0x576034` | **CBRANCH** | `` | `(ram, 0x576058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x57603c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcab95a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x576040` | **BRANCH** | `` | `(ram, 0x57604c, 1)` | Unconditional jump to target address |
| 22 | `0x576048` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcab958, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x57604c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 24 | `0x57604c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x57604c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x576050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 27 | `0x576054` | **CBRANCH** | `` | `(ram, 0x5760c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x576064` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab969, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x576064` | **CBRANCH** | `` | `(ram, 0x5760e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x576068` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x57606c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x7d, 4)` | Integer subtraction |
| 32 | `0x576070` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 33 | `0x576074` | **CBRANCH** | `` | `(ram, 0x5760e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x576078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 35 | `0x57607c` | **CBRANCH** | `` | `(ram, 0x5760e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x576080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 37 | `0x576084` | **CBRANCH** | `` | `(ram, 0x5760e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x57608c` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x154, 2)` | Integer subtraction |
| 39 | `0x576094` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x1000027a, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 40 | `0x576094` | **CBRANCH** | `` | `(ram, 0x5760e4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x576094` | **CAST** | `(unique, 0x1000027a, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 42 | `0x5760a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xcab958, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5760a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 44 | `0x5760a8` | **CBRANCH** | `` | `(ram, 0x5760e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5760b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcab960, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5760bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 47 | `0x5760c0` | **CBRANCH** | `` | `(ram, 0x5760e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5760c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5760d4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 50 | `0x5760d4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5760d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000194, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5760d4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5760d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 54 | `0x5760dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5760dc` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x5760dc` | **COPY** | `(unique, 0x3cc00, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 57 | `0x5760dc` | **MULTIEQUAL** | `(unique, 0x3cc00, 2)` | `(register, 0x4040, 2), (unique, 0x3cc00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5760e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 59 | `0x5760e0` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x3cc00, 2)` | Direct copy/assignment of a value |
| 60 | `0x5760e0` | **COPY** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2)` | Direct copy/assignment of a value |
| 61 | `0x5760e0` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 62 | `0x5760e0` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 63 | `0x5760e0` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 64 | `0x5760e0` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 65 | `0x5760e0` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 66 | `0x5760e0` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 67 | `0x5760e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 68 | `0x5760f8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x5760fc` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 70 | `0x576108` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x10000048, 4)` | Integer subtraction |
| 71 | `0x576108` | **INT_ADD** | `(register, 0x4050, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | Integer addition |
| 72 | `0x576108` | **SUBPIECE** | `(unique, 0x10000048, 4)` | `(unique, 0x10000264, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x576108` | **INT_SEXT** | `(unique, 0x10000100, 4)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x576108` | **INT_SDIV** | `(unique, 0x10000104, 4)` | `(unique, 0x10000100, 4), (const, 0x5, 4)` | Signed integer division |
| 75 | `0x576108` | **INT_SRIGHT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000100, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 76 | `0x576108` | **INT_SRIGHT** | `(unique, 0x10000264, 8)` | `(register, 0x4050, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 77 | `0x576110` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (unique, 0x100000ec, 4)` | Integer addition |
| 78 | `0x576110` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x576110` | **INT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0x23d00, 4), (const, 0xfffffffb, 4)` | Integer multiplication |
| 80 | `0x576114` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x576114` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x576124` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 83 | `0x576124` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x576124` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019c, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x576124` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x576128` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 87 | `0x576128` | **CBRANCH** | `` | `(ram, 0x576204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x57612c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x576144` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 90 | `0x576148` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x576148` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x576154` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 93 | `0x576154` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x576154` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a4, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x576154` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x576158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 97 | `0x576158` | **CBRANCH** | `` | `(ram, 0x576204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x576160` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Integer addition |
| 99 | `0x576160` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x57617c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 101 | `0x576180` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x576180` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x57618c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 104 | `0x57618c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x57618c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ac, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x57618c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x576190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 108 | `0x576190` | **CBRANCH** | `` | `(ram, 0x576204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x576194` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Integer addition |
| 110 | `0x5761ac` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 111 | `0x5761b0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x5761b0` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x5761bc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 114 | `0x5761bc` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5761bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b4, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5761bc` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5761c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 118 | `0x5761c0` | **CBRANCH** | `` | `(ram, 0x576204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5761c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x4, 4)` | Integer addition |
| 120 | `0x5761e4` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 121 | `0x5761e8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x5761e8` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x5761f4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 124 | `0x5761f4` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5761f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bc, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5761f4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5761f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 128 | `0x5761f8` | **CBRANCH** | `` | `(ram, 0x576204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x576200` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 130 | `0x576200` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 131 | `0x576200` | **COPY** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2)` | Direct copy/assignment of a value |
| 132 | `0x576200` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 133 | `0x576200` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 134 | `0x576200` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 135 | `0x576200` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 136 | `0x576200` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 137 | `0x576200` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 138 | `0x576200` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 139 | `0x576204` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x57620c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x576210` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x576210` | **INT_MULT** | `(register, 0x4070, 8)` | `(unique, 0x70200, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 143 | `0x576224` | **INT_SUB** | `(unique, 0x100000e4, 2)` | `(unique, 0x1000015f, 2), (unique, 0x10000163, 2)` | Integer subtraction |
| 144 | `0x576224` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x1000026c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x576224` | **INT_RIGHT** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000027c, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x576224` | **CAST** | `(unique, 0x1000027c, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 147 | `0x57622c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000dc, 2), (unique, 0x1000018a, 2)` | Integer addition |
| 148 | `0x57622c` | **INT_MULT** | `(unique, 0x1000018a, 2)` | `(unique, 0x100000e4, 2), (const, 0xfffb, 2)` | Integer multiplication |
| 149 | `0x576234` | **COPY** | `(ram, 0xcab940, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 150 | `0x576234` | **SUBPIECE** | `(unique, 0x100000dc, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x576234` | **SUBPIECE** | `(unique, 0x1000015f, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x576234` | **SUBPIECE** | `(unique, 0x10000163, 2)` | `(unique, 0x10000274, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x576234` | **INT_SRIGHT** | `(unique, 0x10000274, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 154 | `0x576238` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000284, 2), (const, 0x168, 2)` | Unsigned integer less-than (<) |
| 155 | `0x576238` | **CBRANCH** | `` | `(ram, 0x576244, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 156 | `0x576238` | **CAST** | `(unique, 0x10000284, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 157 | `0x57623c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x576240` | **BRANCH** | `` | `(ram, 0x576278, 1)` | Unconditional jump to target address |
| 159 | `0x576248` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x154, 2)` | Integer subtraction |
| 160 | `0x576250` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000286, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 161 | `0x576250` | **CBRANCH** | `` | `(ram, 0x576268, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x576250` | **CAST** | `(unique, 0x10000286, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 163 | `0x576258` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x10000131, 8), (const, 0x30, 4)` | Left bit shift |
| 164 | `0x576258` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xfeac000000000000, 8)` | Integer addition |
| 165 | `0x576258` | **INT_ZEXT** | `(unique, 0x10000131, 8)` | `(unique, 0x10000288, 2)` | Zero-extend integer to a larger bit-width |
| 166 | `0x576258` | **CAST** | `(unique, 0x10000288, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 167 | `0x57625c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x1000028a, 8), (const, 0x2e, 4)` | Signed (arithmetic) right bit shift |
| 168 | `0x57625c` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 169 | `0x576260` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x576260` | **INT_ADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (unique, 0x8c00, 8)` | Integer addition |
| 171 | `0x576260` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 172 | `0x576260` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 173 | `0x576264` | **BRANCH** | `` | `(ram, 0x576274, 1)` | Unconditional jump to target address |
| 174 | `0x576270` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x576270` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xcab058, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x576270` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000018c, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x576274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 178 | `0x576274` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x576278` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 180 | `0x576278` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x57627c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 182 | `0x57627c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 183 | `0x57627c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4050, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x576280` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 185 | `0x576280` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x576280` | **COPY** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2)` | Direct copy/assignment of a value |
| 187 | `0x576280` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 188 | `0x576280` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 189 | `0x576280` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 190 | `0x576280` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 191 | `0x576280` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 192 | `0x576280` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 193 | `0x576280` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SREM | Signed integer remainder / modulo |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GlobalSpeechContext | (register, 0x4008, 2) | ? | — | 9 | 1188 | 1179 |
| this | (register, 0x4000, 8) | ? | — | 79 | 1171 | 1092 |
| IVar1 | (unique, 0x3cc00, 2) | ? | — | 787 | 1047 | 260 |
| IVar1 | (unique, 0x3cc00, 2) | ? | — | 1046 | 1047 | 1 |
| IVar1 | (register, 0x4040, 2) | ? | — | 1045 | 1047 | 2 |
| UVar2 | (unique, 0x48f00, 4) | ? | — | 596 | 1037 | 441 |
| UVar2 | (register, 0x4040, 4) | ? | — | 537 | 1037 | 500 |
| UVar2 | (register, 0x4040, 4) | ? | — | 1036 | 1037 | 1 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 113 | 830 | 717 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 110 | 830 | 720 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 614 | 830 | 216 |
| lVar4 | (register, 0x4040, 8) | ? | — | 832 | 1163 | 331 |
| lVar4 | (register, 0x4040, 8) | ? | — | 114 | 832 | 718 |
| lVar4 | (register, 0x4040, 8) | ? | — | 196 | 832 | 636 |
| pUVar5 | (unique, 0x22800, 8) | ? | — | 835 | 1173 | 338 |
| pUVar5 | (unique, 0x23700, 8) | ? | — | 835 | 1191 | 356 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 596 | 835 | 239 |
| iVar6 | (unique, 0x3cc00, 4) | ? | — | 708 | 789 | 81 |
| iVar6 | (unique, 0x3cc00, 4) | ? | — | 549 | 708 | 159 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 288 | 989 | 701 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 331 | 989 | 658 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 376 | 989 | 613 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 417 | 989 | 572 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 462 | 989 | 527 |
| iVar6 | (unique, 0x7cb00, 4) | ? | — | 9 | 41 | 32 |
| iVar6 | (unique, 0x7cb00, 4) | ? | — | 136 | 168 | 32 |
| iVar6 | (register, 0x4050, 4) | ? | — | 487 | 989 | 502 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 487 | 1182 | 695 |
| iVar7 | (register, 0x4058, 4) | ? | — | 349 | 886 | 537 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x3cc00, 2) | 0x5760dc | COPY@0x5760e0 |
| UVar2 | (register, 0x4040, 4) | 0x576278 | INT_LESS@0x576278 |
| pIVar3 | (register, 0x4040, 8) | 0x57604c | LOAD@0x57604c |
| lVar4 | (register, 0x4040, 8) | 0x5760c4 | PTRADD@0x5760d4, SUBPIECE@0x5760dc |
| pUVar5 | (register, 0x4040, 8) | 0x576274 | LOAD@0x576274 |
| iVar6 | (unique, 0x3cc00, 4) | 0x57627c | SUBPIECE@0x576280 |
| iVar6 | (register, 0x4050, 4) | 0x576204 | INT_ADD@0x57620c, MULTIEQUAL@0x57627c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 83

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x575fc8 | — |
| block_1 | BlockNode | B1 | 0x575fd8 | — |
| block_2 | BlockNode | B2 | 0x575fe8 | — |
| block_3 | BlockNode | B3 | 0x575ff0 | — |
| block_4 | BlockNode | B4 | 0x575ff8 | — |
| block_5 | BlockNode | B5 | 0x576008 | — |
| block_6 | BlockNode | B6 | 0x576044 | — |
| block_7 | BlockNode | B7 | 0x576020 | — |
| block_8 | BlockNode | B8 | 0x576038 | — |
| block_9 | BlockNode | B9 | 0x57604c | — |
| block_10 | BlockNode | B10 | 0x576058 | — |
| block_11 | BlockNode | B11 | 0x576068 | — |
| block_12 | BlockNode | B12 | 0x576078 | — |
| block_13 | BlockNode | B13 | 0x576080 | — |
| block_14 | BlockNode | B14 | 0x576088 | — |
| block_15 | BlockNode | B15 | 0x576098 | — |
| block_16 | BlockNode | B16 | 0x5760ac | — |
| block_17 | BlockNode | B17 | 0x5760e4 | — |
| block_18 | BlockNode | B18 | 0x57612c | — |
| block_19 | BlockNode | B19 | 0x57615c | — |
| block_20 | BlockNode | B20 | 0x576194 | — |
| block_21 | BlockNode | B21 | 0x5761c4 | — |
| block_22 | BlockNode | B22 | 0x576204 | — |
| block_23 | BlockNode | B23 | 0x576244 | — |
| block_24 | BlockNode | B24 | 0x576268 | — |
| block_25 | BlockNode | B25 | 0x576254 | — |
| block_26 | BlockNode | B26 | 0x576274 | — |
| block_27 | BlockNode | B27 | 0x57623c | — |
| block_28 | BlockNode | B28 | 0x576278 | — |
| block_29 | BlockNode | B29 | 0x57627c | — |
| block_30 | BlockNode | B30 | 0x57627c | — |
| block_31 | BlockNode | B31 | 0x5761fc | — |
| block_32 | BlockNode | B32 | 0x5760c4 | — |
| block_33 | BlockNode | B33 | 0x5760dc | — |
| block_34 | BlockNode | B34 | 0x5760dc | — |
| stmt_0 | StmtNode | assignment | 0x575fd4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab968, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x575fd4 | 1 |
| expr_3 | ExprNode | None (ram, 0x576058, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x575fd8 | 2 |
| expr_5 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x575fdc | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0x7d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x575fe0 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x575fe4 | 5 |
| expr_11 | ExprNode | None (ram, 0x576058, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x575fe8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0xd, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x575fec | 7 |
| expr_15 | ExprNode | None (ram, 0x576058, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x575ff0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x575ff4 | 9 |
| expr_19 | ExprNode | None (ram, 0x576058, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x575ffc | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x154, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x576000 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (const, 0x12, 2), (unique, 0x10000278, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x576000 | 12 |
| expr_25 | ExprNode | (unique, 0x10000278, 2) (unique, 0x24300, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x576004 | 13 |
| expr_27 | ExprNode | None (ram, 0x576058, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x576014 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (ram, 0xcab948, 8), (const, 0x340, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x576018 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x57601c | 16 |
| expr_33 | ExprNode | None (ram, 0x576044, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57602c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (ram, 0xcab950, 8), (const, 0x340, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x576030 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x576034 | 19 |
| expr_39 | ExprNode | None (ram, 0x576058, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57603c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcab95a, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x576040 | 21 |
| expr_43 | ExprNode | None (ram, 0x57604c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x576048 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcab958, 8) | — | — |
| stmt_46 | StmtNode | load | 0x57604c | 23 |
| expr_47 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57604c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x57604c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x576050 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x576054 | 27 |
| expr_55 | ExprNode | None (ram, 0x5760c4, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x576064 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab969, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x576064 | 29 |
| expr_59 | ExprNode | None (ram, 0x5760e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x576068 | 30 |
| expr_61 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x57606c | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0x7d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x576070 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x576074 | 33 |
| expr_67 | ExprNode | None (ram, 0x5760e4, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x576078 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0xd, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x57607c | 35 |
| expr_71 | ExprNode | None (ram, 0x5760e4, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x576080 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0xf, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x576084 | 37 |
| expr_75 | ExprNode | None (ram, 0x5760e4, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x57608c | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x154, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x576094 | 39 |
| expr_79 | ExprNode | (unique, 0x2000, 1) (unique, 0x1000027a, 2), (const, 0x13, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x576094 | 40 |
| expr_81 | ExprNode | None (ram, 0x5760e4, 1), (unique, 0x2000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x576094 | 41 |
| expr_83 | ExprNode | (unique, 0x1000027a, 2) (unique, 0x24300, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x5760a0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (ram, 0xcab958, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x5760a4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5760a8 | 44 |
| expr_89 | ExprNode | None (ram, 0x5760e4, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5760b8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (ram, 0xcab960, 8), (const, 0x340, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5760bc | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5760c0 | 47 |
| expr_95 | ExprNode | None (ram, 0x5760e4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5760c4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5760d4 | 49 |
| expr_99 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5760d4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000194, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5760d4 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000194, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x5760d4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000234, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5760d8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x4, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x5760dc | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5760dc | 55 |
| expr_111 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5760dc | 56 |
| expr_113 | ExprNode | (unique, 0x3cc00, 2) (const, 0xffff, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x5760dc | 57 |
| expr_115 | ExprNode | (unique, 0x3cc00, 2) (register, 0x4040, 2), (unique, 0x3cc00, 2) | — | — |
| stmt_116 | StmtNode | return | 0x5760e0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x5760e0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 2) (unique, 0x3cc00, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x5760e0 | 60 |
| expr_121 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x5760e0 | 61 |
| expr_123 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5760e0 | 62 |
| expr_125 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5760e0 | 63 |
| expr_127 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x5760e0 | 64 |
| expr_129 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5760e0 | 65 |
| expr_131 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5760e0 | 66 |
| expr_133 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5760e0 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5760f8 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 8) (ram, 0xcab940, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x5760fc | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (const, 0x66666667, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x576108 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x10000048, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x576108 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 4) (unique, 0x10000104, 4), (unique, 0x10000108, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x576108 | 72 |
| expr_145 | ExprNode | (unique, 0x10000048, 4) (unique, 0x10000264, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x576108 | 73 |
| expr_147 | ExprNode | (unique, 0x10000100, 4) (ram, 0xcab940, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x576108 | 74 |
| expr_149 | ExprNode | (unique, 0x10000104, 4) (unique, 0x10000100, 4), (const, 0x5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x576108 | 75 |
| expr_151 | ExprNode | (unique, 0x10000108, 4) (unique, 0x10000100, 4), (const, 0x1f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x576108 | 76 |
| expr_153 | ExprNode | (unique, 0x10000264, 8) (register, 0x4050, 8), (const, 0x3f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x576110 | 77 |
| expr_155 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (unique, 0x100000ec, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x576110 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 4) (ram, 0xcab940, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x576110 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x23d00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x576114 | 80 |
| expr_161 | ExprNode | (register, 0x4068, 8) (unique, 0x7c400, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x576114 | 81 |
| expr_163 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | load | 0x576124 | 82 |
| expr_165 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x576124 | 83 |
| expr_167 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x576124 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019c, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x576124 | 85 |
| expr_171 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x576128 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x576128 | 87 |
| expr_175 | ExprNode | None (ram, 0x576204, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x57612c | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x576144 | 89 |
| expr_179 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x576148 | 90 |
| expr_181 | ExprNode | (register, 0x4068, 8) (unique, 0x7c400, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x576148 | 91 |
| expr_183 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | load | 0x576154 | 92 |
| expr_185 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x576154 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a4, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x576154 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a4, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x576154 | 95 |
| expr_191 | ExprNode | (unique, 0x10000244, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x576158 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x576158 | 97 |
| expr_195 | ExprNode | None (ram, 0x576204, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x576160 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x576160 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 4) (ram, 0xcab940, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x57617c | 100 |
| expr_201 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x576180 | 101 |
| expr_203 | ExprNode | (register, 0x4070, 8) (unique, 0x7c400, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x576180 | 102 |
| expr_205 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | load | 0x57618c | 103 |
| expr_207 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x57618c | 104 |
| expr_209 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x57618c | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ac, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x57618c | 106 |
| expr_213 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x576190 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x576190 | 108 |
| expr_217 | ExprNode | None (ram, 0x576204, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x576194 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5761ac | 110 |
| expr_221 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5761b0 | 111 |
| expr_223 | ExprNode | (register, 0x4068, 8) (unique, 0x7c400, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5761b0 | 112 |
| expr_225 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | load | 0x5761bc | 113 |
| expr_227 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000254, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5761bc | 114 |
| expr_229 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5761bc | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b4, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x5761bc | 116 |
| expr_233 | ExprNode | (unique, 0x10000254, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5761c0 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_236 | StmtNode | branch | 0x5761c0 | 118 |
| expr_237 | ExprNode | None (ram, 0x576204, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5761c4 | 119 |
| expr_239 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5761e4 | 120 |
| expr_241 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5761e8 | 121 |
| expr_243 | ExprNode | (register, 0x4058, 8) (unique, 0x7c400, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x5761e8 | 122 |
| expr_245 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | load | 0x5761f4 | 123 |
| expr_247 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5761f4 | 124 |
| expr_249 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5761f4 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bc, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x5761f4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5761f8 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_256 | StmtNode | branch | 0x5761f8 | 128 |
| expr_257 | ExprNode | None (ram, 0x576204, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | return | 0x576200 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x576200 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x576200 | 131 |
| expr_263 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x576200 | 132 |
| expr_265 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x576200 | 133 |
| expr_267 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x576200 | 134 |
| expr_269 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x576200 | 135 |
| expr_271 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x576200 | 136 |
| expr_273 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x576200 | 137 |
| expr_275 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x576200 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x576204 | 139 |
| expr_279 | ExprNode | (register, 0x4050, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x... | — | — |
| stmt_280 | StmtNode | assignment | 0x57620c | 140 |
| expr_281 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x576210 | 141 |
| expr_283 | ExprNode | (unique, 0x70200, 8) (unique, 0x22f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x576210 | 142 |
| expr_285 | ExprNode | (register, 0x4070, 8) (unique, 0x70200, 8), (const, 0x66666667, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x576224 | 143 |
| expr_287 | ExprNode | (unique, 0x100000e4, 2) (unique, 0x1000015f, 2), (unique, 0x10000163, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x576224 | 144 |
| expr_289 | ExprNode | (register, 0x4070, 4) (unique, 0x1000026c, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x576224 | 145 |
| expr_291 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000027c, 8), (const, 0x21, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x576224 | 146 |
| expr_293 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4070, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x57622c | 147 |
| expr_295 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000dc, 2), (unique, 0x1000018a, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x57622c | 148 |
| expr_297 | ExprNode | (unique, 0x1000018a, 2) (unique, 0x100000e4, 2), (const, 0xfffb, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x576234 | 149 |
| expr_299 | ExprNode | (ram, 0xcab940, 2) (unique, 0x74a00, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x576234 | 150 |
| expr_301 | ExprNode | (unique, 0x100000dc, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x576234 | 151 |
| expr_303 | ExprNode | (unique, 0x1000015f, 2) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x576234 | 152 |
| expr_305 | ExprNode | (unique, 0x10000163, 2) (unique, 0x10000274, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x576234 | 153 |
| expr_307 | ExprNode | (unique, 0x10000274, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x576238 | 154 |
| expr_309 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000284, 2), (const, 0x168, 2) | — | — |
| stmt_310 | StmtNode | branch | 0x576238 | 155 |
| expr_311 | ExprNode | None (ram, 0x576244, 1), (unique, 0x2000, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x576238 | 156 |
| expr_313 | ExprNode | (unique, 0x10000284, 2) (register, 0x4008, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x57623c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x576240 | 158 |
| expr_317 | ExprNode | None (ram, 0x576278, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x576248 | 159 |
| expr_319 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x154, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x576250 | 160 |
| expr_321 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000286, 2), (const, 0x13, 2) | — | — |
| stmt_322 | StmtNode | branch | 0x576250 | 161 |
| expr_323 | ExprNode | None (ram, 0x576268, 1), (unique, 0x1d00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x576250 | 162 |
| expr_325 | ExprNode | (unique, 0x10000286, 2) (unique, 0x24300, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x576258 | 163 |
| expr_327 | ExprNode | (unique, 0x8800, 8) (unique, 0x10000131, 8), (const, 0x30, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x576258 | 164 |
| expr_329 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xfeac000000000000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x576258 | 165 |
| expr_331 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000288, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x576258 | 166 |
| expr_333 | ExprNode | (unique, 0x10000288, 2) (register, 0x4008, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x57625c | 167 |
| expr_335 | ExprNode | (unique, 0x8c00, 8) (unique, 0x1000028a, 8), (const, 0x2e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x57625c | 168 |
| expr_337 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x24100, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x576260 | 169 |
| expr_339 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x576260 | 170 |
| expr_341 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (unique, 0x8c00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x576260 | 171 |
| expr_343 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x576260 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x576264 | 173 |
| expr_347 | ExprNode | None (ram, 0x576274, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x576270 | 174 |
| expr_349 | ExprNode | (unique, 0xb500, 8) (register, 0x4008, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x576270 | 175 |
| expr_351 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0xcab058, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x576270 | 176 |
| expr_353 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000018c, 8), (unique, 0xb500, 8), (const, 0x... | — | — |
| stmt_354 | StmtNode | load | 0x576274 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x576274 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x22800, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x576278 | 179 |
| expr_359 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (register, 0x4040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x576278 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x57627c | 181 |
| expr_363 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x57627c | 182 |
| expr_365 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x57627c | 183 |
| expr_367 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4050, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_368 | StmtNode | return | 0x576280 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x576280 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 2) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x576280 | 186 |
| expr_373 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x576280 | 187 |
| expr_375 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x576280 | 188 |
| expr_377 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x576280 | 189 |
| expr_379 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x576280 | 190 |
| expr_381 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x576280 | 191 |
| expr_383 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x576280 | 192 |
| expr_385 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x576280 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x575fd4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab968, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab968, 1), (const, 0x0, 1) | inferred |
| 1 | 0x575fd4 | if ((unique, 0x31500, 1)) goto (ram, 0x576058, 1) |  | (ram, 0x576058, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x575fd8 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 3 | 0x575fdc | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x7d, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x7d, 4) | exact |
| 4 | 0x575fe0 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 5 | 0x575fe4 | if ((register, 0x105, 1)) goto (ram, 0x576058, 1) |  | (ram, 0x576058, 1), (register, 0x105, 1) | inferred |
| 6 | 0x575fe8 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0xd, 4) | inferred |
| 7 | 0x575fec | if ((register, 0x108, 1)) goto (ram, 0x576058, 1) |  | (ram, 0x576058, 1), (register, 0x108, 1) | inferred |
| 8 | 0x575ff0 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0xf, 4) | inferred |
| 9 | 0x575ff4 | if ((register, 0x108, 1)) goto (ram, 0x576058, 1) |  | (ram, 0x576058, 1), (register, 0x108, 1) | inferred |
| 10 | 0x575ffc | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x154, 2) | exact |
| 11 | 0x576000 | (register, 0x105, 1) = int_less((const, 0x12, 2), (unique, 0x10000278, 2)) | (register, 0x105, 1) | (const, 0x12, 2), (unique, 0x10000278, 2) | inferred |
| 12 | 0x576000 | (unique, 0x10000278, 2) = cast((unique, 0x24300, 2)) | (unique, 0x10000278, 2) | (unique, 0x24300, 2) | inferred |
| 13 | 0x576004 | if ((register, 0x105, 1)) goto (ram, 0x576058, 1) |  | (ram, 0x576058, 1), (register, 0x105, 1) | inferred |
| 14 | 0x576014 | (unique, 0x23700, 8) = ptrsub((ram, 0xcab948, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (ram, 0xcab948, 8), (const, 0x340, 8) | inferred |
| 15 | 0x576018 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x57601c | if ((register, 0x108, 1)) goto (ram, 0x576044, 1) |  | (ram, 0x576044, 1), (register, 0x108, 1) | inferred |
| 17 | 0x57602c | (unique, 0x23700, 8) = ptrsub((ram, 0xcab950, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (ram, 0xcab950, 8), (const, 0x340, 8) | inferred |
| 18 | 0x576030 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x576034 | if ((register, 0x108, 1)) goto (ram, 0x576058, 1) |  | (ram, 0x576058, 1), (register, 0x108, 1) | inferred |
| 20 | 0x57603c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcab95a, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcab95a, 8) | inferred |
| 21 | 0x576040 | branch((ram, 0x57604c, 1)) |  | (ram, 0x57604c, 1) | inferred |
| 22 | 0x576048 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcab958, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcab958, 8) | inferred |
| 23 | 0x57604c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 24 | 0x57604c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 25 | 0x57604c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x576050 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 27 | 0x576054 | if ((register, 0x108, 1)) goto (ram, 0x5760c4, 1) |  | (ram, 0x5760c4, 1), (register, 0x108, 1) | inferred |
| 28 | 0x576064 | (unique, 0x31500, 1) = int_equal((ram, 0xcab969, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab969, 1), (const, 0x0, 1) | inferred |
| 29 | 0x576064 | if ((unique, 0x31500, 1)) goto (ram, 0x5760e4, 1) |  | (ram, 0x5760e4, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x576068 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 31 | 0x57606c | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x7d, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x7d, 4) | exact |
| 32 | 0x576070 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 33 | 0x576074 | if ((register, 0x105, 1)) goto (ram, 0x5760e4, 1) |  | (ram, 0x5760e4, 1), (register, 0x105, 1) | inferred |
| 34 | 0x576078 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0xd, 4) | inferred |
| 35 | 0x57607c | if ((register, 0x108, 1)) goto (ram, 0x5760e4, 1) |  | (ram, 0x5760e4, 1), (register, 0x108, 1) | inferred |
| 36 | 0x576080 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0xf, 4) | inferred |
| 37 | 0x576084 | if ((register, 0x108, 1)) goto (ram, 0x5760e4, 1) |  | (ram, 0x5760e4, 1), (register, 0x108, 1) | inferred |
| 38 | 0x57608c | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x154, 2) | exact |
| 39 | 0x576094 | (unique, 0x2000, 1) = int_less((unique, 0x1000027a, 2), (const, 0x13, 2)) | (unique, 0x2000, 1) | (unique, 0x1000027a, 2), (const, 0x13, 2) | inferred |
| 40 | 0x576094 | if ((unique, 0x2000, 1)) goto (ram, 0x5760e4, 1) |  | (ram, 0x5760e4, 1), (unique, 0x2000, 1) | inferred |
| 41 | 0x576094 | (unique, 0x1000027a, 2) = cast((unique, 0x24300, 2)) | (unique, 0x1000027a, 2) | (unique, 0x24300, 2) | inferred |
| 42 | 0x5760a0 | (register, 0x4040, 8) = int_sext((ram, 0xcab958, 2)) | (register, 0x4040, 8) | (ram, 0xcab958, 2) | inferred |
| 43 | 0x5760a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 44 | 0x5760a8 | if ((register, 0x108, 1)) goto (ram, 0x5760e4, 1) |  | (ram, 0x5760e4, 1), (register, 0x108, 1) | inferred |
| 45 | 0x5760b8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcab960, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (ram, 0xcab960, 8), (const, 0x340, 8) | inferred |
| 46 | 0x5760bc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x5760c0 | if ((register, 0x108, 1)) goto (ram, 0x5760e4, 1) |  | (ram, 0x5760e4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5760c4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x5760d4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 50 | 0x5760d4 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 51 | 0x5760d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000194, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000194, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 52 | 0x5760d4 | (unique, 0x10000234, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5760d8 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x4, 2) | inferred |
| 54 | 0x5760dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x5760dc | (register, 0x4040, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 56 | 0x5760dc | (unique, 0x3cc00, 2) = copy((const, 0xffff, 2)) | (unique, 0x3cc00, 2) | (const, 0xffff, 2) | inferred |
| 57 | 0x5760dc | (unique, 0x3cc00, 2) = phi((register, 0x4040, 2), (unique, 0x3cc00, 2)) | (unique, 0x3cc00, 2) | (register, 0x4040, 2), (unique, 0x3cc00, 2) | inferred |
| 58 | 0x5760e0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 59 | 0x5760e0 | (register, 0x4000, 2) = copy((unique, 0x3cc00, 2)) | (register, 0x4000, 2) | (unique, 0x3cc00, 2) | inferred |
| 60 | 0x5760e0 | (ram, 0xcab940, 2) = copy((ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2) | inferred |
| 61 | 0x5760e0 | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 62 | 0x5760e0 | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 63 | 0x5760e0 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 64 | 0x5760e0 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 65 | 0x5760e0 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 66 | 0x5760e0 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 67 | 0x5760e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 68 | 0x5760f8 | (register, 0x4058, 8) = int_sext((ram, 0xcab940, 2)) | (register, 0x4058, 8) | (ram, 0xcab940, 2) | inferred |
| 69 | 0x5760fc | (register, 0x4050, 8) = int_mult((register, 0x4058, 8), (const, 0x66666667, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0x66666667, 8) | inferred |
| 70 | 0x576108 | (unique, 0x23d00, 4) = (register, 0x4050, 4) - (unique, 0x10000048, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x10000048, 4) | exact |
| 71 | 0x576108 | (register, 0x4050, 4) = (unique, 0x10000104, 4) + (unique, 0x10000108, 4) | (register, 0x4050, 4) | (unique, 0x10000104, 4), (unique, 0x10000108, 4) | exact |
| 72 | 0x576108 | (unique, 0x10000048, 4) = subpiece((unique, 0x10000264, 8), (const, 0x0, 4)) | (unique, 0x10000048, 4) | (unique, 0x10000264, 8), (const, 0x0, 4) | inferred |
| 73 | 0x576108 | (unique, 0x10000100, 4) = int_sext((ram, 0xcab940, 2)) | (unique, 0x10000100, 4) | (ram, 0xcab940, 2) | inferred |
| 74 | 0x576108 | (unique, 0x10000104, 4) = int_sdiv((unique, 0x10000100, 4), (const, 0x5, 4)) | (unique, 0x10000104, 4) | (unique, 0x10000100, 4), (const, 0x5, 4) | inferred |
| 75 | 0x576108 | (unique, 0x10000108, 4) = int_sright((unique, 0x10000100, 4), (const, 0x1f, 4)) | (unique, 0x10000108, 4) | (unique, 0x10000100, 4), (const, 0x1f, 4) | inferred |
| 76 | 0x576108 | (unique, 0x10000264, 8) = int_sright((register, 0x4050, 8), (const, 0x3f, 4)) | (unique, 0x10000264, 8) | (register, 0x4050, 8), (const, 0x3f, 4) | inferred |
| 77 | 0x576110 | (unique, 0x79a00, 4) = (register, 0x4058, 4) + (unique, 0x100000ec, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (unique, 0x100000ec, 4) | exact |
| 78 | 0x576110 | (register, 0x4058, 4) = int_sext((ram, 0xcab940, 2)) | (register, 0x4058, 4) | (ram, 0xcab940, 2) | inferred |
| 79 | 0x576110 | (unique, 0x100000ec, 4) = int_mult((unique, 0x23d00, 4), (const, 0xfffffffb, 4)) | (unique, 0x100000ec, 4) | (unique, 0x23d00, 4), (const, 0xfffffffb, 4) | inferred |
| 80 | 0x576114 | (register, 0x4068, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4068, 8) | (unique, 0x7c400, 2) | inferred |
| 81 | 0x576114 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x576124 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 83 | 0x576124 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 84 | 0x576124 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019c, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 85 | 0x576124 | (unique, 0x1000023c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 86 | 0x576128 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 87 | 0x576128 | if ((unique, 0x31500, 1)) goto (ram, 0x576204, 1) |  | (ram, 0x576204, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x57612c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 89 | 0x576144 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 90 | 0x576148 | (register, 0x4068, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4068, 8) | (unique, 0x7c400, 2) | inferred |
| 91 | 0x576148 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x576154 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 93 | 0x576154 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 94 | 0x576154 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a4, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a4, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 95 | 0x576154 | (unique, 0x10000244, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 96 | 0x576158 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 97 | 0x576158 | if ((unique, 0x31500, 1)) goto (ram, 0x576204, 1) |  | (ram, 0x576204, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x576160 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x2, 4) | exact |
| 99 | 0x576160 | (register, 0x4058, 4) = int_sext((ram, 0xcab940, 2)) | (register, 0x4058, 4) | (ram, 0xcab940, 2) | inferred |
| 100 | 0x57617c | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 101 | 0x576180 | (register, 0x4070, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4070, 8) | (unique, 0x7c400, 2) | inferred |
| 102 | 0x576180 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x57618c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 104 | 0x57618c | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 105 | 0x57618c | (unique, 0xe300, 8) = ptradd((unique, 0x100001ac, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ac, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 106 | 0x57618c | (unique, 0x1000024c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 107 | 0x576190 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 108 | 0x576190 | if ((unique, 0x31500, 1)) goto (ram, 0x576204, 1) |  | (ram, 0x576204, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x576194 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x3, 4) | exact |
| 110 | 0x5761ac | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 111 | 0x5761b0 | (register, 0x4068, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4068, 8) | (unique, 0x7c400, 2) | inferred |
| 112 | 0x5761b0 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x5761bc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 114 | 0x5761bc | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 115 | 0x5761bc | (unique, 0xe300, 8) = ptradd((unique, 0x100001b4, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b4, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 116 | 0x5761bc | (unique, 0x10000254, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5761c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 118 | 0x5761c0 | if ((unique, 0x31500, 1)) goto (ram, 0x576204, 1) |  | (ram, 0x576204, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x5761c4 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x4, 4) | exact |
| 120 | 0x5761e4 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 121 | 0x5761e8 | (register, 0x4058, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4058, 8) | (unique, 0x7c400, 2) | inferred |
| 122 | 0x5761e8 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x5761f4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 124 | 0x5761f4 | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 125 | 0x5761f4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bc, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 126 | 0x5761f4 | (unique, 0x1000025c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5761f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 128 | 0x5761f8 | if ((unique, 0x31500, 1)) goto (ram, 0x576204, 1) |  | (ram, 0x576204, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x576200 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 130 | 0x576200 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 131 | 0x576200 | (ram, 0xcab940, 2) = copy((ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2) | inferred |
| 132 | 0x576200 | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 133 | 0x576200 | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 134 | 0x576200 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 135 | 0x576200 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 136 | 0x576200 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 137 | 0x576200 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 138 | 0x576200 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 139 | 0x576204 | (register, 0x4050, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (register, 0x4050, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (... | inferred |
| 140 | 0x57620c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 141 | 0x576210 | (unique, 0x70200, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x70200, 8) | (unique, 0x22f00, 4) | inferred |
| 142 | 0x576210 | (register, 0x4070, 8) = int_mult((unique, 0x70200, 8), (const, 0x66666667, 8)) | (register, 0x4070, 8) | (unique, 0x70200, 8), (const, 0x66666667, 8) | inferred |
| 143 | 0x576224 | (unique, 0x100000e4, 2) = (unique, 0x1000015f, 2) - (unique, 0x10000163, 2) | (unique, 0x100000e4, 2) | (unique, 0x1000015f, 2), (unique, 0x10000163, 2) | exact |
| 144 | 0x576224 | (register, 0x4070, 4) = subpiece((unique, 0x1000026c, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (unique, 0x1000026c, 8), (const, 0x0, 4) | inferred |
| 145 | 0x576224 | (unique, 0x1000026c, 8) = int_right((unique, 0x1000027c, 8), (const, 0x21, 4)) | (unique, 0x1000026c, 8) | (unique, 0x1000027c, 8), (const, 0x21, 4) | inferred |
| 146 | 0x576224 | (unique, 0x1000027c, 8) = cast((register, 0x4070, 8)) | (unique, 0x1000027c, 8) | (register, 0x4070, 8) | inferred |
| 147 | 0x57622c | (unique, 0x74a00, 2) = (unique, 0x100000dc, 2) + (unique, 0x1000018a, 2) | (unique, 0x74a00, 2) | (unique, 0x100000dc, 2), (unique, 0x1000018a, 2) | exact |
| 148 | 0x57622c | (unique, 0x1000018a, 2) = int_mult((unique, 0x100000e4, 2), (const, 0xfffb, 2)) | (unique, 0x1000018a, 2) | (unique, 0x100000e4, 2), (const, 0xfffb, 2) | inferred |
| 149 | 0x576234 | (ram, 0xcab940, 2) = copy((unique, 0x74a00, 2)) | (ram, 0xcab940, 2) | (unique, 0x74a00, 2) | inferred |
| 150 | 0x576234 | (unique, 0x100000dc, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x100000dc, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 151 | 0x576234 | (unique, 0x1000015f, 2) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x1000015f, 2) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 152 | 0x576234 | (unique, 0x10000163, 2) = subpiece((unique, 0x10000274, 4), (const, 0x0, 4)) | (unique, 0x10000163, 2) | (unique, 0x10000274, 4), (const, 0x0, 4) | inferred |
| 153 | 0x576234 | (unique, 0x10000274, 4) = int_sright((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x10000274, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 154 | 0x576238 | (unique, 0x2000, 1) = int_less((unique, 0x10000284, 2), (const, 0x168, 2)) | (unique, 0x2000, 1) | (unique, 0x10000284, 2), (const, 0x168, 2) | inferred |
| 155 | 0x576238 | if ((unique, 0x2000, 1)) goto (ram, 0x576244, 1) |  | (ram, 0x576244, 1), (unique, 0x2000, 1) | inferred |
| 156 | 0x576238 | (unique, 0x10000284, 2) = cast((register, 0x4008, 2)) | (unique, 0x10000284, 2) | (register, 0x4008, 2) | inferred |
| 157 | 0x57623c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x576240 | branch((ram, 0x576278, 1)) |  | (ram, 0x576278, 1) | inferred |
| 159 | 0x576248 | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x154, 2) | exact |
| 160 | 0x576250 | (unique, 0x1d00, 1) = int_less((unique, 0x10000286, 2), (const, 0x13, 2)) | (unique, 0x1d00, 1) | (unique, 0x10000286, 2), (const, 0x13, 2) | inferred |
| 161 | 0x576250 | if ((unique, 0x1d00, 1)) goto (ram, 0x576268, 1) |  | (ram, 0x576268, 1), (unique, 0x1d00, 1) | inferred |
| 162 | 0x576250 | (unique, 0x10000286, 2) = cast((unique, 0x24300, 2)) | (unique, 0x10000286, 2) | (unique, 0x24300, 2) | inferred |
| 163 | 0x576258 | (unique, 0x8800, 8) = int_left((unique, 0x10000131, 8), (const, 0x30, 4)) | (unique, 0x8800, 8) | (unique, 0x10000131, 8), (const, 0x30, 4) | inferred |
| 164 | 0x576258 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xfeac000000000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xfeac000000000000, 8) | exact |
| 165 | 0x576258 | (unique, 0x10000131, 8) = int_zext((unique, 0x10000288, 2)) | (unique, 0x10000131, 8) | (unique, 0x10000288, 2) | inferred |
| 166 | 0x576258 | (unique, 0x10000288, 2) = cast((register, 0x4008, 2)) | (unique, 0x10000288, 2) | (register, 0x4008, 2) | inferred |
| 167 | 0x57625c | (unique, 0x8c00, 8) = int_sright((unique, 0x1000028a, 8), (const, 0x2e, 4)) | (unique, 0x8c00, 8) | (unique, 0x1000028a, 8), (const, 0x2e, 4) | inferred |
| 168 | 0x57625c | (unique, 0x1000028a, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000028a, 8) | (unique, 0x24100, 8) | inferred |
| 169 | 0x576260 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 170 | 0x576260 | (unique, 0x1000029a, 8) = (unique, 0x10000292, 8) + (unique, 0x8c00, 8) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (unique, 0x8c00, 8) | exact |
| 171 | 0x576260 | (unique, 0x10000292, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000021c, 8) | inferred |
| 172 | 0x576260 | (unique, 0x23700, 8) = cast((unique, 0x1000029a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029a, 8) | inferred |
| 173 | 0x576264 | branch((ram, 0x576274, 1)) |  | (ram, 0x576274, 1) | inferred |
| 174 | 0x576270 | (unique, 0xb500, 8) = int_sext((register, 0x4008, 2)) | (unique, 0xb500, 8) | (register, 0x4008, 2) | inferred |
| 175 | 0x576270 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xcab058, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xcab058, 8) | inferred |
| 176 | 0x576270 | (unique, 0x22800, 8) = ptradd((unique, 0x1000018c, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x1000018c, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 177 | 0x576274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 178 | 0x576274 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x22800, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x22800, 8) | inferred |
| 179 | 0x576278 | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (register, 0x4040, 4) | inferred |
| 180 | 0x576278 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 181 | 0x57627c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 182 | 0x57627c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 183 | 0x57627c | (unique, 0x3cc00, 4) = phi((register, 0x4050, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4050, 4), (unique, 0x3cc00, 4) | inferred |
| 184 | 0x576280 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 185 | 0x576280 | (register, 0x4000, 2) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 186 | 0x576280 | (ram, 0xcab940, 2) = copy((ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2) | inferred |
| 187 | 0x576280 | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 188 | 0x576280 | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 189 | 0x576280 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 190 | 0x576280 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 191 | 0x576280 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 192 | 0x576280 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 193 | 0x576280 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x575fc8\n0x575fd4"]
    BB1["Block 1\n0x575fd8\n0x575fe4"]
    BB2["Block 2\n0x575fe8\n0x575fec"]
    BB3["Block 3\n0x575ff0\n0x575ff4"]
    BB4["Block 4\n0x575ff8\n0x576004"]
    BB5["Block 5\n0x576008\n0x57601c"]
    BB6["Block 6\n0x576044\n0x576048"]
    BB7["Block 7\n0x576020\n0x576034"]
    BB8["Block 8\n0x576038\n0x576040"]
    BB9["Block 9\n0x57604c\n0x576054"]
    BB10["Block 10\n0x576058\n0x576064"]
    BB11["Block 11\n0x576068\n0x576074"]
    BB12["Block 12\n0x576078\n0x57607c"]
    BB13["Block 13\n0x576080\n0x576084"]
    BB14["Block 14\n0x576088\n0x576094"]
    BB15["Block 15\n0x576098\n0x5760a8"]
    BB16["Block 16\n0x5760ac\n0x5760c0"]
    BB17["Block 17\n0x5760e4\n0x576128"]
    BB18["Block 18\n0x57612c\n0x576158"]
    BB19["Block 19\n0x57615c\n0x576190"]
    BB20["Block 20\n0x576194\n0x5761c0"]
    BB21["Block 21\n0x5761c4\n0x5761f8"]
    BB22["Block 22\n0x576204\n0x576238"]
    BB23["Block 23\n0x576244\n0x576250"]
    BB24["Block 24\n0x576268\n0x576270"]
    BB25["Block 25\n0x576254\n0x576264"]
    BB26["Block 26\n0x576274\n0x576274"]
    BB27["Block 27\n0x57623c\n0x576240"]
    BB28["Block 28\n0x576278\n0x57627c"]
    BB29["Block 29\n0x57627c\n0x57627c"]
    BB30["Block 30\n0x57627c\n0x576280"]
    BB31["Block 31\n0x5761fc\n0x576200"]
    BB32["Block 32\n0x5760c4\n0x5760dc"]
    BB33["Block 33\n0x5760dc\n0x5760dc"]
    BB34["Block 34\n0x5760dc\n0x5760e0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB32
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575fc8 | 0x575fd4 | 0 | 2 |
| 1 | 0x575fd8 | 0x575fe4 | 1 | 2 |
| 2 | 0x575fe8 | 0x575fec | 1 | 2 |
| 3 | 0x575ff0 | 0x575ff4 | 1 | 2 |
| 4 | 0x575ff8 | 0x576004 | 1 | 2 |
| 5 | 0x576008 | 0x57601c | 1 | 2 |
| 6 | 0x576044 | 0x576048 | 1 | 1 |
| 7 | 0x576020 | 0x576034 | 1 | 2 |
| 8 | 0x576038 | 0x576040 | 1 | 1 |
| 9 | 0x57604c | 0x576054 | 2 | 2 |
| 10 | 0x576058 | 0x576064 | 7 | 2 |
| 11 | 0x576068 | 0x576074 | 1 | 2 |
| 12 | 0x576078 | 0x57607c | 1 | 2 |
| 13 | 0x576080 | 0x576084 | 1 | 2 |
| 14 | 0x576088 | 0x576094 | 1 | 2 |
| 15 | 0x576098 | 0x5760a8 | 1 | 2 |
| 16 | 0x5760ac | 0x5760c0 | 1 | 2 |
| 17 | 0x5760e4 | 0x576128 | 7 | 2 |
| 18 | 0x57612c | 0x576158 | 1 | 2 |
| 19 | 0x57615c | 0x576190 | 1 | 2 |
| 20 | 0x576194 | 0x5761c0 | 1 | 2 |
| 21 | 0x5761c4 | 0x5761f8 | 1 | 2 |
| 22 | 0x576204 | 0x576238 | 5 | 2 |
| 23 | 0x576244 | 0x576250 | 1 | 2 |
| 24 | 0x576268 | 0x576270 | 1 | 1 |
| 25 | 0x576254 | 0x576264 | 1 | 1 |
| 26 | 0x576274 | 0x576274 | 2 | 1 |
| 27 | 0x57623c | 0x576240 | 1 | 1 |
| 28 | 0x576278 | 0x57627c | 2 | 2 |
| 29 | 0x57627c | 0x57627c | 1 | 1 |
| 30 | 0x57627c | 0x576280 | 2 | 0 |
| 31 | 0x5761fc | 0x576200 | 1 | 0 |
| 32 | 0x5760c4 | 0x5760dc | 2 | 2 |
| 33 | 0x5760dc | 0x5760dc | 1 | 1 |
| 34 | 0x5760dc | 0x5760e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x575fc8\n0x575fd7"]
    BB1["Block 1\n0x575fd8\n0x575fe7"]
    BB2["Block 2\n0x575fe8\n0x575fef"]
    BB3["Block 3\n0x575ff0\n0x575ff7"]
    BB4["Block 4\n0x575ff8\n0x576007"]
    BB5["Block 5\n0x576008\n0x57601f"]
    BB6["Block 6\n0x576020\n0x576037"]
    BB7["Block 7\n0x576038\n0x576043"]
    BB8["Block 8\n0x576044\n0x57604b"]
    BB9["Block 9\n0x57604c\n0x576057"]
    BB10["Block 10\n0x576058\n0x576067"]
    BB11["Block 11\n0x576068\n0x576077"]
    BB12["Block 12\n0x576078\n0x57607f"]
    BB13["Block 13\n0x576080\n0x576087"]
    BB14["Block 14\n0x576088\n0x576097"]
    BB15["Block 15\n0x576098\n0x5760ab"]
    BB16["Block 16\n0x5760ac\n0x5760c3"]
    BB17["Block 17\n0x5760c4\n0x5760e3"]
    BB18["Block 18\n0x5760e4\n0x57612b"]
    BB19["Block 19\n0x57612c\n0x57615b"]
    BB20["Block 20\n0x57615c\n0x576193"]
    BB21["Block 21\n0x576194\n0x5761c3"]
    BB22["Block 22\n0x5761c4\n0x5761fb"]
    BB23["Block 23\n0x5761fc\n0x576203"]
    BB24["Block 24\n0x576204\n0x57623b"]
    BB25["Block 25\n0x57623c\n0x576243"]
    BB26["Block 26\n0x576244\n0x576253"]
    BB27["Block 27\n0x576254\n0x576267"]
    BB28["Block 28\n0x576268\n0x576273"]
    BB29["Block 29\n0x576274\n0x576277"]
    BB30["Block 30\n0x576278\n0x576283"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x575fc8 | 0x575fd7 | 4 |
| 1 | 0x575fd8 | 0x575fe7 | 4 |
| 2 | 0x575fe8 | 0x575fef | 2 |
| 3 | 0x575ff0 | 0x575ff7 | 2 |
| 4 | 0x575ff8 | 0x576007 | 4 |
| 5 | 0x576008 | 0x57601f | 6 |
| 6 | 0x576020 | 0x576037 | 6 |
| 7 | 0x576038 | 0x576043 | 3 |
| 8 | 0x576044 | 0x57604b | 2 |
| 9 | 0x57604c | 0x576057 | 3 |
| 10 | 0x576058 | 0x576067 | 4 |
| 11 | 0x576068 | 0x576077 | 4 |
| 12 | 0x576078 | 0x57607f | 2 |
| 13 | 0x576080 | 0x576087 | 2 |
| 14 | 0x576088 | 0x576097 | 4 |
| 15 | 0x576098 | 0x5760ab | 5 |
| 16 | 0x5760ac | 0x5760c3 | 6 |
| 17 | 0x5760c4 | 0x5760e3 | 8 |
| 18 | 0x5760e4 | 0x57612b | 18 |
| 19 | 0x57612c | 0x57615b | 12 |
| 20 | 0x57615c | 0x576193 | 14 |
| 21 | 0x576194 | 0x5761c3 | 12 |
| 22 | 0x5761c4 | 0x5761fb | 14 |
| 23 | 0x5761fc | 0x576203 | 2 |
| 24 | 0x576204 | 0x57623b | 14 |
| 25 | 0x57623c | 0x576243 | 2 |
| 26 | 0x576244 | 0x576253 | 4 |
| 27 | 0x576254 | 0x576267 | 5 |
| 28 | 0x576268 | 0x576273 | 3 |
| 29 | 0x576274 | 0x576277 | 1 |
| 30 | 0x576278 | 0x576283 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 10 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 22 | 27 |
| 22 | 28 |
| 21 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanWePlayGlobalSpeechContext["CanWePlayGlobalSpeechContext"]
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> CanWePlayGlobalSpeechContext
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> CanWePlayGlobalSpeechContext
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `AddSayEvent` | `CAEPedlessSpeechAudioEntity` | `0x5790c4` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8767a8` | — | — | INDIRECTION | No | Yes |
| `0x8c7ba0` | — | — | DATA | No | Yes |
| `0x575b64` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579264` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
