# Function: `DoneSettingUpConversation`

> **Qualified Name:** `CConversations::DoneSettingUpConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5f08` |
| **Signature** | `void DoneSettingUpConversation(bool bSuppressSubtitles)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 202 |
| **Body Range** | `0x4c5f08` .. `0x4c622f` |

## Function Metadata

**Comment:**

conversations.cpp:333
DWARF DIE: 529412
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5f08
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void DoneSettingUpConversation(bool bSuppressSubtitles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 * TYPE: CTempConversationNode * | CTempConversationNode
 * TYPE: CConversationNode * | CConversationNode
 * TYPE: int | int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CConversationForPed * | CConversationForPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:333
   DWARF DIE: 529412
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CConversations::DoneSettingUpConversation(bool bSuppressSubtitles)

{
  bool bVar1;
  long lVar2;
  Int32 IVar3;
  Int32 IVar4;
  Int32 IVar5;
  short sVar6;
  CTempConversationNode *pCVar7;
  CPed *this;
  uint32 uVar8;
  int iVar9;
  Int16 IVar10;
  CConversationNode *pCVar11;
  long lVar12;
  CConversationForPed *pCVar13;
  long lVar14;
  long lVar15;
  CTempConversationNode *pCVar16;
  
                    /* Unresolved local var: CConversationForPed * pConv@[???] */
  IVar3 = m_SettingUpConversationNumNodes;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Node@[???] */
  lVar14 = (long)m_SettingUpConversationNumNodes;
  if (0 < m_SettingUpConversationNumNodes) {
    lVar15 = 0;
    do {
      pCVar7 = m_aTempNodes + lVar15;
      pCVar7->m_NodeYes = -1;
      pCVar7->m_NodeNo = -1;
      lVar12 = 0;
      pCVar16 = m_aTempNodes;
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 LinkNode@[???] */
        iVar9 = strcmp(m_aTempNodes[lVar15].m_NameNodeYes,pCVar16->m_Name);
        if (iVar9 == 0) {
          pCVar7->m_NodeYes = (Int16)lVar12;
        }
        iVar9 = strcmp(m_aTempNodes[lVar15].m_NameNodeNo,pCVar16->m_Name);
        if (iVar9 == 0) {
          m_aTempNodes[lVar15].m_NodeNo = (Int16)lVar12;
        }
        lVar12 = lVar12 + 1;
        pCVar16 = pCVar16 + 1;
      } while (lVar12 < lVar14);
      lVar15 = lVar15 + 1;
    } while (lVar15 < lVar14);
  }
                    /* Begin: inline CConversationForPed * FindFreeConversationSlot(void) */
  lVar15 = 0;
  if (m_aConversations[0].m_pPed != (CPed *)0x0) {
    if (m_aConversations[1].m_pPed == (CPed *)0x0) {
      lVar15 = 1;
    }
    else if (m_aConversations[2].m_pPed == (CPed *)0x0) {
      lVar15 = 2;
    }
    else if (m_aConversations[3].m_pPed == (CPed *)0x0) {
      lVar15 = 3;
    }
    else if (m_aConversations[4].m_pPed == (CPed *)0x0) {
      lVar15 = 4;
    }
    else if (m_aConversations[5].m_pPed == (CPed *)0x0) {
      lVar15 = 5;
    }
    else if (m_aConversations[6].m_pPed == (CPed *)0x0) {
      lVar15 = 6;
    }
    else if (m_aConversations[7].m_pPed == (CPed *)0x0) {
      lVar15 = 7;
    }
    else if (m_aConversations[8].m_pPed == (CPed *)0x0) {
      lVar15 = 8;
    }
    else if (m_aConversations[9].m_pPed == (CPed *)0x0) {
      lVar15 = 9;
    }
    else if (m_aConversations[10].m_pPed == (CPed *)0x0) {
      lVar15 = 10;
    }
    else if (m_aConversations[0xb].m_pPed == (CPed *)0x0) {
      lVar15 = 0xb;
    }
    else if (m_aConversations[0xc].m_pPed == (CPed *)0x0) {
      lVar15 = 0xc;
    }
    else {
      if (m_aConversations[0xd].m_pPed != (CPed *)0x0) {
        pCVar13 = (CConversationForPed *)0x0;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int32 Node@[???] */
        goto joined_r0x004c6068;
      }
      lVar15 = 0xd;
    }
  }
  pCVar13 = m_aConversations + lVar15;
joined_r0x004c6068:
  if (0 < IVar3) {
    pCVar16 = m_aTempNodes;
    lVar15 = 0;
    do {
      lVar12 = 0;
      pCVar11 = m_aNodes;
      do {
                    /* Begin: inline Int32 FindFreeNodeSlot(void) */
        if (pCVar11->m_Name[0] == '\0') {
          pCVar11->m_Name[0] = 'X';
          pCVar11->m_Name[1] = '\0';
          goto LAB_004c60b8;
        }
        pCVar11 = pCVar11 + 1;
        bVar1 = lVar12 < 0x31;
        lVar12 = lVar12 + 1;
      } while (bVar1);
      lVar12 = 0;
LAB_004c60b8:
      lVar2 = lVar15 + 1;
      m_aTempNodes[lVar15].m_FinalSlot = (Int32)lVar12;
      lVar15 = lVar2;
    } while (lVar2 < lVar14);
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 Node@[???] */
    if (0 < IVar3) {
      lVar14 = 0;
      do {
        strcpy(m_aNodes[pCVar16->m_FinalSlot].m_Name,pCVar16->m_Name);
        if ((long)pCVar16->m_NodeYes < 0) {
          IVar10 = -1;
        }
        else {
          IVar10 = (Int16)m_aTempNodes[pCVar16->m_NodeYes].m_FinalSlot;
        }
        iVar9 = pCVar16->m_FinalSlot;
        sVar6 = pCVar16->m_NodeNo;
        m_aNodes[iVar9].m_NodeYes = IVar10;
        if ((long)sVar6 < 0) {
          IVar10 = -1;
        }
        else {
          IVar10 = (Int16)m_aTempNodes[sVar6].m_FinalSlot;
        }
        lVar15 = (long)m_SettingUpConversationNumNodes;
        IVar3 = pCVar16->m_Speech;
        IVar4 = pCVar16->m_SpeechY;
        IVar5 = pCVar16->m_SpeechN;
        lVar14 = lVar14 + 1;
        pCVar16 = pCVar16 + 1;
        m_aNodes[iVar9].m_NodeNo = IVar10;
        m_aNodes[iVar9].m_Speech = IVar3;
        m_aNodes[iVar9].m_SpeechY = IVar4;
        m_aNodes[iVar9].m_SpeechN = IVar5;
      } while (lVar14 < lVar15);
    }
  }
  IVar3 = m_aTempNodes[0].m_FinalSlot;
  pCVar13->m_FirstNode = m_aTempNodes[0].m_FinalSlot;
  pCVar13->m_CurrentNode = IVar3;
  this = m_pSettingUpConversationPed;
  pCVar13->m_pPed = m_pSettingUpConversationPed;
  CEntity::RegisterReference((CEntity *)this,(CEntity **)&pCVar13->m_pPed);
  uVar8 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pCVar13->m_LastTimeWeWereCloseEnough = 0;
  pCVar13->m_Status = 0;
  pCVar13->m_bEnabled = true;
  pCVar13->m_bSuppressSubtitles = bSuppressSubtitles;
  pCVar13->m_LastChange = uVar8;
  m_SettingUpConversationNumNodes = 0;
  m_bSettingUpConversation = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5f08` | **COPY** | `(unique, 0x100003bb, 4)` | `(ram, 0xa81248, 4)` | Direct copy/assignment of a value |
