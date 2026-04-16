# Function: `FindConversationForPed`

> **Qualified Name:** `CConversations::FindConversationForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6614` |
| **Signature** | `CConversationForPed * FindConversationForPed(CPed * pPed)` |
| **Return Type** | `CConversationForPed *` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x4c6614` .. `0x4c6773` |

## Function Metadata

**Comment:**

conversations.cpp:535
DWARF DIE: 529611
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6614
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: CConversationForPed * FindConversationForPed(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:535
   DWARF DIE: 529611
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CConversationForPed * CConversations::FindConversationForPed(CPed *pPed)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  if (m_aConversations[0].m_pPed == pPed) {
    return m_aConversations;
  }
  if (m_aConversations[1].m_pPed == pPed) {
    return m_aConversations + 1;
  }
  if (m_aConversations[2].m_pPed == pPed) {
    return m_aConversations + 2;
  }
  if (m_aConversations[3].m_pPed == pPed) {
    return m_aConversations + 3;
  }
  if (m_aConversations[4].m_pPed == pPed) {
    return m_aConversations + 4;
  }
  if (m_aConversations[5].m_pPed == pPed) {
    return m_aConversations + 5;
  }
  if (m_aConversations[6].m_pPed == pPed) {
    return m_aConversations + 6;
  }
  if (m_aConversations[7].m_pPed != pPed) {
    if (m_aConversations[8].m_pPed == pPed) {
      return m_aConversations + 8;
    }
    if (m_aConversations[9].m_pPed == pPed) {
      return m_aConversations + 9;
    }
    if (m_aConversations[10].m_pPed == pPed) {
      return m_aConversations + 10;
    }
    if (m_aConversations[0xb].m_pPed != pPed) {
      if (m_aConversations[0xc].m_pPed == pPed) {
        return m_aConversations + 0xc;
      }
      if (m_aConversations[0xd].m_pPed != pPed) {
        return (CConversationForPed *)0x0;
      }
      return m_aConversations + 0xd;
    }
    return m_aConversations + 0xb;
  }
  return m_aConversations + 7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81080, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x4c6624` | **CBRANCH** | `` | `(ram, 0x4c66cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c662c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x4c6630` | **CBRANCH** | `` | `(ram, 0x4c66d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c6638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x4c663c` | **CBRANCH** | `` | `(ram, 0x4c66e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c6644` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810e0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x4c6648` | **CBRANCH** | `` | `(ram, 0x4c66f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c6650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81100, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 9 | `0x4c6654` | **CBRANCH** | `` | `(ram, 0x4c66fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c665c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81120, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 11 | `0x4c6660` | **CBRANCH** | `` | `(ram, 0x4c6708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c6668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81140, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x4c666c` | **CBRANCH** | `` | `(ram, 0x4c6714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c6674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81160, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4c6678` | **CBRANCH** | `` | `(ram, 0x4c6720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c6680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81180, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x4c6684` | **CBRANCH** | `` | `(ram, 0x4c672c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c668c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 19 | `0x4c6690` | **CBRANCH** | `` | `(ram, 0x4c6738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c6698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 21 | `0x4c669c` | **CBRANCH** | `` | `(ram, 0x4c6744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4c66a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811e0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4c66a8` | **CBRANCH** | `` | `(ram, 0x4c6750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c66b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81200, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 25 | `0x4c66b4` | **CBRANCH** | `` | `(ram, 0x4c675c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4c66bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81220, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4c66c0` | **CBRANCH** | `` | `(ram, 0x4c6768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4c66c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x4c66c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x4c66c8` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 31 | `0x4c66c8` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 32 | `0x4c66c8` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 33 | `0x4c66c8` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 34 | `0x4c66c8` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 35 | `0x4c66c8` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 36 | `0x4c66c8` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c66c8` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 38 | `0x4c66c8` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c66c8` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 40 | `0x4c66c8` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 41 | `0x4c66c8` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 42 | `0x4c66c8` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 43 | `0x4c66c8` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 44 | `0x4c66d0` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4c66d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x4c66d4` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 47 | `0x4c66d4` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 48 | `0x4c66d4` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 49 | `0x4c66d4` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 50 | `0x4c66d4` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 51 | `0x4c66d4` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 52 | `0x4c66d4` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 53 | `0x4c66d4` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 54 | `0x4c66d4` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 55 | `0x4c66d4` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 56 | `0x4c66d4` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 57 | `0x4c66d4` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 58 | `0x4c66d4` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 59 | `0x4c66d4` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 60 | `0x4c66dc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4c66dc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000073, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4c66e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 63 | `0x4c66e0` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 64 | `0x4c66e0` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 65 | `0x4c66e0` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 66 | `0x4c66e0` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 67 | `0x4c66e0` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 68 | `0x4c66e0` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 69 | `0x4c66e0` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 70 | `0x4c66e0` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 71 | `0x4c66e0` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 72 | `0x4c66e0` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 73 | `0x4c66e0` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 74 | `0x4c66e0` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 75 | `0x4c66e0` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 76 | `0x4c66e0` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 77 | `0x4c66e8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4c66e8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4c66ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 80 | `0x4c66ec` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 81 | `0x4c66ec` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 82 | `0x4c66ec` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 83 | `0x4c66ec` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 84 | `0x4c66ec` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 85 | `0x4c66ec` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 86 | `0x4c66ec` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 87 | `0x4c66ec` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 88 | `0x4c66ec` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 89 | `0x4c66ec` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 90 | `0x4c66ec` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 91 | `0x4c66ec` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 92 | `0x4c66ec` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 93 | `0x4c66ec` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 94 | `0x4c66f4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4c66f4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4c66f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 97 | `0x4c66f8` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 98 | `0x4c66f8` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 99 | `0x4c66f8` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 100 | `0x4c66f8` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 101 | `0x4c66f8` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 102 | `0x4c66f8` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 103 | `0x4c66f8` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 104 | `0x4c66f8` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 105 | `0x4c66f8` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 106 | `0x4c66f8` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 107 | `0x4c66f8` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 108 | `0x4c66f8` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 109 | `0x4c66f8` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 110 | `0x4c66f8` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 111 | `0x4c6700` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4c6700` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000008b, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4c6704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x4c6704` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 115 | `0x4c6704` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 116 | `0x4c6704` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 117 | `0x4c6704` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 118 | `0x4c6704` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 119 | `0x4c6704` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 120 | `0x4c6704` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 121 | `0x4c6704` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 122 | `0x4c6704` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 123 | `0x4c6704` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 124 | `0x4c6704` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 125 | `0x4c6704` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 126 | `0x4c6704` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 127 | `0x4c6704` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 128 | `0x4c670c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4c670c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000093, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4c6710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 131 | `0x4c6710` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 132 | `0x4c6710` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 133 | `0x4c6710` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 134 | `0x4c6710` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 135 | `0x4c6710` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 136 | `0x4c6710` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 137 | `0x4c6710` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 138 | `0x4c6710` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 139 | `0x4c6710` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 140 | `0x4c6710` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 141 | `0x4c6710` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 142 | `0x4c6710` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 143 | `0x4c6710` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 144 | `0x4c6710` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 145 | `0x4c6718` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4c6718` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000009b, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4c671c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 148 | `0x4c671c` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 149 | `0x4c671c` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 150 | `0x4c671c` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 151 | `0x4c671c` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 152 | `0x4c671c` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 153 | `0x4c671c` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 154 | `0x4c671c` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 155 | `0x4c671c` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 156 | `0x4c671c` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 157 | `0x4c671c` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 158 | `0x4c671c` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 159 | `0x4c671c` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 160 | `0x4c671c` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 161 | `0x4c671c` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 162 | `0x4c6724` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4c6724` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000a3, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4c6728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 165 | `0x4c6728` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 166 | `0x4c6728` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 167 | `0x4c6728` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 168 | `0x4c6728` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 169 | `0x4c6728` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 170 | `0x4c6728` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 171 | `0x4c6728` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 172 | `0x4c6728` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 173 | `0x4c6728` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 174 | `0x4c6728` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 175 | `0x4c6728` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 176 | `0x4c6728` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 177 | `0x4c6728` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 178 | `0x4c6728` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 179 | `0x4c6730` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4c6730` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x4c6734` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 182 | `0x4c6734` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 183 | `0x4c6734` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 184 | `0x4c6734` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 185 | `0x4c6734` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 186 | `0x4c6734` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 187 | `0x4c6734` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 188 | `0x4c6734` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 189 | `0x4c6734` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 190 | `0x4c6734` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 191 | `0x4c6734` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 192 | `0x4c6734` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 193 | `0x4c6734` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 194 | `0x4c6734` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 195 | `0x4c6734` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 196 | `0x4c673c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4c673c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000b3, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4c6740` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 199 | `0x4c6740` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 200 | `0x4c6740` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 201 | `0x4c6740` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 202 | `0x4c6740` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 203 | `0x4c6740` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 204 | `0x4c6740` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 205 | `0x4c6740` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 206 | `0x4c6740` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 207 | `0x4c6740` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 208 | `0x4c6740` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 209 | `0x4c6740` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 210 | `0x4c6740` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 211 | `0x4c6740` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 212 | `0x4c6740` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 213 | `0x4c6748` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4c6748` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000bb, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x4c674c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 216 | `0x4c674c` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 217 | `0x4c674c` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 218 | `0x4c674c` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 219 | `0x4c674c` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 220 | `0x4c674c` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 221 | `0x4c674c` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 222 | `0x4c674c` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 223 | `0x4c674c` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 224 | `0x4c674c` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 225 | `0x4c674c` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 226 | `0x4c674c` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 227 | `0x4c674c` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 228 | `0x4c674c` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 229 | `0x4c674c` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 230 | `0x4c6754` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4c6754` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000c3, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x4c6758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 233 | `0x4c6758` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 234 | `0x4c6758` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 235 | `0x4c6758` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 236 | `0x4c6758` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 237 | `0x4c6758` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 238 | `0x4c6758` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 239 | `0x4c6758` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 240 | `0x4c6758` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 241 | `0x4c6758` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 242 | `0x4c6758` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 243 | `0x4c6758` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 244 | `0x4c6758` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 245 | `0x4c6758` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 246 | `0x4c6758` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 247 | `0x4c6760` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4c6760` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000cb, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x4c6764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 250 | `0x4c6764` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 251 | `0x4c6764` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 252 | `0x4c6764` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 253 | `0x4c6764` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 254 | `0x4c6764` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 255 | `0x4c6764` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 256 | `0x4c6764` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 257 | `0x4c6764` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 258 | `0x4c6764` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 259 | `0x4c6764` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 260 | `0x4c6764` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 261 | `0x4c6764` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 262 | `0x4c6764` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 263 | `0x4c6764` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 264 | `0x4c676c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4c676c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000d3, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4c6770` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 267 | `0x4c6770` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 268 | `0x4c6770` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 269 | `0x4c6770` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 270 | `0x4c6770` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 271 | `0x4c6770` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 272 | `0x4c6770` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 273 | `0x4c6770` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 274 | `0x4c6770` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 275 | `0x4c6770` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 276 | `0x4c6770` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 277 | `0x4c6770` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 278 | `0x4c6770` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 279 | `0x4c6770` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 280 | `0x4c6770` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 9 | 165 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 592 | Edges: 591

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6614 | — |
| block_1 | BlockNode | B1 | 0x4c66cc | — |
| block_2 | BlockNode | B2 | 0x4c6628 | — |
| block_3 | BlockNode | B3 | 0x4c66d8 | — |
| block_4 | BlockNode | B4 | 0x4c6634 | — |
| block_5 | BlockNode | B5 | 0x4c66e4 | — |
| block_6 | BlockNode | B6 | 0x4c6640 | — |
| block_7 | BlockNode | B7 | 0x4c66f0 | — |
| block_8 | BlockNode | B8 | 0x4c664c | — |
| block_9 | BlockNode | B9 | 0x4c66fc | — |
| block_10 | BlockNode | B10 | 0x4c6658 | — |
| block_11 | BlockNode | B11 | 0x4c6708 | — |
| block_12 | BlockNode | B12 | 0x4c6664 | — |
| block_13 | BlockNode | B13 | 0x4c6714 | — |
| block_14 | BlockNode | B14 | 0x4c6670 | — |
| block_15 | BlockNode | B15 | 0x4c6720 | — |
| block_16 | BlockNode | B16 | 0x4c667c | — |
| block_17 | BlockNode | B17 | 0x4c672c | — |
| block_18 | BlockNode | B18 | 0x4c6688 | — |
| block_19 | BlockNode | B19 | 0x4c6738 | — |
| block_20 | BlockNode | B20 | 0x4c6694 | — |
| block_21 | BlockNode | B21 | 0x4c6744 | — |
| block_22 | BlockNode | B22 | 0x4c66a0 | — |
| block_23 | BlockNode | B23 | 0x4c6750 | — |
| block_24 | BlockNode | B24 | 0x4c66ac | — |
| block_25 | BlockNode | B25 | 0x4c675c | — |
| block_26 | BlockNode | B26 | 0x4c66b8 | — |
| block_27 | BlockNode | B27 | 0x4c6768 | — |
| block_28 | BlockNode | B28 | 0x4c66c4 | — |
| stmt_0 | StmtNode | assignment | 0x4c6620 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81080, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4c6624 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c66cc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c662c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa810a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4c6630 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c66d8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c6638 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa810c0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4c663c | 5 |
| expr_11 | ExprNode | None (ram, 0x4c66e4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c6644 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa810e0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4c6648 | 7 |
| expr_15 | ExprNode | None (ram, 0x4c66f0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c6650 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xa81100, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4c6654 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c66fc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c665c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xa81120, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4c6660 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c6708, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c6668 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xa81140, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4c666c | 13 |
| expr_27 | ExprNode | None (ram, 0x4c6714, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c6674 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xa81160, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4c6678 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c6720, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c6680 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xa81180, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4c6684 | 17 |
| expr_35 | ExprNode | None (ram, 0x4c672c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c668c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xa811a0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4c6690 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c6738, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c6698 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xa811c0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4c669c | 21 |
| expr_43 | ExprNode | None (ram, 0x4c6744, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c66a4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa811e0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4c66a8 | 23 |
| expr_47 | ExprNode | None (ram, 0x4c6750, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c66b0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xa81200, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4c66b4 | 25 |
| expr_51 | ExprNode | None (ram, 0x4c675c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c66bc | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xa81220, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4c66c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x4c6768, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c66c4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x4c66c8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c66c8 | 30 |
| expr_61 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c66c8 | 31 |
| expr_63 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c66c8 | 32 |
| expr_65 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c66c8 | 33 |
| expr_67 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c66c8 | 34 |
| expr_69 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c66c8 | 35 |
| expr_71 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c66c8 | 36 |
| expr_73 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c66c8 | 37 |
| expr_75 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c66c8 | 38 |
| expr_77 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c66c8 | 39 |
| expr_79 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c66c8 | 40 |
| expr_81 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c66c8 | 41 |
| expr_83 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c66c8 | 42 |
| expr_85 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c66c8 | 43 |
| expr_87 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c66d0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_90 | StmtNode | return | 0x4c66d4 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c66d4 | 46 |
| expr_93 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c66d4 | 47 |
| expr_95 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c66d4 | 48 |
| expr_97 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c66d4 | 49 |
| expr_99 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c66d4 | 50 |
| expr_101 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c66d4 | 51 |
| expr_103 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c66d4 | 52 |
| expr_105 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c66d4 | 53 |
| expr_107 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c66d4 | 54 |
| expr_109 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c66d4 | 55 |
| expr_111 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c66d4 | 56 |
| expr_113 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c66d4 | 57 |
| expr_115 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c66d4 | 58 |
| expr_117 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c66d4 | 59 |
| expr_119 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c66dc | 60 |
| expr_121 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c66dc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (unique, 0x10000073, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | return | 0x4c66e0 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c66e0 | 63 |
| expr_127 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c66e0 | 64 |
| expr_129 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c66e0 | 65 |
| expr_131 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c66e0 | 66 |
| expr_133 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c66e0 | 67 |
| expr_135 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c66e0 | 68 |
| expr_137 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c66e0 | 69 |
| expr_139 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c66e0 | 70 |
| expr_141 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c66e0 | 71 |
| expr_143 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c66e0 | 72 |
| expr_145 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c66e0 | 73 |
| expr_147 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c66e0 | 74 |
| expr_149 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c66e0 | 75 |
| expr_151 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c66e0 | 76 |
| expr_153 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c66e8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c66e8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | return | 0x4c66ec | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c66ec | 80 |
| expr_161 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c66ec | 81 |
| expr_163 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c66ec | 82 |
| expr_165 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c66ec | 83 |
| expr_167 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c66ec | 84 |
| expr_169 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c66ec | 85 |
| expr_171 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c66ec | 86 |
| expr_173 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c66ec | 87 |
| expr_175 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c66ec | 88 |
| expr_177 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c66ec | 89 |
| expr_179 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c66ec | 90 |
| expr_181 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c66ec | 91 |
| expr_183 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c66ec | 92 |
| expr_185 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c66ec | 93 |
| expr_187 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c66f4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c66f4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | return | 0x4c66f8 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c66f8 | 97 |
| expr_195 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c66f8 | 98 |
| expr_197 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c66f8 | 99 |
| expr_199 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c66f8 | 100 |
| expr_201 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c66f8 | 101 |
| expr_203 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c66f8 | 102 |
| expr_205 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c66f8 | 103 |
| expr_207 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c66f8 | 104 |
| expr_209 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c66f8 | 105 |
| expr_211 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c66f8 | 106 |
| expr_213 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c66f8 | 107 |
| expr_215 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c66f8 | 108 |
| expr_217 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c66f8 | 109 |
| expr_219 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c66f8 | 110 |
| expr_221 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c6700 | 111 |
| expr_223 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c6700 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008b, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | return | 0x4c6704 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c6704 | 114 |
| expr_229 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c6704 | 115 |
| expr_231 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c6704 | 116 |
| expr_233 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c6704 | 117 |
| expr_235 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c6704 | 118 |
| expr_237 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c6704 | 119 |
| expr_239 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c6704 | 120 |
| expr_241 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c6704 | 121 |
| expr_243 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c6704 | 122 |
| expr_245 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c6704 | 123 |
| expr_247 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c6704 | 124 |
| expr_249 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c6704 | 125 |
| expr_251 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c6704 | 126 |
| expr_253 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c6704 | 127 |
| expr_255 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c670c | 128 |
| expr_257 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c670c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x10000093, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | return | 0x4c6710 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c6710 | 131 |
| expr_263 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c6710 | 132 |
| expr_265 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c6710 | 133 |
| expr_267 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c6710 | 134 |
| expr_269 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c6710 | 135 |
| expr_271 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c6710 | 136 |
| expr_273 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c6710 | 137 |
| expr_275 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c6710 | 138 |
| expr_277 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c6710 | 139 |
| expr_279 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c6710 | 140 |
| expr_281 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c6710 | 141 |
| expr_283 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c6710 | 142 |
| expr_285 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c6710 | 143 |
| expr_287 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c6710 | 144 |
| expr_289 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c6718 | 145 |
| expr_291 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c6718 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009b, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | return | 0x4c671c | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c671c | 148 |
| expr_297 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c671c | 149 |
| expr_299 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c671c | 150 |
| expr_301 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c671c | 151 |
| expr_303 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c671c | 152 |
| expr_305 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c671c | 153 |
| expr_307 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c671c | 154 |
| expr_309 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c671c | 155 |
| expr_311 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c671c | 156 |
| expr_313 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c671c | 157 |
| expr_315 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c671c | 158 |
| expr_317 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c671c | 159 |
| expr_319 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c671c | 160 |
| expr_321 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c671c | 161 |
| expr_323 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c6724 | 162 |
| expr_325 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c6724 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a3, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | return | 0x4c6728 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c6728 | 165 |
| expr_331 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c6728 | 166 |
| expr_333 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c6728 | 167 |
| expr_335 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c6728 | 168 |
| expr_337 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c6728 | 169 |
| expr_339 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c6728 | 170 |
| expr_341 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c6728 | 171 |
| expr_343 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c6728 | 172 |
| expr_345 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c6728 | 173 |
| expr_347 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c6728 | 174 |
| expr_349 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c6728 | 175 |
| expr_351 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c6728 | 176 |
| expr_353 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c6728 | 177 |
| expr_355 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c6728 | 178 |
| expr_357 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c6730 | 179 |
| expr_359 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c6730 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ab, 8), (const, 0x8, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | return | 0x4c6734 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c6734 | 182 |
| expr_365 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c6734 | 183 |
| expr_367 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c6734 | 184 |
| expr_369 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c6734 | 185 |
| expr_371 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c6734 | 186 |
| expr_373 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c6734 | 187 |
| expr_375 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c6734 | 188 |
| expr_377 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c6734 | 189 |
| expr_379 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c6734 | 190 |
| expr_381 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c6734 | 191 |
| expr_383 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c6734 | 192 |
| expr_385 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c6734 | 193 |
| expr_387 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c6734 | 194 |
| expr_389 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c6734 | 195 |
| expr_391 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c673c | 196 |
| expr_393 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c673c | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b3, 8), (const, 0x9, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | return | 0x4c6740 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c6740 | 199 |
| expr_399 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c6740 | 200 |
| expr_401 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c6740 | 201 |
| expr_403 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c6740 | 202 |
| expr_405 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c6740 | 203 |
| expr_407 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c6740 | 204 |
| expr_409 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c6740 | 205 |
| expr_411 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c6740 | 206 |
| expr_413 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c6740 | 207 |
| expr_415 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c6740 | 208 |
| expr_417 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c6740 | 209 |
| expr_419 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c6740 | 210 |
| expr_421 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c6740 | 211 |
| expr_423 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c6740 | 212 |
| expr_425 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c6748 | 213 |
| expr_427 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c6748 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bb, 8), (const, 0xa, 8), (const, 0x20, 8) | — | — |
| stmt_430 | StmtNode | return | 0x4c674c | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c674c | 216 |
| expr_433 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c674c | 217 |
| expr_435 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c674c | 218 |
| expr_437 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c674c | 219 |
| expr_439 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c674c | 220 |
| expr_441 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c674c | 221 |
| expr_443 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c674c | 222 |
| expr_445 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c674c | 223 |
| expr_447 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c674c | 224 |
| expr_449 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c674c | 225 |
| expr_451 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c674c | 226 |
| expr_453 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c674c | 227 |
| expr_455 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c674c | 228 |
| expr_457 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c674c | 229 |
| expr_459 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4c6754 | 230 |
| expr_461 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4c6754 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c3, 8), (const, 0xb, 8), (const, 0x20, 8) | — | — |
| stmt_464 | StmtNode | return | 0x4c6758 | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c6758 | 233 |
| expr_467 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c6758 | 234 |
| expr_469 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c6620 | (register, 0x108, 1) = int_equal((ram, 0xa81080, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81080, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4c6624 | if ((register, 0x108, 1)) goto (ram, 0x4c66cc, 1) |  | (ram, 0x4c66cc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c662c | (register, 0x108, 1) = int_equal((ram, 0xa810a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4c6630 | if ((register, 0x108, 1)) goto (ram, 0x4c66d8, 1) |  | (ram, 0x4c66d8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c6638 | (register, 0x108, 1) = int_equal((ram, 0xa810c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810c0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4c663c | if ((register, 0x108, 1)) goto (ram, 0x4c66e4, 1) |  | (ram, 0x4c66e4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c6644 | (register, 0x108, 1) = int_equal((ram, 0xa810e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810e0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4c6648 | if ((register, 0x108, 1)) goto (ram, 0x4c66f0, 1) |  | (ram, 0x4c66f0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4c6650 | (register, 0x108, 1) = int_equal((ram, 0xa81100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81100, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4c6654 | if ((register, 0x108, 1)) goto (ram, 0x4c66fc, 1) |  | (ram, 0x4c66fc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c665c | (register, 0x108, 1) = int_equal((ram, 0xa81120, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81120, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4c6660 | if ((register, 0x108, 1)) goto (ram, 0x4c6708, 1) |  | (ram, 0x4c6708, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c6668 | (register, 0x108, 1) = int_equal((ram, 0xa81140, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81140, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x4c666c | if ((register, 0x108, 1)) goto (ram, 0x4c6714, 1) |  | (ram, 0x4c6714, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4c6674 | (register, 0x108, 1) = int_notequal((ram, 0xa81160, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81160, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4c6678 | if ((register, 0x108, 1)) goto (ram, 0x4c6720, 1) |  | (ram, 0x4c6720, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4c6680 | (register, 0x108, 1) = int_equal((ram, 0xa81180, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81180, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4c6684 | if ((register, 0x108, 1)) goto (ram, 0x4c672c, 1) |  | (ram, 0x4c672c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4c668c | (register, 0x108, 1) = int_equal((ram, 0xa811a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811a0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4c6690 | if ((register, 0x108, 1)) goto (ram, 0x4c6738, 1) |  | (ram, 0x4c6738, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4c6698 | (register, 0x108, 1) = int_equal((ram, 0xa811c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811c0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x4c669c | if ((register, 0x108, 1)) goto (ram, 0x4c6744, 1) |  | (ram, 0x4c6744, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4c66a4 | (register, 0x108, 1) = int_notequal((ram, 0xa811e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811e0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4c66a8 | if ((register, 0x108, 1)) goto (ram, 0x4c6750, 1) |  | (ram, 0x4c6750, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4c66b0 | (register, 0x108, 1) = int_equal((ram, 0xa81200, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81200, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x4c66b4 | if ((register, 0x108, 1)) goto (ram, 0x4c675c, 1) |  | (ram, 0x4c675c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4c66bc | (register, 0x108, 1) = int_notequal((ram, 0xa81220, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81220, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x4c66c0 | if ((register, 0x108, 1)) goto (ram, 0x4c6768, 1) |  | (ram, 0x4c6768, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4c66c4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x4c66c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x4c66c8 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 31 | 0x4c66c8 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 32 | 0x4c66c8 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 33 | 0x4c66c8 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 34 | 0x4c66c8 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 35 | 0x4c66c8 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 36 | 0x4c66c8 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 37 | 0x4c66c8 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 38 | 0x4c66c8 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 39 | 0x4c66c8 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 40 | 0x4c66c8 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 41 | 0x4c66c8 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 42 | 0x4c66c8 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 43 | 0x4c66c8 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 44 | 0x4c66d0 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 45 | 0x4c66d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x4c66d4 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 47 | 0x4c66d4 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 48 | 0x4c66d4 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 49 | 0x4c66d4 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 50 | 0x4c66d4 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 51 | 0x4c66d4 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 52 | 0x4c66d4 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 53 | 0x4c66d4 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 54 | 0x4c66d4 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 55 | 0x4c66d4 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 56 | 0x4c66d4 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 57 | 0x4c66d4 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 58 | 0x4c66d4 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 59 | 0x4c66d4 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 60 | 0x4c66dc | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 61 | 0x4c66dc | (register, 0x4000, 8) = ptradd((unique, 0x10000073, 8), (const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000073, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 62 | 0x4c66e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x4c66e0 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 64 | 0x4c66e0 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 65 | 0x4c66e0 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 66 | 0x4c66e0 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 67 | 0x4c66e0 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 68 | 0x4c66e0 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 69 | 0x4c66e0 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 70 | 0x4c66e0 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 71 | 0x4c66e0 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 72 | 0x4c66e0 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 73 | 0x4c66e0 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 74 | 0x4c66e0 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 75 | 0x4c66e0 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 76 | 0x4c66e0 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 77 | 0x4c66e8 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 78 | 0x4c66e8 | (register, 0x4000, 8) = ptradd((unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 79 | 0x4c66ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x4c66ec | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 81 | 0x4c66ec | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 82 | 0x4c66ec | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 83 | 0x4c66ec | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 84 | 0x4c66ec | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 85 | 0x4c66ec | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 86 | 0x4c66ec | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 87 | 0x4c66ec | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 88 | 0x4c66ec | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 89 | 0x4c66ec | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 90 | 0x4c66ec | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 91 | 0x4c66ec | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 92 | 0x4c66ec | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 93 | 0x4c66ec | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 94 | 0x4c66f4 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 95 | 0x4c66f4 | (register, 0x4000, 8) = ptradd((unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 96 | 0x4c66f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x4c66f8 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 98 | 0x4c66f8 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 99 | 0x4c66f8 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 100 | 0x4c66f8 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 101 | 0x4c66f8 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 102 | 0x4c66f8 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 103 | 0x4c66f8 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 104 | 0x4c66f8 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 105 | 0x4c66f8 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 106 | 0x4c66f8 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 107 | 0x4c66f8 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 108 | 0x4c66f8 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 109 | 0x4c66f8 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 110 | 0x4c66f8 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 111 | 0x4c6700 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 112 | 0x4c6700 | (register, 0x4000, 8) = ptradd((unique, 0x1000008b, 8), (const, 0x4, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000008b, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 113 | 0x4c6704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x4c6704 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 115 | 0x4c6704 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 116 | 0x4c6704 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 117 | 0x4c6704 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 118 | 0x4c6704 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 119 | 0x4c6704 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 120 | 0x4c6704 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 121 | 0x4c6704 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 122 | 0x4c6704 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 123 | 0x4c6704 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 124 | 0x4c6704 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 125 | 0x4c6704 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 126 | 0x4c6704 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 127 | 0x4c6704 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 128 | 0x4c670c | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 129 | 0x4c670c | (register, 0x4000, 8) = ptradd((unique, 0x10000093, 8), (const, 0x5, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000093, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 130 | 0x4c6710 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x4c6710 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 132 | 0x4c6710 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 133 | 0x4c6710 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 134 | 0x4c6710 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 135 | 0x4c6710 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 136 | 0x4c6710 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 137 | 0x4c6710 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 138 | 0x4c6710 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 139 | 0x4c6710 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 140 | 0x4c6710 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 141 | 0x4c6710 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 142 | 0x4c6710 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 143 | 0x4c6710 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 144 | 0x4c6710 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 145 | 0x4c6718 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 146 | 0x4c6718 | (register, 0x4000, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x6, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000009b, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 147 | 0x4c671c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x4c671c | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 149 | 0x4c671c | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 150 | 0x4c671c | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 151 | 0x4c671c | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 152 | 0x4c671c | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 153 | 0x4c671c | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 154 | 0x4c671c | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 155 | 0x4c671c | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 156 | 0x4c671c | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 157 | 0x4c671c | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 158 | 0x4c671c | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 159 | 0x4c671c | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 160 | 0x4c671c | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 161 | 0x4c671c | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 162 | 0x4c6724 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 163 | 0x4c6724 | (register, 0x4000, 8) = ptradd((unique, 0x100000a3, 8), (const, 0x7, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100000a3, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 164 | 0x4c6728 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x4c6728 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 166 | 0x4c6728 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 167 | 0x4c6728 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 168 | 0x4c6728 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 169 | 0x4c6728 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 170 | 0x4c6728 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 171 | 0x4c6728 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 172 | 0x4c6728 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 173 | 0x4c6728 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 174 | 0x4c6728 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 175 | 0x4c6728 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 176 | 0x4c6728 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 177 | 0x4c6728 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 178 | 0x4c6728 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 179 | 0x4c6730 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 180 | 0x4c6730 | (register, 0x4000, 8) = ptradd((unique, 0x100000ab, 8), (const, 0x8, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 181 | 0x4c6734 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x4c6734 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 183 | 0x4c6734 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 184 | 0x4c6734 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 185 | 0x4c6734 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 186 | 0x4c6734 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 187 | 0x4c6734 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 188 | 0x4c6734 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 189 | 0x4c6734 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 190 | 0x4c6734 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 191 | 0x4c6734 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 192 | 0x4c6734 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 193 | 0x4c6734 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 194 | 0x4c6734 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 195 | 0x4c6734 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 196 | 0x4c673c | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 197 | 0x4c673c | (register, 0x4000, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x9, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100000b3, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 198 | 0x4c6740 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 199 | 0x4c6740 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 200 | 0x4c6740 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 201 | 0x4c6740 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 202 | 0x4c6740 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 203 | 0x4c6740 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 204 | 0x4c6740 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 205 | 0x4c6740 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 206 | 0x4c6740 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 207 | 0x4c6740 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 208 | 0x4c6740 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 209 | 0x4c6740 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 210 | 0x4c6740 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 211 | 0x4c6740 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 212 | 0x4c6740 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 213 | 0x4c6748 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 214 | 0x4c6748 | (register, 0x4000, 8) = ptradd((unique, 0x100000bb, 8), (const, 0xa, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100000bb, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 215 | 0x4c674c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 216 | 0x4c674c | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 217 | 0x4c674c | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 218 | 0x4c674c | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 219 | 0x4c674c | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 220 | 0x4c674c | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 221 | 0x4c674c | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 222 | 0x4c674c | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 223 | 0x4c674c | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 224 | 0x4c674c | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 225 | 0x4c674c | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 226 | 0x4c674c | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 227 | 0x4c674c | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 228 | 0x4c674c | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 229 | 0x4c674c | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 230 | 0x4c6754 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 231 | 0x4c6754 | (register, 0x4000, 8) = ptradd((unique, 0x100000c3, 8), (const, 0xb, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100000c3, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 232 | 0x4c6758 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x4c6758 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 234 | 0x4c6758 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 235 | 0x4c6758 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 236 | 0x4c6758 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 237 | 0x4c6758 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 238 | 0x4c6758 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 239 | 0x4c6758 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 240 | 0x4c6758 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 241 | 0x4c6758 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 242 | 0x4c6758 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 243 | 0x4c6758 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 244 | 0x4c6758 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 245 | 0x4c6758 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 246 | 0x4c6758 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 247 | 0x4c6760 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 248 | 0x4c6760 | (register, 0x4000, 8) = ptradd((unique, 0x100000cb, 8), (const, 0xc, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100000cb, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 249 | 0x4c6764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 250 | 0x4c6764 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 251 | 0x4c6764 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 252 | 0x4c6764 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 253 | 0x4c6764 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 254 | 0x4c6764 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 255 | 0x4c6764 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 256 | 0x4c6764 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 257 | 0x4c6764 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 258 | 0x4c6764 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 259 | 0x4c6764 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 260 | 0x4c6764 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 261 | 0x4c6764 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 262 | 0x4c6764 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 263 | 0x4c6764 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 264 | 0x4c676c | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 265 | 0x4c676c | (register, 0x4000, 8) = ptradd((unique, 0x100000d3, 8), (const, 0xd, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100000d3, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 266 | 0x4c6770 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x4c6770 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 268 | 0x4c6770 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 269 | 0x4c6770 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 270 | 0x4c6770 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 271 | 0x4c6770 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 272 | 0x4c6770 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 273 | 0x4c6770 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 274 | 0x4c6770 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 275 | 0x4c6770 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 276 | 0x4c6770 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 277 | 0x4c6770 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 278 | 0x4c6770 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 279 | 0x4c6770 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 280 | 0x4c6770 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6614\n0x4c6624"]
    BB1["Block 1\n0x4c66cc\n0x4c66d4"]
    BB2["Block 2\n0x4c6628\n0x4c6630"]
    BB3["Block 3\n0x4c66d8\n0x4c66e0"]
    BB4["Block 4\n0x4c6634\n0x4c663c"]
    BB5["Block 5\n0x4c66e4\n0x4c66ec"]
    BB6["Block 6\n0x4c6640\n0x4c6648"]
    BB7["Block 7\n0x4c66f0\n0x4c66f8"]
    BB8["Block 8\n0x4c664c\n0x4c6654"]
    BB9["Block 9\n0x4c66fc\n0x4c6704"]
    BB10["Block 10\n0x4c6658\n0x4c6660"]
    BB11["Block 11\n0x4c6708\n0x4c6710"]
    BB12["Block 12\n0x4c6664\n0x4c666c"]
    BB13["Block 13\n0x4c6714\n0x4c671c"]
    BB14["Block 14\n0x4c6670\n0x4c6678"]
    BB15["Block 15\n0x4c6720\n0x4c6728"]
    BB16["Block 16\n0x4c667c\n0x4c6684"]
    BB17["Block 17\n0x4c672c\n0x4c6734"]
    BB18["Block 18\n0x4c6688\n0x4c6690"]
    BB19["Block 19\n0x4c6738\n0x4c6740"]
    BB20["Block 20\n0x4c6694\n0x4c669c"]
    BB21["Block 21\n0x4c6744\n0x4c674c"]
    BB22["Block 22\n0x4c66a0\n0x4c66a8"]
    BB23["Block 23\n0x4c6750\n0x4c6758"]
    BB24["Block 24\n0x4c66ac\n0x4c66b4"]
    BB25["Block 25\n0x4c675c\n0x4c6764"]
    BB26["Block 26\n0x4c66b8\n0x4c66c0"]
    BB27["Block 27\n0x4c6768\n0x4c6770"]
    BB28["Block 28\n0x4c66c4\n0x4c66c8"]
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
| 0 | 0x4c6614 | 0x4c6624 | 0 | 2 |
| 1 | 0x4c66cc | 0x4c66d4 | 1 | 0 |
| 2 | 0x4c6628 | 0x4c6630 | 1 | 2 |
| 3 | 0x4c66d8 | 0x4c66e0 | 1 | 0 |
| 4 | 0x4c6634 | 0x4c663c | 1 | 2 |
| 5 | 0x4c66e4 | 0x4c66ec | 1 | 0 |
| 6 | 0x4c6640 | 0x4c6648 | 1 | 2 |
| 7 | 0x4c66f0 | 0x4c66f8 | 1 | 0 |
| 8 | 0x4c664c | 0x4c6654 | 1 | 2 |
| 9 | 0x4c66fc | 0x4c6704 | 1 | 0 |
| 10 | 0x4c6658 | 0x4c6660 | 1 | 2 |
| 11 | 0x4c6708 | 0x4c6710 | 1 | 0 |
| 12 | 0x4c6664 | 0x4c666c | 1 | 2 |
| 13 | 0x4c6714 | 0x4c671c | 1 | 0 |
| 14 | 0x4c6670 | 0x4c6678 | 1 | 2 |
| 15 | 0x4c6720 | 0x4c6728 | 1 | 0 |
| 16 | 0x4c667c | 0x4c6684 | 1 | 2 |
| 17 | 0x4c672c | 0x4c6734 | 1 | 0 |
| 18 | 0x4c6688 | 0x4c6690 | 1 | 2 |
| 19 | 0x4c6738 | 0x4c6740 | 1 | 0 |
| 20 | 0x4c6694 | 0x4c669c | 1 | 2 |
| 21 | 0x4c6744 | 0x4c674c | 1 | 0 |
| 22 | 0x4c66a0 | 0x4c66a8 | 1 | 2 |
| 23 | 0x4c6750 | 0x4c6758 | 1 | 0 |
| 24 | 0x4c66ac | 0x4c66b4 | 1 | 2 |
| 25 | 0x4c675c | 0x4c6764 | 1 | 0 |
| 26 | 0x4c66b8 | 0x4c66c0 | 1 | 2 |
| 27 | 0x4c6768 | 0x4c6770 | 1 | 0 |
| 28 | 0x4c66c4 | 0x4c66c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6614\n0x4c6627"]
    BB1["Block 1\n0x4c6628\n0x4c6633"]
    BB2["Block 2\n0x4c6634\n0x4c663f"]
    BB3["Block 3\n0x4c6640\n0x4c664b"]
    BB4["Block 4\n0x4c664c\n0x4c6657"]
    BB5["Block 5\n0x4c6658\n0x4c6663"]
    BB6["Block 6\n0x4c6664\n0x4c666f"]
    BB7["Block 7\n0x4c6670\n0x4c667b"]
    BB8["Block 8\n0x4c667c\n0x4c6687"]
    BB9["Block 9\n0x4c6688\n0x4c6693"]
    BB10["Block 10\n0x4c6694\n0x4c669f"]
    BB11["Block 11\n0x4c66a0\n0x4c66ab"]
    BB12["Block 12\n0x4c66ac\n0x4c66b7"]
    BB13["Block 13\n0x4c66b8\n0x4c66c3"]
    BB14["Block 14\n0x4c66c4\n0x4c66cb"]
    BB15["Block 15\n0x4c66cc\n0x4c66d7"]
    BB16["Block 16\n0x4c66d8\n0x4c66e3"]
    BB17["Block 17\n0x4c66e4\n0x4c66ef"]
    BB18["Block 18\n0x4c66f0\n0x4c66fb"]
    BB19["Block 19\n0x4c66fc\n0x4c6707"]
    BB20["Block 20\n0x4c6708\n0x4c6713"]
    BB21["Block 21\n0x4c6714\n0x4c671f"]
    BB22["Block 22\n0x4c6720\n0x4c672b"]
    BB23["Block 23\n0x4c672c\n0x4c6737"]
    BB24["Block 24\n0x4c6738\n0x4c6743"]
    BB25["Block 25\n0x4c6744\n0x4c674f"]
    BB26["Block 26\n0x4c6750\n0x4c675b"]
    BB27["Block 27\n0x4c675c\n0x4c6767"]
    BB28["Block 28\n0x4c6768\n0x4c6773"]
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
| 0 | 0x4c6614 | 0x4c6627 | 5 |
| 1 | 0x4c6628 | 0x4c6633 | 3 |
| 2 | 0x4c6634 | 0x4c663f | 3 |
| 3 | 0x4c6640 | 0x4c664b | 3 |
| 4 | 0x4c664c | 0x4c6657 | 3 |
| 5 | 0x4c6658 | 0x4c6663 | 3 |
| 6 | 0x4c6664 | 0x4c666f | 3 |
| 7 | 0x4c6670 | 0x4c667b | 3 |
| 8 | 0x4c667c | 0x4c6687 | 3 |
| 9 | 0x4c6688 | 0x4c6693 | 3 |
| 10 | 0x4c6694 | 0x4c669f | 3 |
| 11 | 0x4c66a0 | 0x4c66ab | 3 |
| 12 | 0x4c66ac | 0x4c66b7 | 3 |
| 13 | 0x4c66b8 | 0x4c66c3 | 3 |
| 14 | 0x4c66c4 | 0x4c66cb | 2 |
| 15 | 0x4c66cc | 0x4c66d7 | 3 |
| 16 | 0x4c66d8 | 0x4c66e3 | 3 |
| 17 | 0x4c66e4 | 0x4c66ef | 3 |
| 18 | 0x4c66f0 | 0x4c66fb | 3 |
| 19 | 0x4c66fc | 0x4c6707 | 3 |
| 20 | 0x4c6708 | 0x4c6713 | 3 |
| 21 | 0x4c6714 | 0x4c671f | 3 |
| 22 | 0x4c6720 | 0x4c672b | 3 |
| 23 | 0x4c672c | 0x4c6737 | 3 |
| 24 | 0x4c6738 | 0x4c6743 | 3 |
| 25 | 0x4c6744 | 0x4c674f | 3 |
| 26 | 0x4c6750 | 0x4c675b | 3 |
| 27 | 0x4c675c | 0x4c6767 | 3 |
| 28 | 0x4c6768 | 0x4c6773 | 3 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a78` | — | — | INDIRECTION | No | Yes |
| `0x8b47f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CConversations::FindConversationForPed | CConversations | DATA | Yes | Yes |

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

