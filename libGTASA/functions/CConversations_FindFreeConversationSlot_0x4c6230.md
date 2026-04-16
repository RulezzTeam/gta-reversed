# Function: `FindFreeConversationSlot`

> **Qualified Name:** `CConversations::FindFreeConversationSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6230` |
| **Signature** | `CConversationForPed * FindFreeConversationSlot(void)` |
| **Return Type** | `CConversationForPed *` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x4c6230` .. `0x4c634b` |

## Function Metadata

**Comment:**

conversations.cpp:516
DWARF DIE: 5294d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6230
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: CConversationForPed * FindFreeConversationSlot(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:516
   DWARF DIE: 5294d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CConversationForPed * CConversations::FindFreeConversationSlot(void)

{
  long lVar1;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  lVar1 = 0;
  if (m_aConversations[0].m_pPed != (CPed *)0x0) {
    if (m_aConversations[1].m_pPed != (CPed *)0x0) {
      if (m_aConversations[2].m_pPed == (CPed *)0x0) {
        return m_aConversations + 2;
      }
      if (m_aConversations[3].m_pPed == (CPed *)0x0) {
        return m_aConversations + 3;
      }
      if (m_aConversations[4].m_pPed == (CPed *)0x0) {
        return m_aConversations + 4;
      }
      if (m_aConversations[5].m_pPed == (CPed *)0x0) {
        return m_aConversations + 5;
      }
      if (m_aConversations[6].m_pPed == (CPed *)0x0) {
        return m_aConversations + 6;
      }
      if (m_aConversations[7].m_pPed == (CPed *)0x0) {
        return m_aConversations + 7;
      }
      if (m_aConversations[8].m_pPed == (CPed *)0x0) {
        return m_aConversations + 8;
      }
      if (m_aConversations[9].m_pPed != (CPed *)0x0) {
        if (m_aConversations[10].m_pPed == (CPed *)0x0) {
          return m_aConversations + 10;
        }
        if (m_aConversations[0xb].m_pPed == (CPed *)0x0) {
          return m_aConversations + 0xb;
        }
        if (m_aConversations[0xc].m_pPed == (CPed *)0x0) {
          return m_aConversations + 0xc;
        }
        if (m_aConversations[0xd].m_pPed != (CPed *)0x0) {
          return (CConversationForPed *)0x0;
        }
        return m_aConversations + 0xd;
      }
      return m_aConversations + 9;
    }
    lVar1 = 1;
  }
  return m_aConversations + lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c623c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4c623c` | **CBRANCH** | `` | `(ram, 0x4c62b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c623c` | **COPY** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4c6244` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa810a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x4c6244` | **CBRANCH** | `` | `(ram, 0x4c62b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c624c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa810c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x4c624c` | **CBRANCH** | `` | `(ram, 0x4c62bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c6254` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa810e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x4c6254` | **CBRANCH** | `` | `(ram, 0x4c62c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c625c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x4c625c` | **CBRANCH** | `` | `(ram, 0x4c62d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4c6264` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81120, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x4c6264` | **CBRANCH** | `` | `(ram, 0x4c62e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4c626c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81140, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x4c626c` | **CBRANCH** | `` | `(ram, 0x4c62ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c6274` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81160, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x4c6274` | **CBRANCH** | `` | `(ram, 0x4c62f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4c627c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81180, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x4c627c` | **CBRANCH** | `` | `(ram, 0x4c6304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c6284` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa811a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4c6284` | **CBRANCH** | `` | `(ram, 0x4c6310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4c628c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa811c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x4c628c` | **CBRANCH** | `` | `(ram, 0x4c631c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4c6294` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa811e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x4c6294` | **CBRANCH** | `` | `(ram, 0x4c6328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4c629c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81200, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x4c629c` | **CBRANCH** | `` | `(ram, 0x4c6334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4c62a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81220, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4c62a4` | **CBRANCH** | `` | `(ram, 0x4c6340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4c62a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x4c62ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x4c62ac` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 32 | `0x4c62ac` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 33 | `0x4c62ac` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 34 | `0x4c62ac` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 35 | `0x4c62ac` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 36 | `0x4c62ac` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c62ac` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 38 | `0x4c62ac` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c62ac` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 40 | `0x4c62ac` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 41 | `0x4c62ac` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 42 | `0x4c62ac` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x4c62ac` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 44 | `0x4c62ac` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 45 | `0x4c62b0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 46 | `0x4c62b4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 47 | `0x4c62b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000004, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4c62b4` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4c62b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4c62b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x4c62b8` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 52 | `0x4c62b8` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 53 | `0x4c62b8` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 54 | `0x4c62b8` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 55 | `0x4c62b8` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 56 | `0x4c62b8` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 57 | `0x4c62b8` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 58 | `0x4c62b8` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 59 | `0x4c62b8` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 60 | `0x4c62b8` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 61 | `0x4c62b8` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 62 | `0x4c62b8` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 63 | `0x4c62b8` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 64 | `0x4c62b8` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 65 | `0x4c62c0` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4c62c0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000014, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4c62c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x4c62c4` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 69 | `0x4c62c4` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 70 | `0x4c62c4` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 71 | `0x4c62c4` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 72 | `0x4c62c4` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 73 | `0x4c62c4` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 74 | `0x4c62c4` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 75 | `0x4c62c4` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 76 | `0x4c62c4` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 77 | `0x4c62c4` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 78 | `0x4c62c4` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 79 | `0x4c62c4` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 80 | `0x4c62c4` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 81 | `0x4c62c4` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 82 | `0x4c62cc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4c62cc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000001c, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4c62d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 85 | `0x4c62d0` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 86 | `0x4c62d0` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 87 | `0x4c62d0` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 88 | `0x4c62d0` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 89 | `0x4c62d0` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 90 | `0x4c62d0` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 91 | `0x4c62d0` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 92 | `0x4c62d0` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 93 | `0x4c62d0` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 94 | `0x4c62d0` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 95 | `0x4c62d0` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 96 | `0x4c62d0` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 97 | `0x4c62d0` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 98 | `0x4c62d0` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 99 | `0x4c62d8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4c62d8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000024, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4c62dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x4c62dc` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 103 | `0x4c62dc` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 104 | `0x4c62dc` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 105 | `0x4c62dc` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 106 | `0x4c62dc` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 107 | `0x4c62dc` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 108 | `0x4c62dc` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 109 | `0x4c62dc` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 110 | `0x4c62dc` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 111 | `0x4c62dc` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 112 | `0x4c62dc` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 113 | `0x4c62dc` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 114 | `0x4c62dc` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 115 | `0x4c62dc` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 116 | `0x4c62e4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4c62e4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4c62e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 119 | `0x4c62e8` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 120 | `0x4c62e8` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 121 | `0x4c62e8` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 122 | `0x4c62e8` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 123 | `0x4c62e8` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 124 | `0x4c62e8` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 125 | `0x4c62e8` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 126 | `0x4c62e8` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 127 | `0x4c62e8` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 128 | `0x4c62e8` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 129 | `0x4c62e8` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 130 | `0x4c62e8` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 131 | `0x4c62e8` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 132 | `0x4c62e8` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 133 | `0x4c62f0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4c62f0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000034, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4c62f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 136 | `0x4c62f4` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 137 | `0x4c62f4` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 138 | `0x4c62f4` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 139 | `0x4c62f4` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 140 | `0x4c62f4` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 141 | `0x4c62f4` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 142 | `0x4c62f4` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 143 | `0x4c62f4` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 144 | `0x4c62f4` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 145 | `0x4c62f4` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 146 | `0x4c62f4` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 147 | `0x4c62f4` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 148 | `0x4c62f4` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 149 | `0x4c62f4` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 150 | `0x4c62fc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4c62fc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000003c, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4c6300` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 153 | `0x4c6300` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 154 | `0x4c6300` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 155 | `0x4c6300` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 156 | `0x4c6300` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 157 | `0x4c6300` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 158 | `0x4c6300` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 159 | `0x4c6300` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 160 | `0x4c6300` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 161 | `0x4c6300` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 162 | `0x4c6300` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 163 | `0x4c6300` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 164 | `0x4c6300` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 165 | `0x4c6300` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 166 | `0x4c6300` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 167 | `0x4c6308` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4c6308` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x4c630c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 170 | `0x4c630c` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 171 | `0x4c630c` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 172 | `0x4c630c` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 173 | `0x4c630c` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 174 | `0x4c630c` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 175 | `0x4c630c` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 176 | `0x4c630c` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 177 | `0x4c630c` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 178 | `0x4c630c` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 179 | `0x4c630c` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 180 | `0x4c630c` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 181 | `0x4c630c` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 182 | `0x4c630c` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 183 | `0x4c630c` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 184 | `0x4c6314` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4c6314` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000004c, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4c6318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 187 | `0x4c6318` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 188 | `0x4c6318` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 189 | `0x4c6318` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 190 | `0x4c6318` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 191 | `0x4c6318` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 192 | `0x4c6318` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 193 | `0x4c6318` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 194 | `0x4c6318` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 195 | `0x4c6318` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 196 | `0x4c6318` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 197 | `0x4c6318` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 198 | `0x4c6318` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 199 | `0x4c6318` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 200 | `0x4c6318` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 201 | `0x4c6320` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4c6320` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000054, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4c6324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 204 | `0x4c6324` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 205 | `0x4c6324` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 206 | `0x4c6324` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 207 | `0x4c6324` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 208 | `0x4c6324` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 209 | `0x4c6324` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 210 | `0x4c6324` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 211 | `0x4c6324` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 212 | `0x4c6324` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 213 | `0x4c6324` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 214 | `0x4c6324` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 215 | `0x4c6324` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 216 | `0x4c6324` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 217 | `0x4c6324` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 218 | `0x4c632c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4c632c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000005c, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4c6330` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 221 | `0x4c6330` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 222 | `0x4c6330` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 223 | `0x4c6330` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 224 | `0x4c6330` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 225 | `0x4c6330` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 226 | `0x4c6330` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 227 | `0x4c6330` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 228 | `0x4c6330` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 229 | `0x4c6330` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 230 | `0x4c6330` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 231 | `0x4c6330` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 232 | `0x4c6330` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 233 | `0x4c6330` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 234 | `0x4c6330` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 235 | `0x4c6338` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4c6338` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000064, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4c633c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 238 | `0x4c633c` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 239 | `0x4c633c` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 240 | `0x4c633c` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 241 | `0x4c633c` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 242 | `0x4c633c` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 243 | `0x4c633c` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 244 | `0x4c633c` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 245 | `0x4c633c` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 246 | `0x4c633c` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 247 | `0x4c633c` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 248 | `0x4c633c` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 249 | `0x4c633c` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 250 | `0x4c633c` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 251 | `0x4c633c` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 252 | `0x4c6344` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4c6344` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000006c, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x4c6348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 255 | `0x4c6348` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 256 | `0x4c6348` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 257 | `0x4c6348` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 258 | `0x4c6348` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 259 | `0x4c6348` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 260 | `0x4c6348` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 261 | `0x4c6348` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 262 | `0x4c6348` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 263 | `0x4c6348` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 264 | `0x4c6348` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 265 | `0x4c6348` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 266 | `0x4c6348` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 267 | `0x4c6348` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 268 | `0x4c6348` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000004, 8) | ? | — | 215 | 220 | 5 |
| lVar1 | (register, 0x4048, 8) | ? | — | 215 | 430 | 215 |
| lVar1 | (register, 0x4048, 8) | ? | — | 202 | 215 | 13 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x4c62b4 | PTRADD@0x4c62b4 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 568 | Edges: 567

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6230 | — |
| block_1 | BlockNode | B1 | 0x4c6240 | — |
| block_2 | BlockNode | B2 | 0x4c62b0 | — |
| block_3 | BlockNode | B3 | 0x4c62b4 | — |
| block_4 | BlockNode | B4 | 0x4c6248 | — |
| block_5 | BlockNode | B5 | 0x4c62bc | — |
| block_6 | BlockNode | B6 | 0x4c6250 | — |
| block_7 | BlockNode | B7 | 0x4c62c8 | — |
| block_8 | BlockNode | B8 | 0x4c6258 | — |
| block_9 | BlockNode | B9 | 0x4c62d4 | — |
| block_10 | BlockNode | B10 | 0x4c6260 | — |
| block_11 | BlockNode | B11 | 0x4c62e0 | — |
| block_12 | BlockNode | B12 | 0x4c6268 | — |
| block_13 | BlockNode | B13 | 0x4c62ec | — |
| block_14 | BlockNode | B14 | 0x4c6270 | — |
| block_15 | BlockNode | B15 | 0x4c62f8 | — |
| block_16 | BlockNode | B16 | 0x4c6278 | — |
| block_17 | BlockNode | B17 | 0x4c6304 | — |
| block_18 | BlockNode | B18 | 0x4c6280 | — |
| block_19 | BlockNode | B19 | 0x4c6310 | — |
| block_20 | BlockNode | B20 | 0x4c6288 | — |
| block_21 | BlockNode | B21 | 0x4c631c | — |
| block_22 | BlockNode | B22 | 0x4c6290 | — |
| block_23 | BlockNode | B23 | 0x4c6328 | — |
| block_24 | BlockNode | B24 | 0x4c6298 | — |
| block_25 | BlockNode | B25 | 0x4c6334 | — |
| block_26 | BlockNode | B26 | 0x4c62a0 | — |
| block_27 | BlockNode | B27 | 0x4c6340 | — |
| block_28 | BlockNode | B28 | 0x4c62a8 | — |
| stmt_0 | StmtNode | assignment | 0x4c623c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81080, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4c623c | 1 |
| expr_3 | ExprNode | None (ram, 0x4c62b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c623c | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c6244 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0xa810a0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4c6244 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c62b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c624c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0xa810c0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4c624c | 6 |
| expr_13 | ExprNode | None (ram, 0x4c62bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c6254 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (ram, 0xa810e0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c6254 | 8 |
| expr_17 | ExprNode | None (ram, 0x4c62c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c625c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81100, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4c625c | 10 |
| expr_21 | ExprNode | None (ram, 0x4c62d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c6264 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81120, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4c6264 | 12 |
| expr_25 | ExprNode | None (ram, 0x4c62e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c626c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81140, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4c626c | 14 |
| expr_29 | ExprNode | None (ram, 0x4c62ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c6274 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81160, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4c6274 | 16 |
| expr_33 | ExprNode | None (ram, 0x4c62f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c627c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81180, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4c627c | 18 |
| expr_37 | ExprNode | None (ram, 0x4c6304, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c6284 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (ram, 0xa811a0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4c6284 | 20 |
| expr_41 | ExprNode | None (ram, 0x4c6310, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c628c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (ram, 0xa811c0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4c628c | 22 |
| expr_45 | ExprNode | None (ram, 0x4c631c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c6294 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (ram, 0xa811e0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4c6294 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c6328, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c629c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4c629c | 26 |
| expr_53 | ExprNode | None (ram, 0x4c6334, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c62a4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81220, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4c62a4 | 28 |
| expr_57 | ExprNode | None (ram, 0x4c6340, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c62a8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x4c62ac | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c62ac | 31 |
| expr_63 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c62ac | 32 |
| expr_65 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c62ac | 33 |
| expr_67 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c62ac | 34 |
| expr_69 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c62ac | 35 |
| expr_71 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c62ac | 36 |
| expr_73 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c62ac | 37 |
| expr_75 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c62ac | 38 |
| expr_77 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c62ac | 39 |
| expr_79 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c62ac | 40 |
| expr_81 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c62ac | 41 |
| expr_83 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c62ac | 42 |
| expr_85 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c62ac | 43 |
| expr_87 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c62ac | 44 |
| expr_89 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c62b0 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c62b4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c62b4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (unique, 0x10000004, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c62b4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c62b4 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000000c, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_100 | StmtNode | return | 0x4c62b8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c62b8 | 51 |
| expr_103 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c62b8 | 52 |
| expr_105 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c62b8 | 53 |
| expr_107 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c62b8 | 54 |
| expr_109 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c62b8 | 55 |
| expr_111 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c62b8 | 56 |
| expr_113 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c62b8 | 57 |
| expr_115 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c62b8 | 58 |
| expr_117 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c62b8 | 59 |
| expr_119 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c62b8 | 60 |
| expr_121 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c62b8 | 61 |
| expr_123 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c62b8 | 62 |
| expr_125 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c62b8 | 63 |
| expr_127 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c62b8 | 64 |
| expr_129 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c62c0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c62c0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x10000014, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | return | 0x4c62c4 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c62c4 | 68 |
| expr_137 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c62c4 | 69 |
| expr_139 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c62c4 | 70 |
| expr_141 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c62c4 | 71 |
| expr_143 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c62c4 | 72 |
| expr_145 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c62c4 | 73 |
| expr_147 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c62c4 | 74 |
| expr_149 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c62c4 | 75 |
| expr_151 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c62c4 | 76 |
| expr_153 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c62c4 | 77 |
| expr_155 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c62c4 | 78 |
| expr_157 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c62c4 | 79 |
| expr_159 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c62c4 | 80 |
| expr_161 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c62c4 | 81 |
| expr_163 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c62cc | 82 |
| expr_165 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c62cc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001c, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | return | 0x4c62d0 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c62d0 | 85 |
| expr_171 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c62d0 | 86 |
| expr_173 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c62d0 | 87 |
| expr_175 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c62d0 | 88 |
| expr_177 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c62d0 | 89 |
| expr_179 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c62d0 | 90 |
| expr_181 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c62d0 | 91 |
| expr_183 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c62d0 | 92 |
| expr_185 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c62d0 | 93 |
| expr_187 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c62d0 | 94 |
| expr_189 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c62d0 | 95 |
| expr_191 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c62d0 | 96 |
| expr_193 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c62d0 | 97 |
| expr_195 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c62d0 | 98 |
| expr_197 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c62d8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c62d8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (unique, 0x10000024, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | return | 0x4c62dc | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c62dc | 102 |
| expr_205 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c62dc | 103 |
| expr_207 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c62dc | 104 |
| expr_209 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c62dc | 105 |
| expr_211 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c62dc | 106 |
| expr_213 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c62dc | 107 |
| expr_215 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c62dc | 108 |
| expr_217 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c62dc | 109 |
| expr_219 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c62dc | 110 |
| expr_221 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c62dc | 111 |
| expr_223 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c62dc | 112 |
| expr_225 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c62dc | 113 |
| expr_227 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c62dc | 114 |
| expr_229 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c62dc | 115 |
| expr_231 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c62e4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c62e4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | return | 0x4c62e8 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c62e8 | 119 |
| expr_239 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c62e8 | 120 |
| expr_241 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c62e8 | 121 |
| expr_243 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c62e8 | 122 |
| expr_245 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c62e8 | 123 |
| expr_247 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c62e8 | 124 |
| expr_249 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c62e8 | 125 |
| expr_251 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c62e8 | 126 |
| expr_253 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c62e8 | 127 |
| expr_255 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c62e8 | 128 |
| expr_257 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c62e8 | 129 |
| expr_259 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c62e8 | 130 |
| expr_261 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c62e8 | 131 |
| expr_263 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c62e8 | 132 |
| expr_265 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c62f0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c62f0 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (unique, 0x10000034, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | return | 0x4c62f4 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c62f4 | 136 |
| expr_273 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c62f4 | 137 |
| expr_275 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c62f4 | 138 |
| expr_277 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c62f4 | 139 |
| expr_279 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c62f4 | 140 |
| expr_281 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c62f4 | 141 |
| expr_283 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c62f4 | 142 |
| expr_285 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c62f4 | 143 |
| expr_287 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c62f4 | 144 |
| expr_289 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c62f4 | 145 |
| expr_291 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c62f4 | 146 |
| expr_293 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c62f4 | 147 |
| expr_295 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c62f4 | 148 |
| expr_297 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c62f4 | 149 |
| expr_299 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c62fc | 150 |
| expr_301 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c62fc | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003c, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | return | 0x4c6300 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c6300 | 153 |
| expr_307 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c6300 | 154 |
| expr_309 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c6300 | 155 |
| expr_311 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c6300 | 156 |
| expr_313 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c6300 | 157 |
| expr_315 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c6300 | 158 |
| expr_317 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c6300 | 159 |
| expr_319 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c6300 | 160 |
| expr_321 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c6300 | 161 |
| expr_323 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c6300 | 162 |
| expr_325 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c6300 | 163 |
| expr_327 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c6300 | 164 |
| expr_329 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c6300 | 165 |
| expr_331 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c6300 | 166 |
| expr_333 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c6308 | 167 |
| expr_335 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c6308 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (unique, 0x10000044, 8), (const, 0x8, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | return | 0x4c630c | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c630c | 170 |
| expr_341 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c630c | 171 |
| expr_343 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c630c | 172 |
| expr_345 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c630c | 173 |
| expr_347 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c630c | 174 |
| expr_349 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c630c | 175 |
| expr_351 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c630c | 176 |
| expr_353 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c630c | 177 |
| expr_355 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c630c | 178 |
| expr_357 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c630c | 179 |
| expr_359 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c630c | 180 |
| expr_361 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c630c | 181 |
| expr_363 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c630c | 182 |
| expr_365 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c630c | 183 |
| expr_367 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c6314 | 184 |
| expr_369 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c6314 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004c, 8), (const, 0x9, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | return | 0x4c6318 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c6318 | 187 |
| expr_375 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c6318 | 188 |
| expr_377 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c6318 | 189 |
| expr_379 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c6318 | 190 |
| expr_381 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c6318 | 191 |
| expr_383 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c6318 | 192 |
| expr_385 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c6318 | 193 |
| expr_387 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c6318 | 194 |
| expr_389 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c6318 | 195 |
| expr_391 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c6318 | 196 |
| expr_393 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c6318 | 197 |
| expr_395 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c6318 | 198 |
| expr_397 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c6318 | 199 |
| expr_399 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c6318 | 200 |
| expr_401 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c6320 | 201 |
| expr_403 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c6320 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (unique, 0x10000054, 8), (const, 0xa, 8), (const, 0x20, 8) | — | — |
| stmt_406 | StmtNode | return | 0x4c6324 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c6324 | 204 |
| expr_409 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c6324 | 205 |
| expr_411 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c6324 | 206 |
| expr_413 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c6324 | 207 |
| expr_415 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c6324 | 208 |
| expr_417 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c6324 | 209 |
| expr_419 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c6324 | 210 |
| expr_421 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c6324 | 211 |
| expr_423 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c6324 | 212 |
| expr_425 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c6324 | 213 |
| expr_427 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c6324 | 214 |
| expr_429 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c6324 | 215 |
| expr_431 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c6324 | 216 |
| expr_433 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c6324 | 217 |
| expr_435 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c632c | 218 |
| expr_437 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c632c | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005c, 8), (const, 0xb, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | return | 0x4c6330 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c6330 | 221 |
| expr_443 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c6330 | 222 |
| expr_445 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c6330 | 223 |
| expr_447 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c6330 | 224 |
| expr_449 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c6330 | 225 |
| expr_451 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c6330 | 226 |
| expr_453 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c6330 | 227 |
| expr_455 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c6330 | 228 |
| expr_457 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c6330 | 229 |
| expr_459 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4c6330 | 230 |
| expr_461 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4c6330 | 231 |
| expr_463 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4c6330 | 232 |
| expr_465 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c6330 | 233 |
| expr_467 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c6330 | 234 |
| expr_469 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c623c | (unique, 0x31600, 1) = int_notequal((ram, 0xa81080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81080, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4c623c | if ((unique, 0x31600, 1)) goto (ram, 0x4c62b4, 1) |  | (ram, 0x4c62b4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4c623c | (unique, 0x10000004, 8) = copy((const, 0x0, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4c6244 | (unique, 0x31600, 1) = int_notequal((ram, 0xa810a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa810a0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4c6244 | if ((unique, 0x31600, 1)) goto (ram, 0x4c62b0, 1) |  | (ram, 0x4c62b0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x4c624c | (unique, 0x31600, 1) = int_equal((ram, 0xa810c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa810c0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4c624c | if ((unique, 0x31600, 1)) goto (ram, 0x4c62bc, 1) |  | (ram, 0x4c62bc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4c6254 | (unique, 0x31600, 1) = int_equal((ram, 0xa810e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa810e0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4c6254 | if ((unique, 0x31600, 1)) goto (ram, 0x4c62c8, 1) |  | (ram, 0x4c62c8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4c625c | (unique, 0x31600, 1) = int_equal((ram, 0xa81100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81100, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4c625c | if ((unique, 0x31600, 1)) goto (ram, 0x4c62d4, 1) |  | (ram, 0x4c62d4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x4c6264 | (unique, 0x31600, 1) = int_equal((ram, 0xa81120, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81120, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4c6264 | if ((unique, 0x31600, 1)) goto (ram, 0x4c62e0, 1) |  | (ram, 0x4c62e0, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x4c626c | (unique, 0x31600, 1) = int_equal((ram, 0xa81140, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81140, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4c626c | if ((unique, 0x31600, 1)) goto (ram, 0x4c62ec, 1) |  | (ram, 0x4c62ec, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4c6274 | (unique, 0x31600, 1) = int_equal((ram, 0xa81160, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81160, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4c6274 | if ((unique, 0x31600, 1)) goto (ram, 0x4c62f8, 1) |  | (ram, 0x4c62f8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4c627c | (unique, 0x31600, 1) = int_equal((ram, 0xa81180, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81180, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4c627c | if ((unique, 0x31600, 1)) goto (ram, 0x4c6304, 1) |  | (ram, 0x4c6304, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x4c6284 | (unique, 0x31600, 1) = int_notequal((ram, 0xa811a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa811a0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4c6284 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6310, 1) |  | (ram, 0x4c6310, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x4c628c | (unique, 0x31600, 1) = int_equal((ram, 0xa811c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa811c0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4c628c | if ((unique, 0x31600, 1)) goto (ram, 0x4c631c, 1) |  | (ram, 0x4c631c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4c6294 | (unique, 0x31600, 1) = int_equal((ram, 0xa811e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa811e0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4c6294 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6328, 1) |  | (ram, 0x4c6328, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x4c629c | (unique, 0x31600, 1) = int_equal((ram, 0xa81200, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4c629c | if ((unique, 0x31600, 1)) goto (ram, 0x4c6334, 1) |  | (ram, 0x4c6334, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x4c62a4 | (unique, 0x31600, 1) = int_notequal((ram, 0xa81220, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81220, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4c62a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6340, 1) |  | (ram, 0x4c6340, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4c62a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x4c62ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x4c62ac | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 32 | 0x4c62ac | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 33 | 0x4c62ac | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 34 | 0x4c62ac | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 35 | 0x4c62ac | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 36 | 0x4c62ac | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 37 | 0x4c62ac | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 38 | 0x4c62ac | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 39 | 0x4c62ac | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 40 | 0x4c62ac | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 41 | 0x4c62ac | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 42 | 0x4c62ac | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 43 | 0x4c62ac | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 44 | 0x4c62ac | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 45 | 0x4c62b0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 46 | 0x4c62b4 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 47 | 0x4c62b4 | (register, 0x4048, 8) = phi((unique, 0x10000004, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000004, 8), (register, 0x4048, 8) | inferred |
| 48 | 0x4c62b4 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 49 | 0x4c62b4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 50 | 0x4c62b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x4c62b8 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 52 | 0x4c62b8 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 53 | 0x4c62b8 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 54 | 0x4c62b8 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 55 | 0x4c62b8 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 56 | 0x4c62b8 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 57 | 0x4c62b8 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 58 | 0x4c62b8 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 59 | 0x4c62b8 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 60 | 0x4c62b8 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 61 | 0x4c62b8 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 62 | 0x4c62b8 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 63 | 0x4c62b8 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 64 | 0x4c62b8 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 65 | 0x4c62c0 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 66 | 0x4c62c0 | (register, 0x4000, 8) = ptradd((unique, 0x10000014, 8), (const, 0x2, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000014, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 67 | 0x4c62c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x4c62c4 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 69 | 0x4c62c4 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 70 | 0x4c62c4 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 71 | 0x4c62c4 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 72 | 0x4c62c4 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 73 | 0x4c62c4 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 74 | 0x4c62c4 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 75 | 0x4c62c4 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 76 | 0x4c62c4 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 77 | 0x4c62c4 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 78 | 0x4c62c4 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 79 | 0x4c62c4 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 80 | 0x4c62c4 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 81 | 0x4c62c4 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 82 | 0x4c62cc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 83 | 0x4c62cc | (register, 0x4000, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x3, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000001c, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 84 | 0x4c62d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x4c62d0 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 86 | 0x4c62d0 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 87 | 0x4c62d0 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 88 | 0x4c62d0 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 89 | 0x4c62d0 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 90 | 0x4c62d0 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 91 | 0x4c62d0 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 92 | 0x4c62d0 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 93 | 0x4c62d0 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 94 | 0x4c62d0 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 95 | 0x4c62d0 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 96 | 0x4c62d0 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 97 | 0x4c62d0 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 98 | 0x4c62d0 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 99 | 0x4c62d8 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 100 | 0x4c62d8 | (register, 0x4000, 8) = ptradd((unique, 0x10000024, 8), (const, 0x4, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000024, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 101 | 0x4c62dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x4c62dc | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 103 | 0x4c62dc | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 104 | 0x4c62dc | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 105 | 0x4c62dc | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 106 | 0x4c62dc | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 107 | 0x4c62dc | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 108 | 0x4c62dc | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 109 | 0x4c62dc | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 110 | 0x4c62dc | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 111 | 0x4c62dc | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 112 | 0x4c62dc | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 113 | 0x4c62dc | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 114 | 0x4c62dc | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 115 | 0x4c62dc | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 116 | 0x4c62e4 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 117 | 0x4c62e4 | (register, 0x4000, 8) = ptradd((unique, 0x1000002c, 8), (const, 0x5, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 118 | 0x4c62e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x4c62e8 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 120 | 0x4c62e8 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 121 | 0x4c62e8 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 122 | 0x4c62e8 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 123 | 0x4c62e8 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 124 | 0x4c62e8 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 125 | 0x4c62e8 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 126 | 0x4c62e8 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 127 | 0x4c62e8 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 128 | 0x4c62e8 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 129 | 0x4c62e8 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 130 | 0x4c62e8 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 131 | 0x4c62e8 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 132 | 0x4c62e8 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 133 | 0x4c62f0 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 134 | 0x4c62f0 | (register, 0x4000, 8) = ptradd((unique, 0x10000034, 8), (const, 0x6, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000034, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 135 | 0x4c62f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x4c62f4 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 137 | 0x4c62f4 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 138 | 0x4c62f4 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 139 | 0x4c62f4 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 140 | 0x4c62f4 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 141 | 0x4c62f4 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 142 | 0x4c62f4 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 143 | 0x4c62f4 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 144 | 0x4c62f4 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 145 | 0x4c62f4 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 146 | 0x4c62f4 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 147 | 0x4c62f4 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 148 | 0x4c62f4 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 149 | 0x4c62f4 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 150 | 0x4c62fc | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 151 | 0x4c62fc | (register, 0x4000, 8) = ptradd((unique, 0x1000003c, 8), (const, 0x7, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000003c, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 152 | 0x4c6300 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x4c6300 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 154 | 0x4c6300 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 155 | 0x4c6300 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 156 | 0x4c6300 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 157 | 0x4c6300 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 158 | 0x4c6300 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 159 | 0x4c6300 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 160 | 0x4c6300 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 161 | 0x4c6300 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 162 | 0x4c6300 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 163 | 0x4c6300 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 164 | 0x4c6300 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 165 | 0x4c6300 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 166 | 0x4c6300 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 167 | 0x4c6308 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 168 | 0x4c6308 | (register, 0x4000, 8) = ptradd((unique, 0x10000044, 8), (const, 0x8, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000044, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 169 | 0x4c630c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x4c630c | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 171 | 0x4c630c | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 172 | 0x4c630c | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 173 | 0x4c630c | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 174 | 0x4c630c | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 175 | 0x4c630c | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 176 | 0x4c630c | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 177 | 0x4c630c | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 178 | 0x4c630c | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 179 | 0x4c630c | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 180 | 0x4c630c | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 181 | 0x4c630c | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 182 | 0x4c630c | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 183 | 0x4c630c | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 184 | 0x4c6314 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 185 | 0x4c6314 | (register, 0x4000, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x9, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000004c, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 186 | 0x4c6318 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 187 | 0x4c6318 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 188 | 0x4c6318 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 189 | 0x4c6318 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 190 | 0x4c6318 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 191 | 0x4c6318 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 192 | 0x4c6318 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 193 | 0x4c6318 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 194 | 0x4c6318 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 195 | 0x4c6318 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 196 | 0x4c6318 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 197 | 0x4c6318 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 198 | 0x4c6318 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 199 | 0x4c6318 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 200 | 0x4c6318 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 201 | 0x4c6320 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 202 | 0x4c6320 | (register, 0x4000, 8) = ptradd((unique, 0x10000054, 8), (const, 0xa, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000054, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 203 | 0x4c6324 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 204 | 0x4c6324 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 205 | 0x4c6324 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 206 | 0x4c6324 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 207 | 0x4c6324 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 208 | 0x4c6324 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 209 | 0x4c6324 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 210 | 0x4c6324 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 211 | 0x4c6324 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 212 | 0x4c6324 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 213 | 0x4c6324 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 214 | 0x4c6324 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 215 | 0x4c6324 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 216 | 0x4c6324 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 217 | 0x4c6324 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 218 | 0x4c632c | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 219 | 0x4c632c | (register, 0x4000, 8) = ptradd((unique, 0x1000005c, 8), (const, 0xb, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000005c, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 220 | 0x4c6330 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x4c6330 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 222 | 0x4c6330 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 223 | 0x4c6330 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 224 | 0x4c6330 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 225 | 0x4c6330 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 226 | 0x4c6330 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 227 | 0x4c6330 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 228 | 0x4c6330 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 229 | 0x4c6330 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 230 | 0x4c6330 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 231 | 0x4c6330 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 232 | 0x4c6330 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 233 | 0x4c6330 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 234 | 0x4c6330 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 235 | 0x4c6338 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 236 | 0x4c6338 | (register, 0x4000, 8) = ptradd((unique, 0x10000064, 8), (const, 0xc, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000064, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 237 | 0x4c633c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x4c633c | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 239 | 0x4c633c | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 240 | 0x4c633c | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 241 | 0x4c633c | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 242 | 0x4c633c | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 243 | 0x4c633c | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 244 | 0x4c633c | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 245 | 0x4c633c | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 246 | 0x4c633c | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 247 | 0x4c633c | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 248 | 0x4c633c | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 249 | 0x4c633c | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 250 | 0x4c633c | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 251 | 0x4c633c | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 252 | 0x4c6344 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 253 | 0x4c6344 | (register, 0x4000, 8) = ptradd((unique, 0x1000006c, 8), (const, 0xd, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000006c, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 254 | 0x4c6348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 255 | 0x4c6348 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 256 | 0x4c6348 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 257 | 0x4c6348 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 258 | 0x4c6348 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 259 | 0x4c6348 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 260 | 0x4c6348 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 261 | 0x4c6348 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 262 | 0x4c6348 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 263 | 0x4c6348 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 264 | 0x4c6348 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 265 | 0x4c6348 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 266 | 0x4c6348 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 267 | 0x4c6348 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 268 | 0x4c6348 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6230\n0x4c623c"]
    BB1["Block 1\n0x4c6240\n0x4c6244"]
    BB2["Block 2\n0x4c62b0\n0x4c62b0"]
    BB3["Block 3\n0x4c62b4\n0x4c62b8"]
    BB4["Block 4\n0x4c6248\n0x4c624c"]
    BB5["Block 5\n0x4c62bc\n0x4c62c4"]
    BB6["Block 6\n0x4c6250\n0x4c6254"]
    BB7["Block 7\n0x4c62c8\n0x4c62d0"]
    BB8["Block 8\n0x4c6258\n0x4c625c"]
    BB9["Block 9\n0x4c62d4\n0x4c62dc"]
    BB10["Block 10\n0x4c6260\n0x4c6264"]
    BB11["Block 11\n0x4c62e0\n0x4c62e8"]
    BB12["Block 12\n0x4c6268\n0x4c626c"]
    BB13["Block 13\n0x4c62ec\n0x4c62f4"]
    BB14["Block 14\n0x4c6270\n0x4c6274"]
    BB15["Block 15\n0x4c62f8\n0x4c6300"]
    BB16["Block 16\n0x4c6278\n0x4c627c"]
    BB17["Block 17\n0x4c6304\n0x4c630c"]
    BB18["Block 18\n0x4c6280\n0x4c6284"]
    BB19["Block 19\n0x4c6310\n0x4c6318"]
    BB20["Block 20\n0x4c6288\n0x4c628c"]
    BB21["Block 21\n0x4c631c\n0x4c6324"]
    BB22["Block 22\n0x4c6290\n0x4c6294"]
    BB23["Block 23\n0x4c6328\n0x4c6330"]
    BB24["Block 24\n0x4c6298\n0x4c629c"]
    BB25["Block 25\n0x4c6334\n0x4c633c"]
    BB26["Block 26\n0x4c62a0\n0x4c62a4"]
    BB27["Block 27\n0x4c6340\n0x4c6348"]
    BB28["Block 28\n0x4c62a8\n0x4c62ac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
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
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6230 | 0x4c623c | 0 | 2 |
| 1 | 0x4c6240 | 0x4c6244 | 1 | 2 |
| 2 | 0x4c62b0 | 0x4c62b0 | 1 | 1 |
| 3 | 0x4c62b4 | 0x4c62b8 | 2 | 0 |
| 4 | 0x4c6248 | 0x4c624c | 1 | 2 |
| 5 | 0x4c62bc | 0x4c62c4 | 1 | 0 |
| 6 | 0x4c6250 | 0x4c6254 | 1 | 2 |
| 7 | 0x4c62c8 | 0x4c62d0 | 1 | 0 |
| 8 | 0x4c6258 | 0x4c625c | 1 | 2 |
| 9 | 0x4c62d4 | 0x4c62dc | 1 | 0 |
| 10 | 0x4c6260 | 0x4c6264 | 1 | 2 |
| 11 | 0x4c62e0 | 0x4c62e8 | 1 | 0 |
| 12 | 0x4c6268 | 0x4c626c | 1 | 2 |
| 13 | 0x4c62ec | 0x4c62f4 | 1 | 0 |
| 14 | 0x4c6270 | 0x4c6274 | 1 | 2 |
| 15 | 0x4c62f8 | 0x4c6300 | 1 | 0 |
| 16 | 0x4c6278 | 0x4c627c | 1 | 2 |
| 17 | 0x4c6304 | 0x4c630c | 1 | 0 |
| 18 | 0x4c6280 | 0x4c6284 | 1 | 2 |
| 19 | 0x4c6310 | 0x4c6318 | 1 | 0 |
| 20 | 0x4c6288 | 0x4c628c | 1 | 2 |
| 21 | 0x4c631c | 0x4c6324 | 1 | 0 |
| 22 | 0x4c6290 | 0x4c6294 | 1 | 2 |
| 23 | 0x4c6328 | 0x4c6330 | 1 | 0 |
| 24 | 0x4c6298 | 0x4c629c | 1 | 2 |
| 25 | 0x4c6334 | 0x4c633c | 1 | 0 |
| 26 | 0x4c62a0 | 0x4c62a4 | 1 | 2 |
| 27 | 0x4c6340 | 0x4c6348 | 1 | 0 |
| 28 | 0x4c62a8 | 0x4c62ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6230\n0x4c623f"]
    BB1["Block 1\n0x4c6240\n0x4c6247"]
    BB2["Block 2\n0x4c6248\n0x4c624f"]
    BB3["Block 3\n0x4c6250\n0x4c6257"]
    BB4["Block 4\n0x4c6258\n0x4c625f"]
    BB5["Block 5\n0x4c6260\n0x4c6267"]
    BB6["Block 6\n0x4c6268\n0x4c626f"]
    BB7["Block 7\n0x4c6270\n0x4c6277"]
    BB8["Block 8\n0x4c6278\n0x4c627f"]
    BB9["Block 9\n0x4c6280\n0x4c6287"]
    BB10["Block 10\n0x4c6288\n0x4c628f"]
    BB11["Block 11\n0x4c6290\n0x4c6297"]
    BB12["Block 12\n0x4c6298\n0x4c629f"]
    BB13["Block 13\n0x4c62a0\n0x4c62a7"]
    BB14["Block 14\n0x4c62a8\n0x4c62af"]
    BB15["Block 15\n0x4c62b0\n0x4c62b3"]
    BB16["Block 16\n0x4c62b4\n0x4c62bb"]
    BB17["Block 17\n0x4c62bc\n0x4c62c7"]
    BB18["Block 18\n0x4c62c8\n0x4c62d3"]
    BB19["Block 19\n0x4c62d4\n0x4c62df"]
    BB20["Block 20\n0x4c62e0\n0x4c62eb"]
    BB21["Block 21\n0x4c62ec\n0x4c62f7"]
    BB22["Block 22\n0x4c62f8\n0x4c6303"]
    BB23["Block 23\n0x4c6304\n0x4c630f"]
    BB24["Block 24\n0x4c6310\n0x4c631b"]
    BB25["Block 25\n0x4c631c\n0x4c6327"]
    BB26["Block 26\n0x4c6328\n0x4c6333"]
    BB27["Block 27\n0x4c6334\n0x4c633f"]
    BB28["Block 28\n0x4c6340\n0x4c634b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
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
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c6230 | 0x4c623f | 4 |
| 1 | 0x4c6240 | 0x4c6247 | 2 |
| 2 | 0x4c6248 | 0x4c624f | 2 |
| 3 | 0x4c6250 | 0x4c6257 | 2 |
| 4 | 0x4c6258 | 0x4c625f | 2 |
| 5 | 0x4c6260 | 0x4c6267 | 2 |
| 6 | 0x4c6268 | 0x4c626f | 2 |
| 7 | 0x4c6270 | 0x4c6277 | 2 |
| 8 | 0x4c6278 | 0x4c627f | 2 |
| 9 | 0x4c6280 | 0x4c6287 | 2 |
| 10 | 0x4c6288 | 0x4c628f | 2 |
| 11 | 0x4c6290 | 0x4c6297 | 2 |
| 12 | 0x4c6298 | 0x4c629f | 2 |
| 13 | 0x4c62a0 | 0x4c62a7 | 2 |
| 14 | 0x4c62a8 | 0x4c62af | 2 |
| 15 | 0x4c62b0 | 0x4c62b3 | 1 |
| 16 | 0x4c62b4 | 0x4c62bb | 2 |
| 17 | 0x4c62bc | 0x4c62c7 | 3 |
| 18 | 0x4c62c8 | 0x4c62d3 | 3 |
| 19 | 0x4c62d4 | 0x4c62df | 3 |
| 20 | 0x4c62e0 | 0x4c62eb | 3 |
| 21 | 0x4c62ec | 0x4c62f7 | 3 |
| 22 | 0x4c62f8 | 0x4c6303 | 3 |
| 23 | 0x4c6304 | 0x4c630f | 3 |
| 24 | 0x4c6310 | 0x4c631b | 3 |
| 25 | 0x4c631c | 0x4c6327 | 3 |
| 26 | 0x4c6328 | 0x4c6333 | 3 |
| 27 | 0x4c6334 | 0x4c633f | 3 |
| 28 | 0x4c6340 | 0x4c634b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a58` | — | — | INDIRECTION | No | Yes |
| `0x8b4778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CConversations::FindFreeConversationSlot | CConversations | DATA | Yes | Yes |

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