| 1 | `0x4c5f34` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(ram, 0xa81248, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4c5f3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa81248, 4)` | Signed integer less-than (<) |
| 3 | `0x4c5f3c` | **CBRANCH** | `` | `(ram, 0x4c5fb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c5f44` | **PTRSUB** | `(register, 0x40d8, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c5f48` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4c5f50` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (ram, 0xa80e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (ram, 0xa81238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (ram, 0xa81240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4c5f50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4c5f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 27 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c5f58` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c5f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c5f58` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4c5f58` | **PTRADD** | `(unique, 0x10000203, 8)` | `(unique, 0x1000013b, 8), (register, 0x40c8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4c5f58` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000203, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4c5f58` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000203, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4c5f58` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000203, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4c5f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0xffff, 2)` | Store value to memory address |
| 52 | `0x4c5f5c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x4c5f60` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c5f60` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000014b, 8), (register, 0x40c8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4c5f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000213, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4c5f64` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4c5f64` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x100000eb, 8), (register, 0x40c8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4c5f64` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c5f68` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c5f68` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x100000fb, 8), (register, 0x40c8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4c5f68` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000233, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c5f6c` | **COPY** | `(unique, 0x100003eb, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 63 | `0x4c5f70` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4c5f70` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100003eb, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (ram, 0xa80e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (ram, 0xa81238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (ram, 0xa81240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4c5f70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4c5f78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x100003f3, 8)` | Direct function call |
| 85 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c5f78` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c5f78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c5f78` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x4c5f7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x4c5f7c` | **CBRANCH** | `` | `(ram, 0x4c5f84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4c5f7c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x4c5f80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 109 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4c5f80` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4c5f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (ram, 0xa80e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (ram, 0xa81238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (ram, 0xa81240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4c5f84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4c5f8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x40a8, 8), (unique, 0x100003fb, 8)` | Direct function call |
| 148 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c5f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c5f8c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x4c5f90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x4c5f90` | **CBRANCH** | `` | `(ram, 0x4c5f98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4c5f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 171 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4c5f94` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c5f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c5f98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 191 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (ram, 0xa80e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (ram, 0xa81238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (ram, 0xa81240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4c5f98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4c5fa0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4c5fa4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 212 | `0x4c5fa4` | **CBRANCH** | `` | `(ram, 0x4c5f70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4c5fa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 214 | `0x4c5fb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 215 | `0x4c5fb0` | **CBRANCH** | `` | `(ram, 0x4c5f50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (ram, 0xa80e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (ram, 0xa81238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (ram, 0xa81240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4c5fb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4c5fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x4c5fc8` | **CBRANCH** | `` | `(ram, 0x4c6058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x4c5fc8` | **COPY** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 238 | `0x4c5fd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa810a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 239 | `0x4c5fd0` | **CBRANCH** | `` | `(ram, 0x4c604c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x4c5fd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa810c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 241 | `0x4c5fd8` | **CBRANCH** | `` | `(ram, 0x4c6054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 242 | `0x4c5fe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa810e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 243 | `0x4c5fe8` | **CBRANCH** | `` | `(ram, 0x4c61d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4c5ff0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 245 | `0x4c5ff0` | **CBRANCH** | `` | `(ram, 0x4c61e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4c5ff8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81120, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 247 | `0x4c5ff8` | **CBRANCH** | `` | `(ram, 0x4c61e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4c6000` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81140, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 249 | `0x4c6000` | **CBRANCH** | `` | `(ram, 0x4c61f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x4c6008` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81160, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 251 | `0x4c6008` | **CBRANCH** | `` | `(ram, 0x4c61f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4c6010` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81180, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 253 | `0x4c6010` | **CBRANCH** | `` | `(ram, 0x4c6200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4c6018` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa811a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 255 | `0x4c6018` | **CBRANCH** | `` | `(ram, 0x4c6208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x4c6020` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa811c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 257 | `0x4c6020` | **CBRANCH** | `` | `(ram, 0x4c6210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 258 | `0x4c6028` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa811e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 259 | `0x4c6028` | **CBRANCH** | `` | `(ram, 0x4c6218, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 260 | `0x4c6030` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81200, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 261 | `0x4c6030` | **CBRANCH** | `` | `(ram, 0x4c6220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4c6038` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81220, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 263 | `0x4c6038` | **CBRANCH** | `` | `(ram, 0x4c6228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4c603c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 265 | `0x4c604c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 266 | `0x4c6050` | **BRANCH** | `` | `(ram, 0x4c6058, 1)` | Unconditional jump to target address |
| 267 | `0x4c6054` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 268 | `0x4c6060` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4c6060` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4c6060` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x4c6068` | **INT_SLESS** | `(unique, 0x100002cb, 1)` | `(const, 0x0, 4), (unique, 0x100003bb, 4)` | Signed integer less-than (<) |
| 272 | `0x4c6068` | **CBRANCH** | `` | `(ram, 0x4c6160, 1), (unique, 0x100002cb, 1)` | Conditional branch based on boolean condition |
| 273 | `0x4c6068` | **MULTIEQUAL** | `(unique, 0x100002c3, 8)` | `(unique, 0x24100, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4c6074` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4c6078` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4c607c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 277 | `0x4c6084` | **COPY** | `(unique, 0x100003c3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 278 | `0x4c6088` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 279 | `0x4c6088` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003c3, 8), (unique, 0x100003cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (ram, 0xa80e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (ram, 0xa81238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (ram, 0xa81240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4c6088` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4c608c` | **COPY** | `(unique, 0x100003d3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 300 | `0x4c608c` | **COPY** | `(unique, 0x100003e3, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 301 | `0x4c6090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8)` | Load value from memory address |
| 302 | `0x4c6090` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100003d3, 8), (unique, 0x100003db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4c6090` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100003e3, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4c6090` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4c6094` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 306 | `0x4c6094` | **CBRANCH** | `` | `(ram, 0x4c60b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x4c609c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 308 | `0x4c60a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x4c60a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 8), (const, 0x31, 8)` | Signed integer less-than (<) |
| 310 | `0x4c60a4` | **CBRANCH** | `` | `(ram, 0x4c6090, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 311 | `0x4c60a4` | **COPY** | `(unique, 0x100003db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 312 | `0x4c60a8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 313 | `0x4c60ac` | **BRANCH** | `` | `(ram, 0x4c60b8, 1)` | Unconditional jump to target address |
| 314 | `0x4c60b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0x58, 1)` | Store value to memory address |
| 315 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4c60b0` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4c60b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4c60b0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4c60b0` | **PTRADD** | `(unique, 0x10000387, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x4c60b0` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4c60b0` | **PTRADD** | `(unique, 0x10000397, 8)` | `(unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x4c60b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000397, 8), (const, 0x0, 1)` | Store value to memory address |
| 339 | `0x4c60b8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (ram, 0xa80e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (ram, 0xa81238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (ram, 0xa81240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4c60b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4c60bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 360 | `0x4c60c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 361 | `0x4c60c4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4c60c4` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4c60c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4c60c4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4c60c4` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000010b, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x4c60c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4c60c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 385 | `0x4c60c8` | **CBRANCH** | `` | `(ram, 0x4c6088, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 386 | `0x4c60c8` | **COPY** | `(unique, 0x100003cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 387 | `0x4c60d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003bb, 4)` | Signed integer less-than (<) |
| 388 | `0x4c60d0` | **CBRANCH** | `` | `(ram, 0x4c6160, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 389 | `0x4c60d4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 390 | `0x4c60e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x4c60e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 392 | `0x4c60e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4c60e4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (ram, 0xa80e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (ram, 0xa81238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (ram, 0xa81240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4c60e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4c60e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4c60ec` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4c60ec` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x4c60f0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000403, 8), (unique, 0x1000040b, 8)` | Direct function call |
| 417 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4c60f0` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4c60f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4c60f0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 437 | `0x4c60f0` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x4c60f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 439 | `0x4c60f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 440 | `0x4c60f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4c60f8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 442 | `0x4c60f8` | **CBRANCH** | `` | `(ram, 0x4c6108, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 443 | `0x4c6100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x4c6100` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x4c6100` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4c6100` | **PTRADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000011b, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x4c6100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000253, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4c6104` | **BRANCH** | `` | `(ram, 0x4c610c, 1)` | Unconditional jump to target address |
| 449 | `0x4c6108` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 450 | `0x4c610c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 451 | `0x4c610c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x48f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4c610c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4c610c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 454 | `0x4c610c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 455 | `0x4c610c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 456 | `0x4c610c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 457 | `0x4c610c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 458 | `0x4c6110` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 459 | `0x4c6110` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 460 | `0x4c6110` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4c611c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 462 | `0x4c611c` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4c611c` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4c611c` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4c611c` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4c611c` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4c611c` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4c611c` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4c611c` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4c611c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4c611c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4c611c` | **PTRADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x4c611c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4c6120` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 485 | `0x4c6120` | **CBRANCH** | `` | `(ram, 0x4c6130, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 486 | `0x4c6128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 487 | `0x4c6128` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x4c6128` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xa80e68, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4c6128` | **PTRADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000012b, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x4c6128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4c612c` | **BRANCH** | `` | `(ram, 0x4c6134, 1)` | Unconditional jump to target address |
| 492 | `0x4c6130` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 493 | `0x4c6134` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xa81248, 4)` | Sign-extend integer to a larger bit-width |
| 494 | `0x4c6134` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x48f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4c6138` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 496 | `0x4c6138` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 497 | `0x4c6138` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4c6138` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4c613c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x4c613c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4c6140` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 502 | `0x4c614c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x4c6150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 504 | `0x4c6150` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4c6150` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4c6150` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4c6150` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4c6150` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4c6150` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4c6150` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4c6150` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4c6150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4c6150` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x4c6150` | **PTRADD** | `(unique, 0x10000283, 8)` | `(unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x4c6150` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000283, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4c6154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 527 | `0x4c6154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 528 | `0x4c6154` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4c6154` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4c6154` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4c6154` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4c6154` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4c6154` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4c6154` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4c6154` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4c6154` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4c6154` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4c6154` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4c6154` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4c6154` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4c6154` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4c6154` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4c6154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4c6154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4c6154` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4c6154` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4c6154` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x4c6154` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000293, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x4c6154` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x100000cb, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x4c6154` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4c6158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 573 | `0x4c6158` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4c6158` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4c6158` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4c6158` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4c6158` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4c6158` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4c6158` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4c6158` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4c6158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4c6158` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4c6158` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100000db, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x4c6158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4c615c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 596 | `0x4c615c` | **CBRANCH** | `` | `(ram, 0x4c60e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 597 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (ram, 0xa80e80, 4), (ram, 0xa80e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (ram, 0xa81238, 1), (ram, 0xa81238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (ram, 0xa81240, 8), (ram, 0xa81240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (ram, 0xa81248, 4), (ram, 0xa81248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x4c6160` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x4c6160` | **COPY** | `(unique, 0x100003af, 4)` | `(ram, 0xa80e80, 4)` | Direct copy/assignment of a value |
| 617 | `0x4c6168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4c6170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000334, 8), (ram, 0xa80e80, 4)` | Store value to memory address |
| 619 | `0x4c6170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100003af, 4)` | Store value to memory address |
| 620 | `0x4c6170` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4c6170` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4c6170` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4c6170` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4c6170` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4c6170` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4c6170` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4c6170` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4c6170` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4c6170` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4c6170` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4c6170` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4c6170` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4c6170` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4c6170` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4c6170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4c6170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4c6170` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4c6170` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x4c6170` | **COPY** | `(unique, 0x100003b3, 8)` | `(ram, 0xa81240, 8)` | Direct copy/assignment of a value |
| 661 | `0x4c6180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa81240, 8)` | Store value to memory address |
| 662 | `0x4c6180` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4c6180` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4c6180` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4c6180` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4c6180` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4c6180` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4c6180` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4c6180` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4c6180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4c6180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4c6184` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000413, 8), (unique, 0x1000041b, 8)` | Direct function call |
| 683 | `0x4c6184` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4c6184` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4c6184` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4c6184` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4c6184` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4c6184` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4c6184` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4c6184` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4c6184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4c6184` | **COPY** | `(unique, 0x100003bf, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 703 | `0x4c6184` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x100003b3, 8)` | Type cast without changing bit representation |
| 704 | `0x4c6184` | **CAST** | `(unique, 0x1000041b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 705 | `0x4c61a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 4)` | Store value to memory address |
| 706 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4c61a0` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4c61a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4c61a0` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x100002c3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4c61a0` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x100002c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x4c61a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 726 | `0x4c61a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 727 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4c61a4` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4c61a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4c61a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x4c61a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 746 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4c61a8` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4c61a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4c61a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c3, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4c61ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003bf, 4)` | Store value to memory address |
| 765 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4c61ac` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4c61ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4c61ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x4c61b0` | **COPY** | `(ram, 0xa81248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 784 | `0x4c61cc` | **COPY** | `(ram, 0xa81238, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 785 | `0x4c61d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 786 | `0x4c61d4` | **COPY** | `(ram, 0xa80e80, 4)` | `(ram, 0xa80e80, 4)` | Direct copy/assignment of a value |
| 787 | `0x4c61d4` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 788 | `0x4c61d4` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 789 | `0x4c61d4` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 790 | `0x4c61d4` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 791 | `0x4c61d4` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 792 | `0x4c61d4` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 793 | `0x4c61d4` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 794 | `0x4c61d4` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 795 | `0x4c61d4` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 796 | `0x4c61d4` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 797 | `0x4c61d4` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 798 | `0x4c61d4` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 799 | `0x4c61d4` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 800 | `0x4c61d4` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 801 | `0x4c61d4` | **COPY** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1)` | Direct copy/assignment of a value |
| 802 | `0x4c61d4` | **COPY** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8)` | Direct copy/assignment of a value |
| 803 | `0x4c61d4` | **COPY** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4)` | Direct copy/assignment of a value |
| 804 | `0x4c61d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 805 | `0x4c61d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 806 | `0x4c61dc` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 807 | `0x4c61e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 808 | `0x4c61e4` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 809 | `0x4c61e8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 810 | `0x4c61ec` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 811 | `0x4c61f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 812 | `0x4c61f4` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 813 | `0x4c61f8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 814 | `0x4c61fc` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 815 | `0x4c6200` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 816 | `0x4c6204` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 817 | `0x4c6208` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 818 | `0x4c620c` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 819 | `0x4c6210` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 820 | `0x4c6214` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 821 | `0x4c6218` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 822 | `0x4c621c` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 823 | `0x4c6220` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 824 | `0x4c6224` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |
| 825 | `0x4c6228` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 826 | `0x4c622c` | **BRANCH** | `` | `(ram, 0x4c6060, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar4 | (unique, 0x48000, 4) | ? | — | 466 | 506 | 40 |
| IVar5 | (unique, 0x48f00, 4) | ? | — | 471 | 508 | 37 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 380 | 1903 | 1523 |
| IVar3 | (unique, 0x47c00, 4) | ? | — | 463 | 504 | 41 |
| IVar3 | (unique, 0x100003af, 4) | ? | — | 246 | 1898 | 1652 |
| IVar3 | (unique, 0x100003bb, 4) | ? | — | 407 | 1900 | 1493 |
| this | (unique, 0x100003b3, 8) | ? | — | 1899 | 1912 | 13 |
| uVar8 | (unique, 0x100003bf, 4) | ? | — | 277 | 1901 | 1624 |
| sVar6 | (unique, 0x4c100, 2) | ? | — | 441 | 442 | 1 |
| pCVar7 | (unique, 0x10000203, 8) | ? | — | 1833 | 1883 | 50 |
| pCVar11 | (unique, 0x23700, 8) | ? | — | 956 | 1861 | 905 |
| pCVar11 | (unique, 0x100003e3, 8) | ? | — | 956 | 1906 | 950 |
| pCVar11 | (register, 0x4060, 8) | ? | — | 956 | 1887 | 931 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 107 | 977 | 870 |
| lVar12 | (unique, 0x100003d3, 8) | ? | — | 944 | 1904 | 960 |
| lVar12 | (unique, 0x100003db, 8) | ? | — | 944 | 1905 | 961 |
| lVar12 | (register, 0x4058, 8) | ? | — | 934 | 942 | 8 |
| lVar12 | (register, 0x4058, 8) | ? | — | 373 | 942 | 569 |
| lVar12 | (register, 0x4058, 8) | ? | — | 359 | 944 | 585 |
| lVar12 | (register, 0x4098, 8) | ? | — | 107 | 1064 | 957 |
| lVar12 | (register, 0x4098, 8) | ? | — | 75 | 977 | 902 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 438 | 1894 | 1456 |
| iVar9 | (register, 0x4000, 4) | ? | — | 89 | 90 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 98 | 99 | 1 |
| IVar10 | (unique, 0x48f00, 2) | ? | — | 1191 | 1193 | 2 |
| IVar10 | (unique, 0x48f00, 2) | ? | — | 1194 | 1196 | 2 |
| IVar10 | (register, 0x4040, 2) | ? | — | 447 | 1193 | 746 |
| IVar10 | (register, 0x4040, 2) | ? | — | 1192 | 1193 | 1 |
| IVar10 | (register, 0x4040, 2) | ? | — | 500 | 1196 | 696 |
| IVar10 | (register, 0x4040, 2) | ? | — | 1195 | 1196 | 1 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 132 | 1011 | 879 |
| lVar15 | (unique, 0x1000008b, 8) | ? | — | 915 | 1197 | 282 |
| lVar15 | (unique, 0x100003c3, 8) | ? | — | 905 | 1902 | 997 |
| lVar15 | (unique, 0x100003cb, 8) | ? | — | 905 | 1903 | 998 |
| lVar15 | (register, 0x4040, 8) | ? | — | 380 | 1841 | 1461 |
| lVar15 | (register, 0x4048, 8) | ? | — | 915 | 1817 | 902 |
| lVar15 | (register, 0x4048, 8) | ? | — | 520 | 915 | 395 |
| lVar15 | (register, 0x4048, 8) | ? | — | 544 | 915 | 371 |
| lVar15 | (register, 0x4048, 8) | ? | — | 546 | 915 | 369 |
| lVar15 | (register, 0x4048, 8) | ? | — | 548 | 915 | 367 |
| lVar15 | (register, 0x4048, 8) | ? | — | 550 | 915 | 365 |
| lVar15 | (register, 0x4048, 8) | ? | — | 552 | 915 | 363 |
| lVar15 | (register, 0x4048, 8) | ? | — | 556 | 915 | 359 |
| lVar15 | (register, 0x4048, 8) | ? | — | 560 | 915 | 355 |
| lVar15 | (register, 0x4048, 8) | ? | — | 562 | 915 | 353 |
| lVar15 | (register, 0x4048, 8) | ? | — | 564 | 915 | 351 |
| lVar15 | (register, 0x4048, 8) | ? | — | 568 | 915 | 347 |
| lVar15 | (register, 0x4048, 8) | ? | — | 570 | 915 | 345 |
| lVar15 | (register, 0x4048, 8) | ? | — | 574 | 915 | 341 |
| lVar15 | (register, 0x4068, 8) | ? | — | 461 | 509 | 48 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 132 | 1839 | 1707 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 67 | 1011 | 944 |
| pCVar16 | (unique, 0x23700, 8) | ? | — | 987 | 1859 | 872 |
| pCVar16 | (unique, 0x23700, 8) | ? | — | 976 | 1870 | 894 |
| pCVar16 | (unique, 0x100003eb, 8) | ? | — | 987 | 1907 | 920 |
| pCVar16 | (register, 0x4098, 8) | ? | — | 976 | 1911 | 935 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 987 | 1909 | 922 |
| pCVar16 | (register, 0x40c8, 8) | ? | — | 335 | 976 | 641 |
| pCVar13 | (unique, 0x24100, 8) | ? | — | 1817 | 1857 | 40 |
| pCVar13 | (unique, 0x100002c3, 8) | ? | — | 1857 | 1896 | 39 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 214 | 1857 | 1643 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 476 | 1009 | 533 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 51 | 395 | 344 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 476 | 1009 | 533 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 409 | 1009 | 600 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 370 | 371 | 1 |
| bSuppressSubtitles | (register, 0x4000, 1) | ? | — | 275 | 275 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSuppressSubtitles | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar11 | (register, 0x4060, 8) | 0x4c6090 | PTRSUB@0x4c6090, PTRSUB@0x4c60b0, PTRSUB@0x4c60b0, PTRADD@0x4c60a0 |
| lVar12 | (register, 0x4058, 8) | 0x4c60b8 | SUBPIECE@0x4c60c4 |
| lVar12 | (register, 0x4058, 8) | 0x4c6090 | INT_ADD@0x4c609c, INT_SLESS@0x4c60a4, MULTIEQUAL@0x4c60b8 |
| lVar12 | (register, 0x4098, 8) | 0x4c5f70 | SUBPIECE@0x4c5f7c, INT_ADD@0x4c5f98 |
| IVar10 | (register, 0x4040, 2) | 0x4c610c | STORE@0x4c611c |
| IVar10 | (register, 0x4040, 2) | 0x4c6134 | STORE@0x4c6150 |
| lVar15 | (register, 0x4040, 8) | 0x4c6088 | INT_ADD@0x4c60bc, PTRADD@0x4c60c4 |
| lVar15 | (register, 0x4048, 8) | 0x4c6060 | PTRADD@0x4c6060 |
| lVar15 | (register, 0x40c8, 8) | 0x4c5f50 | PTRADD@0x4c5f58, PTRADD@0x4c5f60, PTRADD@0x4c5f64, PTRADD@0x4c5f68, INT_ADD@0x4c5fa8 |
| pCVar16 | (register, 0x4098, 8) | 0x4c60e4 | PTRSUB@0x4c60e4, PTRSUB@0x4c60f0, PTRSUB@0x4c60f4, PTRSUB@0x4c610c, PTRSUB@0x4c6110, PT... |
| pCVar16 | (register, 0x40b0, 8) | 0x4c5f70 | PTRSUB@0x4c5f78, PTRSUB@0x4c5f8c, PTRADD@0x4c5fa0 |
| pCVar13 | (unique, 0x100002c3, 8) | 0x4c6068 | PTRSUB@0x4c6168, PTRSUB@0x4c6170, PTRSUB@0x4c6170, PTRSUB@0x4c6180, PTRSUB@0x4c61a0, PT... |
| lVar14 | (register, 0x40c0, 8) | 0x4c60e4 | INT_ADD@0x4c6140 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 175

## Decompiler AST

Nodes: 1711 | Edges: 1710

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5f08 | — |
| block_1 | BlockNode | B1 | 0x4c5f40 | — |
| block_2 | BlockNode | B2 | 0x4c5f50 | — |
| block_3 | BlockNode | B3 | 0x4c5f70 | — |
| block_4 | BlockNode | B4 | 0x4c5f80 | — |
| block_5 | BlockNode | B5 | 0x4c5f84 | — |
| block_6 | BlockNode | B6 | 0x4c5f94 | — |
| block_7 | BlockNode | B7 | 0x4c5f98 | — |
| block_8 | BlockNode | B8 | 0x4c5fa8 | — |
| block_9 | BlockNode | B9 | 0x4c5fb4 | — |
| block_10 | BlockNode | B10 | 0x4c5fcc | — |
| block_11 | BlockNode | B11 | 0x4c604c | — |
| block_12 | BlockNode | B12 | 0x4c5fd4 | — |
| block_13 | BlockNode | B13 | 0x4c6054 | — |
| block_14 | BlockNode | B14 | 0x4c5fdc | — |
| block_15 | BlockNode | B15 | 0x4c61d8 | — |
| block_16 | BlockNode | B16 | 0x4c5fec | — |
| block_17 | BlockNode | B17 | 0x4c61e0 | — |
| block_18 | BlockNode | B18 | 0x4c5ff4 | — |
| block_19 | BlockNode | B19 | 0x4c61e8 | — |
| block_20 | BlockNode | B20 | 0x4c5ffc | — |
| block_21 | BlockNode | B21 | 0x4c61f0 | — |
| block_22 | BlockNode | B22 | 0x4c6004 | — |
| block_23 | BlockNode | B23 | 0x4c61f8 | — |
| block_24 | BlockNode | B24 | 0x4c600c | — |
| block_25 | BlockNode | B25 | 0x4c6200 | — |
| block_26 | BlockNode | B26 | 0x4c6014 | — |
| block_27 | BlockNode | B27 | 0x4c6208 | — |
| block_28 | BlockNode | B28 | 0x4c601c | — |
| block_29 | BlockNode | B29 | 0x4c6210 | — |
| block_30 | BlockNode | B30 | 0x4c6024 | — |
| block_31 | BlockNode | B31 | 0x4c6218 | — |
| block_32 | BlockNode | B32 | 0x4c602c | — |
| block_33 | BlockNode | B33 | 0x4c6220 | — |
| block_34 | BlockNode | B34 | 0x4c6034 | — |
| block_35 | BlockNode | B35 | 0x4c6228 | — |
| block_36 | BlockNode | B36 | 0x4c6060 | — |
| block_37 | BlockNode | B37 | 0x4c603c | — |
| block_38 | BlockNode | B38 | 0x4c6068 | — |
| block_39 | BlockNode | B39 | 0x4c606c | — |
| block_40 | BlockNode | B40 | 0x4c6088 | — |
| block_41 | BlockNode | B41 | 0x4c6090 | — |
| block_42 | BlockNode | B42 | 0x4c60b0 | — |
| block_43 | BlockNode | B43 | 0x4c6098 | — |
| block_44 | BlockNode | B44 | 0x4c60a8 | — |
| block_45 | BlockNode | B45 | 0x4c60b8 | — |
| block_46 | BlockNode | B46 | 0x4c60cc | — |
| block_47 | BlockNode | B47 | 0x4c60d4 | — |
| block_48 | BlockNode | B48 | 0x4c60e4 | — |
| block_49 | BlockNode | B49 | 0x4c6108 | — |
| block_50 | BlockNode | B50 | 0x4c60fc | — |
| block_51 | BlockNode | B51 | 0x4c610c | — |
| block_52 | BlockNode | B52 | 0x4c6130 | — |
| block_53 | BlockNode | B53 | 0x4c6124 | — |
| block_54 | BlockNode | B54 | 0x4c6134 | — |
| block_55 | BlockNode | B55 | 0x4c6160 | — |
| stmt_0 | StmtNode | assignment | 0x4c5f08 | 0 |
| expr_1 | ExprNode | (unique, 0x100003bb, 4) (ram, 0xa81248, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c5f34 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (ram, 0xa81248, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c5f3c | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa81248, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4c5f3c | 3 |
| expr_7 | ExprNode | None (ram, 0x4c5fb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c5f44 | 4 |
| expr_9 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c5f48 | 5 |
| expr_11 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c5f50 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c5f50 | 7 |
| expr_15 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c5f50 | 8 |
| expr_17 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (ram, 0xa81080, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c5f50 | 9 |
| expr_19 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c5f50 | 10 |
| expr_21 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c5f50 | 11 |
| expr_23 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c5f50 | 12 |
| expr_25 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (ram, 0xa81100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c5f50 | 13 |
| expr_27 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (ram, 0xa81120, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c5f50 | 14 |
| expr_29 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (ram, 0xa81140, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c5f50 | 15 |
| expr_31 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (ram, 0xa81160, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c5f50 | 16 |
| expr_33 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (ram, 0xa81180, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c5f50 | 17 |
| expr_35 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c5f50 | 18 |
| expr_37 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c5f50 | 19 |
| expr_39 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c5f50 | 20 |
| expr_41 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (ram, 0xa81200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c5f50 | 21 |
| expr_43 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (ram, 0xa81220, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c5f50 | 22 |
| expr_45 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (ram, 0xa81238, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c5f50 | 23 |
| expr_47 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8), (ram, 0xa81240, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c5f50 | 24 |
| expr_49 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (ram, 0xa81248, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c5f50 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | store | 0x4c5f58 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c5f58 | 27 |
| expr_55 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c5f58 | 28 |
| expr_57 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c5f58 | 29 |
| expr_59 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c5f58 | 30 |
| expr_61 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c5f58 | 31 |
| expr_63 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c5f58 | 32 |
| expr_65 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c5f58 | 33 |
| expr_67 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c5f58 | 34 |
| expr_69 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c5f58 | 35 |
| expr_71 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c5f58 | 36 |
| expr_73 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c5f58 | 37 |
| expr_75 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c5f58 | 38 |
| expr_77 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c5f58 | 39 |
| expr_79 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c5f58 | 40 |
| expr_81 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c5f58 | 41 |
| expr_83 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c5f58 | 42 |
| expr_85 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c5f58 | 43 |
| expr_87 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8), (const, 0x4a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c5f58 | 44 |
| expr_89 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c5f58 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c5f58 | 46 |
| expr_93 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c5f58 | 47 |
| expr_95 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000013b, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x4c5f58 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000203, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c5f58 | 49 |
| expr_99 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x10000203, 8), (const, 0x1c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c5f58 | 50 |
| expr_101 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000203, 8), (const, 0x1e, 8) | — | — |
| stmt_102 | StmtNode | store | 0x4c5f58 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c5f5c | 52 |
| expr_105 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c5f60 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c5f60 | 54 |
| expr_109 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000014b, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x4c5f60 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000213, 8), (const, 0x1e, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c5f64 | 56 |
| expr_113 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c5f64 | 57 |
| expr_115 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100000eb, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x4c5f64 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000223, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c5f68 | 59 |
| expr_119 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xa80e68, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c5f68 | 60 |
| expr_121 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100000fb, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x4c5f68 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000233, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c5f6c | 62 |
| expr_125 | ExprNode | (unique, 0x100003eb, 8) (register, 0x40d8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c5f70 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c5f70 | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003eb, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c5f70 | 65 |
| expr_131 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c5f70 | 66 |
| expr_133 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (ram, 0xa81080, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c5f70 | 67 |
| expr_135 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c5f70 | 68 |
| expr_137 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c5f70 | 69 |
| expr_139 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c5f70 | 70 |
| expr_141 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (ram, 0xa81100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c5f70 | 71 |
| expr_143 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (ram, 0xa81120, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c5f70 | 72 |
| expr_145 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (ram, 0xa81140, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c5f70 | 73 |
| expr_147 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (ram, 0xa81160, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c5f70 | 74 |
| expr_149 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (ram, 0xa81180, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c5f70 | 75 |
| expr_151 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c5f70 | 76 |
| expr_153 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c5f70 | 77 |
| expr_155 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c5f70 | 78 |
| expr_157 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (ram, 0xa81200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c5f70 | 79 |
| expr_159 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (ram, 0xa81220, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c5f70 | 80 |
| expr_161 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (ram, 0xa81238, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c5f70 | 81 |
| expr_163 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8), (ram, 0xa81240, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c5f70 | 82 |
| expr_165 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (ram, 0xa81248, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c5f70 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | call | 0x4c5f78 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x4c5f78 | 85 |
| expr_171 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (const, 0x59, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c5f78 | 86 |
| expr_173 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x59, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c5f78 | 87 |
| expr_175 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x59, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c5f78 | 88 |
| expr_177 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x59, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c5f78 | 89 |
| expr_179 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x59, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c5f78 | 90 |
| expr_181 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x59, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c5f78 | 91 |
| expr_183 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x59, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c5f78 | 92 |
| expr_185 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x59, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c5f78 | 93 |
| expr_187 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x59, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c5f78 | 94 |
| expr_189 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x59, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c5f78 | 95 |
| expr_191 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x59, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c5f78 | 96 |
| expr_193 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x59, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c5f78 | 97 |
| expr_195 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x59, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c5f78 | 98 |
| expr_197 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x59, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c5f78 | 99 |
| expr_199 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x59, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c5f78 | 100 |
| expr_201 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (const, 0x59, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c5f78 | 101 |
| expr_203 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8), (const, 0x59, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c5f78 | 102 |
| expr_205 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x59, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c5f78 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c5f78 | 104 |
| expr_209 | ExprNode | (unique, 0x100003f3, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c5f7c | 105 |
| expr_211 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4c5f7c | 106 |
| expr_213 | ExprNode | None (ram, 0x4c5f84, 1), (unique, 0x31300, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c5f7c | 107 |
| expr_215 | ExprNode | (unique, 0x74a00, 2) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x4c5f80 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x74a00, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c5f80 | 109 |
| expr_219 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (const, 0x5e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c5f80 | 110 |
| expr_221 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x5e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c5f80 | 111 |
| expr_223 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x5e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c5f80 | 112 |
| expr_225 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x5e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c5f80 | 113 |
| expr_227 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x5e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c5f80 | 114 |
| expr_229 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x5e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c5f80 | 115 |
| expr_231 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x5e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c5f80 | 116 |
| expr_233 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x5e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c5f80 | 117 |
| expr_235 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x5e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c5f80 | 118 |
| expr_237 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x5e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c5f80 | 119 |
| expr_239 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x5e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c5f80 | 120 |
| expr_241 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x5e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c5f80 | 121 |
| expr_243 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x5e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c5f80 | 122 |
| expr_245 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x5e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c5f80 | 123 |
| expr_247 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x5e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c5f80 | 124 |
| expr_249 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (const, 0x5e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c5f80 | 125 |
| expr_251 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8), (const, 0x5e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c5f80 | 126 |
| expr_253 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x5e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c5f80 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c5f84 | 128 |
| expr_257 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c5f84 | 129 |
| expr_259 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (ram, 0xa81080, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c5f84 | 130 |
| expr_261 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c5f84 | 131 |
| expr_263 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c5f84 | 132 |
| expr_265 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c5f84 | 133 |
| expr_267 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (ram, 0xa81100, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c5f84 | 134 |
| expr_269 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (ram, 0xa81120, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c5f84 | 135 |
| expr_271 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (ram, 0xa81140, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c5f84 | 136 |
| expr_273 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (ram, 0xa81160, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c5f84 | 137 |
| expr_275 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (ram, 0xa81180, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c5f84 | 138 |
| expr_277 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c5f84 | 139 |
| expr_279 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c5f84 | 140 |
| expr_281 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c5f84 | 141 |
| expr_283 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (ram, 0xa81200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c5f84 | 142 |
| expr_285 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (ram, 0xa81220, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c5f84 | 143 |
| expr_287 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (ram, 0xa81238, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c5f84 | 144 |
| expr_289 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8), (ram, 0xa81240, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c5f84 | 145 |
| expr_291 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (ram, 0xa81248, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c5f84 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | call | 0x4c5f8c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x40a8, 8), (unique, 0x1... | — | — |
| stmt_296 | StmtNode | assignment | 0x4c5f8c | 148 |
| expr_297 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (const, 0x62, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c5f8c | 149 |
| expr_299 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x62, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c5f8c | 150 |
| expr_301 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x62, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c5f8c | 151 |
| expr_303 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x62, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c5f8c | 152 |
| expr_305 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x62, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c5f8c | 153 |
| expr_307 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x62, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c5f8c | 154 |
| expr_309 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x62, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c5f8c | 155 |
| expr_311 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x62, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c5f8c | 156 |
| expr_313 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x62, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c5f8c | 157 |
| expr_315 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x62, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c5f8c | 158 |
| expr_317 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x62, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c5f8c | 159 |
| expr_319 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x62, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c5f8c | 160 |
| expr_321 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x62, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c5f8c | 161 |
| expr_323 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x62, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c5f8c | 162 |
| expr_325 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x62, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c5f8c | 163 |
| expr_327 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (const, 0x62, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c5f8c | 164 |
| expr_329 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8), (const, 0x62, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c5f8c | 165 |
| expr_331 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x62, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c5f8c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c5f8c | 167 |
| expr_335 | ExprNode | (unique, 0x100003fb, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c5f90 | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x4c5f90 | 169 |
| expr_339 | ExprNode | None (ram, 0x4c5f98, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | store | 0x4c5f94 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x74a00, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c5f94 | 171 |
| expr_343 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (const, 0x67, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c5f94 | 172 |
| expr_345 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0x67, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c5f94 | 173 |
| expr_347 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0x67, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c5f94 | 174 |
| expr_349 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0x67, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c5f94 | 175 |
| expr_351 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0x67, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c5f94 | 176 |
| expr_353 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0x67, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c5f94 | 177 |
| expr_355 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0x67, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c5f94 | 178 |
| expr_357 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0x67, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c5f94 | 179 |
| expr_359 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0x67, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c5f94 | 180 |
| expr_361 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0x67, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c5f94 | 181 |
| expr_363 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0x67, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c5f94 | 182 |
| expr_365 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0x67, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c5f94 | 183 |
| expr_367 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0x67, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c5f94 | 184 |
| expr_369 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0x67, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c5f94 | 185 |
| expr_371 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0x67, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c5f94 | 186 |
| expr_373 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (const, 0x67, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c5f94 | 187 |
| expr_375 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8), (const, 0x67, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c5f94 | 188 |
| expr_377 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0x67, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c5f94 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c5f98 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c5f98 | 191 |
| expr_383 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c5f98 | 192 |
| expr_385 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (ram, 0xa81080, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c5f98 | 193 |
| expr_387 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c5f98 | 194 |
| expr_389 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c5f98 | 195 |
| expr_391 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c5f98 | 196 |
| expr_393 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (ram, 0xa81100, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c5f98 | 197 |
| expr_395 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (ram, 0xa81120, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c5f98 | 198 |
| expr_397 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (ram, 0xa81140, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c5f98 | 199 |
| expr_399 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (ram, 0xa81160, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c5f98 | 200 |
| expr_401 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (ram, 0xa81180, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c5f98 | 201 |
| expr_403 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c5f98 | 202 |
| expr_405 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c5f98 | 203 |
| expr_407 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c5f98 | 204 |
| expr_409 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (ram, 0xa81200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c5f98 | 205 |
| expr_411 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (ram, 0xa81220, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c5f98 | 206 |
| expr_413 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (ram, 0xa81238, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c5f98 | 207 |
| expr_415 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8), (ram, 0xa81240, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c5f98 | 208 |
| expr_417 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (ram, 0xa81248, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c5f98 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c5fa0 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c5fa4 | 211 |
| expr_423 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x4c5fa4 | 212 |
| expr_425 | ExprNode | None (ram, 0x4c5f70, 1), (unique, 0x2400, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c5fa8 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c5fb0 | 214 |
| expr_429 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x4c5fb0 | 215 |
| expr_431 | ExprNode | None (ram, 0x4c5f50, 1), (unique, 0x2400, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c5fb4 | 216 |
| expr_433 | ExprNode | (ram, 0xa80e80, 4) (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c5fb4 | 217 |
| expr_435 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (ram, 0xa81080, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c5fb4 | 218 |
| expr_437 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c5fb4 | 219 |
| expr_439 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c5fb4 | 220 |
| expr_441 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c5fb4 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c5f08 | (unique, 0x100003bb, 4) = copy((ram, 0xa81248, 4)) | (unique, 0x100003bb, 4) | (ram, 0xa81248, 4) | inferred |
| 1 | 0x4c5f34 | (register, 0x40c0, 8) = int_sext((ram, 0xa81248, 4)) | (register, 0x40c0, 8) | (ram, 0xa81248, 4) | inferred |
| 2 | 0x4c5f3c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa81248, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa81248, 4) | inferred |
| 3 | 0x4c5f3c | if ((unique, 0x2400, 1)) goto (ram, 0x4c5fb4, 1) |  | (ram, 0x4c5fb4, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x4c5f44 | (register, 0x40d8, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 5 | 0x4c5f48 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4c5f50 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4c5f50 | (ram, 0xa80e80, 4) = phi((ram, 0xa80e80, 4), (ram, 0xa80e80, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | inferred |
| 8 | 0x4c5f50 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 9 | 0x4c5f50 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 10 | 0x4c5f50 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 11 | 0x4c5f50 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 12 | 0x4c5f50 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 13 | 0x4c5f50 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 14 | 0x4c5f50 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 15 | 0x4c5f50 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 16 | 0x4c5f50 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 17 | 0x4c5f50 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 18 | 0x4c5f50 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 19 | 0x4c5f50 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 20 | 0x4c5f50 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 21 | 0x4c5f50 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 22 | 0x4c5f50 | (ram, 0xa81238, 1) = phi((ram, 0xa81238, 1), (ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (ram, 0xa81238, 1) | inferred |
| 23 | 0x4c5f50 | (ram, 0xa81240, 8) = phi((ram, 0xa81240, 8), (ram, 0xa81240, 8)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (ram, 0xa81240, 8) | inferred |
| 24 | 0x4c5f50 | (ram, 0xa81248, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 25 | 0x4c5f50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 26 | 0x4c5f58 | *((unique, 0x1000036f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0xffff, 2) | exact |
| 27 | 0x4c5f58 | (ram, 0xa80e80, 4) = indirect((ram, 0xa80e80, 4), (const, 0x4a, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (const, 0x4a, 4) | inferred |
| 28 | 0x4c5f58 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x4a, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x4a, 4) | inferred |
| 29 | 0x4c5f58 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x4a, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x4a, 4) | inferred |
| 30 | 0x4c5f58 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x4a, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x4c5f58 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x4a, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x4c5f58 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x4a, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x4a, 4) | inferred |
| 33 | 0x4c5f58 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x4a, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x4c5f58 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x4a, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x4a, 4) | inferred |
| 35 | 0x4c5f58 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x4a, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x4a, 4) | inferred |
| 36 | 0x4c5f58 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x4a, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x4a, 4) | inferred |
| 37 | 0x4c5f58 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x4a, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x4a, 4) | inferred |
| 38 | 0x4c5f58 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x4a, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x4a, 4) | inferred |
| 39 | 0x4c5f58 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x4a, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x4a, 4) | inferred |
| 40 | 0x4c5f58 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x4a, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x4a, 4) | inferred |
| 41 | 0x4c5f58 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x4a, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x4a, 4) | inferred |
| 42 | 0x4c5f58 | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0x4a, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0x4a, 4) | inferred |
| 43 | 0x4c5f58 | (ram, 0xa81240, 8) = indirect((ram, 0xa81240, 8), (const, 0x4a, 4)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (const, 0x4a, 4) | inferred |
| 44 | 0x4c5f58 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x4a, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x4a, 4) | inferred |
| 45 | 0x4c5f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 46 | 0x4c5f58 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 47 | 0x4c5f58 | (unique, 0x10000203, 8) = ptradd((unique, 0x1000013b, 8), (register, 0x40c8, 8), (const, 0x2c, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000013b, 8), (register, 0x40c8, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x4c5f58 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x1c, 8)) | (register, 0x40b8, 8) | (unique, 0x10000203, 8), (const, 0x1c, 8) | inferred |
| 49 | 0x4c5f58 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x1c, 8)) | (unique, 0x1000036f, 8) | (unique, 0x10000203, 8), (const, 0x1c, 8) | inferred |
| 50 | 0x4c5f58 | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x1e, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000203, 8), (const, 0x1e, 8) | inferred |
| 51 | 0x4c5f58 | *((unique, 0x10000377, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0xffff, 2) | exact |
| 52 | 0x4c5f5c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x4c5f60 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 54 | 0x4c5f60 | (unique, 0x10000213, 8) = ptradd((unique, 0x1000014b, 8), (register, 0x40c8, 8), (const, 0x2c, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000014b, 8), (register, 0x40c8, 8), (const, 0x2c, 8) | inferred |
| 55 | 0x4c5f60 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x1e, 8)) | (unique, 0x23700, 8) | (unique, 0x10000213, 8), (const, 0x1e, 8) | inferred |
| 56 | 0x4c5f64 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 57 | 0x4c5f64 | (unique, 0x10000223, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x40c8, 8), (const, 0x2c, 8)) | (unique, 0x10000223, 8) | (unique, 0x100000eb, 8), (register, 0x40c8, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x4c5f64 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4c5f68 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 60 | 0x4c5f68 | (unique, 0x10000233, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x40c8, 8), (const, 0x2c, 8)) | (unique, 0x10000233, 8) | (unique, 0x100000fb, 8), (register, 0x40c8, 8), (const, 0x2c, 8) | inferred |
| 61 | 0x4c5f68 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x10000233, 8), (const, 0x10, 8) | inferred |
| 62 | 0x4c5f6c | (unique, 0x100003eb, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100003eb, 8) | (register, 0x40d8, 8) | inferred |
| 63 | 0x4c5f70 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x4c5f70 | (register, 0x40b0, 8) = phi((unique, 0x100003eb, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x100003eb, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x4c5f70 | (ram, 0xa80e80, 4) = phi((ram, 0xa80e80, 4), (ram, 0xa80e80, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | inferred |
| 66 | 0x4c5f70 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 67 | 0x4c5f70 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 68 | 0x4c5f70 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 69 | 0x4c5f70 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 70 | 0x4c5f70 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 71 | 0x4c5f70 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 72 | 0x4c5f70 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 73 | 0x4c5f70 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 74 | 0x4c5f70 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 75 | 0x4c5f70 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 76 | 0x4c5f70 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 77 | 0x4c5f70 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 78 | 0x4c5f70 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 79 | 0x4c5f70 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 80 | 0x4c5f70 | (ram, 0xa81238, 1) = phi((ram, 0xa81238, 1), (ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (ram, 0xa81238, 1) | inferred |
| 81 | 0x4c5f70 | (ram, 0xa81240, 8) = phi((ram, 0xa81240, 8), (ram, 0xa81240, 8)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (ram, 0xa81240, 8) | inferred |
| 82 | 0x4c5f70 | (ram, 0xa81248, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 83 | 0x4c5f70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 84 | 0x4c5f78 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x40a0, 8), (unique, 0x100003f3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x100003f3, 8) | inferred |
| 85 | 0x4c5f78 | (ram, 0xa80e80, 4) = indirect((ram, 0xa80e80, 4), (const, 0x59, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (const, 0x59, 4) | inferred |
| 86 | 0x4c5f78 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x59, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x59, 4) | inferred |
| 87 | 0x4c5f78 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x59, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x59, 4) | inferred |
| 88 | 0x4c5f78 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x59, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x59, 4) | inferred |
| 89 | 0x4c5f78 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x59, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x59, 4) | inferred |
| 90 | 0x4c5f78 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x59, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x59, 4) | inferred |
| 91 | 0x4c5f78 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x59, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x59, 4) | inferred |
| 92 | 0x4c5f78 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x59, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x59, 4) | inferred |
| 93 | 0x4c5f78 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x59, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x59, 4) | inferred |
| 94 | 0x4c5f78 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x59, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x59, 4) | inferred |
| 95 | 0x4c5f78 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x59, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x59, 4) | inferred |
| 96 | 0x4c5f78 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x59, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x59, 4) | inferred |
| 97 | 0x4c5f78 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x59, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x59, 4) | inferred |
| 98 | 0x4c5f78 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x59, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x59, 4) | inferred |
| 99 | 0x4c5f78 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x59, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x59, 4) | inferred |
| 100 | 0x4c5f78 | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0x59, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0x59, 4) | inferred |
| 101 | 0x4c5f78 | (ram, 0xa81240, 8) = indirect((ram, 0xa81240, 8), (const, 0x59, 4)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (const, 0x59, 4) | inferred |
| 102 | 0x4c5f78 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x59, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x59, 4) | inferred |
| 103 | 0x4c5f78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 104 | 0x4c5f78 | (unique, 0x100003f3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100003f3, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 105 | 0x4c5f7c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x4c5f7c | if ((unique, 0x31300, 1)) goto (ram, 0x4c5f84, 1) |  | (ram, 0x4c5f84, 1), (unique, 0x31300, 1) | inferred |
| 107 | 0x4c5f7c | (unique, 0x74a00, 2) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 108 | 0x4c5f80 | *((register, 0x40b8, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x74a00, 2) | exact |
| 109 | 0x4c5f80 | (ram, 0xa80e80, 4) = indirect((ram, 0xa80e80, 4), (const, 0x5e, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (const, 0x5e, 4) | inferred |
| 110 | 0x4c5f80 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x5e, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x5e, 4) | inferred |
| 111 | 0x4c5f80 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x5e, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x5e, 4) | inferred |
| 112 | 0x4c5f80 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x5e, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x5e, 4) | inferred |
| 113 | 0x4c5f80 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x5e, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x5e, 4) | inferred |
| 114 | 0x4c5f80 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x5e, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x5e, 4) | inferred |
| 115 | 0x4c5f80 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x5e, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x5e, 4) | inferred |
| 116 | 0x4c5f80 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x5e, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x5e, 4) | inferred |
| 117 | 0x4c5f80 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x5e, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x5e, 4) | inferred |
| 118 | 0x4c5f80 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x5e, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x5e, 4) | inferred |
| 119 | 0x4c5f80 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x5e, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x5e, 4) | inferred |
| 120 | 0x4c5f80 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x5e, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x5e, 4) | inferred |
| 121 | 0x4c5f80 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x5e, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x5e, 4) | inferred |
| 122 | 0x4c5f80 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x5e, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x5e, 4) | inferred |
| 123 | 0x4c5f80 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x5e, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x5e, 4) | inferred |
| 124 | 0x4c5f80 | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0x5e, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0x5e, 4) | inferred |
| 125 | 0x4c5f80 | (ram, 0xa81240, 8) = indirect((ram, 0xa81240, 8), (const, 0x5e, 4)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (const, 0x5e, 4) | inferred |
| 126 | 0x4c5f80 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x5e, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x5e, 4) | inferred |
| 127 | 0x4c5f80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 128 | 0x4c5f84 | (ram, 0xa80e80, 4) = phi((ram, 0xa80e80, 4), (ram, 0xa80e80, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | inferred |
| 129 | 0x4c5f84 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 130 | 0x4c5f84 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 131 | 0x4c5f84 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 132 | 0x4c5f84 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 133 | 0x4c5f84 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 134 | 0x4c5f84 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 135 | 0x4c5f84 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 136 | 0x4c5f84 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 137 | 0x4c5f84 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 138 | 0x4c5f84 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 139 | 0x4c5f84 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 140 | 0x4c5f84 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 141 | 0x4c5f84 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 142 | 0x4c5f84 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 143 | 0x4c5f84 | (ram, 0xa81238, 1) = phi((ram, 0xa81238, 1), (ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (ram, 0xa81238, 1) | inferred |
| 144 | 0x4c5f84 | (ram, 0xa81240, 8) = phi((ram, 0xa81240, 8), (ram, 0xa81240, 8)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (ram, 0xa81240, 8) | inferred |
| 145 | 0x4c5f84 | (ram, 0xa81248, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 146 | 0x4c5f84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 147 | 0x4c5f8c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x40a8, 8), (unique, 0x100003fb, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x40a8, 8), (unique, 0x100003fb, 8) | inferred |
| 148 | 0x4c5f8c | (ram, 0xa80e80, 4) = indirect((ram, 0xa80e80, 4), (const, 0x62, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (const, 0x62, 4) | inferred |
| 149 | 0x4c5f8c | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x62, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x62, 4) | inferred |
| 150 | 0x4c5f8c | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x62, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x62, 4) | inferred |
| 151 | 0x4c5f8c | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x62, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x62, 4) | inferred |
| 152 | 0x4c5f8c | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x62, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x62, 4) | inferred |
| 153 | 0x4c5f8c | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x62, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x62, 4) | inferred |
| 154 | 0x4c5f8c | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x62, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x62, 4) | inferred |
| 155 | 0x4c5f8c | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x62, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x62, 4) | inferred |
| 156 | 0x4c5f8c | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x62, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x62, 4) | inferred |
| 157 | 0x4c5f8c | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x62, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x62, 4) | inferred |
| 158 | 0x4c5f8c | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x62, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x62, 4) | inferred |
| 159 | 0x4c5f8c | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x62, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x62, 4) | inferred |
| 160 | 0x4c5f8c | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x62, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x62, 4) | inferred |
| 161 | 0x4c5f8c | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x62, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x62, 4) | inferred |
| 162 | 0x4c5f8c | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x62, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x62, 4) | inferred |
| 163 | 0x4c5f8c | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0x62, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0x62, 4) | inferred |
| 164 | 0x4c5f8c | (ram, 0xa81240, 8) = indirect((ram, 0xa81240, 8), (const, 0x62, 4)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (const, 0x62, 4) | inferred |
| 165 | 0x4c5f8c | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x62, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x62, 4) | inferred |
| 166 | 0x4c5f8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 167 | 0x4c5f8c | (unique, 0x100003fb, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100003fb, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 168 | 0x4c5f90 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 169 | 0x4c5f90 | if ((unique, 0x31300, 1)) goto (ram, 0x4c5f98, 1) |  | (ram, 0x4c5f98, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x4c5f94 | *((unique, 0x23700, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x74a00, 2) | exact |
| 171 | 0x4c5f94 | (ram, 0xa80e80, 4) = indirect((ram, 0xa80e80, 4), (const, 0x67, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (const, 0x67, 4) | inferred |
| 172 | 0x4c5f94 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x67, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x67, 4) | inferred |
| 173 | 0x4c5f94 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x67, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x67, 4) | inferred |
| 174 | 0x4c5f94 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x67, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x67, 4) | inferred |
| 175 | 0x4c5f94 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x67, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x67, 4) | inferred |
| 176 | 0x4c5f94 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x67, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x67, 4) | inferred |
| 177 | 0x4c5f94 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x67, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x67, 4) | inferred |
| 178 | 0x4c5f94 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x67, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x67, 4) | inferred |
| 179 | 0x4c5f94 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x67, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x67, 4) | inferred |
| 180 | 0x4c5f94 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x67, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x67, 4) | inferred |
| 181 | 0x4c5f94 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x67, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x67, 4) | inferred |
| 182 | 0x4c5f94 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x67, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x67, 4) | inferred |
| 183 | 0x4c5f94 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x67, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x67, 4) | inferred |
| 184 | 0x4c5f94 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x67, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x67, 4) | inferred |
| 185 | 0x4c5f94 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x67, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x67, 4) | inferred |
| 186 | 0x4c5f94 | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0x67, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0x67, 4) | inferred |
| 187 | 0x4c5f94 | (ram, 0xa81240, 8) = indirect((ram, 0xa81240, 8), (const, 0x67, 4)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (const, 0x67, 4) | inferred |
| 188 | 0x4c5f94 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x67, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x67, 4) | inferred |
| 189 | 0x4c5f94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 190 | 0x4c5f98 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 191 | 0x4c5f98 | (ram, 0xa80e80, 4) = phi((ram, 0xa80e80, 4), (ram, 0xa80e80, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | inferred |
| 192 | 0x4c5f98 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 193 | 0x4c5f98 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 194 | 0x4c5f98 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 195 | 0x4c5f98 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 196 | 0x4c5f98 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 197 | 0x4c5f98 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 198 | 0x4c5f98 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 199 | 0x4c5f98 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 200 | 0x4c5f98 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 201 | 0x4c5f98 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 202 | 0x4c5f98 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 203 | 0x4c5f98 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 204 | 0x4c5f98 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 205 | 0x4c5f98 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 206 | 0x4c5f98 | (ram, 0xa81238, 1) = phi((ram, 0xa81238, 1), (ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (ram, 0xa81238, 1) | inferred |
| 207 | 0x4c5f98 | (ram, 0xa81240, 8) = phi((ram, 0xa81240, 8), (ram, 0xa81240, 8)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (ram, 0xa81240, 8) | inferred |
| 208 | 0x4c5f98 | (ram, 0xa81248, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 209 | 0x4c5f98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 210 | 0x4c5fa0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 211 | 0x4c5fa4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 212 | 0x4c5fa4 | if ((unique, 0x2400, 1)) goto (ram, 0x4c5f70, 1) |  | (ram, 0x4c5f70, 1), (unique, 0x2400, 1) | inferred |
| 213 | 0x4c5fa8 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 214 | 0x4c5fb0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 215 | 0x4c5fb0 | if ((unique, 0x2400, 1)) goto (ram, 0x4c5f50, 1) |  | (ram, 0x4c5f50, 1), (unique, 0x2400, 1) | inferred |
| 216 | 0x4c5fb4 | (ram, 0xa80e80, 4) = phi((ram, 0xa80e80, 4), (ram, 0xa80e80, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | inferred |
| 217 | 0x4c5fb4 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 218 | 0x4c5fb4 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 219 | 0x4c5fb4 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 220 | 0x4c5fb4 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 221 | 0x4c5fb4 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 222 | 0x4c5fb4 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 223 | 0x4c5fb4 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 224 | 0x4c5fb4 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 225 | 0x4c5fb4 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 226 | 0x4c5fb4 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 227 | 0x4c5fb4 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 228 | 0x4c5fb4 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 229 | 0x4c5fb4 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 230 | 0x4c5fb4 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 231 | 0x4c5fb4 | (ram, 0xa81238, 1) = phi((ram, 0xa81238, 1), (ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (ram, 0xa81238, 1) | inferred |
| 232 | 0x4c5fb4 | (ram, 0xa81240, 8) = phi((ram, 0xa81240, 8), (ram, 0xa81240, 8)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (ram, 0xa81240, 8) | inferred |
| 233 | 0x4c5fb4 | (ram, 0xa81248, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 234 | 0x4c5fb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 235 | 0x4c5fc8 | (unique, 0x31600, 1) = int_notequal((ram, 0xa81080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81080, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4c5fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6058, 1) |  | (ram, 0x4c6058, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x4c5fc8 | (unique, 0x1000008b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8) | inferred |
| 238 | 0x4c5fd0 | (unique, 0x31600, 1) = int_equal((ram, 0xa810a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa810a0, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4c5fd0 | if ((unique, 0x31600, 1)) goto (ram, 0x4c604c, 1) |  | (ram, 0x4c604c, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x4c5fd8 | (unique, 0x31600, 1) = int_equal((ram, 0xa810c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa810c0, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4c5fd8 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6054, 1) |  | (ram, 0x4c6054, 1), (unique, 0x31600, 1) | inferred |
| 242 | 0x4c5fe8 | (unique, 0x31600, 1) = int_equal((ram, 0xa810e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa810e0, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4c5fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x4c61d8, 1) |  | (ram, 0x4c61d8, 1), (unique, 0x31600, 1) | inferred |
| 244 | 0x4c5ff0 | (unique, 0x31600, 1) = int_equal((ram, 0xa81100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81100, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4c5ff0 | if ((unique, 0x31600, 1)) goto (ram, 0x4c61e0, 1) |  | (ram, 0x4c61e0, 1), (unique, 0x31600, 1) | inferred |
| 246 | 0x4c5ff8 | (unique, 0x31600, 1) = int_equal((ram, 0xa81120, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81120, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4c5ff8 | if ((unique, 0x31600, 1)) goto (ram, 0x4c61e8, 1) |  | (ram, 0x4c61e8, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x4c6000 | (unique, 0x31600, 1) = int_equal((ram, 0xa81140, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81140, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4c6000 | if ((unique, 0x31600, 1)) goto (ram, 0x4c61f0, 1) |  | (ram, 0x4c61f0, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x4c6008 | (unique, 0x31600, 1) = int_equal((ram, 0xa81160, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81160, 8), (const, 0x0, 8) | inferred |
| 251 | 0x4c6008 | if ((unique, 0x31600, 1)) goto (ram, 0x4c61f8, 1) |  | (ram, 0x4c61f8, 1), (unique, 0x31600, 1) | inferred |
| 252 | 0x4c6010 | (unique, 0x31600, 1) = int_equal((ram, 0xa81180, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81180, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4c6010 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6200, 1) |  | (ram, 0x4c6200, 1), (unique, 0x31600, 1) | inferred |
| 254 | 0x4c6018 | (unique, 0x31600, 1) = int_equal((ram, 0xa811a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa811a0, 8), (const, 0x0, 8) | inferred |
| 255 | 0x4c6018 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6208, 1) |  | (ram, 0x4c6208, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x4c6020 | (unique, 0x31600, 1) = int_equal((ram, 0xa811c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa811c0, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4c6020 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6210, 1) |  | (ram, 0x4c6210, 1), (unique, 0x31600, 1) | inferred |
| 258 | 0x4c6028 | (unique, 0x31600, 1) = int_equal((ram, 0xa811e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa811e0, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4c6028 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6218, 1) |  | (ram, 0x4c6218, 1), (unique, 0x31600, 1) | inferred |
| 260 | 0x4c6030 | (unique, 0x31600, 1) = int_equal((ram, 0xa81200, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81200, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4c6030 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6220, 1) |  | (ram, 0x4c6220, 1), (unique, 0x31600, 1) | inferred |
| 262 | 0x4c6038 | (unique, 0x31600, 1) = int_notequal((ram, 0xa81220, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81220, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4c6038 | if ((unique, 0x31600, 1)) goto (ram, 0x4c6228, 1) |  | (ram, 0x4c6228, 1), (unique, 0x31600, 1) | inferred |
| 264 | 0x4c603c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 265 | 0x4c604c | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 266 | 0x4c6050 | branch((ram, 0x4c6058, 1)) |  | (ram, 0x4c6058, 1) | inferred |
| 267 | 0x4c6054 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 268 | 0x4c6060 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x1000008b, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 269 | 0x4c6060 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 270 | 0x4c6060 | (unique, 0x24100, 8) = ptradd((unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 271 | 0x4c6068 | (unique, 0x100002cb, 1) = int_sless((const, 0x0, 4), (unique, 0x100003bb, 4)) | (unique, 0x100002cb, 1) | (const, 0x0, 4), (unique, 0x100003bb, 4) | inferred |
| 272 | 0x4c6068 | if ((unique, 0x100002cb, 1)) goto (ram, 0x4c6160, 1) |  | (ram, 0x4c6160, 1), (unique, 0x100002cb, 1) | inferred |
| 273 | 0x4c6068 | (unique, 0x100002c3, 8) = phi((unique, 0x24100, 8), (register, 0x40a8, 8)) | (unique, 0x100002c3, 8) | (unique, 0x24100, 8), (register, 0x40a8, 8) | inferred |
| 274 | 0x4c6074 | (register, 0x40b0, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 275 | 0x4c6078 | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 276 | 0x4c607c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 277 | 0x4c6084 | (unique, 0x100003c3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003c3, 8) | (register, 0x4040, 8) | inferred |
| 278 | 0x4c6088 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 279 | 0x4c6088 | (register, 0x4040, 8) = phi((unique, 0x100003c3, 8), (unique, 0x100003cb, 8)) | (register, 0x4040, 8) | (unique, 0x100003c3, 8), (unique, 0x100003cb, 8) | inferred |
| 280 | 0x4c6088 | (ram, 0xa80e80, 4) = phi((ram, 0xa80e80, 4), (ram, 0xa80e80, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | inferred |
| 281 | 0x4c6088 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 282 | 0x4c6088 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 283 | 0x4c6088 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 284 | 0x4c6088 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 285 | 0x4c6088 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 286 | 0x4c6088 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 287 | 0x4c6088 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 288 | 0x4c6088 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 289 | 0x4c6088 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 290 | 0x4c6088 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 291 | 0x4c6088 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 292 | 0x4c6088 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 293 | 0x4c6088 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 294 | 0x4c6088 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 295 | 0x4c6088 | (ram, 0xa81238, 1) = phi((ram, 0xa81238, 1), (ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (ram, 0xa81238, 1) | inferred |
| 296 | 0x4c6088 | (ram, 0xa81240, 8) = phi((ram, 0xa81240, 8), (ram, 0xa81240, 8)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (ram, 0xa81240, 8) | inferred |
| 297 | 0x4c6088 | (ram, 0xa81248, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 298 | 0x4c6088 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 299 | 0x4c608c | (unique, 0x100003d3, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003d3, 8) | (register, 0x4058, 8) | inferred |
| 300 | 0x4c608c | (unique, 0x100003e3, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100003e3, 8) | (register, 0x40b0, 8) | inferred |
| 301 | 0x4c6090 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002d4, 8) | exact |
| 302 | 0x4c6090 | (register, 0x4058, 8) = phi((unique, 0x100003d3, 8), (unique, 0x100003db, 8)) | (register, 0x4058, 8) | (unique, 0x100003d3, 8), (unique, 0x100003db, 8) | inferred |
| 303 | 0x4c6090 | (register, 0x4060, 8) = phi((unique, 0x100003e3, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x100003e3, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x4c6090 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4c6094 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 306 | 0x4c6094 | if ((unique, 0x31500, 1)) goto (ram, 0x4c60b0, 1) |  | (ram, 0x4c60b0, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x4c609c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 308 | 0x4c60a0 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 309 | 0x4c60a4 | (unique, 0x2400, 1) = int_sless((register, 0x4058, 8), (const, 0x31, 8)) | (unique, 0x2400, 1) | (register, 0x4058, 8), (const, 0x31, 8) | inferred |
| 310 | 0x4c60a4 | if ((unique, 0x2400, 1)) goto (ram, 0x4c6090, 1) |  | (ram, 0x4c6090, 1), (unique, 0x2400, 1) | inferred |
| 311 | 0x4c60a4 | (unique, 0x100003db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003db, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x4c60a8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 313 | 0x4c60ac | branch((ram, 0x4c60b8, 1)) |  | (ram, 0x4c60b8, 1) | inferred |
| 314 | 0x4c60b0 | *((unique, 0x10000387, 8)) = (const, 0x58, 1) |  | (const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0x58, 1) | exact |
| 315 | 0x4c60b0 | (ram, 0xa80e80, 4) = indirect((ram, 0xa80e80, 4), (const, 0x207, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (const, 0x207, 4) | inferred |
| 316 | 0x4c60b0 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x207, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x207, 4) | inferred |
| 317 | 0x4c60b0 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x207, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x207, 4) | inferred |
| 318 | 0x4c60b0 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x207, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x207, 4) | inferred |
| 319 | 0x4c60b0 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x207, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x207, 4) | inferred |
| 320 | 0x4c60b0 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x207, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x207, 4) | inferred |
| 321 | 0x4c60b0 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x207, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x207, 4) | inferred |
| 322 | 0x4c60b0 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x207, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x207, 4) | inferred |
| 323 | 0x4c60b0 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x207, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x207, 4) | inferred |
| 324 | 0x4c60b0 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x207, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x207, 4) | inferred |
| 325 | 0x4c60b0 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x207, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x207, 4) | inferred |
| 326 | 0x4c60b0 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x207, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x207, 4) | inferred |
| 327 | 0x4c60b0 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x207, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x207, 4) | inferred |
| 328 | 0x4c60b0 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x207, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x207, 4) | inferred |
| 329 | 0x4c60b0 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x207, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x207, 4) | inferred |
| 330 | 0x4c60b0 | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0x207, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0x207, 4) | inferred |
| 331 | 0x4c60b0 | (ram, 0xa81240, 8) = indirect((ram, 0xa81240, 8), (const, 0x207, 4)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (const, 0x207, 4) | inferred |
| 332 | 0x4c60b0 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x207, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x207, 4) | inferred |
| 333 | 0x4c60b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x207, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x207, 4) | inferred |
| 334 | 0x4c60b0 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 335 | 0x4c60b0 | (unique, 0x10000387, 8) = ptradd((unique, 0x1000037f, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000387, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 336 | 0x4c60b0 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4c60b0 | (unique, 0x10000397, 8) = ptradd((unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 338 | 0x4c60b0 | *((unique, 0x10000397, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000397, 8), (const, 0x0, 1) | exact |
| 339 | 0x4c60b8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 340 | 0x4c60b8 | (ram, 0xa80e80, 4) = phi((ram, 0xa80e80, 4), (ram, 0xa80e80, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | inferred |
| 341 | 0x4c60b8 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 342 | 0x4c60b8 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 343 | 0x4c60b8 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 344 | 0x4c60b8 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 345 | 0x4c60b8 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 346 | 0x4c60b8 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 347 | 0x4c60b8 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 348 | 0x4c60b8 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 349 | 0x4c60b8 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 350 | 0x4c60b8 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 351 | 0x4c60b8 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 352 | 0x4c60b8 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 353 | 0x4c60b8 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 354 | 0x4c60b8 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 355 | 0x4c60b8 | (ram, 0xa81238, 1) = phi((ram, 0xa81238, 1), (ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (ram, 0xa81238, 1) | inferred |
| 356 | 0x4c60b8 | (ram, 0xa81240, 8) = phi((ram, 0xa81240, 8), (ram, 0xa81240, 8)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (ram, 0xa81240, 8) | inferred |
| 357 | 0x4c60b8 | (ram, 0xa81248, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 358 | 0x4c60b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 359 | 0x4c60bc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 360 | 0x4c60c4 | *((unique, 0xc000, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | exact |
| 361 | 0x4c60c4 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 362 | 0x4c60c4 | (ram, 0xa80e80, 4) = indirect((ram, 0xa80e80, 4), (const, 0x18a, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (const, 0x18a, 4) | inferred |
| 363 | 0x4c60c4 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x18a, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x18a, 4) | inferred |
| 364 | 0x4c60c4 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x18a, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x18a, 4) | inferred |
| 365 | 0x4c60c4 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x18a, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x18a, 4) | inferred |
| 366 | 0x4c60c4 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x18a, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x18a, 4) | inferred |
| 367 | 0x4c60c4 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x18a, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x18a, 4) | inferred |
| 368 | 0x4c60c4 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x18a, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x18a, 4) | inferred |
| 369 | 0x4c60c4 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x18a, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x18a, 4) | inferred |
| 370 | 0x4c60c4 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x18a, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x18a, 4) | inferred |
| 371 | 0x4c60c4 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x18a, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x18a, 4) | inferred |
| 372 | 0x4c60c4 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x18a, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x18a, 4) | inferred |
| 373 | 0x4c60c4 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x18a, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x18a, 4) | inferred |
| 374 | 0x4c60c4 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x18a, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x18a, 4) | inferred |
| 375 | 0x4c60c4 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x18a, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x18a, 4) | inferred |
| 376 | 0x4c60c4 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x18a, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x18a, 4) | inferred |
| 377 | 0x4c60c4 | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0x18a, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0x18a, 4) | inferred |
| 378 | 0x4c60c4 | (ram, 0xa81240, 8) = indirect((ram, 0xa81240, 8), (const, 0x18a, 4)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (const, 0x18a, 4) | inferred |
| 379 | 0x4c60c4 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x18a, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x18a, 4) | inferred |
| 380 | 0x4c60c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 381 | 0x4c60c4 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 382 | 0x4c60c4 | (unique, 0x10000243, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000010b, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 383 | 0x4c60c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x18, 8) | inferred |
| 384 | 0x4c60c8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 385 | 0x4c60c8 | if ((unique, 0x2400, 1)) goto (ram, 0x4c6088, 1) |  | (ram, 0x4c6088, 1), (unique, 0x2400, 1) | inferred |
| 386 | 0x4c60c8 | (unique, 0x100003cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003cb, 8) | (unique, 0x23700, 8) | inferred |
| 387 | 0x4c60d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003bb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003bb, 4) | inferred |
| 388 | 0x4c60d0 | if ((unique, 0x2400, 1)) goto (ram, 0x4c6160, 1) |  | (ram, 0x4c6160, 1), (unique, 0x2400, 1) | inferred |
| 389 | 0x4c60d4 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 390 | 0x4c60e4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x4c60e4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 392 | 0x4c60e4 | (register, 0x4098, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 393 | 0x4c60e4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 394 | 0x4c60e4 | (ram, 0xa80e80, 4) = phi((ram, 0xa80e80, 4), (ram, 0xa80e80, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (ram, 0xa80e80, 4) | inferred |
| 395 | 0x4c60e4 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 396 | 0x4c60e4 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 397 | 0x4c60e4 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 398 | 0x4c60e4 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 399 | 0x4c60e4 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 400 | 0x4c60e4 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 401 | 0x4c60e4 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 402 | 0x4c60e4 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 403 | 0x4c60e4 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 404 | 0x4c60e4 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 405 | 0x4c60e4 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 406 | 0x4c60e4 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 407 | 0x4c60e4 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 408 | 0x4c60e4 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 409 | 0x4c60e4 | (ram, 0xa81238, 1) = phi((ram, 0xa81238, 1), (ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (ram, 0xa81238, 1) | inferred |
| 410 | 0x4c60e4 | (ram, 0xa81240, 8) = phi((ram, 0xa81240, 8), (ram, 0xa81240, 8)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (ram, 0xa81240, 8) | inferred |
| 411 | 0x4c60e4 | (ram, 0xa81248, 4) = phi((ram, 0xa81248, 4), (ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (ram, 0xa81248, 4) | inferred |
| 412 | 0x4c60e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 413 | 0x4c60e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 414 | 0x4c60ec | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 415 | 0x4c60ec | (register, 0x4000, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 416 | 0x4c60f0 | (ram, 0x32b850, 8)((unique, 0x10000403, 8), (unique, 0x1000040b, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000403, 8), (unique, 0x1000040b, 8) | inferred |
| 417 | 0x4c60f0 | (ram, 0xa80e80, 4) = indirect((ram, 0xa80e80, 4), (const, 0x1a6, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (const, 0x1a6, 4) | inferred |
| 418 | 0x4c60f0 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x1a6, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x1a6, 4) | inferred |
| 419 | 0x4c60f0 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x1a6, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x1a6, 4) | inferred |
| 420 | 0x4c60f0 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x1a6, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x1a6, 4) | inferred |
| 421 | 0x4c60f0 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x1a6, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x1a6, 4) | inferred |
| 422 | 0x4c60f0 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x1a6, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x1a6, 4) | inferred |
| 423 | 0x4c60f0 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x1a6, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x1a6, 4) | inferred |
| 424 | 0x4c60f0 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x1a6, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x1a6, 4) | inferred |
| 425 | 0x4c60f0 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x1a6, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x1a6, 4) | inferred |
| 426 | 0x4c60f0 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x1a6, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x1a6, 4) | inferred |
| 427 | 0x4c60f0 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x1a6, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x1a6, 4) | inferred |
| 428 | 0x4c60f0 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x1a6, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x1a6, 4) | inferred |
| 429 | 0x4c60f0 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x1a6, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x1a6, 4) | inferred |
| 430 | 0x4c60f0 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x1a6, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x1a6, 4) | inferred |
| 431 | 0x4c60f0 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x1a6, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x1a6, 4) | inferred |
| 432 | 0x4c60f0 | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0x1a6, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0x1a6, 4) | inferred |
| 433 | 0x4c60f0 | (ram, 0xa81240, 8) = indirect((ram, 0xa81240, 8), (const, 0x1a6, 4)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (const, 0x1a6, 4) | inferred |
| 434 | 0x4c60f0 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x1a6, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x1a6, 4) | inferred |
| 435 | 0x4c60f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 436 | 0x4c60f0 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 437 | 0x4c60f0 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000040b, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 438 | 0x4c60f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 439 | 0x4c60f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 440 | 0x4c60f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 441 | 0x4c60f8 | (unique, 0x30800, 1) = int_sless((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 442 | 0x4c60f8 | if ((unique, 0x30800, 1)) goto (ram, 0x4c6108, 1) |  | (ram, 0x4c6108, 1), (unique, 0x30800, 1) | inferred |
| 443 | 0x4c6100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x4c6100 | (unique, 0x48f00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 445 | 0x4c6100 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 446 | 0x4c6100 | (unique, 0x10000253, 8) = ptradd((unique, 0x1000011b, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000011b, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 447 | 0x4c6100 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000253, 8), (const, 0x18, 8) | inferred |
| 448 | 0x4c6104 | branch((ram, 0x4c610c, 1)) |  | (ram, 0x4c610c, 1) | inferred |
| 449 | 0x4c6108 | (register, 0x4040, 2) = copy((const, 0xffff, 2)) | (register, 0x4040, 2) | (const, 0xffff, 2) | inferred |
| 450 | 0x4c610c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 451 | 0x4c610c | (register, 0x4040, 2) = phi((unique, 0x48f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x48f00, 2), (register, 0x4040, 2) | inferred |
| 452 | 0x4c610c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 453 | 0x4c610c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 454 | 0x4c610c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 455 | 0x4c610c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 456 | 0x4c610c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 457 | 0x4c610c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 458 | 0x4c6110 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 459 | 0x4c6110 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 460 | 0x4c6110 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1e, 8) | inferred |
| 461 | 0x4c611c | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 462 | 0x4c611c | (ram, 0xa80e80, 4) = indirect((ram, 0xa80e80, 4), (const, 0x1bf, 4)) | (ram, 0xa80e80, 4) | (ram, 0xa80e80, 4), (const, 0x1bf, 4) | inferred |
| 463 | 0x4c611c | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0x1bf, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0x1bf, 4) | inferred |
| 464 | 0x4c611c | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0x1bf, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0x1bf, 4) | inferred |
| 465 | 0x4c611c | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0x1bf, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0x1bf, 4) | inferred |
| 466 | 0x4c611c | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0x1bf, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0x1bf, 4) | inferred |
| 467 | 0x4c611c | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0x1bf, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0x1bf, 4) | inferred |
| 468 | 0x4c611c | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0x1bf, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0x1bf, 4) | inferred |
| 469 | 0x4c611c | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0x1bf, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0x1bf, 4) | inferred |
| 470 | 0x4c611c | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0x1bf, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0x1bf, 4) | inferred |
| 471 | 0x4c611c | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0x1bf, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0x1bf, 4) | inferred |
| 472 | 0x4c611c | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0x1bf, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0x1bf, 4) | inferred |
| 473 | 0x4c611c | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0x1bf, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0x1bf, 4) | inferred |
| 474 | 0x4c611c | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0x1bf, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0x1bf, 4) | inferred |
| 475 | 0x4c611c | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0x1bf, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0x1bf, 4) | inferred |
| 476 | 0x4c611c | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0x1bf, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0x1bf, 4) | inferred |
| 477 | 0x4c611c | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0x1bf, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0x1bf, 4) | inferred |
| 478 | 0x4c611c | (ram, 0xa81240, 8) = indirect((ram, 0xa81240, 8), (const, 0x1bf, 4)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8), (const, 0x1bf, 4) | inferred |
| 479 | 0x4c611c | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0x1bf, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0x1bf, 4) | inferred |
| 480 | 0x4c611c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bf, 4) | inferred |
| 481 | 0x4c611c | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 482 | 0x4c611c | (unique, 0x10000263, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 483 | 0x4c611c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 484 | 0x4c6120 | (unique, 0x30800, 1) = int_sless((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 485 | 0x4c6120 | if ((unique, 0x30800, 1)) goto (ram, 0x4c6130, 1) |  | (ram, 0x4c6130, 1), (unique, 0x30800, 1) | inferred |
| 486 | 0x4c6128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 487 | 0x4c6128 | (unique, 0x48f00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 488 | 0x4c6128 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xa80e68, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xa80e68, 8) | inferred |
| 489 | 0x4c6128 | (unique, 0x10000273, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000012b, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 490 | 0x4c6128 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8), (const, 0x18, 8) | inferred |
| 491 | 0x4c612c | branch((ram, 0x4c6134, 1)) |  | (ram, 0x4c6134, 1) | inferred |
| 492 | 0x4c6130 | (register, 0x4040, 2) = copy((const, 0xffff, 2)) | (register, 0x4040, 2) | (const, 0xffff, 2) | inferred |
| 493 | 0x4c6134 | (register, 0x4068, 8) = int_sext((ram, 0xa81248, 4)) | (register, 0x4068, 8) | (ram, 0xa81248, 4) | inferred |
| 494 | 0x4c6134 | (register, 0x4040, 2) = phi((unique, 0x48f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x48f00, 2), (register, 0x4040, 2) | inferred |
| 495 | 0x4c6138 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 496 | 0x4c6138 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 497 | 0x4c6138 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 498 | 0x4c6138 | (unique, 0x47f00, 8) = ptrsub((register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 499 | 0x4c613c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5f08\n0x4c5f3c"]
    BB1["Block 1\n0x4c5f40\n0x4c5f4c"]
    BB2["Block 2\n0x4c5f50\n0x4c5f6c"]
    BB3["Block 3\n0x4c5f70\n0x4c5f7c"]
    BB4["Block 4\n0x4c5f80\n0x4c5f80"]
    BB5["Block 5\n0x4c5f84\n0x4c5f90"]
    BB6["Block 6\n0x4c5f94\n0x4c5f94"]
    BB7["Block 7\n0x4c5f98\n0x4c5fa4"]
    BB8["Block 8\n0x4c5fa8\n0x4c5fb0"]
    BB9["Block 9\n0x4c5fb4\n0x4c5fc8"]
    BB10["Block 10\n0x4c5fcc\n0x4c5fd0"]
    BB11["Block 11\n0x4c604c\n0x4c6050"]
    BB12["Block 12\n0x4c5fd4\n0x4c5fd8"]
    BB13["Block 13\n0x4c6054\n0x4c6054"]
    BB14["Block 14\n0x4c5fdc\n0x4c5fe8"]
    BB15["Block 15\n0x4c61d8\n0x4c61dc"]
    BB16["Block 16\n0x4c5fec\n0x4c5ff0"]
    BB17["Block 17\n0x4c61e0\n0x4c61e4"]
    BB18["Block 18\n0x4c5ff4\n0x4c5ff8"]
    BB19["Block 19\n0x4c61e8\n0x4c61ec"]
    BB20["Block 20\n0x4c5ffc\n0x4c6000"]
    BB21["Block 21\n0x4c61f0\n0x4c61f4"]
    BB22["Block 22\n0x4c6004\n0x4c6008"]
    BB23["Block 23\n0x4c61f8\n0x4c61fc"]
    BB24["Block 24\n0x4c600c\n0x4c6010"]
    BB25["Block 25\n0x4c6200\n0x4c6204"]
    BB26["Block 26\n0x4c6014\n0x4c6018"]
    BB27["Block 27\n0x4c6208\n0x4c620c"]
    BB28["Block 28\n0x4c601c\n0x4c6020"]
    BB29["Block 29\n0x4c6210\n0x4c6214"]
    BB30["Block 30\n0x4c6024\n0x4c6028"]
    BB31["Block 31\n0x4c6218\n0x4c621c"]
    BB32["Block 32\n0x4c602c\n0x4c6030"]
    BB33["Block 33\n0x4c6220\n0x4c6224"]
    BB34["Block 34\n0x4c6034\n0x4c6038"]
    BB35["Block 35\n0x4c6228\n0x4c622c"]
    BB36["Block 36\n0x4c6060\n0x4c6068"]
    BB37["Block 37\n0x4c603c\n0x4c6044"]
    BB38["Block 38\n0x4c6068\n0x4c6068"]
    BB39["Block 39\n0x4c606c\n0x4c6084"]
    BB40["Block 40\n0x4c6088\n0x4c608c"]
    BB41["Block 41\n0x4c6090\n0x4c6094"]
    BB42["Block 42\n0x4c60b0\n0x4c60b0"]
    BB43["Block 43\n0x4c6098\n0x4c60a4"]
    BB44["Block 44\n0x4c60a8\n0x4c60ac"]
    BB45["Block 45\n0x4c60b8\n0x4c60c8"]
    BB46["Block 46\n0x4c60cc\n0x4c60d0"]
    BB47["Block 47\n0x4c60d4\n0x4c60e0"]
    BB48["Block 48\n0x4c60e4\n0x4c60f8"]
    BB49["Block 49\n0x4c6108\n0x4c6108"]
    BB50["Block 50\n0x4c60fc\n0x4c6104"]
    BB51["Block 51\n0x4c610c\n0x4c6120"]
    BB52["Block 52\n0x4c6130\n0x4c6130"]
    BB53["Block 53\n0x4c6124\n0x4c612c"]
    BB54["Block 54\n0x4c6134\n0x4c615c"]
    BB55["Block 55\n0x4c6160\n0x4c61d4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB36
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB36
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB36
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB36
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB36
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB36
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB36
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB36
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB36
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB36
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB55
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB40
    BB46 -->|"branch false"| BB55
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5f08 | 0x4c5f3c | 0 | 2 |
| 1 | 0x4c5f40 | 0x4c5f4c | 1 | 1 |
| 2 | 0x4c5f50 | 0x4c5f6c | 2 | 1 |
| 3 | 0x4c5f70 | 0x4c5f7c | 2 | 2 |
| 4 | 0x4c5f80 | 0x4c5f80 | 1 | 1 |
| 5 | 0x4c5f84 | 0x4c5f90 | 2 | 2 |
| 6 | 0x4c5f94 | 0x4c5f94 | 1 | 1 |
| 7 | 0x4c5f98 | 0x4c5fa4 | 2 | 2 |
| 8 | 0x4c5fa8 | 0x4c5fb0 | 1 | 2 |
| 9 | 0x4c5fb4 | 0x4c5fc8 | 2 | 2 |
| 10 | 0x4c5fcc | 0x4c5fd0 | 1 | 2 |
| 11 | 0x4c604c | 0x4c6050 | 1 | 1 |
| 12 | 0x4c5fd4 | 0x4c5fd8 | 1 | 2 |
| 13 | 0x4c6054 | 0x4c6054 | 1 | 1 |
| 14 | 0x4c5fdc | 0x4c5fe8 | 1 | 2 |
| 15 | 0x4c61d8 | 0x4c61dc | 1 | 1 |
| 16 | 0x4c5fec | 0x4c5ff0 | 1 | 2 |
| 17 | 0x4c61e0 | 0x4c61e4 | 1 | 1 |
| 18 | 0x4c5ff4 | 0x4c5ff8 | 1 | 2 |
| 19 | 0x4c61e8 | 0x4c61ec | 1 | 1 |
| 20 | 0x4c5ffc | 0x4c6000 | 1 | 2 |
| 21 | 0x4c61f0 | 0x4c61f4 | 1 | 1 |
| 22 | 0x4c6004 | 0x4c6008 | 1 | 2 |
| 23 | 0x4c61f8 | 0x4c61fc | 1 | 1 |
| 24 | 0x4c600c | 0x4c6010 | 1 | 2 |
| 25 | 0x4c6200 | 0x4c6204 | 1 | 1 |
| 26 | 0x4c6014 | 0x4c6018 | 1 | 2 |
| 27 | 0x4c6208 | 0x4c620c | 1 | 1 |
| 28 | 0x4c601c | 0x4c6020 | 1 | 2 |
| 29 | 0x4c6210 | 0x4c6214 | 1 | 1 |
| 30 | 0x4c6024 | 0x4c6028 | 1 | 2 |
| 31 | 0x4c6218 | 0x4c621c | 1 | 1 |
| 32 | 0x4c602c | 0x4c6030 | 1 | 2 |
| 33 | 0x4c6220 | 0x4c6224 | 1 | 1 |
| 34 | 0x4c6034 | 0x4c6038 | 1 | 2 |
| 35 | 0x4c6228 | 0x4c622c | 1 | 1 |
| 36 | 0x4c6060 | 0x4c6068 | 14 | 1 |
| 37 | 0x4c603c | 0x4c6044 | 1 | 1 |
| 38 | 0x4c6068 | 0x4c6068 | 2 | 2 |
| 39 | 0x4c606c | 0x4c6084 | 1 | 1 |
| 40 | 0x4c6088 | 0x4c608c | 2 | 1 |
| 41 | 0x4c6090 | 0x4c6094 | 2 | 2 |
| 42 | 0x4c60b0 | 0x4c60b0 | 1 | 1 |
| 43 | 0x4c6098 | 0x4c60a4 | 1 | 2 |
| 44 | 0x4c60a8 | 0x4c60ac | 1 | 1 |
| 45 | 0x4c60b8 | 0x4c60c8 | 2 | 2 |
| 46 | 0x4c60cc | 0x4c60d0 | 1 | 2 |
| 47 | 0x4c60d4 | 0x4c60e0 | 1 | 1 |
| 48 | 0x4c60e4 | 0x4c60f8 | 2 | 2 |
| 49 | 0x4c6108 | 0x4c6108 | 1 | 1 |
| 50 | 0x4c60fc | 0x4c6104 | 1 | 1 |
| 51 | 0x4c610c | 0x4c6120 | 2 | 2 |
| 52 | 0x4c6130 | 0x4c6130 | 1 | 1 |
| 53 | 0x4c6124 | 0x4c612c | 1 | 1 |
| 54 | 0x4c6134 | 0x4c615c | 2 | 2 |
| 55 | 0x4c6160 | 0x4c61d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5f08\n0x4c5f3f"]
    BB1["Block 1\n0x4c5f40\n0x4c5f4f"]
    BB2["Block 2\n0x4c5f50\n0x4c5f6f"]
    BB3["Block 3\n0x4c5f70\n0x4c5f7f"]
    BB4["Block 4\n0x4c5f80\n0x4c5f83"]
    BB5["Block 5\n0x4c5f84\n0x4c5f93"]
    BB6["Block 6\n0x4c5f94\n0x4c5f97"]
    BB7["Block 7\n0x4c5f98\n0x4c5fa7"]
    BB8["Block 8\n0x4c5fa8\n0x4c5fb3"]
    BB9["Block 9\n0x4c5fb4\n0x4c5fcb"]
    BB10["Block 10\n0x4c5fcc\n0x4c5fd3"]
    BB11["Block 11\n0x4c5fd4\n0x4c5fdb"]
    BB12["Block 12\n0x4c5fdc\n0x4c5feb"]
    BB13["Block 13\n0x4c5fec\n0x4c5ff3"]
    BB14["Block 14\n0x4c5ff4\n0x4c5ffb"]
    BB15["Block 15\n0x4c5ffc\n0x4c6003"]
    BB16["Block 16\n0x4c6004\n0x4c600b"]
    BB17["Block 17\n0x4c600c\n0x4c6013"]
    BB18["Block 18\n0x4c6014\n0x4c601b"]
    BB19["Block 19\n0x4c601c\n0x4c6023"]
    BB20["Block 20\n0x4c6024\n0x4c602b"]
    BB21["Block 21\n0x4c602c\n0x4c6033"]
    BB22["Block 22\n0x4c6034\n0x4c603b"]
    BB23["Block 23\n0x4c603c\n0x4c6047"]
    BB24["Block 24\n0x4c6048\n0x4c604b"]
    BB25["Block 25\n0x4c604c\n0x4c6053"]
    BB26["Block 26\n0x4c6054\n0x4c6057"]
    BB27["Block 27\n0x4c6058\n0x4c605f"]
    BB28["Block 28\n0x4c6060\n0x4c606b"]
    BB29["Block 29\n0x4c606c\n0x4c6087"]
    BB30["Block 30\n0x4c6088\n0x4c608f"]
    BB31["Block 31\n0x4c6090\n0x4c6097"]
    BB32["Block 32\n0x4c6098\n0x4c60a7"]
    BB33["Block 33\n0x4c60a8\n0x4c60af"]
    BB34["Block 34\n0x4c60b0\n0x4c60b7"]
    BB35["Block 35\n0x4c60b8\n0x4c60cb"]
    BB36["Block 36\n0x4c60cc\n0x4c60d3"]
    BB37["Block 37\n0x4c60d4\n0x4c60e3"]
    BB38["Block 38\n0x4c60e4\n0x4c60fb"]
    BB39["Block 39\n0x4c60fc\n0x4c6107"]
    BB40["Block 40\n0x4c6108\n0x4c610b"]
    BB41["Block 41\n0x4c610c\n0x4c6123"]
    BB42["Block 42\n0x4c6124\n0x4c612f"]
    BB43["Block 43\n0x4c6130\n0x4c6133"]
    BB44["Block 44\n0x4c6134\n0x4c615f"]
    BB45["Block 45\n0x4c6160\n0x4c61d7"]
    BB46["Block 46\n0x4c61d8\n0x4c61df"]
    BB47["Block 47\n0x4c61e0\n0x4c61e7"]
    BB48["Block 48\n0x4c61e8\n0x4c61ef"]
    BB49["Block 49\n0x4c61f0\n0x4c61f7"]
    BB50["Block 50\n0x4c61f8\n0x4c61ff"]
    BB51["Block 51\n0x4c6200\n0x4c6207"]
    BB52["Block 52\n0x4c6208\n0x4c620f"]
    BB53["Block 53\n0x4c6210\n0x4c6217"]
    BB54["Block 54\n0x4c6218\n0x4c621f"]
    BB55["Block 55\n0x4c6220\n0x4c6227"]
    BB56["Block 56\n0x4c6228\n0x4c622f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB46
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB47
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB48
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB49
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB50
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB51
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB52
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB53
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB54
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB55
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB56
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB45
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB45
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB30
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB38
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"UNCONDITIONAL JUMP"| BB28
    BB47 -->|"UNCONDITIONAL JUMP"| BB28
    BB48 -->|"UNCONDITIONAL JUMP"| BB28
    BB49 -->|"UNCONDITIONAL JUMP"| BB28
    BB50 -->|"UNCONDITIONAL JUMP"| BB28
    BB51 -->|"UNCONDITIONAL JUMP"| BB28
    BB52 -->|"UNCONDITIONAL JUMP"| BB28
    BB53 -->|"UNCONDITIONAL JUMP"| BB28
    BB54 -->|"UNCONDITIONAL JUMP"| BB28
    BB55 -->|"UNCONDITIONAL JUMP"| BB28
    BB56 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5f08 | 0x4c5f3f | 14 |
| 1 | 0x4c5f40 | 0x4c5f4f | 4 |
| 2 | 0x4c5f50 | 0x4c5f6f | 8 |
| 3 | 0x4c5f70 | 0x4c5f7f | 4 |
| 4 | 0x4c5f80 | 0x4c5f83 | 1 |
| 5 | 0x4c5f84 | 0x4c5f93 | 4 |
| 6 | 0x4c5f94 | 0x4c5f97 | 1 |
| 7 | 0x4c5f98 | 0x4c5fa7 | 4 |
| 8 | 0x4c5fa8 | 0x4c5fb3 | 3 |
| 9 | 0x4c5fb4 | 0x4c5fcb | 6 |
| 10 | 0x4c5fcc | 0x4c5fd3 | 2 |
| 11 | 0x4c5fd4 | 0x4c5fdb | 2 |
| 12 | 0x4c5fdc | 0x4c5feb | 4 |
| 13 | 0x4c5fec | 0x4c5ff3 | 2 |
| 14 | 0x4c5ff4 | 0x4c5ffb | 2 |
| 15 | 0x4c5ffc | 0x4c6003 | 2 |
| 16 | 0x4c6004 | 0x4c600b | 2 |
| 17 | 0x4c600c | 0x4c6013 | 2 |
| 18 | 0x4c6014 | 0x4c601b | 2 |
| 19 | 0x4c601c | 0x4c6023 | 2 |
| 20 | 0x4c6024 | 0x4c602b | 2 |
| 21 | 0x4c602c | 0x4c6033 | 2 |
| 22 | 0x4c6034 | 0x4c603b | 2 |
| 23 | 0x4c603c | 0x4c6047 | 3 |
| 24 | 0x4c6048 | 0x4c604b | 1 |
| 25 | 0x4c604c | 0x4c6053 | 2 |
| 26 | 0x4c6054 | 0x4c6057 | 1 |
| 27 | 0x4c6058 | 0x4c605f | 2 |
| 28 | 0x4c6060 | 0x4c606b | 3 |
| 29 | 0x4c606c | 0x4c6087 | 7 |
| 30 | 0x4c6088 | 0x4c608f | 2 |
| 31 | 0x4c6090 | 0x4c6097 | 2 |
| 32 | 0x4c6098 | 0x4c60a7 | 4 |
| 33 | 0x4c60a8 | 0x4c60af | 2 |
| 34 | 0x4c60b0 | 0x4c60b7 | 2 |
| 35 | 0x4c60b8 | 0x4c60cb | 5 |
| 36 | 0x4c60cc | 0x4c60d3 | 2 |
| 37 | 0x4c60d4 | 0x4c60e3 | 4 |
| 38 | 0x4c60e4 | 0x4c60fb | 6 |
| 39 | 0x4c60fc | 0x4c6107 | 3 |
| 40 | 0x4c6108 | 0x4c610b | 1 |
| 41 | 0x4c610c | 0x4c6123 | 6 |
| 42 | 0x4c6124 | 0x4c612f | 3 |
| 43 | 0x4c6130 | 0x4c6133 | 1 |
| 44 | 0x4c6134 | 0x4c615f | 11 |
| 45 | 0x4c6160 | 0x4c61d7 | 30 |
| 46 | 0x4c61d8 | 0x4c61df | 2 |
| 47 | 0x4c61e0 | 0x4c61e7 | 2 |
| 48 | 0x4c61e8 | 0x4c61ef | 2 |
| 49 | 0x4c61f0 | 0x4c61f7 | 2 |
| 50 | 0x4c61f8 | 0x4c61ff | 2 |
| 51 | 0x4c6200 | 0x4c6207 | 2 |
| 52 | 0x4c6208 | 0x4c620f | 2 |
| 53 | 0x4c6210 | 0x4c6217 | 2 |
| 54 | 0x4c6218 | 0x4c621f | 2 |
| 55 | 0x4c6220 | 0x4c6227 | 2 |
| 56 | 0x4c6228 | 0x4c622f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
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
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 9 | 36 |
| 34 | 37 |
| 9 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 41 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 38 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSuppressSubtitles | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000036f, 8) |
| global_write | addr: (unique, 0x10000377, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x10000387, 8) |
| global_write | addr: (unique, 0x10000397, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000334, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000039f, 8) |
| global_write | addr: (unique, 0x100003a7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoneSettingUpConversation["DoneSettingUpConversation"]
    DoneSettingUpConversation_caller["DoneSettingUpConversation"]
    DoneSettingUpConversation_caller --> DoneSettingUpConversation
    strcmp_callee["strcmp"]
    DoneSettingUpConversation -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    DoneSettingUpConversation -->|"call"| strcmp_callee
    strcpy_callee["strcpy"]
    DoneSettingUpConversation -->|"call"| strcpy_callee
    RegisterReference_callee["RegisterReference"]
    DoneSettingUpConversation -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoneSettingUpConversation` | `CConversations` | `0x330370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4c5f78` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4c5f8c` | No | Yes | strcmp |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4c60f0` | No | Yes | strcpy |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4c6184` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949268` | — | — | DATA | No | Yes |
| `0x33037c` | CConversations::DoneSettingUpConversation | CConversations | COMPUTED_CALL | Yes | Yes |
| `0x871a50` | — | — | INDIRECTION | No | Yes |
| `0x8b4748` | — | — | DATA | No | Yes |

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

