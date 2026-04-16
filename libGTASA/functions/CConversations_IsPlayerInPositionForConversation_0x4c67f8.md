# Function: `IsPlayerInPositionForConversation`

> **Qualified Name:** `CConversations::IsPlayerInPositionForConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c67f8` |
| **Signature** | `bool IsPlayerInPositionForConversation(CPed * pPed, bool bRandomConversation)` |
| **Return Type** | `bool` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x4c67f8` .. `0x4c6993` |

## Function Metadata

**Comment:**

conversations.cpp:579
DWARF DIE: 52969c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c67f8
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: bool IsPlayerInPositionForConversation(CPed * pPed, bool bRandomConversation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerInPositionForConversation @ 0x4c5c50 | CConversationForPed
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:579
   DWARF DIE: 52969c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CConversations::IsPlayerInPositionForConversation(CPed *pPed,bool bRandomConversation)

{
  bool bVar1;
  
                    /* Unresolved local var: CConversationForPed * pConv@[???]
                       Begin: inline CConversationForPed * FindConversationForPed(CPed * pPed) */
  if (m_aConversations[0].m_pPed == pPed) {
    bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                      (m_aConversations,bRandomConversation);
    return bVar1;
  }
  if (m_aConversations[1].m_pPed == pPed) {
    bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                      (m_aConversations + 1,bRandomConversation);
    return bVar1;
  }
  if (m_aConversations[2].m_pPed == pPed) {
    bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                      (m_aConversations + 2,bRandomConversation);
    return bVar1;
  }
  if (m_aConversations[3].m_pPed == pPed) {
    bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                      (m_aConversations + 3,bRandomConversation);
    return bVar1;
  }
  if (m_aConversations[4].m_pPed == pPed) {
    bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                      (m_aConversations + 4,bRandomConversation);
    return bVar1;
  }
  if (m_aConversations[5].m_pPed == pPed) {
    bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                      (m_aConversations + 5,bRandomConversation);
    return bVar1;
  }
  if (m_aConversations[6].m_pPed == pPed) {
    bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                      (m_aConversations + 6,bRandomConversation);
    return bVar1;
  }
  if (m_aConversations[7].m_pPed != pPed) {
    if (m_aConversations[8].m_pPed == pPed) {
      bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                        (m_aConversations + 8,bRandomConversation);
      return bVar1;
    }
    if (m_aConversations[9].m_pPed == pPed) {
      bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                        (m_aConversations + 9,bRandomConversation);
      return bVar1;
    }
    if (m_aConversations[10].m_pPed == pPed) {
      bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                        (m_aConversations + 10,bRandomConversation);
      return bVar1;
    }
    if (m_aConversations[0xb].m_pPed != pPed) {
      if (m_aConversations[0xc].m_pPed == pPed) {
        bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                          (m_aConversations + 0xc,bRandomConversation);
        return bVar1;
      }
      if (m_aConversations[0xd].m_pPed != pPed) {
        bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                          ((CConversationForPed *)0x0,bRandomConversation);
        return bVar1;
      }
      bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                        (m_aConversations + 0xd,bRandomConversation);
      return bVar1;
    }
    bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                      (m_aConversations + 0xb,bRandomConversation);
    return bVar1;
  }
  bVar1 = CConversationForPed::IsPlayerInPositionForConversation
                    (m_aConversations + 7,bRandomConversation);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81080, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x4c6808` | **CBRANCH** | `` | `(ram, 0x4c68b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c6810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x4c6814` | **CBRANCH** | `` | `(ram, 0x4c68c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c681c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x4c6820` | **CBRANCH** | `` | `(ram, 0x4c68d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c6828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810e0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x4c682c` | **CBRANCH** | `` | `(ram, 0x4c68e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c6834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81100, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 9 | `0x4c6838` | **CBRANCH** | `` | `(ram, 0x4c68f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c6840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81120, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 11 | `0x4c6844` | **CBRANCH** | `` | `(ram, 0x4c6904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c684c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81140, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x4c6850` | **CBRANCH** | `` | `(ram, 0x4c6914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c6858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81160, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4c685c` | **CBRANCH** | `` | `(ram, 0x4c6924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c6864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81180, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x4c6868` | **CBRANCH** | `` | `(ram, 0x4c6934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c6870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 19 | `0x4c6874` | **CBRANCH** | `` | `(ram, 0x4c6944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c687c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 21 | `0x4c6880` | **CBRANCH** | `` | `(ram, 0x4c6954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4c6888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811e0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4c688c` | **CBRANCH** | `` | `(ram, 0x4c6964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c6894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81200, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 25 | `0x4c6898` | **CBRANCH** | `` | `(ram, 0x4c6974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4c68a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81220, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4c68a4` | **CBRANCH** | `` | `(ram, 0x4c6984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4c68b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (const, 0x0, 8), (register, 0x4008, 1)` | Direct function call |
| 29 | `0x4c68b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x4c68b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 31 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c68b0` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 33 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c68b0` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 35 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c68b0` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c68b0` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c68b0` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 41 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c68b0` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 43 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c68b0` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 45 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c68b0` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 47 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c68b0` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 49 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c68b0` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 51 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c68b0` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 53 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c68b0` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 55 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c68b0` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 57 | `0x4c68b0` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c68b0` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 59 | `0x4c68c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x100000fa, 8), (register, 0x4008, 1)` | Direct function call |
| 60 | `0x4c68c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x4c68c0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 62 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c68c0` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 64 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c68c0` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 66 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c68c0` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 68 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c68c0` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 70 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c68c0` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 72 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c68c0` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 74 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c68c0` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 76 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c68c0` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 78 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c68c0` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 80 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c68c0` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 82 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c68c0` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 84 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c68c0` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 86 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c68c0` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 88 | `0x4c68c0` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c68c0` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 90 | `0x4c68c0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4c68d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000010a, 8), (register, 0x4008, 1)` | Direct function call |
| 92 | `0x4c68d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x4c68d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 94 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c68d0` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 96 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c68d0` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 98 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c68d0` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 100 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c68d0` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 102 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c68d0` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 104 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c68d0` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 106 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4c68d0` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 108 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4c68d0` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 110 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c68d0` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 112 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c68d0` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 114 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4c68d0` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 116 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c68d0` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 118 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c68d0` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 120 | `0x4c68d0` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c68d0` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 122 | `0x4c68d0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4c68d0` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4c68e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000011a, 8), (register, 0x4008, 1)` | Direct function call |
| 125 | `0x4c68e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x4c68e0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 127 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c68e0` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 129 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c68e0` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 131 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c68e0` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 133 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4c68e0` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 135 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4c68e0` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 137 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c68e0` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 139 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c68e0` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 141 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4c68e0` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 143 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c68e0` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 145 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4c68e0` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 147 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4c68e0` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 149 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c68e0` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 151 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c68e0` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 153 | `0x4c68e0` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c68e0` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 155 | `0x4c68e0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4c68e0` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4c68f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000012a, 8), (register, 0x4008, 1)` | Direct function call |
| 158 | `0x4c68f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 159 | `0x4c68f0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 160 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c68f0` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 162 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c68f0` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 164 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c68f0` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 166 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c68f0` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 168 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c68f0` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 170 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c68f0` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 172 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c68f0` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 174 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c68f0` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 176 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c68f0` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 178 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c68f0` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 180 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c68f0` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 182 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c68f0` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 184 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4c68f0` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 186 | `0x4c68f0` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c68f0` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 188 | `0x4c68f0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4c68f0` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4c6900` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000013a, 8), (register, 0x4008, 1)` | Direct function call |
| 191 | `0x4c6900` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 192 | `0x4c6900` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 193 | `0x4c6900` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c6900` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 195 | `0x4c6900` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c6900` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 197 | `0x4c6900` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4c6900` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 199 | `0x4c6900` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4c6900` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 201 | `0x4c6900` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4c6900` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 203 | `0x4c6900` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4c6900` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 205 | `0x4c6900` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4c6900` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 207 | `0x4c6900` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c6900` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 209 | `0x4c6900` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4c6900` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 211 | `0x4c6900` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4c6900` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 213 | `0x4c6900` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4c6900` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 215 | `0x4c6900` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4c6900` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 217 | `0x4c6900` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c6900` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 219 | `0x4c6900` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4c6900` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 221 | `0x4c6900` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4c6900` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4c6910` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000014a, 8), (register, 0x4008, 1)` | Direct function call |
| 224 | `0x4c6910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 225 | `0x4c6910` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 226 | `0x4c6910` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4c6910` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 228 | `0x4c6910` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4c6910` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 230 | `0x4c6910` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4c6910` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 232 | `0x4c6910` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4c6910` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 234 | `0x4c6910` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4c6910` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 236 | `0x4c6910` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4c6910` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 238 | `0x4c6910` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4c6910` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 240 | `0x4c6910` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4c6910` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 242 | `0x4c6910` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4c6910` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 244 | `0x4c6910` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4c6910` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 246 | `0x4c6910` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4c6910` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 248 | `0x4c6910` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4c6910` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 250 | `0x4c6910` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4c6910` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 252 | `0x4c6910` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4c6910` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 254 | `0x4c6910` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4c6910` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4c6920` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000015a, 8), (register, 0x4008, 1)` | Direct function call |
| 257 | `0x4c6920` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 258 | `0x4c6920` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 259 | `0x4c6920` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4c6920` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 261 | `0x4c6920` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4c6920` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 263 | `0x4c6920` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4c6920` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 265 | `0x4c6920` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4c6920` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 267 | `0x4c6920` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4c6920` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 269 | `0x4c6920` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4c6920` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 271 | `0x4c6920` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4c6920` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 273 | `0x4c6920` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4c6920` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 275 | `0x4c6920` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4c6920` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 277 | `0x4c6920` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4c6920` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 279 | `0x4c6920` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4c6920` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 281 | `0x4c6920` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4c6920` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 283 | `0x4c6920` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4c6920` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 285 | `0x4c6920` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4c6920` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 287 | `0x4c6920` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4c6920` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x4c6930` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000016a, 8), (register, 0x4008, 1)` | Direct function call |
| 290 | `0x4c6930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 291 | `0x4c6930` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 292 | `0x4c6930` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4c6930` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 294 | `0x4c6930` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4c6930` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 296 | `0x4c6930` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4c6930` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 298 | `0x4c6930` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4c6930` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 300 | `0x4c6930` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4c6930` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 302 | `0x4c6930` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4c6930` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 304 | `0x4c6930` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4c6930` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 306 | `0x4c6930` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4c6930` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 308 | `0x4c6930` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4c6930` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 310 | `0x4c6930` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4c6930` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 312 | `0x4c6930` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4c6930` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 314 | `0x4c6930` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4c6930` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 316 | `0x4c6930` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4c6930` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 318 | `0x4c6930` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4c6930` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 320 | `0x4c6930` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4c6930` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x4c6940` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000017a, 8), (register, 0x4008, 1)` | Direct function call |
| 323 | `0x4c6940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 324 | `0x4c6940` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 325 | `0x4c6940` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4c6940` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 327 | `0x4c6940` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4c6940` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 329 | `0x4c6940` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4c6940` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 331 | `0x4c6940` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4c6940` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 333 | `0x4c6940` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4c6940` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 335 | `0x4c6940` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4c6940` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 337 | `0x4c6940` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4c6940` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 339 | `0x4c6940` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4c6940` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 341 | `0x4c6940` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4c6940` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 343 | `0x4c6940` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4c6940` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 345 | `0x4c6940` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4c6940` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 347 | `0x4c6940` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4c6940` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 349 | `0x4c6940` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4c6940` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 351 | `0x4c6940` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4c6940` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 353 | `0x4c6940` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4c6940` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x4c6950` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000018a, 8), (register, 0x4008, 1)` | Direct function call |
| 356 | `0x4c6950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 357 | `0x4c6950` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 358 | `0x4c6950` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4c6950` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 360 | `0x4c6950` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4c6950` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 362 | `0x4c6950` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4c6950` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 364 | `0x4c6950` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4c6950` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 366 | `0x4c6950` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4c6950` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 368 | `0x4c6950` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c6950` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 370 | `0x4c6950` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4c6950` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 372 | `0x4c6950` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4c6950` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 374 | `0x4c6950` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4c6950` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 376 | `0x4c6950` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4c6950` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 378 | `0x4c6950` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4c6950` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 380 | `0x4c6950` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4c6950` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 382 | `0x4c6950` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4c6950` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 384 | `0x4c6950` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4c6950` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 386 | `0x4c6950` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4c6950` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x4c6960` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x1000019a, 8), (register, 0x4008, 1)` | Direct function call |
| 389 | `0x4c6960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 390 | `0x4c6960` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 391 | `0x4c6960` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4c6960` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 393 | `0x4c6960` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4c6960` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 395 | `0x4c6960` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4c6960` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 397 | `0x4c6960` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4c6960` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 399 | `0x4c6960` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4c6960` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 401 | `0x4c6960` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4c6960` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 403 | `0x4c6960` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4c6960` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 405 | `0x4c6960` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4c6960` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 407 | `0x4c6960` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4c6960` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 409 | `0x4c6960` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4c6960` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 411 | `0x4c6960` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4c6960` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 413 | `0x4c6960` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4c6960` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 415 | `0x4c6960` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4c6960` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 417 | `0x4c6960` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4c6960` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 419 | `0x4c6960` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4c6960` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x4c6970` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x100001aa, 8), (register, 0x4008, 1)` | Direct function call |
| 422 | `0x4c6970` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 423 | `0x4c6970` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 424 | `0x4c6970` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4c6970` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 426 | `0x4c6970` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4c6970` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 428 | `0x4c6970` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4c6970` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 430 | `0x4c6970` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4c6970` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 432 | `0x4c6970` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4c6970` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 434 | `0x4c6970` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4c6970` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 436 | `0x4c6970` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4c6970` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 438 | `0x4c6970` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4c6970` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 440 | `0x4c6970` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4c6970` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 442 | `0x4c6970` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4c6970` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 444 | `0x4c6970` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4c6970` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 446 | `0x4c6970` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4c6970` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 448 | `0x4c6970` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4c6970` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 450 | `0x4c6970` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4c6970` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 452 | `0x4c6970` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4c6970` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x4c6980` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x100001ba, 8), (register, 0x4008, 1)` | Direct function call |
| 455 | `0x4c6980` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 456 | `0x4c6980` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 457 | `0x4c6980` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4c6980` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 459 | `0x4c6980` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4c6980` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 461 | `0x4c6980` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4c6980` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 463 | `0x4c6980` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4c6980` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 465 | `0x4c6980` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4c6980` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 467 | `0x4c6980` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4c6980` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 469 | `0x4c6980` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4c6980` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 471 | `0x4c6980` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4c6980` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 473 | `0x4c6980` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4c6980` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 475 | `0x4c6980` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4c6980` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 477 | `0x4c6980` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4c6980` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 479 | `0x4c6980` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4c6980` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 481 | `0x4c6980` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4c6980` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 483 | `0x4c6980` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4c6980` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 485 | `0x4c6980` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4c6980` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x4c6990` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (unique, 0x100001ca, 8), (register, 0x4008, 1)` | Direct function call |
| 488 | `0x4c6990` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 489 | `0x4c6990` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 490 | `0x4c6990` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4c6990` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 492 | `0x4c6990` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4c6990` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 494 | `0x4c6990` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4c6990` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 496 | `0x4c6990` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4c6990` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 498 | `0x4c6990` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4c6990` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 500 | `0x4c6990` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4c6990` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 502 | `0x4c6990` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4c6990` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 504 | `0x4c6990` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4c6990` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 506 | `0x4c6990` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4c6990` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 508 | `0x4c6990` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4c6990` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 510 | `0x4c6990` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4c6990` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 512 | `0x4c6990` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4c6990` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 514 | `0x4c6990` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4c6990` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 516 | `0x4c6990` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4c6990` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 518 | `0x4c6990` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4c6990` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 9 | 165 | 156 |
| bRandomConversation | (register, 0x4008, 1) | ? | — | 174 | 364 | 190 |
| bVar1 | (register, 0x4000, 1) | ? | — | 364 | 546 | 182 |
| bVar1 | (register, 0x4000, 1) | ? | — | 351 | 545 | 194 |
| bVar1 | (register, 0x4000, 1) | ? | — | 338 | 544 | 206 |
| bVar1 | (register, 0x4000, 1) | ? | — | 325 | 543 | 218 |
| bVar1 | (register, 0x4000, 1) | ? | — | 310 | 542 | 232 |
| bVar1 | (register, 0x4000, 1) | ? | — | 297 | 541 | 244 |
| bVar1 | (register, 0x4000, 1) | ? | — | 284 | 540 | 256 |
| bVar1 | (register, 0x4000, 1) | ? | — | 269 | 539 | 270 |
| bVar1 | (register, 0x4000, 1) | ? | — | 254 | 538 | 284 |
| bVar1 | (register, 0x4000, 1) | ? | — | 241 | 537 | 296 |
| bVar1 | (register, 0x4000, 1) | ? | — | 228 | 536 | 308 |
| bVar1 | (register, 0x4000, 1) | ? | — | 215 | 535 | 320 |
| bVar1 | (register, 0x4000, 1) | ? | — | 202 | 534 | 332 |
| bVar1 | (register, 0x4000, 1) | ? | — | 187 | 533 | 346 |
| bVar1 | (register, 0x4000, 1) | ? | — | 174 | 532 | 358 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| bRandomConversation | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 17 | Edges: 59

