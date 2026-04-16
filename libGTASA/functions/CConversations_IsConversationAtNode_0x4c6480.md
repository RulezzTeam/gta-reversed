# Function: `IsConversationAtNode`

> **Qualified Name:** `CConversations::IsConversationAtNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6480` |
| **Signature** | `bool IsConversationAtNode(char * pName, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x4c6480` .. `0x4c6613` |

## Function Metadata

**Comment:**

conversations.cpp:478
DWARF DIE: 5295b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6480
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: bool IsConversationAtNode(char * pName, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeUpperCase @ 0x3253f0 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CConversationForPed * | CConversationForPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:478
   DWARF DIE: 5295b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CConversations::IsConversationAtNode(char *pName,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  CConversationForPed *pCVar4;
  
                    /* Unresolved local var: CConversationForPed * pConv@[???] */
                    /* Begin: inline CConversationForPed * FindConversationForPed(CPed * pPed) */
  if (m_aConversations[0].m_pPed == pPed) {
    lVar3 = 0;
  }
  else if (m_aConversations[1].m_pPed == pPed) {
    lVar3 = 1;
  }
  else if (m_aConversations[2].m_pPed == pPed) {
    lVar3 = 2;
  }
  else if (m_aConversations[3].m_pPed == pPed) {
    lVar3 = 3;
  }
  else if (m_aConversations[4].m_pPed == pPed) {
    lVar3 = 4;
  }
  else if (m_aConversations[5].m_pPed == pPed) {
    lVar3 = 5;
  }
  else if (m_aConversations[6].m_pPed == pPed) {
    lVar3 = 6;
  }
  else if (m_aConversations[7].m_pPed == pPed) {
    lVar3 = 7;
  }
  else if (m_aConversations[8].m_pPed == pPed) {
    lVar3 = 8;
  }
  else if (m_aConversations[9].m_pPed == pPed) {
    lVar3 = 9;
  }
  else if (m_aConversations[10].m_pPed == pPed) {
    lVar3 = 10;
  }
  else if (m_aConversations[0xb].m_pPed == pPed) {
    lVar3 = 0xb;
  }
  else if (m_aConversations[0xc].m_pPed == pPed) {
    lVar3 = 0xc;
  }
  else {
    if (m_aConversations[0xd].m_pPed != pPed) {
      pCVar4 = (CConversationForPed *)0x0;
      iVar2 = iRam0000000000000004;
      goto joined_r0x004c65c4;
    }
    lVar3 = 0xd;
  }
  pCVar4 = m_aConversations + lVar3;
  iVar2 = m_aConversations[lVar3].m_CurrentNode;
joined_r0x004c65c4:
  if ((iVar2 < 0) || (pCVar4->m_Status == 1)) {
    bVar1 = false;
  }
  else {
    MakeUpperCase(pName);
    iVar2 = strcmp(pName,m_aNodes[pCVar4->m_CurrentNode].m_Name);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c649c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81080, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 1 | `0x4c64a0` | **CBRANCH** | `` | `(ram, 0x4c6550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c64a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810a0, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x4c64ac` | **CBRANCH** | `` | `(ram, 0x4c6558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c64b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810c0, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 5 | `0x4c64b8` | **CBRANCH** | `` | `(ram, 0x4c6560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c64c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810e0, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 7 | `0x4c64c4` | **CBRANCH** | `` | `(ram, 0x4c6568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c64cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81100, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 9 | `0x4c64d0` | **CBRANCH** | `` | `(ram, 0x4c6570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c64d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81120, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 11 | `0x4c64dc` | **CBRANCH** | `` | `(ram, 0x4c6578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c64e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81140, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x4c64e8` | **CBRANCH** | `` | `(ram, 0x4c6580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c64f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81160, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 15 | `0x4c64f4` | **CBRANCH** | `` | `(ram, 0x4c6588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c64fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81180, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 17 | `0x4c6500` | **CBRANCH** | `` | `(ram, 0x4c6590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c6508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811a0, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 19 | `0x4c650c` | **CBRANCH** | `` | `(ram, 0x4c6598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c6514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811c0, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 21 | `0x4c6518` | **CBRANCH** | `` | `(ram, 0x4c65a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4c6520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811e0, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x4c6524` | **CBRANCH** | `` | `(ram, 0x4c65a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c652c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81200, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 25 | `0x4c6530` | **CBRANCH** | `` | `(ram, 0x4c65b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4c6538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81220, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4c653c` | **CBRANCH** | `` | `(ram, 0x4c65b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4c6540` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x4c6548` | **COPY** | `(unique, 0x100000ff, 4)` | `(ram, 0x4, 4)` | Direct copy/assignment of a value |
| 30 | `0x4c6550` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x4c6554` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 32 | `0x4c6558` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 33 | `0x4c655c` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 34 | `0x4c6560` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 35 | `0x4c6564` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 36 | `0x4c6568` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c656c` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 38 | `0x4c6570` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c6574` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 40 | `0x4c6578` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 41 | `0x4c657c` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 42 | `0x4c6580` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 43 | `0x4c6584` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 44 | `0x4c6588` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 45 | `0x4c658c` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 46 | `0x4c6590` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 47 | `0x4c6594` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 48 | `0x4c6598` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 49 | `0x4c659c` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 50 | `0x4c65a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 51 | `0x4c65a4` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 52 | `0x4c65a8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 53 | `0x4c65ac` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 54 | `0x4c65b0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 55 | `0x4c65b4` | **BRANCH** | `` | `(ram, 0x4c65bc, 1)` | Unconditional jump to target address |
| 56 | `0x4c65b8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 57 | `0x4c65bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4c65bc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c65bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4c65c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x4c65c0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c65c0` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000a3, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4c65c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4c65c4` | **INT_SLESS** | `(unique, 0x100000e3, 1)` | `(unique, 0x100000e4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 65 | `0x4c65c4` | **CBRANCH** | `` | `(ram, 0x4c65d4, 1), (unique, 0x100000e3, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4c65c4` | **MULTIEQUAL** | `(unique, 0x100000db, 8)` | `(unique, 0x24100, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4c65c4` | **MULTIEQUAL** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4c65c4` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 69 | `0x4c65c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x4c65c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4c65cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 72 | `0x4c65d0` | **CBRANCH** | `` | `(ram, 0x4c65dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4c65d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x4c65d8` | **BRANCH** | `` | `(ram, 0x4c6608, 1)` | Unconditional jump to target address |
| 75 | `0x4c65e0` | **CALL** | `` | `(ram, 0x3253f0, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x4c65e0` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c65e0` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c65e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x4c65e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4c65e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4c65f8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4c65f8` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4c65fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000103, 8)` | Direct function call |
| 97 | `0x4c65fc` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c65fc` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c65fc` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x4c6600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (ram, 0x4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c6608` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4c6608` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4c6610` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 131 | `0x4c6610` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 132 | `0x4c6610` | **COPY** | `(ram, 0x4, 4)` | `(ram, 0x4, 4)` | Direct copy/assignment of a value |
| 133 | `0x4c6610` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 134 | `0x4c6610` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 135 | `0x4c6610` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 136 | `0x4c6610` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 137 | `0x4c6610` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 138 | `0x4c6610` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 139 | `0x4c6610` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 140 | `0x4c6610` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 141 | `0x4c6610` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 142 | `0x4c6610` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 143 | `0x4c6610` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 144 | `0x4c6610` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 145 | `0x4c6610` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 146 | `0x4c6610` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | ? | — | 446 | 566 | 120 |
| lVar3 | (register, 0x4048, 8) | ? | — | 262 | 446 | 184 |
| lVar3 | (register, 0x4048, 8) | ? | — | 281 | 446 | 165 |
| lVar3 | (register, 0x4048, 8) | ? | — | 283 | 446 | 163 |
| lVar3 | (register, 0x4048, 8) | ? | — | 285 | 446 | 161 |
| lVar3 | (register, 0x4048, 8) | ? | — | 287 | 446 | 159 |
| lVar3 | (register, 0x4048, 8) | ? | — | 289 | 446 | 157 |
| lVar3 | (register, 0x4048, 8) | ? | — | 293 | 446 | 153 |
| lVar3 | (register, 0x4048, 8) | ? | — | 297 | 446 | 149 |
| lVar3 | (register, 0x4048, 8) | ? | — | 299 | 446 | 147 |
| lVar3 | (register, 0x4048, 8) | ? | — | 301 | 446 | 145 |
| lVar3 | (register, 0x4048, 8) | ? | — | 305 | 446 | 141 |
| lVar3 | (register, 0x4048, 8) | ? | — | 307 | 446 | 139 |
| lVar3 | (register, 0x4048, 8) | ? | — | 309 | 446 | 137 |
| lVar3 | (register, 0x4048, 8) | ? | — | 311 | 446 | 135 |
| pCVar4 | (unique, 0x24100, 8) | ? | — | 563 | 568 | 5 |
| pCVar4 | (unique, 0x100000db, 8) | ? | — | 568 | 572 | 4 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 191 | 568 | 377 |
| bVar1 | (register, 0x108, 1) | ? | — | 256 | 501 | 245 |
| bVar1 | (register, 0x4000, 1) | ? | — | 421 | 501 | 80 |
| bVar1 | (register, 0x4000, 1) | ? | — | 501 | 502 | 1 |
| iVar2 | (unique, 0x100000e4, 4) | ? | — | 276 | 570 | 294 |
| iVar2 | (unique, 0x100000fb, 4) | ? | — | 570 | 576 | 6 |
| iVar2 | (unique, 0x100000ff, 4) | ? | — | 570 | 577 | 7 |
| iVar2 | (register, 0x4000, 4) | ? | — | 250 | 256 | 6 |
| pName | (register, 0x4000, 8) | ? | — | 236 | 250 | 14 |
| pPed | (register, 0x4008, 8) | ? | — | 29 | 185 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x4c65bc | PTRADD@0x4c65bc, PTRADD@0x4c65c0 |
| pCVar4 | (unique, 0x100000db, 8) | 0x4c65c4 | PTRSUB@0x4c65c8, PTRSUB@0x4c65e8 |
| bVar1 | (register, 0x4000, 1) | 0x4c6608 | COPY@0x4c6610 |
| iVar2 | (unique, 0x100000e4, 4) | 0x4c65c4 | INT_SLESS@0x4c65c4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 68

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6480 | — |
| block_1 | BlockNode | B1 | 0x4c6550 | — |
| block_2 | BlockNode | B2 | 0x4c64a4 | — |
| block_3 | BlockNode | B3 | 0x4c6558 | — |
| block_4 | BlockNode | B4 | 0x4c64b0 | — |
| block_5 | BlockNode | B5 | 0x4c6560 | — |
| block_6 | BlockNode | B6 | 0x4c64bc | — |
| block_7 | BlockNode | B7 | 0x4c6568 | — |
| block_8 | BlockNode | B8 | 0x4c64c8 | — |
| block_9 | BlockNode | B9 | 0x4c6570 | — |
| block_10 | BlockNode | B10 | 0x4c64d4 | — |
| block_11 | BlockNode | B11 | 0x4c6578 | — |
| block_12 | BlockNode | B12 | 0x4c64e0 | — |
| block_13 | BlockNode | B13 | 0x4c6580 | — |
| block_14 | BlockNode | B14 | 0x4c64ec | — |
| block_15 | BlockNode | B15 | 0x4c6588 | — |
| block_16 | BlockNode | B16 | 0x4c64f8 | — |
| block_17 | BlockNode | B17 | 0x4c6590 | — |
| block_18 | BlockNode | B18 | 0x4c6504 | — |
| block_19 | BlockNode | B19 | 0x4c6598 | — |
| block_20 | BlockNode | B20 | 0x4c6510 | — |
| block_21 | BlockNode | B21 | 0x4c65a0 | — |
| block_22 | BlockNode | B22 | 0x4c651c | — |
| block_23 | BlockNode | B23 | 0x4c65a8 | — |
| block_24 | BlockNode | B24 | 0x4c6528 | — |
| block_25 | BlockNode | B25 | 0x4c65b0 | — |
| block_26 | BlockNode | B26 | 0x4c6534 | — |
| block_27 | BlockNode | B27 | 0x4c65b8 | — |
| block_28 | BlockNode | B28 | 0x4c65bc | — |
| block_29 | BlockNode | B29 | 0x4c6540 | — |
| block_30 | BlockNode | B30 | 0x4c65c4 | — |
| block_31 | BlockNode | B31 | 0x4c65c8 | — |
| block_32 | BlockNode | B32 | 0x4c65dc | — |
| block_33 | BlockNode | B33 | 0x4c65d4 | — |
| block_34 | BlockNode | B34 | 0x4c6608 | — |
| stmt_0 | StmtNode | assignment | 0x4c649c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81080, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4c64a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c6550, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c64a8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa810a0, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4c64ac | 3 |
| expr_7 | ExprNode | None (ram, 0x4c6558, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c64b4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa810c0, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4c64b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c6560, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c64c0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa810e0, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4c64c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4c6568, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c64cc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xa81100, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4c64d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c6570, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c64d8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xa81120, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4c64dc | 11 |
| expr_23 | ExprNode | None (ram, 0x4c6578, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c64e4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xa81140, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4c64e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c6580, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c64f0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xa81160, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4c64f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c6588, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c64fc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xa81180, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4c6500 | 17 |
| expr_35 | ExprNode | None (ram, 0x4c6590, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c6508 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xa811a0, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4c650c | 19 |
| expr_39 | ExprNode | None (ram, 0x4c6598, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c6514 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xa811c0, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4c6518 | 21 |
| expr_43 | ExprNode | None (ram, 0x4c65a0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c6520 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa811e0, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4c6524 | 23 |
| expr_47 | ExprNode | None (ram, 0x4c65a8, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c652c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xa81200, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4c6530 | 25 |
| expr_51 | ExprNode | None (ram, 0x4c65b0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c6538 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xa81220, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4c653c | 27 |
| expr_55 | ExprNode | None (ram, 0x4c65b8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c6540 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c6548 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ff, 4) (ram, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c6550 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4c6554 | 31 |
| expr_63 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c6558 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4c655c | 33 |
| expr_67 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c6560 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4c6564 | 35 |
| expr_71 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c6568 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4c656c | 37 |
| expr_75 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c6570 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4c6574 | 39 |
| expr_79 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c6578 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4c657c | 41 |
| expr_83 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c6580 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4c6584 | 43 |
| expr_87 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c6588 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4c658c | 45 |
| expr_91 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c6590 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4c6594 | 47 |
| expr_95 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c6598 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x9, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4c659c | 49 |
| expr_99 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c65a0 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0xa, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4c65a4 | 51 |
| expr_103 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c65a8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0xb, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4c65ac | 53 |
| expr_107 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c65b0 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0xc, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4c65b4 | 55 |
| expr_111 | ExprNode | None (ram, 0x4c65bc, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c65b8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0xd, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c65bc | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x4c65bc | 58 |
| expr_117 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c65bc | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000009b, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_120 | StmtNode | load | 0x4c65c0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c65c0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c65c0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000a3, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x4c65c0 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c65c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x100000e4, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4c65c4 | 65 |
| expr_131 | ExprNode | None (ram, 0x4c65d4, 1), (unique, 0x100000e3, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c65c4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000db, 8) (unique, 0x24100, 8), (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c65c4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x100000fb, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c65c4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | load | 0x4c65c8 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c65c8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c65cc | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4c65d0 | 72 |
| expr_145 | ExprNode | None (ram, 0x4c65dc, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c65d4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x4c65d8 | 74 |
| expr_149 | ExprNode | None (ram, 0x4c6608, 1) | — | — |
| stmt_150 | StmtNode | call | 0x4c65e0 | 75 |
| expr_151 | ExprNode | None (ram, 0x3253f0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c65e0 | 76 |
| expr_153 | ExprNode | (ram, 0x4, 4) (ram, 0x4, 4), (const, 0xec, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c65e0 | 77 |
| expr_155 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0xec, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c65e0 | 78 |
| expr_157 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0xec, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c65e0 | 79 |
| expr_159 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0xec, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c65e0 | 80 |
| expr_161 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0xec, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c65e0 | 81 |
| expr_163 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0xec, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c65e0 | 82 |
| expr_165 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0xec, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c65e0 | 83 |
| expr_167 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0xec, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c65e0 | 84 |
| expr_169 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0xec, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c65e0 | 85 |
| expr_171 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0xec, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c65e0 | 86 |
| expr_173 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0xec, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c65e0 | 87 |
| expr_175 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0xec, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c65e0 | 88 |
| expr_177 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0xec, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c65e0 | 89 |
| expr_179 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0xec, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c65e0 | 90 |
| expr_181 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0xec, 4) | — | — |
| stmt_182 | StmtNode | load | 0x4c65e8 | 91 |
| expr_183 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c65e8 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c65e8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c65f8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c65f8 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (unique, 0x10000093, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_192 | StmtNode | call | 0x4c65fc | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x4c65fc | 97 |
| expr_195 | ExprNode | (ram, 0x4, 4) (ram, 0x4, 4), (const, 0xfa, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c65fc | 98 |
| expr_197 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0xfa, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c65fc | 99 |
| expr_199 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0xfa, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c65fc | 100 |
| expr_201 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0xfa, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c65fc | 101 |
| expr_203 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0xfa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c65fc | 102 |
| expr_205 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0xfa, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c65fc | 103 |
| expr_207 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0xfa, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c65fc | 104 |
| expr_209 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0xfa, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c65fc | 105 |
| expr_211 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0xfa, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c65fc | 106 |
| expr_213 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0xfa, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c65fc | 107 |
| expr_215 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0xfa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c65fc | 108 |
| expr_217 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0xfa, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c65fc | 109 |
| expr_219 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0xfa, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c65fc | 110 |
| expr_221 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0xfa, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c65fc | 111 |
| expr_223 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0xfa, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c65fc | 112 |
| expr_225 | ExprNode | (unique, 0x10000103, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c6600 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c6608 | 114 |
| expr_229 | ExprNode | (ram, 0x4, 4) (ram, 0x4, 4), (ram, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c6608 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c6608 | 116 |
| expr_233 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (ram, 0xa81080, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c6608 | 117 |
| expr_235 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c6608 | 118 |
| expr_237 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c6608 | 119 |
| expr_239 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c6608 | 120 |
| expr_241 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (ram, 0xa81100, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c6608 | 121 |
| expr_243 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (ram, 0xa81120, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c6608 | 122 |
| expr_245 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (ram, 0xa81140, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c6608 | 123 |
| expr_247 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (ram, 0xa81160, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c6608 | 124 |
| expr_249 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (ram, 0xa81180, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c6608 | 125 |
| expr_251 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c6608 | 126 |
| expr_253 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c6608 | 127 |
| expr_255 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c6608 | 128 |
| expr_257 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (ram, 0xa81200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c6608 | 129 |
| expr_259 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (ram, 0xa81220, 8) | — | — |
| stmt_260 | StmtNode | return | 0x4c6610 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c6610 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c6610 | 132 |
| expr_265 | ExprNode | (ram, 0x4, 4) (ram, 0x4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c6610 | 133 |
| expr_267 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c6610 | 134 |
| expr_269 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c6610 | 135 |
| expr_271 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c6610 | 136 |
| expr_273 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c6610 | 137 |
| expr_275 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c6610 | 138 |
| expr_277 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c6610 | 139 |
| expr_279 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c6610 | 140 |
| expr_281 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c6610 | 141 |
| expr_283 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c6610 | 142 |
| expr_285 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c6610 | 143 |
| expr_287 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c6610 | 144 |
| expr_289 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c6610 | 145 |
| expr_291 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c6610 | 146 |
| expr_293 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c649c | (register, 0x108, 1) = int_equal((ram, 0xa81080, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa81080, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x4c64a0 | if ((register, 0x108, 1)) goto (ram, 0x4c6550, 1) |  | (ram, 0x4c6550, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c64a8 | (register, 0x108, 1) = int_equal((ram, 0xa810a0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa810a0, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x4c64ac | if ((register, 0x108, 1)) goto (ram, 0x4c6558, 1) |  | (ram, 0x4c6558, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c64b4 | (register, 0x108, 1) = int_equal((ram, 0xa810c0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa810c0, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x4c64b8 | if ((register, 0x108, 1)) goto (ram, 0x4c6560, 1) |  | (ram, 0x4c6560, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c64c0 | (register, 0x108, 1) = int_equal((ram, 0xa810e0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa810e0, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x4c64c4 | if ((register, 0x108, 1)) goto (ram, 0x4c6568, 1) |  | (ram, 0x4c6568, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4c64cc | (register, 0x108, 1) = int_equal((ram, 0xa81100, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa81100, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x4c64d0 | if ((register, 0x108, 1)) goto (ram, 0x4c6570, 1) |  | (ram, 0x4c6570, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c64d8 | (register, 0x108, 1) = int_equal((ram, 0xa81120, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa81120, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x4c64dc | if ((register, 0x108, 1)) goto (ram, 0x4c6578, 1) |  | (ram, 0x4c6578, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c64e4 | (register, 0x108, 1) = int_equal((ram, 0xa81140, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa81140, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x4c64e8 | if ((register, 0x108, 1)) goto (ram, 0x4c6580, 1) |  | (ram, 0x4c6580, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4c64f0 | (register, 0x108, 1) = int_equal((ram, 0xa81160, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa81160, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x4c64f4 | if ((register, 0x108, 1)) goto (ram, 0x4c6588, 1) |  | (ram, 0x4c6588, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4c64fc | (register, 0x108, 1) = int_equal((ram, 0xa81180, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa81180, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x4c6500 | if ((register, 0x108, 1)) goto (ram, 0x4c6590, 1) |  | (ram, 0x4c6590, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4c6508 | (register, 0x108, 1) = int_equal((ram, 0xa811a0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa811a0, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x4c650c | if ((register, 0x108, 1)) goto (ram, 0x4c6598, 1) |  | (ram, 0x4c6598, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4c6514 | (register, 0x108, 1) = int_equal((ram, 0xa811c0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa811c0, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x4c6518 | if ((register, 0x108, 1)) goto (ram, 0x4c65a0, 1) |  | (ram, 0x4c65a0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4c6520 | (register, 0x108, 1) = int_equal((ram, 0xa811e0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa811e0, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x4c6524 | if ((register, 0x108, 1)) goto (ram, 0x4c65a8, 1) |  | (ram, 0x4c65a8, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4c652c | (register, 0x108, 1) = int_equal((ram, 0xa81200, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa81200, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x4c6530 | if ((register, 0x108, 1)) goto (ram, 0x4c65b0, 1) |  | (ram, 0x4c65b0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4c6538 | (register, 0x108, 1) = int_notequal((ram, 0xa81220, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (ram, 0xa81220, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x4c653c | if ((register, 0x108, 1)) goto (ram, 0x4c65b8, 1) |  | (ram, 0x4c65b8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4c6540 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x4c6548 | (unique, 0x100000ff, 4) = copy((ram, 0x4, 4)) | (unique, 0x100000ff, 4) | (ram, 0x4, 4) | inferred |
| 30 | 0x4c6550 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x4c6554 | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 32 | 0x4c6558 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 33 | 0x4c655c | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 34 | 0x4c6560 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 35 | 0x4c6564 | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 36 | 0x4c6568 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 37 | 0x4c656c | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 38 | 0x4c6570 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 39 | 0x4c6574 | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 40 | 0x4c6578 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 41 | 0x4c657c | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 42 | 0x4c6580 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 43 | 0x4c6584 | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 44 | 0x4c6588 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 45 | 0x4c658c | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 46 | 0x4c6590 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 47 | 0x4c6594 | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 48 | 0x4c6598 | (register, 0x4048, 8) = copy((const, 0x9, 8)) | (register, 0x4048, 8) | (const, 0x9, 8) | inferred |
| 49 | 0x4c659c | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 50 | 0x4c65a0 | (register, 0x4048, 8) = copy((const, 0xa, 8)) | (register, 0x4048, 8) | (const, 0xa, 8) | inferred |
| 51 | 0x4c65a4 | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 52 | 0x4c65a8 | (register, 0x4048, 8) = copy((const, 0xb, 8)) | (register, 0x4048, 8) | (const, 0xb, 8) | inferred |
| 53 | 0x4c65ac | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 54 | 0x4c65b0 | (register, 0x4048, 8) = copy((const, 0xc, 8)) | (register, 0x4048, 8) | (const, 0xc, 8) | inferred |
| 55 | 0x4c65b4 | branch((ram, 0x4c65bc, 1)) |  | (ram, 0x4c65bc, 1) | inferred |
| 56 | 0x4c65b8 | (register, 0x4048, 8) = copy((const, 0xd, 8)) | (register, 0x4048, 8) | (const, 0xd, 8) | inferred |
| 57 | 0x4c65bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 58 | 0x4c65bc | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 59 | 0x4c65bc | (unique, 0x24100, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 60 | 0x4c65c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x4c65c0 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 62 | 0x4c65c0 | (unique, 0x100000cb, 8) = ptradd((unique, 0x100000a3, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000a3, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 63 | 0x4c65c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4c65c4 | (unique, 0x100000e3, 1) = int_sless((unique, 0x100000e4, 4), (const, 0x0, 4)) | (unique, 0x100000e3, 1) | (unique, 0x100000e4, 4), (const, 0x0, 4) | inferred |
| 65 | 0x4c65c4 | if ((unique, 0x100000e3, 1)) goto (ram, 0x4c65d4, 1) |  | (ram, 0x4c65d4, 1), (unique, 0x100000e3, 1) | inferred |
| 66 | 0x4c65c4 | (unique, 0x100000db, 8) = phi((unique, 0x24100, 8), (register, 0x40a0, 8)) | (unique, 0x100000db, 8) | (unique, 0x24100, 8), (register, 0x40a0, 8) | inferred |
| 67 | 0x4c65c4 | (unique, 0x100000e4, 4) = phi((unique, 0x100000fb, 4), (unique, 0x100000ff, 4)) | (unique, 0x100000e4, 4) | (unique, 0x100000fb, 4), (unique, 0x100000ff, 4) | inferred |
| 68 | 0x4c65c4 | (unique, 0x100000fb, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000fb, 4) | (unique, 0x48f00, 4) | inferred |
| 69 | 0x4c65c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x4c65c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x18, 8) | inferred |
| 71 | 0x4c65cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 72 | 0x4c65d0 | if ((register, 0x108, 1)) goto (ram, 0x4c65dc, 1) |  | (ram, 0x4c65dc, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4c65d4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x4c65d8 | branch((ram, 0x4c6608, 1)) |  | (ram, 0x4c6608, 1) | inferred |
| 75 | 0x4c65e0 | (ram, 0x3253f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3253f0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x4c65e0 | (ram, 0x4, 4) = indirect((ram, 0x4, 4), (const, 0xec, 4)) | (ram, 0x4, 4) | (ram, 0x4, 4), (const, 0xec, 4) | inferred |
| 77 | 0x4c65e0 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xec, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xec, 4) | inferred |
| 78 | 0x4c65e0 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xec, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xec, 4) | inferred |
| 79 | 0x4c65e0 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xec, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xec, 4) | inferred |
| 80 | 0x4c65e0 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xec, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xec, 4) | inferred |
| 81 | 0x4c65e0 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xec, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xec, 4) | inferred |
| 82 | 0x4c65e0 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xec, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xec, 4) | inferred |
| 83 | 0x4c65e0 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xec, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xec, 4) | inferred |
| 84 | 0x4c65e0 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xec, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xec, 4) | inferred |
| 85 | 0x4c65e0 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xec, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xec, 4) | inferred |
| 86 | 0x4c65e0 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xec, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xec, 4) | inferred |
| 87 | 0x4c65e0 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xec, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xec, 4) | inferred |
| 88 | 0x4c65e0 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xec, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xec, 4) | inferred |
| 89 | 0x4c65e0 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xec, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xec, 4) | inferred |
| 90 | 0x4c65e0 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xec, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xec, 4) | inferred |
| 91 | 0x4c65e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x4c65e8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 93 | 0x4c65e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4c65f8 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 95 | 0x4c65f8 | (register, 0x4008, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 96 | 0x4c65fc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000103, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000103, 8) | inferred |
| 97 | 0x4c65fc | (ram, 0x4, 4) = indirect((ram, 0x4, 4), (const, 0xfa, 4)) | (ram, 0x4, 4) | (ram, 0x4, 4), (const, 0xfa, 4) | inferred |
| 98 | 0x4c65fc | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xfa, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xfa, 4) | inferred |
| 99 | 0x4c65fc | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xfa, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xfa, 4) | inferred |
| 100 | 0x4c65fc | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xfa, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xfa, 4) | inferred |
| 101 | 0x4c65fc | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xfa, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xfa, 4) | inferred |
| 102 | 0x4c65fc | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xfa, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xfa, 4) | inferred |
| 103 | 0x4c65fc | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xfa, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xfa, 4) | inferred |
| 104 | 0x4c65fc | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xfa, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xfa, 4) | inferred |
| 105 | 0x4c65fc | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xfa, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xfa, 4) | inferred |
| 106 | 0x4c65fc | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xfa, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xfa, 4) | inferred |
| 107 | 0x4c65fc | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xfa, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xfa, 4) | inferred |
| 108 | 0x4c65fc | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xfa, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xfa, 4) | inferred |
| 109 | 0x4c65fc | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xfa, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xfa, 4) | inferred |
| 110 | 0x4c65fc | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xfa, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xfa, 4) | inferred |
| 111 | 0x4c65fc | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xfa, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xfa, 4) | inferred |
| 112 | 0x4c65fc | (unique, 0x10000103, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000103, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 113 | 0x4c6600 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 114 | 0x4c6608 | (ram, 0x4, 4) = phi((ram, 0x4, 4), (ram, 0x4, 4)) | (ram, 0x4, 4) | (ram, 0x4, 4), (ram, 0x4, 4) | inferred |
| 115 | 0x4c6608 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 116 | 0x4c6608 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 117 | 0x4c6608 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 118 | 0x4c6608 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 119 | 0x4c6608 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 120 | 0x4c6608 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 121 | 0x4c6608 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 122 | 0x4c6608 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 123 | 0x4c6608 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 124 | 0x4c6608 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 125 | 0x4c6608 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 126 | 0x4c6608 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 127 | 0x4c6608 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 128 | 0x4c6608 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 129 | 0x4c6608 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 130 | 0x4c6610 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 131 | 0x4c6610 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 132 | 0x4c6610 | (ram, 0x4, 4) = copy((ram, 0x4, 4)) | (ram, 0x4, 4) | (ram, 0x4, 4) | inferred |
| 133 | 0x4c6610 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 134 | 0x4c6610 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 135 | 0x4c6610 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 136 | 0x4c6610 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 137 | 0x4c6610 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 138 | 0x4c6610 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 139 | 0x4c6610 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 140 | 0x4c6610 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 141 | 0x4c6610 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 142 | 0x4c6610 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 143 | 0x4c6610 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 144 | 0x4c6610 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 145 | 0x4c6610 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 146 | 0x4c6610 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6480\n0x4c64a0"]
    BB1["Block 1\n0x4c6550\n0x4c6554"]
    BB2["Block 2\n0x4c64a4\n0x4c64ac"]
    BB3["Block 3\n0x4c6558\n0x4c655c"]
    BB4["Block 4\n0x4c64b0\n0x4c64b8"]
    BB5["Block 5\n0x4c6560\n0x4c6564"]
    BB6["Block 6\n0x4c64bc\n0x4c64c4"]
    BB7["Block 7\n0x4c6568\n0x4c656c"]
    BB8["Block 8\n0x4c64c8\n0x4c64d0"]
    BB9["Block 9\n0x4c6570\n0x4c6574"]
    BB10["Block 10\n0x4c64d4\n0x4c64dc"]
    BB11["Block 11\n0x4c6578\n0x4c657c"]
    BB12["Block 12\n0x4c64e0\n0x4c64e8"]
    BB13["Block 13\n0x4c6580\n0x4c6584"]
    BB14["Block 14\n0x4c64ec\n0x4c64f4"]
    BB15["Block 15\n0x4c6588\n0x4c658c"]
    BB16["Block 16\n0x4c64f8\n0x4c6500"]
    BB17["Block 17\n0x4c6590\n0x4c6594"]
    BB18["Block 18\n0x4c6504\n0x4c650c"]
    BB19["Block 19\n0x4c6598\n0x4c659c"]
    BB20["Block 20\n0x4c6510\n0x4c6518"]
    BB21["Block 21\n0x4c65a0\n0x4c65a4"]
    BB22["Block 22\n0x4c651c\n0x4c6524"]
    BB23["Block 23\n0x4c65a8\n0x4c65ac"]
    BB24["Block 24\n0x4c6528\n0x4c6530"]
    BB25["Block 25\n0x4c65b0\n0x4c65b4"]
    BB26["Block 26\n0x4c6534\n0x4c653c"]
    BB27["Block 27\n0x4c65b8\n0x4c65b8"]
    BB28["Block 28\n0x4c65bc\n0x4c65c4"]
    BB29["Block 29\n0x4c6540\n0x4c6548"]
    BB30["Block 30\n0x4c65c4\n0x4c65c4"]
    BB31["Block 31\n0x4c65c8\n0x4c65d0"]
    BB32["Block 32\n0x4c65dc\n0x4c6604"]
    BB33["Block 33\n0x4c65d4\n0x4c65d8"]
    BB34["Block 34\n0x4c6608\n0x4c6610"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB28
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB28
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB28
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB28
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB28
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB28
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB28
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6480 | 0x4c64a0 | 0 | 2 |
| 1 | 0x4c6550 | 0x4c6554 | 1 | 1 |
| 2 | 0x4c64a4 | 0x4c64ac | 1 | 2 |
| 3 | 0x4c6558 | 0x4c655c | 1 | 1 |
| 4 | 0x4c64b0 | 0x4c64b8 | 1 | 2 |
| 5 | 0x4c6560 | 0x4c6564 | 1 | 1 |
| 6 | 0x4c64bc | 0x4c64c4 | 1 | 2 |
| 7 | 0x4c6568 | 0x4c656c | 1 | 1 |
| 8 | 0x4c64c8 | 0x4c64d0 | 1 | 2 |
| 9 | 0x4c6570 | 0x4c6574 | 1 | 1 |
| 10 | 0x4c64d4 | 0x4c64dc | 1 | 2 |
| 11 | 0x4c6578 | 0x4c657c | 1 | 1 |
| 12 | 0x4c64e0 | 0x4c64e8 | 1 | 2 |
| 13 | 0x4c6580 | 0x4c6584 | 1 | 1 |
| 14 | 0x4c64ec | 0x4c64f4 | 1 | 2 |
| 15 | 0x4c6588 | 0x4c658c | 1 | 1 |
| 16 | 0x4c64f8 | 0x4c6500 | 1 | 2 |
| 17 | 0x4c6590 | 0x4c6594 | 1 | 1 |
| 18 | 0x4c6504 | 0x4c650c | 1 | 2 |
| 19 | 0x4c6598 | 0x4c659c | 1 | 1 |
| 20 | 0x4c6510 | 0x4c6518 | 1 | 2 |
| 21 | 0x4c65a0 | 0x4c65a4 | 1 | 1 |
| 22 | 0x4c651c | 0x4c6524 | 1 | 2 |
| 23 | 0x4c65a8 | 0x4c65ac | 1 | 1 |
| 24 | 0x4c6528 | 0x4c6530 | 1 | 2 |
| 25 | 0x4c65b0 | 0x4c65b4 | 1 | 1 |
| 26 | 0x4c6534 | 0x4c653c | 1 | 2 |
| 27 | 0x4c65b8 | 0x4c65b8 | 1 | 1 |
| 28 | 0x4c65bc | 0x4c65c4 | 14 | 1 |
| 29 | 0x4c6540 | 0x4c6548 | 1 | 1 |
| 30 | 0x4c65c4 | 0x4c65c4 | 2 | 2 |
| 31 | 0x4c65c8 | 0x4c65d0 | 1 | 2 |
| 32 | 0x4c65dc | 0x4c6604 | 1 | 1 |
| 33 | 0x4c65d4 | 0x4c65d8 | 2 | 1 |
| 34 | 0x4c6608 | 0x4c6610 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6480\n0x4c64a3"]
    BB1["Block 1\n0x4c64a4\n0x4c64af"]
    BB2["Block 2\n0x4c64b0\n0x4c64bb"]
    BB3["Block 3\n0x4c64bc\n0x4c64c7"]
    BB4["Block 4\n0x4c64c8\n0x4c64d3"]
    BB5["Block 5\n0x4c64d4\n0x4c64df"]
    BB6["Block 6\n0x4c64e0\n0x4c64eb"]
    BB7["Block 7\n0x4c64ec\n0x4c64f7"]
    BB8["Block 8\n0x4c64f8\n0x4c6503"]
    BB9["Block 9\n0x4c6504\n0x4c650f"]
    BB10["Block 10\n0x4c6510\n0x4c651b"]
    BB11["Block 11\n0x4c651c\n0x4c6527"]
    BB12["Block 12\n0x4c6528\n0x4c6533"]
    BB13["Block 13\n0x4c6534\n0x4c653f"]
    BB14["Block 14\n0x4c6540\n0x4c654b"]
    BB15["Block 15\n0x4c654c\n0x4c654f"]
    BB16["Block 16\n0x4c6550\n0x4c6557"]
    BB17["Block 17\n0x4c6558\n0x4c655f"]
    BB18["Block 18\n0x4c6560\n0x4c6567"]
    BB19["Block 19\n0x4c6568\n0x4c656f"]
    BB20["Block 20\n0x4c6570\n0x4c6577"]
    BB21["Block 21\n0x4c6578\n0x4c657f"]
    BB22["Block 22\n0x4c6580\n0x4c6587"]
    BB23["Block 23\n0x4c6588\n0x4c658f"]
    BB24["Block 24\n0x4c6590\n0x4c6597"]
    BB25["Block 25\n0x4c6598\n0x4c659f"]
    BB26["Block 26\n0x4c65a0\n0x4c65a7"]
    BB27["Block 27\n0x4c65a8\n0x4c65af"]
    BB28["Block 28\n0x4c65b0\n0x4c65b7"]
    BB29["Block 29\n0x4c65b8\n0x4c65bb"]
    BB30["Block 30\n0x4c65bc\n0x4c65c7"]
    BB31["Block 31\n0x4c65c8\n0x4c65d3"]
    BB32["Block 32\n0x4c65d4\n0x4c65db"]
    BB33["Block 33\n0x4c65dc\n0x4c6607"]
    BB34["Block 34\n0x4c6608\n0x4c6613"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB29
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB32
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"UNCONDITIONAL JUMP"| BB30
    BB20 -->|"UNCONDITIONAL JUMP"| BB30
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c6480 | 0x4c64a3 | 9 |
| 1 | 0x4c64a4 | 0x4c64af | 3 |
| 2 | 0x4c64b0 | 0x4c64bb | 3 |
| 3 | 0x4c64bc | 0x4c64c7 | 3 |
| 4 | 0x4c64c8 | 0x4c64d3 | 3 |
| 5 | 0x4c64d4 | 0x4c64df | 3 |
| 6 | 0x4c64e0 | 0x4c64eb | 3 |
| 7 | 0x4c64ec | 0x4c64f7 | 3 |
| 8 | 0x4c64f8 | 0x4c6503 | 3 |
| 9 | 0x4c6504 | 0x4c650f | 3 |
| 10 | 0x4c6510 | 0x4c651b | 3 |
| 11 | 0x4c651c | 0x4c6527 | 3 |
| 12 | 0x4c6528 | 0x4c6533 | 3 |
| 13 | 0x4c6534 | 0x4c653f | 3 |
| 14 | 0x4c6540 | 0x4c654b | 3 |
| 15 | 0x4c654c | 0x4c654f | 1 |
| 16 | 0x4c6550 | 0x4c6557 | 2 |
| 17 | 0x4c6558 | 0x4c655f | 2 |
| 18 | 0x4c6560 | 0x4c6567 | 2 |
| 19 | 0x4c6568 | 0x4c656f | 2 |
| 20 | 0x4c6570 | 0x4c6577 | 2 |
| 21 | 0x4c6578 | 0x4c657f | 2 |
| 22 | 0x4c6580 | 0x4c6587 | 2 |
| 23 | 0x4c6588 | 0x4c658f | 2 |
| 24 | 0x4c6590 | 0x4c6597 | 2 |
| 25 | 0x4c6598 | 0x4c659f | 2 |
| 26 | 0x4c65a0 | 0x4c65a7 | 2 |
| 27 | 0x4c65a8 | 0x4c65af | 2 |
| 28 | 0x4c65b0 | 0x4c65b7 | 2 |
| 29 | 0x4c65b8 | 0x4c65bb | 1 |
| 30 | 0x4c65bc | 0x4c65c7 | 3 |
| 31 | 0x4c65c8 | 0x4c65d3 | 3 |
| 32 | 0x4c65d4 | 0x4c65db | 2 |
| 33 | 0x4c65dc | 0x4c6607 | 11 |
| 34 | 0x4c6608 | 0x4c6613 | 3 |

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
| 0 | 28 |
| 26 | 29 |
| 0 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 30 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3253f0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsConversationAtNode["IsConversationAtNode"]
    IsConversationAtNode_caller["IsConversationAtNode"]
    IsConversationAtNode_caller --> IsConversationAtNode
    MakeUpperCase_callee["MakeUpperCase"]
    IsConversationAtNode -->|"call"| MakeUpperCase_callee
    strcmp_callee["strcmp"]
    IsConversationAtNode -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsConversationAtNode` | `CConversations` | `0x32a620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeUpperCase` | `—` | `0x3253f0` | `0x4c65e0` | No | Yes | MakeUpperCase |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4c65fc` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463c0` | — | — | DATA | No | Yes |
| `0x32a62c` | CConversations::IsConversationAtNode | CConversations | COMPUTED_CALL | Yes | Yes |
| `0x871a70` | — | — | INDIRECTION | No | Yes |
| `0x8b47d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CConversations::IsConversationAtNode | CConversations | WRITE | Yes | Yes |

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

