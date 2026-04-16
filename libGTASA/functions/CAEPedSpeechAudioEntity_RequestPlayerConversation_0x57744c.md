# Function: `RequestPlayerConversation`

> **Qualified Name:** `CAEPedSpeechAudioEntity::RequestPlayerConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57744c` |
| **Signature** | `Bool8 RequestPlayerConversation(CPed * pPed)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x57744c` .. `0x577573` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:756
DWARF DIE: 8c362f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57744c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 RequestPlayerConversation(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPedTalking @ 0x322320 | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:756
   DWARF DIE: 8c362f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CAEPedSpeechAudioEntity::RequestPlayerConversation(CPed *pPed)

{
  Bool8 BVar1;
  CPlayerPed *pCVar2;
  uint uVar3;
  
  if (((s_bAllSpeechDisabled == '\0') &&
      ((pPed->m_PedSpeechAudioEntity).m_bSpeechDisabledForScriptSpeech == '\0')) &&
     ((pPed->m_PedSpeechAudioEntity).m_bSpeechDisabled == '\0')) {
    pCVar2 = FindPlayerPed(-1);
    if (pCVar2 == (CPlayerPed *)0x0) {
      return '\0';
    }
    pCVar2 = FindPlayerPed(-1);
    if ((((pCVar2->super_CPed).m_PedSpeechAudioEntity.m_bSpeechDisabled == '\0') &&
        (pCVar2 = FindPlayerPed(-1),
        (s_bPedConversationHappening == '\0' &&
        (pCVar2->super_CPed).m_PedSpeechAudioEntity.m_bSpeechDisabledForScriptSpeech == '\0') &&
        s_bPlayerConversationHappening == '\0')) &&
       (BVar1 = CPed::GetPedTalking(pPed), BVar1 == '\0')) {
                    /* Begin: inline Bool8 ReservePlayerConversationSpeechSlot(void)
                       Unresolved local var: Int16 FreeSlot@[???]
                       Unresolved local var: int16 i@[???]
                       Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
      uVar3 = (uint)(ushort)s_PedSpeechSlots[0].m_InUse;
      if (s_PedSpeechSlots[0].m_InUse != 0) {
        if (s_PedSpeechSlots[1].m_InUse == 0) {
          uVar3 = 1;
        }
        else if (s_PedSpeechSlots[2].m_InUse == 0) {
          uVar3 = 2;
        }
        else if (s_PedSpeechSlots[3].m_InUse == 0) {
          uVar3 = 3;
        }
        else {
          if (s_PedSpeechSlots[4].m_InUse != 0) {
            return '\0';
          }
          uVar3 = 4;
        }
      }
                    /* Begin: inline void SetReservedForPlayerConversation(CAEPedSpeechSlot * this,
                       Bool8 c) */
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
      s_pConversationPedSlot1 = (Int16)uVar3;
      s_bPlayerConversationHappening = '\x01';
      s_PedSpeechSlots[uVar3].m_ReservedForPlayerConversation = '\x01';
      s_PedSpeechSlots[uVar3].m_InUse = 4;
      s_pPlayerConversationPed = pPed;
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x577468` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab97c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x577468` | **CBRANCH** | `` | `(ram, 0x57747c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57746c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x57746c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57746c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000054, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x577470` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x577470` | **CBRANCH** | `` | `(ram, 0x57747c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x577474` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x577474` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x577474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000064, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x577478` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x577478` | **CBRANCH** | `` | `(ram, 0x57748c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x57747c` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x577480` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 23 | `0x577480` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 24 | `0x577480` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 25 | `0x577480` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 26 | `0x577480` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 27 | `0x577480` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 28 | `0x577480` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 29 | `0x577480` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 30 | `0x577480` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 31 | `0x577480` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 32 | `0x577488` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x577488` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x577488` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 35 | `0x577488` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 36 | `0x577488` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 37 | `0x577488` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 38 | `0x577488` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 39 | `0x577488` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 40 | `0x577488` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 41 | `0x577488` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 42 | `0x577488` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 43 | `0x577488` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 44 | `0x577488` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x577488` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 46 | `0x577488` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 47 | `0x577488` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 48 | `0x577488` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 49 | `0x577488` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 50 | `0x577488` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 51 | `0x577488` | **COPY** | `(ram, 0xcab960, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x577488` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 53 | `0x577488` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 54 | `0x577488` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 55 | `0x577488` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x577488` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x577488` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 58 | `0x577488` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 59 | `0x577488` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 60 | `0x577488` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 61 | `0x577488` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 62 | `0x577488` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 63 | `0x577488` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 64 | `0x577488` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 65 | `0x577488` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 66 | `0x577488` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 67 | `0x577488` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x577488` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x577488` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 70 | `0x577488` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 71 | `0x577488` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 72 | `0x577488` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 73 | `0x577488` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 74 | `0x577488` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 75 | `0x577488` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 76 | `0x577488` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 77 | `0x577488` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 78 | `0x577488` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 79 | `0x577488` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 80 | `0x577490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 81 | `0x577490` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x577490` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x577490` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x577490` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x577490` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x577490` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x577490` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x577490` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x577490` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x577490` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x577494` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x577494` | **CBRANCH** | `` | `(ram, 0x577480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x57749c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 94 | `0x57749c` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x57749c` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x57749c` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x57749c` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x57749c` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x57749c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57749c` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x57749c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x57749c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x57749c` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5774a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x5774a0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5774a0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000074, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5774a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c4, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5774a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 109 | `0x5774a4` | **CBRANCH** | `` | `(ram, 0x57747c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5774ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 111 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5774ac` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5774b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x5774b4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5774b4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000084, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5774b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5774d8` | **CBRANCH** | `` | `(ram, 0x57747c, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5774d8` | **INT_EQUAL** | `(unique, 0x10000027, 1)` | `(ram, 0xcab969, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x5774d8` | **INT_EQUAL** | `(unique, 0x10000028, 1)` | `(ram, 0xcab968, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x5774d8` | **INT_EQUAL** | `(unique, 0x10000029, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 129 | `0x5774d8` | **BOOL_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002e, 1), (unique, 0x10000027, 1)` | Boolean AND |
| 130 | `0x5774d8` | **BOOL_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x10000028, 1), (unique, 0x10000029, 1)` | Boolean AND |
| 131 | `0x5774e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322320, 8), (register, 0x4000, 8)` | Direct function call |
| 132 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5774e0` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5774e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 143 | `0x5774e8` | **CBRANCH** | `` | `(ram, 0x57747c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5774f4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100000fc, 2)` | Zero-extend integer to a larger bit-width |
| 145 | `0x5774f4` | **CAST** | `(unique, 0x100000fc, 2)` | `(ram, 0xcab850, 2)` | Type cast without changing bit representation |
| 146 | `0x5774f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab850, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 147 | `0x5774f8` | **CBRANCH** | `` | `(ram, 0x577538, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x577500` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab878, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 149 | `0x577500` | **CBRANCH** | `` | `(ram, 0x577524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x577508` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 151 | `0x577508` | **CBRANCH** | `` | `(ram, 0x57752c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x577510` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8c8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 153 | `0x577510` | **CBRANCH** | `` | `(ram, 0x577534, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x577518` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab8f0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 155 | `0x577518` | **CBRANCH** | `` | `(ram, 0x57747c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x57751c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 157 | `0x577520` | **BRANCH** | `` | `(ram, 0x577538, 1)` | Unconditional jump to target address |
| 158 | `0x577524` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 159 | `0x577528` | **BRANCH** | `` | `(ram, 0x577538, 1)` | Unconditional jump to target address |
| 160 | `0x57752c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 161 | `0x577530` | **BRANCH** | `` | `(ram, 0x577538, 1)` | Unconditional jump to target address |
| 162 | `0x577534` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 163 | `0x577538` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x577548` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x577548` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x577558` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x577558` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x57755c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x577560` | **COPY** | `(ram, 0xcab969, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x577564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 171 | `0x577564` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x577564` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x577564` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x577564` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x577564` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x577564` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(unique, 0x74a00, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x577564` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x577564` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x577564` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x577564` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x577564` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x577564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a4, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x577568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x4, 2)` | Store value to memory address |
| 184 | `0x577568` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x577568` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x577568` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x577568` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x577568` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x577568` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x577568` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x577568` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x577568` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x577568` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 57 | 58 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 62 | 533 | 471 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 70 | 535 | 465 |
| BVar1 | (register, 0x4000, 1) | ? | — | 96 | 99 | 3 |
| uVar3 | (register, 0x4048, 4) | ? | — | 214 | 583 | 369 |
| uVar3 | (register, 0x4048, 4) | ? | — | 106 | 335 | 229 |
| uVar3 | (register, 0x4048, 4) | ? | — | 335 | 338 | 3 |
| uVar3 | (register, 0x4048, 4) | ? | — | 334 | 335 | 1 |
| uVar3 | (register, 0x4048, 4) | ? | — | 335 | 337 | 2 |
| uVar3 | (register, 0x4048, 4) | ? | — | 335 | 336 | 1 |
| pPed | (register, 0x4000, 8) | ? | — | 96 | 531 | 435 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 4) | 0x577538 | INT_ZEXT@0x577548, SUBPIECE@0x57755c, INT_ZEXT@0x577548 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 409 | Edges: 408

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57744c | — |
| block_1 | BlockNode | B1 | 0x57746c | — |
| block_2 | BlockNode | B2 | 0x577474 | — |
| block_3 | BlockNode | B3 | 0x57748c | — |
| block_4 | BlockNode | B4 | 0x577480 | — |
| block_5 | BlockNode | B5 | 0x577498 | — |
| block_6 | BlockNode | B6 | 0x5774a8 | — |
| block_7 | BlockNode | B7 | 0x5774dc | — |
| block_8 | BlockNode | B8 | 0x5774ec | — |
| block_9 | BlockNode | B9 | 0x5774fc | — |
| block_10 | BlockNode | B10 | 0x577524 | — |
| block_11 | BlockNode | B11 | 0x577504 | — |
| block_12 | BlockNode | B12 | 0x57752c | — |
| block_13 | BlockNode | B13 | 0x57750c | — |
| block_14 | BlockNode | B14 | 0x577534 | — |
| block_15 | BlockNode | B15 | 0x577514 | — |
| block_16 | BlockNode | B16 | 0x57747c | — |
| block_17 | BlockNode | B17 | 0x57751c | — |
| block_18 | BlockNode | B18 | 0x577480 | — |
| block_19 | BlockNode | B19 | 0x57747c | — |
| stmt_0 | StmtNode | assignment | 0x577468 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xcab97c, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x577468 | 1 |
| expr_3 | ExprNode | None (ram, 0x57747c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | load | 0x57746c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57746c | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57746c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000054, 8), (const, 0xc2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x577470 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x577470 | 6 |
| expr_13 | ExprNode | None (ram, 0x57747c, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x577474 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x577474 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x577474 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000064, 8), (const, 0xc1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x577478 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x577478 | 11 |
| expr_23 | ExprNode | None (ram, 0x57748c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x57747c | 12 |
| expr_25 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2)... | — | — |
| stmt_26 | StmtNode | assignment | 0x57747c | 13 |
| expr_27 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2)... | — | — |
| stmt_28 | StmtNode | assignment | 0x57747c | 14 |
| expr_29 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2)... | — | — |
| stmt_30 | StmtNode | assignment | 0x57747c | 15 |
| expr_31 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2)... | — | — |
| stmt_32 | StmtNode | assignment | 0x57747c | 16 |
| expr_33 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2)... | — | — |
| stmt_34 | StmtNode | assignment | 0x57747c | 17 |
| expr_35 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)... | — | — |
| stmt_36 | StmtNode | assignment | 0x57747c | 18 |
| expr_37 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8)... | — | — |
| stmt_38 | StmtNode | assignment | 0x57747c | 19 |
| expr_39 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)... | — | — |
| stmt_40 | StmtNode | assignment | 0x57747c | 20 |
| expr_41 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)... | — | — |
| stmt_42 | StmtNode | assignment | 0x57747c | 21 |
| expr_43 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)... | — | — |
| stmt_44 | StmtNode | assignment | 0x577480 | 22 |
| expr_45 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x577480 | 23 |
| expr_47 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x577480 | 24 |
| expr_49 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x577480 | 25 |
| expr_51 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x577480 | 26 |
| expr_53 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x577480 | 27 |
| expr_55 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x577480 | 28 |
| expr_57 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x577480 | 29 |
| expr_59 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x577480 | 30 |
| expr_61 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x577480 | 31 |
| expr_63 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_64 | StmtNode | return | 0x577488 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x577488 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x577488 | 34 |
| expr_69 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x577488 | 35 |
| expr_71 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x577488 | 36 |
| expr_73 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x577488 | 37 |
| expr_75 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x577488 | 38 |
| expr_77 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x577488 | 39 |
| expr_79 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x577488 | 40 |
| expr_81 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x577488 | 41 |
| expr_83 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x577488 | 42 |
| expr_85 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x577488 | 43 |
| expr_87 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x577488 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x577488 | 45 |
| expr_91 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x577488 | 46 |
| expr_93 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x577488 | 47 |
| expr_95 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x577488 | 48 |
| expr_97 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x577488 | 49 |
| expr_99 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x577488 | 50 |
| expr_101 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x577488 | 51 |
| expr_103 | ExprNode | (ram, 0xcab960, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x577488 | 52 |
| expr_105 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x577488 | 53 |
| expr_107 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x577488 | 54 |
| expr_109 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_110 | StmtNode | return | 0x577488 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x577488 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x577488 | 57 |
| expr_115 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x577488 | 58 |
| expr_117 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x577488 | 59 |
| expr_119 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x577488 | 60 |
| expr_121 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x577488 | 61 |
| expr_123 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x577488 | 62 |
| expr_125 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x577488 | 63 |
| expr_127 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x577488 | 64 |
| expr_129 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x577488 | 65 |
| expr_131 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x577488 | 66 |
| expr_133 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_134 | StmtNode | return | 0x577488 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x577488 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x577488 | 69 |
| expr_139 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x577488 | 70 |
| expr_141 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x577488 | 71 |
| expr_143 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x577488 | 72 |
| expr_145 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x577488 | 73 |
| expr_147 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x577488 | 74 |
| expr_149 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x577488 | 75 |
| expr_151 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x577488 | 76 |
| expr_153 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x577488 | 77 |
| expr_155 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x577488 | 78 |
| expr_157 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_158 | StmtNode | return | 0x577488 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | call | 0x577490 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x577490 | 81 |
| expr_163 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x39, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x577490 | 82 |
| expr_165 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x39, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x577490 | 83 |
| expr_167 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x39, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x577490 | 84 |
| expr_169 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x39, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x577490 | 85 |
| expr_171 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x39, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x577490 | 86 |
| expr_173 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x39, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x577490 | 87 |
| expr_175 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0x39, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x577490 | 88 |
| expr_177 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x39, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x577490 | 89 |
| expr_179 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x39, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x577490 | 90 |
| expr_181 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x39, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x577494 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x577494 | 92 |
| expr_185 | ExprNode | None (ram, 0x577480, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | call | 0x57749c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x57749c | 94 |
| expr_189 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x3e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x57749c | 95 |
| expr_191 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x3e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x57749c | 96 |
| expr_193 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x3e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x57749c | 97 |
| expr_195 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x3e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x57749c | 98 |
| expr_197 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x3e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x57749c | 99 |
| expr_199 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x3e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57749c | 100 |
| expr_201 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0x3e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x57749c | 101 |
| expr_203 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x3e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x57749c | 102 |
| expr_205 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x3e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57749c | 103 |
| expr_207 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x3e, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5774a0 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5774a0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5774a0 | 106 |
| expr_213 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000074, 8), (const, 0x340, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5774a0 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c4, 8), (const, 0xc1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5774a4 | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x5774a4 | 109 |
| expr_219 | ExprNode | None (ram, 0x57747c, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | call | 0x5774ac | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5774ac | 111 |
| expr_223 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x46, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5774ac | 112 |
| expr_225 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x46, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5774ac | 113 |
| expr_227 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x46, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5774ac | 114 |
| expr_229 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x46, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5774ac | 115 |
| expr_231 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x46, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5774ac | 116 |
| expr_233 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x46, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5774ac | 117 |
| expr_235 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0x46, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5774ac | 118 |
| expr_237 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x46, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5774ac | 119 |
| expr_239 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x46, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5774ac | 120 |
| expr_241 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x46, 4) | — | — |
| stmt_242 | StmtNode | load | 0x5774b4 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5774b4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5774b4 | 123 |
| expr_247 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000084, 8), (const, 0x340, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5774b4 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8), (const, 0xc2, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x5774d8 | 125 |
| expr_251 | ExprNode | None (ram, 0x57747c, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5774d8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000027, 1) (ram, 0xcab969, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5774d8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000028, 1) (ram, 0xcab968, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5774d8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000029, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5774d8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002e, 1), (unique, 0x10000027, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5774d8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x10000028, 1), (unique, 0x10000029, 1) | — | — |
| stmt_262 | StmtNode | call | 0x5774e0 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (ram, 0x322320, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5774e0 | 132 |
| expr_265 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x60, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5774e0 | 133 |
| expr_267 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x60, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5774e0 | 134 |
| expr_269 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x60, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5774e0 | 135 |
| expr_271 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x60, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5774e0 | 136 |
| expr_273 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x60, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5774e0 | 137 |
| expr_275 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x60, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5774e0 | 138 |
| expr_277 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0x60, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5774e0 | 139 |
| expr_279 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x60, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5774e0 | 140 |
| expr_281 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x60, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5774e0 | 141 |
| expr_283 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x60, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5774e8 | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x5774e8 | 143 |
| expr_287 | ExprNode | None (ram, 0x57747c, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5774f4 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 4) (unique, 0x100000fc, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x5774f4 | 145 |
| expr_291 | ExprNode | (unique, 0x100000fc, 2) (ram, 0xcab850, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x5774f8 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab850, 2), (const, 0x0, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x5774f8 | 147 |
| expr_295 | ExprNode | None (ram, 0x577538, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x577500 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab878, 2), (const, 0x0, 2) | — | — |
| stmt_298 | StmtNode | branch | 0x577500 | 149 |
| expr_299 | ExprNode | None (ram, 0x577524, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x577508 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab8a0, 2), (const, 0x0, 2) | — | — |
| stmt_302 | StmtNode | branch | 0x577508 | 151 |
| expr_303 | ExprNode | None (ram, 0x57752c, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x577510 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab8c8, 2), (const, 0x0, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x577510 | 153 |
| expr_307 | ExprNode | None (ram, 0x577534, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x577518 | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (ram, 0xcab8f0, 2), (const, 0x0, 2) | — | — |
| stmt_310 | StmtNode | branch | 0x577518 | 155 |
| expr_311 | ExprNode | None (ram, 0x57747c, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x57751c | 156 |
| expr_313 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x577520 | 157 |
| expr_315 | ExprNode | None (ram, 0x577538, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x577524 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x577528 | 159 |
| expr_319 | ExprNode | None (ram, 0x577538, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x57752c | 160 |
| expr_321 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x577530 | 161 |
| expr_323 | ExprNode | None (ram, 0x577538, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x577534 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x577538 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_328 | StmtNode | assignment | 0x577548 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x577548 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x577558 | 166 |
| expr_333 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x577558 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003c, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_336 | StmtNode | assignment | 0x57755c | 168 |
| expr_337 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x577560 | 169 |
| expr_339 | ExprNode | (ram, 0xcab969, 1) (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | store | 0x577564 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x577564 | 171 |
| expr_343 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x9a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x577564 | 172 |
| expr_345 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x9a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x577564 | 173 |
| expr_347 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x9a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x577564 | 174 |
| expr_349 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x9a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x577564 | 175 |
| expr_351 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x9a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x577564 | 176 |
| expr_353 | ExprNode | (ram, 0xcab958, 2) (unique, 0x74a00, 2), (const, 0x9a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x577564 | 177 |
| expr_355 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x9a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x577564 | 178 |
| expr_357 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x9a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x577564 | 179 |
| expr_359 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x9a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x577564 | 180 |
| expr_361 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x577564 | 181 |
| expr_363 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000044, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_364 | StmtNode | assignment | 0x577564 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a4, 8), (const, 0x26, 8) | — | — |
| stmt_366 | StmtNode | store | 0x577568 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x4, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x577568 | 184 |
| expr_369 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x9d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x577568 | 185 |
| expr_371 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x9d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x577568 | 186 |
| expr_373 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x9d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x577568 | 187 |
| expr_375 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x9d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x577568 | 188 |
| expr_377 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x9d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x577568 | 189 |
| expr_379 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x9d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x577568 | 190 |
| expr_381 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x9d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x577568 | 191 |
| expr_383 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x9d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x577568 | 192 |
| expr_385 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x9d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x577568 | 193 |
| expr_387 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x577468 | (unique, 0x31300, 1) = int_equal((ram, 0xcab97c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcab97c, 1), (const, 0x0, 1) | inferred |
| 1 | 0x577468 | if ((unique, 0x31300, 1)) goto (ram, 0x57747c, 1) |  | (ram, 0x57747c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x57746c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x57746c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 4 | 0x57746c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000054, 8), (const, 0xc2, 8) | inferred |
| 5 | 0x577470 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x577470 | if ((unique, 0x31300, 1)) goto (ram, 0x57747c, 1) |  | (ram, 0x57747c, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x577474 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x577474 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 9 | 0x577474 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000064, 8), (const, 0xc1, 8) | inferred |
| 10 | 0x577478 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x577478 | if ((unique, 0x31500, 1)) goto (ram, 0x57748c, 1) |  | (ram, 0x57748c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x57747c | (ram, 0xcab850, 2) = phi((ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0... | inferred |
| 13 | 0x57747c | (ram, 0xcab878, 2) = phi((ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0... | inferred |
| 14 | 0x57747c | (ram, 0xcab8a0, 2) = phi((ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0... | inferred |
| 15 | 0x57747c | (ram, 0xcab8c8, 2) = phi((ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0... | inferred |
| 16 | 0x57747c | (ram, 0xcab8f0, 2) = phi((ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0... | inferred |
| 17 | 0x57747c | (ram, 0xcab958, 2) = phi((ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0... | inferred |
| 18 | 0x57747c | (ram, 0xcab960, 8) = phi((ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0... | inferred |
| 19 | 0x57747c | (ram, 0xcab968, 1) = phi((ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0... | inferred |
| 20 | 0x57747c | (ram, 0xcab969, 1) = phi((ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0... | inferred |
| 21 | 0x57747c | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0... | inferred |
| 22 | 0x577480 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 23 | 0x577480 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 24 | 0x577480 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 25 | 0x577480 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 26 | 0x577480 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 27 | 0x577480 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 28 | 0x577480 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 29 | 0x577480 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 30 | 0x577480 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 31 | 0x577480 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 32 | 0x577488 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x577488 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x577488 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 35 | 0x577488 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 36 | 0x577488 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 37 | 0x577488 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 38 | 0x577488 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 39 | 0x577488 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 40 | 0x577488 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 41 | 0x577488 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 42 | 0x577488 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 43 | 0x577488 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 44 | 0x577488 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x577488 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 46 | 0x577488 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 47 | 0x577488 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 48 | 0x577488 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 49 | 0x577488 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 50 | 0x577488 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 51 | 0x577488 | (ram, 0xcab960, 8) = copy((register, 0x4000, 8)) | (ram, 0xcab960, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x577488 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 53 | 0x577488 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 54 | 0x577488 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 55 | 0x577488 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x577488 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x577488 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 58 | 0x577488 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 59 | 0x577488 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 60 | 0x577488 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 61 | 0x577488 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 62 | 0x577488 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 63 | 0x577488 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 64 | 0x577488 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 65 | 0x577488 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 66 | 0x577488 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 67 | 0x577488 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x577488 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x577488 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 70 | 0x577488 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 71 | 0x577488 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 72 | 0x577488 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 73 | 0x577488 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 74 | 0x577488 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 75 | 0x577488 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 76 | 0x577488 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 77 | 0x577488 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 78 | 0x577488 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 79 | 0x577488 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 80 | 0x577490 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 81 | 0x577490 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x39, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x39, 4) | inferred |
| 82 | 0x577490 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x39, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x39, 4) | inferred |
| 83 | 0x577490 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x39, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x39, 4) | inferred |
| 84 | 0x577490 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x39, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x39, 4) | inferred |
| 85 | 0x577490 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x39, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x39, 4) | inferred |
| 86 | 0x577490 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x39, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x39, 4) | inferred |
| 87 | 0x577490 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x39, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x39, 4) | inferred |
| 88 | 0x577490 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x39, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x39, 4) | inferred |
| 89 | 0x577490 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x39, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x39, 4) | inferred |
| 90 | 0x577490 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x39, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x39, 4) | inferred |
| 91 | 0x577494 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x577494 | if ((unique, 0x31600, 1)) goto (ram, 0x577480, 1) |  | (ram, 0x577480, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x57749c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 94 | 0x57749c | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x3e, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x3e, 4) | inferred |
| 95 | 0x57749c | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x3e, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x3e, 4) | inferred |
| 96 | 0x57749c | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x3e, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x3e, 4) | inferred |
| 97 | 0x57749c | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x3e, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x3e, 4) | inferred |
| 98 | 0x57749c | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x3e, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x3e, 4) | inferred |
| 99 | 0x57749c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x3e, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x3e, 4) | inferred |
| 100 | 0x57749c | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x3e, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x3e, 4) | inferred |
| 101 | 0x57749c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x3e, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x3e, 4) | inferred |
| 102 | 0x57749c | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x3e, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x3e, 4) | inferred |
| 103 | 0x57749c | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x3e, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x3e, 4) | inferred |
| 104 | 0x5774a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x5774a0 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5774a0 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x340, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000074, 8), (const, 0x340, 8) | inferred |
| 107 | 0x5774a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c4, 8), (const, 0xc1, 8) | inferred |
| 108 | 0x5774a4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 109 | 0x5774a4 | if ((unique, 0x31300, 1)) goto (ram, 0x57747c, 1) |  | (ram, 0x57747c, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x5774ac | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 111 | 0x5774ac | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x46, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x46, 4) | inferred |
| 112 | 0x5774ac | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x46, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x46, 4) | inferred |
| 113 | 0x5774ac | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x46, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x46, 4) | inferred |
| 114 | 0x5774ac | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x46, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x46, 4) | inferred |
| 115 | 0x5774ac | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x46, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x46, 4) | inferred |
| 116 | 0x5774ac | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x46, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x46, 4) | inferred |
| 117 | 0x5774ac | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x46, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x46, 4) | inferred |
| 118 | 0x5774ac | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x46, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x46, 4) | inferred |
| 119 | 0x5774ac | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x46, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x46, 4) | inferred |
| 120 | 0x5774ac | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x46, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x46, 4) | inferred |
| 121 | 0x5774b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x5774b4 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5774b4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x340, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000084, 8), (const, 0x340, 8) | inferred |
| 124 | 0x5774b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8), (const, 0xc2, 8) | inferred |
| 125 | 0x5774d8 | if ((unique, 0x1000002d, 1)) goto (ram, 0x57747c, 1) |  | (ram, 0x57747c, 1), (unique, 0x1000002d, 1) | inferred |
| 126 | 0x5774d8 | (unique, 0x10000027, 1) = int_equal((ram, 0xcab969, 1), (const, 0x0, 1)) | (unique, 0x10000027, 1) | (ram, 0xcab969, 1), (const, 0x0, 1) | inferred |
| 127 | 0x5774d8 | (unique, 0x10000028, 1) = int_equal((ram, 0xcab968, 1), (const, 0x0, 1)) | (unique, 0x10000028, 1) | (ram, 0xcab968, 1), (const, 0x0, 1) | inferred |
| 128 | 0x5774d8 | (unique, 0x10000029, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000029, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 129 | 0x5774d8 | (unique, 0x1000002d, 1) = bool_and((unique, 0x1000002e, 1), (unique, 0x10000027, 1)) | (unique, 0x1000002d, 1) | (unique, 0x1000002e, 1), (unique, 0x10000027, 1) | inferred |
| 130 | 0x5774d8 | (unique, 0x1000002e, 1) = bool_and((unique, 0x10000028, 1), (unique, 0x10000029, 1)) | (unique, 0x1000002e, 1) | (unique, 0x10000028, 1), (unique, 0x10000029, 1) | inferred |
| 131 | 0x5774e0 | (register, 0x4000, 1) = (ram, 0x322320, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x322320, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x5774e0 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x60, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x60, 4) | inferred |
| 133 | 0x5774e0 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x60, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x60, 4) | inferred |
| 134 | 0x5774e0 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x60, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x60, 4) | inferred |
| 135 | 0x5774e0 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x60, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x60, 4) | inferred |
| 136 | 0x5774e0 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x60, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x60, 4) | inferred |
| 137 | 0x5774e0 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x60, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x60, 4) | inferred |
| 138 | 0x5774e0 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x60, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x60, 4) | inferred |
| 139 | 0x5774e0 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x60, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x60, 4) | inferred |
| 140 | 0x5774e0 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x60, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x60, 4) | inferred |
| 141 | 0x5774e0 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x60, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x60, 4) | inferred |
| 142 | 0x5774e8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 143 | 0x5774e8 | if ((unique, 0x31300, 1)) goto (ram, 0x57747c, 1) |  | (ram, 0x57747c, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x5774f4 | (register, 0x4048, 4) = int_zext((unique, 0x100000fc, 2)) | (register, 0x4048, 4) | (unique, 0x100000fc, 2) | inferred |
| 145 | 0x5774f4 | (unique, 0x100000fc, 2) = cast((ram, 0xcab850, 2)) | (unique, 0x100000fc, 2) | (ram, 0xcab850, 2) | inferred |
| 146 | 0x5774f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab850, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab850, 2), (const, 0x0, 2) | inferred |
| 147 | 0x5774f8 | if ((unique, 0x31500, 1)) goto (ram, 0x577538, 1) |  | (ram, 0x577538, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x577500 | (unique, 0x31500, 1) = int_equal((ram, 0xcab878, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab878, 2), (const, 0x0, 2) | inferred |
| 149 | 0x577500 | if ((unique, 0x31500, 1)) goto (ram, 0x577524, 1) |  | (ram, 0x577524, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x577508 | (unique, 0x31500, 1) = int_equal((ram, 0xcab8a0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8a0, 2), (const, 0x0, 2) | inferred |
| 151 | 0x577508 | if ((unique, 0x31500, 1)) goto (ram, 0x57752c, 1) |  | (ram, 0x57752c, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x577510 | (unique, 0x31500, 1) = int_equal((ram, 0xcab8c8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8c8, 2), (const, 0x0, 2) | inferred |
| 153 | 0x577510 | if ((unique, 0x31500, 1)) goto (ram, 0x577534, 1) |  | (ram, 0x577534, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x577518 | (unique, 0x31300, 1) = int_notequal((ram, 0xcab8f0, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xcab8f0, 2), (const, 0x0, 2) | inferred |
| 155 | 0x577518 | if ((unique, 0x31300, 1)) goto (ram, 0x57747c, 1) |  | (ram, 0x57747c, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x57751c | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 157 | 0x577520 | branch((ram, 0x577538, 1)) |  | (ram, 0x577538, 1) | inferred |
| 158 | 0x577524 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 159 | 0x577528 | branch((ram, 0x577538, 1)) |  | (ram, 0x577538, 1) | inferred |
| 160 | 0x57752c | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 161 | 0x577530 | branch((ram, 0x577538, 1)) |  | (ram, 0x577538, 1) | inferred |
| 162 | 0x577534 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 163 | 0x577538 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 164 | 0x577548 | (register, 0x4050, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 165 | 0x577548 | (register, 0x4050, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 166 | 0x577558 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 167 | 0x577558 | (register, 0x4040, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 168 | 0x57755c | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 169 | 0x577560 | (ram, 0xcab969, 1) = copy((const, 0x1, 1)) | (ram, 0xcab969, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x577564 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 171 | 0x577564 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x9a, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x9a, 4) | inferred |
| 172 | 0x577564 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x9a, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x9a, 4) | inferred |
| 173 | 0x577564 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x9a, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x9a, 4) | inferred |
| 174 | 0x577564 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x9a, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x9a, 4) | inferred |
| 175 | 0x577564 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x9a, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x9a, 4) | inferred |
| 176 | 0x577564 | (ram, 0xcab958, 2) = indirect((unique, 0x74a00, 2), (const, 0x9a, 4)) | (ram, 0xcab958, 2) | (unique, 0x74a00, 2), (const, 0x9a, 4) | inferred |
| 177 | 0x577564 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x9a, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x9a, 4) | inferred |
| 178 | 0x577564 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x9a, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x9a, 4) | inferred |
| 179 | 0x577564 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x9a, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x9a, 4) | inferred |
| 180 | 0x577564 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 181 | 0x577564 | (unique, 0x100000a4, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 182 | 0x577564 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a4, 8), (const, 0x26, 8) | inferred |
| 183 | 0x577568 | *((unique, 0x100000e4, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x4, 2) | exact |
| 184 | 0x577568 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x9d, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x9d, 4) | inferred |
| 185 | 0x577568 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x9d, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x9d, 4) | inferred |
| 186 | 0x577568 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x9d, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x9d, 4) | inferred |
| 187 | 0x577568 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x9d, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x9d, 4) | inferred |
| 188 | 0x577568 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x9d, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x9d, 4) | inferred |
| 189 | 0x577568 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x9d, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x9d, 4) | inferred |
| 190 | 0x577568 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x9d, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x9d, 4) | inferred |
| 191 | 0x577568 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x9d, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x9d, 4) | inferred |
| 192 | 0x577568 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x9d, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x9d, 4) | inferred |
| 193 | 0x577568 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x57744c\n0x577468"]
    BB1["Block 1\n0x57746c\n0x577470"]
    BB2["Block 2\n0x577474\n0x577478"]
    BB3["Block 3\n0x57748c\n0x577494"]
    BB4["Block 4\n0x577480\n0x577488"]
    BB5["Block 5\n0x577498\n0x5774a4"]
    BB6["Block 6\n0x5774a8\n0x5774d8"]
    BB7["Block 7\n0x5774dc\n0x5774e8"]
    BB8["Block 8\n0x5774ec\n0x5774f8"]
    BB9["Block 9\n0x5774fc\n0x577500"]
    BB10["Block 10\n0x577524\n0x577528"]
    BB11["Block 11\n0x577504\n0x577508"]
    BB12["Block 12\n0x57752c\n0x577530"]
    BB13["Block 13\n0x57750c\n0x577510"]
    BB14["Block 14\n0x577534\n0x577534"]
    BB15["Block 15\n0x577514\n0x577518"]
    BB16["Block 16\n0x57747c\n0x577488"]
    BB17["Block 17\n0x57751c\n0x577520"]
    BB18["Block 18\n0x577480\n0x577570"]
    BB19["Block 19\n0x57747c\n0x577488"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57744c | 0x577468 | 0 | 2 |
| 1 | 0x57746c | 0x577470 | 1 | 2 |
| 2 | 0x577474 | 0x577478 | 1 | 2 |
| 3 | 0x57748c | 0x577494 | 1 | 2 |
| 4 | 0x577480 | 0x577488 | 1 | 0 |
| 5 | 0x577498 | 0x5774a4 | 1 | 2 |
| 6 | 0x5774a8 | 0x5774d8 | 1 | 2 |
| 7 | 0x5774dc | 0x5774e8 | 1 | 2 |
| 8 | 0x5774ec | 0x5774f8 | 1 | 2 |
| 9 | 0x5774fc | 0x577500 | 1 | 2 |
| 10 | 0x577524 | 0x577528 | 1 | 1 |
| 11 | 0x577504 | 0x577508 | 1 | 2 |
| 12 | 0x57752c | 0x577530 | 1 | 1 |
| 13 | 0x57750c | 0x577510 | 1 | 2 |
| 14 | 0x577534 | 0x577534 | 1 | 1 |
| 15 | 0x577514 | 0x577518 | 1 | 2 |
| 16 | 0x57747c | 0x577488 | 1 | 0 |
| 17 | 0x57751c | 0x577520 | 1 | 1 |
| 18 | 0x577480 | 0x577570 | 5 | 0 |
| 19 | 0x57747c | 0x577488 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x57744c\n0x57746b"]
    BB1["Block 1\n0x57746c\n0x577473"]
    BB2["Block 2\n0x577474\n0x57747b"]
    BB3["Block 3\n0x57747c\n0x57747f"]
    BB4["Block 4\n0x577480\n0x57748b"]
    BB5["Block 5\n0x57748c\n0x577497"]
    BB6["Block 6\n0x577498\n0x5774a7"]
    BB7["Block 7\n0x5774a8\n0x5774db"]
    BB8["Block 8\n0x5774dc\n0x5774eb"]
    BB9["Block 9\n0x5774ec\n0x5774fb"]
    BB10["Block 10\n0x5774fc\n0x577503"]
    BB11["Block 11\n0x577504\n0x57750b"]
    BB12["Block 12\n0x57750c\n0x577513"]
    BB13["Block 13\n0x577514\n0x57751b"]
    BB14["Block 14\n0x57751c\n0x577523"]
    BB15["Block 15\n0x577524\n0x57752b"]
    BB16["Block 16\n0x57752c\n0x577533"]
    BB17["Block 17\n0x577534\n0x577537"]
    BB18["Block 18\n0x577538\n0x577573"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57744c | 0x57746b | 8 |
| 1 | 0x57746c | 0x577473 | 2 |
| 2 | 0x577474 | 0x57747b | 2 |
| 3 | 0x57747c | 0x57747f | 1 |
| 4 | 0x577480 | 0x57748b | 3 |
| 5 | 0x57748c | 0x577497 | 3 |
| 6 | 0x577498 | 0x5774a7 | 4 |
| 7 | 0x5774a8 | 0x5774db | 13 |
| 8 | 0x5774dc | 0x5774eb | 4 |
| 9 | 0x5774ec | 0x5774fb | 4 |
| 10 | 0x5774fc | 0x577503 | 2 |
| 11 | 0x577504 | 0x57750b | 2 |
| 12 | 0x57750c | 0x577513 | 2 |
| 13 | 0x577514 | 0x57751b | 2 |
| 14 | 0x57751c | 0x577523 | 2 |
| 15 | 0x577524 | 0x57752b | 2 |
| 16 | 0x57752c | 0x577533 | 2 |
| 17 | 0x577534 | 0x577537 | 1 |
| 18 | 0x577538 | 0x577573 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 17 |
| 3 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322320, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |

## Call Graph

```mermaid
flowchart LR
    RequestPlayerConversation["RequestPlayerConversation"]
    RequestPlayerConversation_caller["RequestPlayerConversation"]
    RequestPlayerConversation_caller --> RequestPlayerConversation
    FindPlayerPed_callee["FindPlayerPed"]
    RequestPlayerConversation -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RequestPlayerConversation -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RequestPlayerConversation -->|"call"| FindPlayerPed_callee
    GetPedTalking_callee["GetPedTalking"]
    RequestPlayerConversation -->|"call"| GetPedTalking_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestPlayerConversation` | `CAEPedSpeechAudioEntity` | `0x31f0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x577490` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x57749c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5774ac` | No | Yes | FindPlayerPed |
| `GetPedTalking` | `CPed` | `0x322320` | `0x5774e0` | No | Yes | GetPedTalking |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940910` | — | — | DATA | No | Yes |
| `0x31f0cc` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876810` | — | — | INDIRECTION | No | Yes |
| `0x8c7d50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