## Decompiler AST

Nodes: 1070 | Edges: 1069

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c67f8 | — |
| block_1 | BlockNode | B1 | 0x4c68b4 | — |
| block_2 | BlockNode | B2 | 0x4c680c | — |
| block_3 | BlockNode | B3 | 0x4c68c4 | — |
| block_4 | BlockNode | B4 | 0x4c6818 | — |
| block_5 | BlockNode | B5 | 0x4c68d4 | — |
| block_6 | BlockNode | B6 | 0x4c6824 | — |
| block_7 | BlockNode | B7 | 0x4c68e4 | — |
| block_8 | BlockNode | B8 | 0x4c6830 | — |
| block_9 | BlockNode | B9 | 0x4c68f4 | — |
| block_10 | BlockNode | B10 | 0x4c683c | — |
| block_11 | BlockNode | B11 | 0x4c6904 | — |
| block_12 | BlockNode | B12 | 0x4c6848 | — |
| block_13 | BlockNode | B13 | 0x4c6914 | — |
| block_14 | BlockNode | B14 | 0x4c6854 | — |
| block_15 | BlockNode | B15 | 0x4c6924 | — |
| block_16 | BlockNode | B16 | 0x4c6860 | — |
| block_17 | BlockNode | B17 | 0x4c6934 | — |
| block_18 | BlockNode | B18 | 0x4c686c | — |
| block_19 | BlockNode | B19 | 0x4c6944 | — |
| block_20 | BlockNode | B20 | 0x4c6878 | — |
| block_21 | BlockNode | B21 | 0x4c6954 | — |
| block_22 | BlockNode | B22 | 0x4c6884 | — |
| block_23 | BlockNode | B23 | 0x4c6964 | — |
| block_24 | BlockNode | B24 | 0x4c6890 | — |
| block_25 | BlockNode | B25 | 0x4c6974 | — |
| block_26 | BlockNode | B26 | 0x4c689c | — |
| block_27 | BlockNode | B27 | 0x4c6984 | — |
| block_28 | BlockNode | B28 | 0x4c68a8 | — |
| stmt_0 | StmtNode | assignment | 0x4c6804 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81080, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4c6808 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c68b4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c6810 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa810a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4c6814 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c68c4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c681c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa810c0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4c6820 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c68d4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c6828 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa810e0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4c682c | 7 |
| expr_15 | ExprNode | None (ram, 0x4c68e4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c6834 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xa81100, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4c6838 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c68f4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c6840 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xa81120, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4c6844 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c6904, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c684c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xa81140, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4c6850 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c6914, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c6858 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xa81160, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4c685c | 15 |
| expr_31 | ExprNode | None (ram, 0x4c6924, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c6864 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xa81180, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4c6868 | 17 |
| expr_35 | ExprNode | None (ram, 0x4c6934, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c6870 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xa811a0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4c6874 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c6944, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c687c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xa811c0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4c6880 | 21 |
| expr_43 | ExprNode | None (ram, 0x4c6954, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c6888 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa811e0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4c688c | 23 |
| expr_47 | ExprNode | None (ram, 0x4c6964, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c6894 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xa81200, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4c6898 | 25 |
| expr_51 | ExprNode | None (ram, 0x4c6974, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c68a0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xa81220, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4c68a4 | 27 |
| expr_55 | ExprNode | None (ram, 0x4c6984, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x4c68b0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5c50, 8), (const, 0x0, 8), (register, 0x4008, 1) | — | — |
| stmt_58 | StmtNode | return | 0x4c68b0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c68b0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c68b0 | 31 |
| expr_63 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0xae, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c68b0 | 32 |
| expr_65 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c68b0 | 33 |
| expr_67 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0xae, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c68b0 | 34 |
| expr_69 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c68b0 | 35 |
| expr_71 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0xae, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c68b0 | 36 |
| expr_73 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c68b0 | 37 |
| expr_75 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0xae, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c68b0 | 38 |
| expr_77 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c68b0 | 39 |
| expr_79 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0xae, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c68b0 | 40 |
| expr_81 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c68b0 | 41 |
| expr_83 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0xae, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c68b0 | 42 |
| expr_85 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c68b0 | 43 |
| expr_87 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0xae, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c68b0 | 44 |
| expr_89 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c68b0 | 45 |
| expr_91 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0xae, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c68b0 | 46 |
| expr_93 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c68b0 | 47 |
| expr_95 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0xae, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c68b0 | 48 |
| expr_97 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c68b0 | 49 |
| expr_99 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0xae, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c68b0 | 50 |
| expr_101 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c68b0 | 51 |
| expr_103 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0xae, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c68b0 | 52 |
| expr_105 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c68b0 | 53 |
| expr_107 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0xae, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c68b0 | 54 |
| expr_109 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c68b0 | 55 |
| expr_111 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0xae, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c68b0 | 56 |
| expr_113 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c68b0 | 57 |
| expr_115 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0xae, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c68b0 | 58 |
| expr_117 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_118 | StmtNode | call | 0x4c68c0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5c50, 8), (unique, 0x100000fa, 8), (register,... | — | — |
| stmt_120 | StmtNode | return | 0x4c68c0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c68c0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c68c0 | 62 |
| expr_125 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x16c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c68c0 | 63 |
| expr_127 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c68c0 | 64 |
| expr_129 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x16c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c68c0 | 65 |
| expr_131 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c68c0 | 66 |
| expr_133 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x16c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c68c0 | 67 |
| expr_135 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c68c0 | 68 |
| expr_137 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x16c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c68c0 | 69 |
| expr_139 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c68c0 | 70 |
| expr_141 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x16c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c68c0 | 71 |
| expr_143 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c68c0 | 72 |
| expr_145 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x16c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c68c0 | 73 |
| expr_147 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c68c0 | 74 |
| expr_149 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x16c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c68c0 | 75 |
| expr_151 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c68c0 | 76 |
| expr_153 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x16c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c68c0 | 77 |
| expr_155 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c68c0 | 78 |
| expr_157 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x16c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c68c0 | 79 |
| expr_159 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c68c0 | 80 |
| expr_161 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x16c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c68c0 | 81 |
| expr_163 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c68c0 | 82 |
| expr_165 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x16c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c68c0 | 83 |
| expr_167 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c68c0 | 84 |
| expr_169 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x16c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c68c0 | 85 |
| expr_171 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c68c0 | 86 |
| expr_173 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x16c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c68c0 | 87 |
| expr_175 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c68c0 | 88 |
| expr_177 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x16c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c68c0 | 89 |
| expr_179 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c68c0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_182 | StmtNode | call | 0x4c68d0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5c50, 8), (unique, 0x1000010a, 8), (register,... | — | — |
| stmt_184 | StmtNode | return | 0x4c68d0 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c68d0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c68d0 | 94 |
| expr_189 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x15f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c68d0 | 95 |
| expr_191 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c68d0 | 96 |
| expr_193 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x15f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c68d0 | 97 |
| expr_195 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c68d0 | 98 |
| expr_197 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x15f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c68d0 | 99 |
| expr_199 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c68d0 | 100 |
| expr_201 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x15f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c68d0 | 101 |
| expr_203 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c68d0 | 102 |
| expr_205 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x15f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c68d0 | 103 |
| expr_207 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c68d0 | 104 |
| expr_209 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x15f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c68d0 | 105 |
| expr_211 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c68d0 | 106 |
| expr_213 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x15f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c68d0 | 107 |
| expr_215 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c68d0 | 108 |
| expr_217 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x15f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c68d0 | 109 |
| expr_219 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c68d0 | 110 |
| expr_221 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x15f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c68d0 | 111 |
| expr_223 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c68d0 | 112 |
| expr_225 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x15f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c68d0 | 113 |
| expr_227 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c68d0 | 114 |
| expr_229 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x15f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c68d0 | 115 |
| expr_231 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c68d0 | 116 |
| expr_233 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x15f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c68d0 | 117 |
| expr_235 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c68d0 | 118 |
| expr_237 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x15f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c68d0 | 119 |
| expr_239 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c68d0 | 120 |
| expr_241 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x15f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c68d0 | 121 |
| expr_243 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c68d0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c68d0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_248 | StmtNode | call | 0x4c68e0 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5c50, 8), (unique, 0x1000011a, 8), (register,... | — | — |
| stmt_250 | StmtNode | return | 0x4c68e0 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c68e0 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c68e0 | 127 |
| expr_255 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x152, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c68e0 | 128 |
| expr_257 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c68e0 | 129 |
| expr_259 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x152, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c68e0 | 130 |
| expr_261 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c68e0 | 131 |
| expr_263 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x152, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c68e0 | 132 |
| expr_265 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c68e0 | 133 |
| expr_267 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x152, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c68e0 | 134 |
| expr_269 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c68e0 | 135 |
| expr_271 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x152, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c68e0 | 136 |
| expr_273 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c68e0 | 137 |
| expr_275 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x152, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c68e0 | 138 |
| expr_277 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c68e0 | 139 |
| expr_279 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x152, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c68e0 | 140 |
| expr_281 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c68e0 | 141 |
| expr_283 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x152, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c68e0 | 142 |
| expr_285 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c68e0 | 143 |
| expr_287 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x152, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c68e0 | 144 |
| expr_289 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c68e0 | 145 |
| expr_291 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x152, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c68e0 | 146 |
| expr_293 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c68e0 | 147 |
| expr_295 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x152, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c68e0 | 148 |
| expr_297 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c68e0 | 149 |
| expr_299 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x152, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c68e0 | 150 |
| expr_301 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c68e0 | 151 |
| expr_303 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x152, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c68e0 | 152 |
| expr_305 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c68e0 | 153 |
| expr_307 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x152, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c68e0 | 154 |
| expr_309 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c68e0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c68e0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_314 | StmtNode | call | 0x4c68f0 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5c50, 8), (unique, 0x1000012a, 8), (register,... | — | — |
| stmt_316 | StmtNode | return | 0x4c68f0 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c68f0 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c68f0 | 160 |
| expr_321 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x145, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c68f0 | 161 |
| expr_323 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c68f0 | 162 |
| expr_325 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x145, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c68f0 | 163 |
| expr_327 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c68f0 | 164 |
| expr_329 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x145, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c68f0 | 165 |
| expr_331 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c68f0 | 166 |
| expr_333 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x145, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c68f0 | 167 |
| expr_335 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c68f0 | 168 |
| expr_337 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x145, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c68f0 | 169 |
| expr_339 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c68f0 | 170 |
| expr_341 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x145, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c68f0 | 171 |
| expr_343 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c68f0 | 172 |
| expr_345 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x145, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c68f0 | 173 |
| expr_347 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c68f0 | 174 |
| expr_349 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x145, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c68f0 | 175 |
| expr_351 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c68f0 | 176 |
| expr_353 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x145, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c68f0 | 177 |
| expr_355 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c68f0 | 178 |
| expr_357 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x145, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c68f0 | 179 |
| expr_359 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c68f0 | 180 |
| expr_361 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x145, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c68f0 | 181 |
| expr_363 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c68f0 | 182 |
| expr_365 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x145, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c68f0 | 183 |
| expr_367 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c68f0 | 184 |
| expr_369 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x145, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c68f0 | 185 |
| expr_371 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c68f0 | 186 |
| expr_373 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x145, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c68f0 | 187 |
| expr_375 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c68f0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c68f0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_380 | StmtNode | call | 0x4c6900 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5c50, 8), (unique, 0x1000013a, 8), (register,... | — | — |
| stmt_382 | StmtNode | return | 0x4c6900 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c6900 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c6900 | 193 |
| expr_387 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x136, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c6900 | 194 |
| expr_389 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c6900 | 195 |
| expr_391 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x136, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c6900 | 196 |
| expr_393 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c6900 | 197 |
| expr_395 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x136, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c6900 | 198 |
| expr_397 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c6900 | 199 |
| expr_399 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x136, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c6900 | 200 |
| expr_401 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c6900 | 201 |
| expr_403 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x136, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c6900 | 202 |
| expr_405 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c6900 | 203 |
| expr_407 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x136, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c6900 | 204 |
| expr_409 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c6900 | 205 |
| expr_411 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x136, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c6900 | 206 |
| expr_413 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c6900 | 207 |
| expr_415 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x136, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c6900 | 208 |
| expr_417 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c6900 | 209 |
| expr_419 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x136, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c6900 | 210 |
| expr_421 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c6900 | 211 |
| expr_423 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x136, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c6900 | 212 |
| expr_425 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c6900 | 213 |
| expr_427 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x136, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c6900 | 214 |
| expr_429 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c6900 | 215 |
| expr_431 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x136, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c6900 | 216 |
| expr_433 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c6900 | 217 |
| expr_435 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x136, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c6900 | 218 |
| expr_437 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c6900 | 219 |
| expr_439 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x136, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c6900 | 220 |
| expr_441 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c6900 | 221 |
| expr_443 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c6900 | 222 |
| expr_445 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_446 | StmtNode | call | 0x4c6910 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5c50, 8), (unique, 0x1000014a, 8), (register,... | — | — |
| stmt_448 | StmtNode | return | 0x4c6910 | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c6910 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c6910 | 226 |
| expr_453 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x129, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c6910 | 227 |
| expr_455 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c6910 | 228 |
| expr_457 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x129, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c6910 | 229 |
| expr_459 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4c6910 | 230 |
| expr_461 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x129, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4c6910 | 231 |
| expr_463 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4c6910 | 232 |
| expr_465 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x129, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c6910 | 233 |
| expr_467 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c6910 | 234 |
| expr_469 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x129, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c6804 | (register, 0x108, 1) = int_equal((ram, 0xa81080, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81080, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4c6808 | if ((register, 0x108, 1)) goto (ram, 0x4c68b4, 1) |  | (ram, 0x4c68b4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c6810 | (register, 0x108, 1) = int_equal((ram, 0xa810a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4c6814 | if ((register, 0x108, 1)) goto (ram, 0x4c68c4, 1) |  | (ram, 0x4c68c4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c681c | (register, 0x108, 1) = int_equal((ram, 0xa810c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810c0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4c6820 | if ((register, 0x108, 1)) goto (ram, 0x4c68d4, 1) |  | (ram, 0x4c68d4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c6828 | (register, 0x108, 1) = int_equal((ram, 0xa810e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810e0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4c682c | if ((register, 0x108, 1)) goto (ram, 0x4c68e4, 1) |  | (ram, 0x4c68e4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4c6834 | (register, 0x108, 1) = int_equal((ram, 0xa81100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81100, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4c6838 | if ((register, 0x108, 1)) goto (ram, 0x4c68f4, 1) |  | (ram, 0x4c68f4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c6840 | (register, 0x108, 1) = int_equal((ram, 0xa81120, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81120, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4c6844 | if ((register, 0x108, 1)) goto (ram, 0x4c6904, 1) |  | (ram, 0x4c6904, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c684c | (register, 0x108, 1) = int_equal((ram, 0xa81140, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81140, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x4c6850 | if ((register, 0x108, 1)) goto (ram, 0x4c6914, 1) |  | (ram, 0x4c6914, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4c6858 | (register, 0x108, 1) = int_notequal((ram, 0xa81160, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81160, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4c685c | if ((register, 0x108, 1)) goto (ram, 0x4c6924, 1) |  | (ram, 0x4c6924, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4c6864 | (register, 0x108, 1) = int_equal((ram, 0xa81180, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81180, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4c6868 | if ((register, 0x108, 1)) goto (ram, 0x4c6934, 1) |  | (ram, 0x4c6934, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4c6870 | (register, 0x108, 1) = int_equal((ram, 0xa811a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811a0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4c6874 | if ((register, 0x108, 1)) goto (ram, 0x4c6944, 1) |  | (ram, 0x4c6944, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4c687c | (register, 0x108, 1) = int_equal((ram, 0xa811c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811c0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x4c6880 | if ((register, 0x108, 1)) goto (ram, 0x4c6954, 1) |  | (ram, 0x4c6954, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4c6888 | (register, 0x108, 1) = int_notequal((ram, 0xa811e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811e0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4c688c | if ((register, 0x108, 1)) goto (ram, 0x4c6964, 1) |  | (ram, 0x4c6964, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4c6894 | (register, 0x108, 1) = int_equal((ram, 0xa81200, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81200, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x4c6898 | if ((register, 0x108, 1)) goto (ram, 0x4c6974, 1) |  | (ram, 0x4c6974, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4c68a0 | (register, 0x108, 1) = int_notequal((ram, 0xa81220, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81220, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x4c68a4 | if ((register, 0x108, 1)) goto (ram, 0x4c6984, 1) |  | (ram, 0x4c6984, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4c68b0 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((const, 0x0, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (const, 0x0, 8), (register, 0x4008, 1) | inferred |
| 29 | 0x4c68b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x4c68b0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 31 | 0x4c68b0 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xae, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xae, 4) | inferred |
| 32 | 0x4c68b0 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 33 | 0x4c68b0 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xae, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xae, 4) | inferred |
| 34 | 0x4c68b0 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 35 | 0x4c68b0 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xae, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xae, 4) | inferred |
| 36 | 0x4c68b0 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 37 | 0x4c68b0 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xae, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xae, 4) | inferred |
| 38 | 0x4c68b0 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 39 | 0x4c68b0 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xae, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xae, 4) | inferred |
| 40 | 0x4c68b0 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 41 | 0x4c68b0 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xae, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xae, 4) | inferred |
| 42 | 0x4c68b0 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 43 | 0x4c68b0 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xae, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xae, 4) | inferred |
| 44 | 0x4c68b0 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 45 | 0x4c68b0 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xae, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xae, 4) | inferred |
| 46 | 0x4c68b0 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 47 | 0x4c68b0 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xae, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xae, 4) | inferred |
| 48 | 0x4c68b0 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 49 | 0x4c68b0 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xae, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xae, 4) | inferred |
| 50 | 0x4c68b0 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 51 | 0x4c68b0 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xae, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xae, 4) | inferred |
| 52 | 0x4c68b0 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 53 | 0x4c68b0 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xae, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xae, 4) | inferred |
| 54 | 0x4c68b0 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 55 | 0x4c68b0 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xae, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xae, 4) | inferred |
| 56 | 0x4c68b0 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 57 | 0x4c68b0 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xae, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xae, 4) | inferred |
| 58 | 0x4c68b0 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 59 | 0x4c68c0 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x100000fa, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x100000fa, 8), (register, 0x4008, 1) | inferred |
| 60 | 0x4c68c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x4c68c0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 62 | 0x4c68c0 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x16c, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x16c, 4) | inferred |
| 63 | 0x4c68c0 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 64 | 0x4c68c0 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x16c, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x16c, 4) | inferred |
| 65 | 0x4c68c0 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 66 | 0x4c68c0 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x16c, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x16c, 4) | inferred |
| 67 | 0x4c68c0 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 68 | 0x4c68c0 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x16c, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x16c, 4) | inferred |
| 69 | 0x4c68c0 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 70 | 0x4c68c0 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x16c, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x16c, 4) | inferred |
| 71 | 0x4c68c0 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 72 | 0x4c68c0 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x16c, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x16c, 4) | inferred |
| 73 | 0x4c68c0 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 74 | 0x4c68c0 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x16c, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x16c, 4) | inferred |
| 75 | 0x4c68c0 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 76 | 0x4c68c0 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x16c, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x16c, 4) | inferred |
| 77 | 0x4c68c0 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 78 | 0x4c68c0 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x16c, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x16c, 4) | inferred |
| 79 | 0x4c68c0 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 80 | 0x4c68c0 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x16c, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x16c, 4) | inferred |
| 81 | 0x4c68c0 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 82 | 0x4c68c0 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x16c, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x16c, 4) | inferred |
| 83 | 0x4c68c0 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 84 | 0x4c68c0 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x16c, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x16c, 4) | inferred |
| 85 | 0x4c68c0 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 86 | 0x4c68c0 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x16c, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x16c, 4) | inferred |
| 87 | 0x4c68c0 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 88 | 0x4c68c0 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x16c, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x16c, 4) | inferred |
| 89 | 0x4c68c0 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 90 | 0x4c68c0 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 91 | 0x4c68d0 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000010a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000010a, 8), (register, 0x4008, 1) | inferred |
| 92 | 0x4c68d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x4c68d0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 94 | 0x4c68d0 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x15f, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x15f, 4) | inferred |
| 95 | 0x4c68d0 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 96 | 0x4c68d0 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x15f, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x15f, 4) | inferred |
| 97 | 0x4c68d0 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 98 | 0x4c68d0 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x15f, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x15f, 4) | inferred |
| 99 | 0x4c68d0 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 100 | 0x4c68d0 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x15f, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x15f, 4) | inferred |
| 101 | 0x4c68d0 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 102 | 0x4c68d0 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x15f, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x15f, 4) | inferred |
| 103 | 0x4c68d0 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 104 | 0x4c68d0 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x15f, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x15f, 4) | inferred |
| 105 | 0x4c68d0 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 106 | 0x4c68d0 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x15f, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x15f, 4) | inferred |
| 107 | 0x4c68d0 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 108 | 0x4c68d0 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x15f, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x15f, 4) | inferred |
| 109 | 0x4c68d0 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 110 | 0x4c68d0 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x15f, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x15f, 4) | inferred |
| 111 | 0x4c68d0 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 112 | 0x4c68d0 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x15f, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x15f, 4) | inferred |
| 113 | 0x4c68d0 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 114 | 0x4c68d0 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x15f, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x15f, 4) | inferred |
| 115 | 0x4c68d0 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 116 | 0x4c68d0 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x15f, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x15f, 4) | inferred |
| 117 | 0x4c68d0 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 118 | 0x4c68d0 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x15f, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x15f, 4) | inferred |
| 119 | 0x4c68d0 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 120 | 0x4c68d0 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x15f, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x15f, 4) | inferred |
| 121 | 0x4c68d0 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 122 | 0x4c68d0 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 123 | 0x4c68d0 | (unique, 0x1000010a, 8) = ptradd((unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 124 | 0x4c68e0 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000011a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000011a, 8), (register, 0x4008, 1) | inferred |
| 125 | 0x4c68e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x4c68e0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 127 | 0x4c68e0 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x152, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x152, 4) | inferred |
| 128 | 0x4c68e0 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 129 | 0x4c68e0 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x152, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x152, 4) | inferred |
| 130 | 0x4c68e0 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 131 | 0x4c68e0 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x152, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x152, 4) | inferred |
| 132 | 0x4c68e0 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 133 | 0x4c68e0 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x152, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x152, 4) | inferred |
| 134 | 0x4c68e0 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 135 | 0x4c68e0 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x152, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x152, 4) | inferred |
| 136 | 0x4c68e0 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 137 | 0x4c68e0 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x152, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x152, 4) | inferred |
| 138 | 0x4c68e0 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 139 | 0x4c68e0 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x152, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x152, 4) | inferred |
| 140 | 0x4c68e0 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 141 | 0x4c68e0 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x152, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x152, 4) | inferred |
| 142 | 0x4c68e0 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 143 | 0x4c68e0 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x152, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x152, 4) | inferred |
| 144 | 0x4c68e0 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 145 | 0x4c68e0 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x152, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x152, 4) | inferred |
| 146 | 0x4c68e0 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 147 | 0x4c68e0 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x152, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x152, 4) | inferred |
| 148 | 0x4c68e0 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 149 | 0x4c68e0 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x152, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x152, 4) | inferred |
| 150 | 0x4c68e0 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 151 | 0x4c68e0 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x152, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x152, 4) | inferred |
| 152 | 0x4c68e0 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 153 | 0x4c68e0 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x152, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x152, 4) | inferred |
| 154 | 0x4c68e0 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 155 | 0x4c68e0 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 156 | 0x4c68e0 | (unique, 0x1000011a, 8) = ptradd((unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 157 | 0x4c68f0 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000012a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000012a, 8), (register, 0x4008, 1) | inferred |
| 158 | 0x4c68f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 159 | 0x4c68f0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 160 | 0x4c68f0 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x145, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x145, 4) | inferred |
| 161 | 0x4c68f0 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 162 | 0x4c68f0 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x145, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x145, 4) | inferred |
| 163 | 0x4c68f0 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 164 | 0x4c68f0 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x145, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x145, 4) | inferred |
| 165 | 0x4c68f0 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 166 | 0x4c68f0 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x145, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x145, 4) | inferred |
| 167 | 0x4c68f0 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 168 | 0x4c68f0 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x145, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x145, 4) | inferred |
| 169 | 0x4c68f0 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 170 | 0x4c68f0 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x145, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x145, 4) | inferred |
| 171 | 0x4c68f0 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 172 | 0x4c68f0 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x145, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x145, 4) | inferred |
| 173 | 0x4c68f0 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 174 | 0x4c68f0 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x145, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x145, 4) | inferred |
| 175 | 0x4c68f0 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 176 | 0x4c68f0 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x145, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x145, 4) | inferred |
| 177 | 0x4c68f0 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 178 | 0x4c68f0 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x145, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x145, 4) | inferred |
| 179 | 0x4c68f0 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 180 | 0x4c68f0 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x145, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x145, 4) | inferred |
| 181 | 0x4c68f0 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 182 | 0x4c68f0 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x145, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x145, 4) | inferred |
| 183 | 0x4c68f0 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 184 | 0x4c68f0 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x145, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x145, 4) | inferred |
| 185 | 0x4c68f0 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 186 | 0x4c68f0 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x145, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x145, 4) | inferred |
| 187 | 0x4c68f0 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 188 | 0x4c68f0 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 189 | 0x4c68f0 | (unique, 0x1000012a, 8) = ptradd((unique, 0x10000122, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 190 | 0x4c6900 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000013a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000013a, 8), (register, 0x4008, 1) | inferred |
| 191 | 0x4c6900 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 192 | 0x4c6900 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 193 | 0x4c6900 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x136, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x136, 4) | inferred |
| 194 | 0x4c6900 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 195 | 0x4c6900 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x136, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x136, 4) | inferred |
| 196 | 0x4c6900 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 197 | 0x4c6900 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x136, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x136, 4) | inferred |
| 198 | 0x4c6900 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 199 | 0x4c6900 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x136, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x136, 4) | inferred |
| 200 | 0x4c6900 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 201 | 0x4c6900 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x136, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x136, 4) | inferred |
| 202 | 0x4c6900 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 203 | 0x4c6900 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x136, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x136, 4) | inferred |
| 204 | 0x4c6900 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 205 | 0x4c6900 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x136, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x136, 4) | inferred |
| 206 | 0x4c6900 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 207 | 0x4c6900 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x136, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x136, 4) | inferred |
| 208 | 0x4c6900 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 209 | 0x4c6900 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x136, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x136, 4) | inferred |
| 210 | 0x4c6900 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 211 | 0x4c6900 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x136, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x136, 4) | inferred |
| 212 | 0x4c6900 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 213 | 0x4c6900 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x136, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x136, 4) | inferred |
| 214 | 0x4c6900 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 215 | 0x4c6900 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x136, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x136, 4) | inferred |
| 216 | 0x4c6900 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 217 | 0x4c6900 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x136, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x136, 4) | inferred |
| 218 | 0x4c6900 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 219 | 0x4c6900 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x136, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x136, 4) | inferred |
| 220 | 0x4c6900 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 221 | 0x4c6900 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 222 | 0x4c6900 | (unique, 0x1000013a, 8) = ptradd((unique, 0x10000132, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 223 | 0x4c6910 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000014a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000014a, 8), (register, 0x4008, 1) | inferred |
| 224 | 0x4c6910 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 225 | 0x4c6910 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 226 | 0x4c6910 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x129, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x129, 4) | inferred |
| 227 | 0x4c6910 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 228 | 0x4c6910 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x129, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x129, 4) | inferred |
| 229 | 0x4c6910 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 230 | 0x4c6910 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x129, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x129, 4) | inferred |
| 231 | 0x4c6910 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 232 | 0x4c6910 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x129, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x129, 4) | inferred |
| 233 | 0x4c6910 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 234 | 0x4c6910 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x129, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x129, 4) | inferred |
| 235 | 0x4c6910 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 236 | 0x4c6910 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x129, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x129, 4) | inferred |
| 237 | 0x4c6910 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 238 | 0x4c6910 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x129, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x129, 4) | inferred |
| 239 | 0x4c6910 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 240 | 0x4c6910 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x129, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x129, 4) | inferred |
| 241 | 0x4c6910 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 242 | 0x4c6910 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x129, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x129, 4) | inferred |
| 243 | 0x4c6910 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 244 | 0x4c6910 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x129, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x129, 4) | inferred |
| 245 | 0x4c6910 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 246 | 0x4c6910 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x129, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x129, 4) | inferred |
| 247 | 0x4c6910 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 248 | 0x4c6910 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x129, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x129, 4) | inferred |
| 249 | 0x4c6910 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 250 | 0x4c6910 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x129, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x129, 4) | inferred |
| 251 | 0x4c6910 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 252 | 0x4c6910 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x129, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x129, 4) | inferred |
| 253 | 0x4c6910 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 254 | 0x4c6910 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 255 | 0x4c6910 | (unique, 0x1000014a, 8) = ptradd((unique, 0x10000142, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 256 | 0x4c6920 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000015a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000015a, 8), (register, 0x4008, 1) | inferred |
| 257 | 0x4c6920 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 258 | 0x4c6920 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 259 | 0x4c6920 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x11c, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x11c, 4) | inferred |
| 260 | 0x4c6920 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 261 | 0x4c6920 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x11c, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x11c, 4) | inferred |
| 262 | 0x4c6920 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 263 | 0x4c6920 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x11c, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x11c, 4) | inferred |
| 264 | 0x4c6920 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 265 | 0x4c6920 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x11c, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x11c, 4) | inferred |
| 266 | 0x4c6920 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 267 | 0x4c6920 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x11c, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x11c, 4) | inferred |
| 268 | 0x4c6920 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 269 | 0x4c6920 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x11c, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x11c, 4) | inferred |
| 270 | 0x4c6920 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 271 | 0x4c6920 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x11c, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x11c, 4) | inferred |
| 272 | 0x4c6920 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 273 | 0x4c6920 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x11c, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x11c, 4) | inferred |
| 274 | 0x4c6920 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 275 | 0x4c6920 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x11c, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x11c, 4) | inferred |
| 276 | 0x4c6920 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 277 | 0x4c6920 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x11c, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x11c, 4) | inferred |
| 278 | 0x4c6920 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 279 | 0x4c6920 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x11c, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x11c, 4) | inferred |
| 280 | 0x4c6920 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 281 | 0x4c6920 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x11c, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x11c, 4) | inferred |
| 282 | 0x4c6920 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 283 | 0x4c6920 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x11c, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x11c, 4) | inferred |
| 284 | 0x4c6920 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 285 | 0x4c6920 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x11c, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x11c, 4) | inferred |
| 286 | 0x4c6920 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 287 | 0x4c6920 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 288 | 0x4c6920 | (unique, 0x1000015a, 8) = ptradd((unique, 0x10000152, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 289 | 0x4c6930 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000016a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000016a, 8), (register, 0x4008, 1) | inferred |
| 290 | 0x4c6930 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 291 | 0x4c6930 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 292 | 0x4c6930 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x10d, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x10d, 4) | inferred |
| 293 | 0x4c6930 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 294 | 0x4c6930 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x10d, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x10d, 4) | inferred |
| 295 | 0x4c6930 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 296 | 0x4c6930 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x10d, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x10d, 4) | inferred |
| 297 | 0x4c6930 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 298 | 0x4c6930 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x10d, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x10d, 4) | inferred |
| 299 | 0x4c6930 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 300 | 0x4c6930 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x10d, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x10d, 4) | inferred |
| 301 | 0x4c6930 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 302 | 0x4c6930 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x10d, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x10d, 4) | inferred |
| 303 | 0x4c6930 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 304 | 0x4c6930 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x10d, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x10d, 4) | inferred |
| 305 | 0x4c6930 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 306 | 0x4c6930 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x10d, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x10d, 4) | inferred |
| 307 | 0x4c6930 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 308 | 0x4c6930 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x10d, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x10d, 4) | inferred |
| 309 | 0x4c6930 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 310 | 0x4c6930 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x10d, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x10d, 4) | inferred |
| 311 | 0x4c6930 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 312 | 0x4c6930 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x10d, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x10d, 4) | inferred |
| 313 | 0x4c6930 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 314 | 0x4c6930 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x10d, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x10d, 4) | inferred |
| 315 | 0x4c6930 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 316 | 0x4c6930 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x10d, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x10d, 4) | inferred |
| 317 | 0x4c6930 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 318 | 0x4c6930 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x10d, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x10d, 4) | inferred |
| 319 | 0x4c6930 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 320 | 0x4c6930 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 321 | 0x4c6930 | (unique, 0x1000016a, 8) = ptradd((unique, 0x10000162, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 322 | 0x4c6940 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000017a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000017a, 8), (register, 0x4008, 1) | inferred |
| 323 | 0x4c6940 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 324 | 0x4c6940 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 325 | 0x4c6940 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xfe, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xfe, 4) | inferred |
| 326 | 0x4c6940 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 327 | 0x4c6940 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xfe, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xfe, 4) | inferred |
| 328 | 0x4c6940 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 329 | 0x4c6940 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xfe, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xfe, 4) | inferred |
| 330 | 0x4c6940 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 331 | 0x4c6940 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xfe, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xfe, 4) | inferred |
| 332 | 0x4c6940 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 333 | 0x4c6940 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xfe, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xfe, 4) | inferred |
| 334 | 0x4c6940 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 335 | 0x4c6940 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xfe, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xfe, 4) | inferred |
| 336 | 0x4c6940 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 337 | 0x4c6940 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xfe, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xfe, 4) | inferred |
| 338 | 0x4c6940 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 339 | 0x4c6940 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xfe, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xfe, 4) | inferred |
| 340 | 0x4c6940 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 341 | 0x4c6940 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xfe, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xfe, 4) | inferred |
| 342 | 0x4c6940 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 343 | 0x4c6940 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xfe, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xfe, 4) | inferred |
| 344 | 0x4c6940 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 345 | 0x4c6940 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xfe, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xfe, 4) | inferred |
| 346 | 0x4c6940 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 347 | 0x4c6940 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xfe, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xfe, 4) | inferred |
| 348 | 0x4c6940 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 349 | 0x4c6940 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xfe, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xfe, 4) | inferred |
| 350 | 0x4c6940 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 351 | 0x4c6940 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xfe, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xfe, 4) | inferred |
| 352 | 0x4c6940 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 353 | 0x4c6940 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 354 | 0x4c6940 | (unique, 0x1000017a, 8) = ptradd((unique, 0x10000172, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 355 | 0x4c6950 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000018a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000018a, 8), (register, 0x4008, 1) | inferred |
| 356 | 0x4c6950 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 357 | 0x4c6950 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 358 | 0x4c6950 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xf1, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xf1, 4) | inferred |
| 359 | 0x4c6950 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 360 | 0x4c6950 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xf1, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xf1, 4) | inferred |
| 361 | 0x4c6950 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 362 | 0x4c6950 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xf1, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xf1, 4) | inferred |
| 363 | 0x4c6950 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 364 | 0x4c6950 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xf1, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xf1, 4) | inferred |
| 365 | 0x4c6950 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 366 | 0x4c6950 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xf1, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xf1, 4) | inferred |
| 367 | 0x4c6950 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 368 | 0x4c6950 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xf1, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xf1, 4) | inferred |
| 369 | 0x4c6950 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 370 | 0x4c6950 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xf1, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xf1, 4) | inferred |
| 371 | 0x4c6950 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 372 | 0x4c6950 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xf1, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xf1, 4) | inferred |
| 373 | 0x4c6950 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 374 | 0x4c6950 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xf1, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xf1, 4) | inferred |
| 375 | 0x4c6950 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 376 | 0x4c6950 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xf1, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xf1, 4) | inferred |
| 377 | 0x4c6950 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 378 | 0x4c6950 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xf1, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xf1, 4) | inferred |
| 379 | 0x4c6950 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 380 | 0x4c6950 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xf1, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xf1, 4) | inferred |
| 381 | 0x4c6950 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 382 | 0x4c6950 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xf1, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xf1, 4) | inferred |
| 383 | 0x4c6950 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 384 | 0x4c6950 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xf1, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xf1, 4) | inferred |
| 385 | 0x4c6950 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 386 | 0x4c6950 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 387 | 0x4c6950 | (unique, 0x1000018a, 8) = ptradd((unique, 0x10000182, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 388 | 0x4c6960 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x1000019a, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x1000019a, 8), (register, 0x4008, 1) | inferred |
| 389 | 0x4c6960 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 390 | 0x4c6960 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 391 | 0x4c6960 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xe4, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xe4, 4) | inferred |
| 392 | 0x4c6960 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 393 | 0x4c6960 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xe4, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xe4, 4) | inferred |
| 394 | 0x4c6960 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 395 | 0x4c6960 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xe4, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xe4, 4) | inferred |
| 396 | 0x4c6960 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 397 | 0x4c6960 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xe4, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xe4, 4) | inferred |
| 398 | 0x4c6960 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 399 | 0x4c6960 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xe4, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xe4, 4) | inferred |
| 400 | 0x4c6960 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 401 | 0x4c6960 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xe4, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xe4, 4) | inferred |
| 402 | 0x4c6960 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 403 | 0x4c6960 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xe4, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xe4, 4) | inferred |
| 404 | 0x4c6960 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 405 | 0x4c6960 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xe4, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xe4, 4) | inferred |
| 406 | 0x4c6960 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 407 | 0x4c6960 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xe4, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xe4, 4) | inferred |
| 408 | 0x4c6960 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 409 | 0x4c6960 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xe4, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xe4, 4) | inferred |
| 410 | 0x4c6960 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 411 | 0x4c6960 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xe4, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xe4, 4) | inferred |
| 412 | 0x4c6960 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 413 | 0x4c6960 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xe4, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xe4, 4) | inferred |
| 414 | 0x4c6960 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 415 | 0x4c6960 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xe4, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xe4, 4) | inferred |
| 416 | 0x4c6960 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 417 | 0x4c6960 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xe4, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xe4, 4) | inferred |
| 418 | 0x4c6960 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 419 | 0x4c6960 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 420 | 0x4c6960 | (unique, 0x1000019a, 8) = ptradd((unique, 0x10000192, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 421 | 0x4c6970 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x100001aa, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x100001aa, 8), (register, 0x4008, 1) | inferred |
| 422 | 0x4c6970 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 423 | 0x4c6970 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 424 | 0x4c6970 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xd7, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xd7, 4) | inferred |
| 425 | 0x4c6970 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 426 | 0x4c6970 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xd7, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xd7, 4) | inferred |
| 427 | 0x4c6970 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 428 | 0x4c6970 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xd7, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xd7, 4) | inferred |
| 429 | 0x4c6970 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 430 | 0x4c6970 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xd7, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xd7, 4) | inferred |
| 431 | 0x4c6970 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 432 | 0x4c6970 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xd7, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xd7, 4) | inferred |
| 433 | 0x4c6970 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 434 | 0x4c6970 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xd7, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xd7, 4) | inferred |
| 435 | 0x4c6970 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 436 | 0x4c6970 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xd7, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xd7, 4) | inferred |
| 437 | 0x4c6970 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 438 | 0x4c6970 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xd7, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xd7, 4) | inferred |
| 439 | 0x4c6970 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 440 | 0x4c6970 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xd7, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xd7, 4) | inferred |
| 441 | 0x4c6970 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 442 | 0x4c6970 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xd7, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xd7, 4) | inferred |
| 443 | 0x4c6970 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 444 | 0x4c6970 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xd7, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xd7, 4) | inferred |
| 445 | 0x4c6970 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 446 | 0x4c6970 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xd7, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xd7, 4) | inferred |
| 447 | 0x4c6970 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 448 | 0x4c6970 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xd7, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xd7, 4) | inferred |
| 449 | 0x4c6970 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 450 | 0x4c6970 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xd7, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xd7, 4) | inferred |
| 451 | 0x4c6970 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 452 | 0x4c6970 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 453 | 0x4c6970 | (unique, 0x100001aa, 8) = ptradd((unique, 0x100001a2, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 454 | 0x4c6980 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x100001ba, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x100001ba, 8), (register, 0x4008, 1) | inferred |
| 455 | 0x4c6980 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 456 | 0x4c6980 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 457 | 0x4c6980 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xca, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xca, 4) | inferred |
| 458 | 0x4c6980 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 459 | 0x4c6980 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xca, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xca, 4) | inferred |
| 460 | 0x4c6980 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 461 | 0x4c6980 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xca, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xca, 4) | inferred |
| 462 | 0x4c6980 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 463 | 0x4c6980 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xca, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xca, 4) | inferred |
| 464 | 0x4c6980 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 465 | 0x4c6980 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xca, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xca, 4) | inferred |
| 466 | 0x4c6980 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 467 | 0x4c6980 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xca, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xca, 4) | inferred |
| 468 | 0x4c6980 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 469 | 0x4c6980 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xca, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xca, 4) | inferred |
| 470 | 0x4c6980 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 471 | 0x4c6980 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xca, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xca, 4) | inferred |
| 472 | 0x4c6980 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 473 | 0x4c6980 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xca, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xca, 4) | inferred |
| 474 | 0x4c6980 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 475 | 0x4c6980 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xca, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xca, 4) | inferred |
| 476 | 0x4c6980 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 477 | 0x4c6980 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xca, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xca, 4) | inferred |
| 478 | 0x4c6980 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 479 | 0x4c6980 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xca, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xca, 4) | inferred |
| 480 | 0x4c6980 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 481 | 0x4c6980 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xca, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xca, 4) | inferred |
| 482 | 0x4c6980 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 483 | 0x4c6980 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xca, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xca, 4) | inferred |
| 484 | 0x4c6980 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 485 | 0x4c6980 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 486 | 0x4c6980 | (unique, 0x100001ba, 8) = ptradd((unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 487 | 0x4c6990 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((unique, 0x100001ca, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (unique, 0x100001ca, 8), (register, 0x4008, 1) | inferred |
| 488 | 0x4c6990 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 489 | 0x4c6990 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 490 | 0x4c6990 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xbb, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xbb, 4) | inferred |
| 491 | 0x4c6990 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 492 | 0x4c6990 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xbb, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xbb, 4) | inferred |
| 493 | 0x4c6990 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 494 | 0x4c6990 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xbb, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xbb, 4) | inferred |
| 495 | 0x4c6990 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 496 | 0x4c6990 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xbb, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xbb, 4) | inferred |
| 497 | 0x4c6990 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 498 | 0x4c6990 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xbb, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xbb, 4) | inferred |
| 499 | 0x4c6990 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4c67f8\n0x4c6808"]
    BB1["Block 1\n0x4c68b4\n0x4c68c0"]
    BB2["Block 2\n0x4c680c\n0x4c6814"]
    BB3["Block 3\n0x4c68c4\n0x4c68d0"]
    BB4["Block 4\n0x4c6818\n0x4c6820"]
    BB5["Block 5\n0x4c68d4\n0x4c68e0"]
    BB6["Block 6\n0x4c6824\n0x4c682c"]
    BB7["Block 7\n0x4c68e4\n0x4c68f0"]
    BB8["Block 8\n0x4c6830\n0x4c6838"]
    BB9["Block 9\n0x4c68f4\n0x4c6900"]
    BB10["Block 10\n0x4c683c\n0x4c6844"]
    BB11["Block 11\n0x4c6904\n0x4c6910"]
    BB12["Block 12\n0x4c6848\n0x4c6850"]
    BB13["Block 13\n0x4c6914\n0x4c6920"]
    BB14["Block 14\n0x4c6854\n0x4c685c"]
    BB15["Block 15\n0x4c6924\n0x4c6930"]
    BB16["Block 16\n0x4c6860\n0x4c6868"]
    BB17["Block 17\n0x4c6934\n0x4c6940"]
    BB18["Block 18\n0x4c686c\n0x4c6874"]
    BB19["Block 19\n0x4c6944\n0x4c6950"]
    BB20["Block 20\n0x4c6878\n0x4c6880"]
    BB21["Block 21\n0x4c6954\n0x4c6960"]
    BB22["Block 22\n0x4c6884\n0x4c688c"]
    BB23["Block 23\n0x4c6964\n0x4c6970"]
    BB24["Block 24\n0x4c6890\n0x4c6898"]
    BB25["Block 25\n0x4c6974\n0x4c6980"]
    BB26["Block 26\n0x4c689c\n0x4c68a4"]
    BB27["Block 27\n0x4c6984\n0x4c6990"]
    BB28["Block 28\n0x4c68a8\n0x4c68b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c67f8 | 0x4c6808 | 0 | 2 |
| 1 | 0x4c68b4 | 0x4c68c0 | 1 | 0 |
| 2 | 0x4c680c | 0x4c6814 | 1 | 2 |
| 3 | 0x4c68c4 | 0x4c68d0 | 1 | 0 |
| 4 | 0x4c6818 | 0x4c6820 | 1 | 2 |
| 5 | 0x4c68d4 | 0x4c68e0 | 1 | 0 |
| 6 | 0x4c6824 | 0x4c682c | 1 | 2 |
| 7 | 0x4c68e4 | 0x4c68f0 | 1 | 0 |
| 8 | 0x4c6830 | 0x4c6838 | 1 | 2 |
| 9 | 0x4c68f4 | 0x4c6900 | 1 | 0 |
| 10 | 0x4c683c | 0x4c6844 | 1 | 2 |
| 11 | 0x4c6904 | 0x4c6910 | 1 | 0 |
| 12 | 0x4c6848 | 0x4c6850 | 1 | 2 |
| 13 | 0x4c6914 | 0x4c6920 | 1 | 0 |
| 14 | 0x4c6854 | 0x4c685c | 1 | 2 |
| 15 | 0x4c6924 | 0x4c6930 | 1 | 0 |
| 16 | 0x4c6860 | 0x4c6868 | 1 | 2 |
| 17 | 0x4c6934 | 0x4c6940 | 1 | 0 |
| 18 | 0x4c686c | 0x4c6874 | 1 | 2 |
| 19 | 0x4c6944 | 0x4c6950 | 1 | 0 |
| 20 | 0x4c6878 | 0x4c6880 | 1 | 2 |
| 21 | 0x4c6954 | 0x4c6960 | 1 | 0 |
| 22 | 0x4c6884 | 0x4c688c | 1 | 2 |
| 23 | 0x4c6964 | 0x4c6970 | 1 | 0 |
| 24 | 0x4c6890 | 0x4c6898 | 1 | 2 |
| 25 | 0x4c6974 | 0x4c6980 | 1 | 0 |
| 26 | 0x4c689c | 0x4c68a4 | 1 | 2 |
| 27 | 0x4c6984 | 0x4c6990 | 1 | 0 |
| 28 | 0x4c68a8 | 0x4c68b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4c67f8\n0x4c680b"]
    BB1["Block 1\n0x4c680c\n0x4c6817"]
    BB2["Block 2\n0x4c6818\n0x4c6823"]
    BB3["Block 3\n0x4c6824\n0x4c682f"]
    BB4["Block 4\n0x4c6830\n0x4c683b"]
    BB5["Block 5\n0x4c683c\n0x4c6847"]
    BB6["Block 6\n0x4c6848\n0x4c6853"]
    BB7["Block 7\n0x4c6854\n0x4c685f"]
    BB8["Block 8\n0x4c6860\n0x4c686b"]
    BB9["Block 9\n0x4c686c\n0x4c6877"]
    BB10["Block 10\n0x4c6878\n0x4c6883"]
    BB11["Block 11\n0x4c6884\n0x4c688f"]
    BB12["Block 12\n0x4c6890\n0x4c689b"]
    BB13["Block 13\n0x4c689c\n0x4c68a7"]
    BB14["Block 14\n0x4c68a8\n0x4c68b3"]
    BB15["Block 15\n0x4c68b4\n0x4c68c3"]
    BB16["Block 16\n0x4c68c4\n0x4c68d3"]
    BB17["Block 17\n0x4c68d4\n0x4c68e3"]
    BB18["Block 18\n0x4c68e4\n0x4c68f3"]
    BB19["Block 19\n0x4c68f4\n0x4c6903"]
    BB20["Block 20\n0x4c6904\n0x4c6913"]
    BB21["Block 21\n0x4c6914\n0x4c6923"]
    BB22["Block 22\n0x4c6924\n0x4c6933"]
    BB23["Block 23\n0x4c6934\n0x4c6943"]
    BB24["Block 24\n0x4c6944\n0x4c6953"]
    BB25["Block 25\n0x4c6954\n0x4c6963"]
    BB26["Block 26\n0x4c6964\n0x4c6973"]
    BB27["Block 27\n0x4c6974\n0x4c6983"]
    BB28["Block 28\n0x4c6984\n0x4c6993"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c67f8 | 0x4c680b | 5 |
| 1 | 0x4c680c | 0x4c6817 | 3 |
| 2 | 0x4c6818 | 0x4c6823 | 3 |
| 3 | 0x4c6824 | 0x4c682f | 3 |
| 4 | 0x4c6830 | 0x4c683b | 3 |
| 5 | 0x4c683c | 0x4c6847 | 3 |
| 6 | 0x4c6848 | 0x4c6853 | 3 |
| 7 | 0x4c6854 | 0x4c685f | 3 |
| 8 | 0x4c6860 | 0x4c686b | 3 |
| 9 | 0x4c686c | 0x4c6877 | 3 |
| 10 | 0x4c6878 | 0x4c6883 | 3 |
| 11 | 0x4c6884 | 0x4c688f | 3 |
| 12 | 0x4c6890 | 0x4c689b | 3 |
| 13 | 0x4c689c | 0x4c68a7 | 3 |
| 14 | 0x4c68a8 | 0x4c68b3 | 3 |
| 15 | 0x4c68b4 | 0x4c68c3 | 4 |
| 16 | 0x4c68c4 | 0x4c68d3 | 4 |
| 17 | 0x4c68d4 | 0x4c68e3 | 4 |
| 18 | 0x4c68e4 | 0x4c68f3 | 4 |
| 19 | 0x4c68f4 | 0x4c6903 | 4 |
| 20 | 0x4c6904 | 0x4c6913 | 4 |
| 21 | 0x4c6914 | 0x4c6923 | 4 |
| 22 | 0x4c6924 | 0x4c6933 | 4 |
| 23 | 0x4c6934 | 0x4c6943 | 4 |
| 24 | 0x4c6944 | 0x4c6953 | 4 |
| 25 | 0x4c6954 | 0x4c6963 | 4 |
| 26 | 0x4c6964 | 0x4c6973 | 4 |
| 27 | 0x4c6974 | 0x4c6983 | 4 |
| 28 | 0x4c6984 | 0x4c6993 | 4 |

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
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | bRandomConversation | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerInPositionForConversation["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation_caller["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation_caller --> IsPlayerInPositionForConversation
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation -->|"call"| IsPlayerInPositionForConversation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerInPositionForConversation` | `CConversations` | `0x31b0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c68b0` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c68c0` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c68d0` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c68e0` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c68f0` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6900` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6910` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6920` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6930` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6940` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6950` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6960` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6970` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6980` | No | No |  |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c6990` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e920` | — | — | DATA | No | Yes |
| `0x31b0ec` | CConversations::IsPlayerInPositionForConversation | CConversations | COMPUTED_CALL | Yes | Yes |
| `0x871a88` | — | — | INDIRECTION | No | Yes |
| `0x8b4838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CConversations::IsPlayerInPositionForConversation | CConversations | DATA | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```

