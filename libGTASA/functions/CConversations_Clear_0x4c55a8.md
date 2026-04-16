# Function: `Clear`

> **Qualified Name:** `CConversations::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c55a8` |
| **Signature** | `void Clear(void)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x4c55a8` .. `0x4c5667` |

## Function Metadata

**Comment:**

conversations.cpp:100
DWARF DIE: 523b14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c55a8
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void Clear(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:100
   DWARF DIE: 523b14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CConversations::Clear(void)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  
                    /* Unresolved local var: Int32 C@[???]
                       Begin: inline void Clear(CConversationForPed * this, bool bDontClearNodes) */
  m_aConversations[0].m_pPed = (CPed *)0x0;
  m_aConversations[0].m_LastChange = 0;
  m_aConversations[0].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[0].m_FirstNode = -1;
  m_aConversations[0].m_CurrentNode = -1;
  m_aConversations[1].m_FirstNode = -1;
  m_aConversations[1].m_CurrentNode = -1;
  m_aConversations[1].m_pPed = (CPed *)0x0;
  m_aConversations[1].m_LastChange = 0;
  m_aConversations[1].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[2].m_pPed = (CPed *)0x0;
  m_aConversations[2].m_LastChange = 0;
  m_aConversations[2].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[2].m_FirstNode = -1;
  m_aConversations[2].m_CurrentNode = -1;
  m_aConversations[3].m_FirstNode = -1;
  m_aConversations[3].m_CurrentNode = -1;
  m_aConversations[3].m_pPed = (CPed *)0x0;
  m_aConversations[3].m_LastChange = 0;
  m_aConversations[3].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[4].m_FirstNode = -1;
  m_aConversations[4].m_CurrentNode = -1;
  m_aConversations[4].m_pPed = (CPed *)0x0;
  m_aConversations[4].m_LastChange = 0;
  m_aConversations[4].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[5].m_FirstNode = -1;
  m_aConversations[5].m_CurrentNode = -1;
  m_aConversations[5].m_pPed = (CPed *)0x0;
  m_aConversations[5].m_LastChange = 0;
  m_aConversations[5].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[6].m_FirstNode = -1;
  m_aConversations[6].m_CurrentNode = -1;
  m_aConversations[6].m_pPed = (CPed *)0x0;
  m_aConversations[6].m_LastChange = 0;
  m_aConversations[6].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[7].m_FirstNode = -1;
  m_aConversations[7].m_CurrentNode = -1;
  m_aConversations[7].m_pPed = (CPed *)0x0;
  m_aConversations[7].m_LastChange = 0;
  m_aConversations[7].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[8].m_FirstNode = -1;
  m_aConversations[8].m_CurrentNode = -1;
  m_aConversations[8].m_pPed = (CPed *)0x0;
  m_aConversations[8].m_LastChange = 0;
  m_aConversations[8].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[9].m_FirstNode = -1;
  m_aConversations[9].m_CurrentNode = -1;
  m_aConversations[9].m_pPed = (CPed *)0x0;
  m_aConversations[9].m_LastChange = 0;
  m_aConversations[9].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[10].m_FirstNode = -1;
  m_aConversations[10].m_CurrentNode = -1;
  m_aConversations[10].m_pPed = (CPed *)0x0;
  m_aConversations[10].m_LastChange = 0;
  m_aConversations[10].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[0xb].m_FirstNode = -1;
  m_aConversations[0xb].m_CurrentNode = -1;
  m_aConversations[0xb].m_pPed = (CPed *)0x0;
  m_aConversations[0xb].m_LastChange = 0;
  m_aConversations[0xb].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[0xc].m_FirstNode = -1;
  m_aConversations[0xc].m_CurrentNode = -1;
  m_aConversations[0xc].m_pPed = (CPed *)0x0;
  m_aConversations[0xc].m_LastChange = 0;
  m_aConversations[0xc].m_LastTimeWeWereCloseEnough = 0;
  m_aConversations[0xd].m_FirstNode = -1;
  m_aConversations[0xd].m_CurrentNode = -1;
  m_aConversations[0xd].m_pPed = (CPed *)0x0;
  m_aConversations[0xd].m_LastChange = 0;
  m_aConversations[0xd].m_LastTimeWeWereCloseEnough = 0;
  lVar3 = 0;
  do {
                    /* Begin: inline void Clear(CConversationNode * this) */
    lVar2 = lVar3 + 0x18;
    m_aNodes[0].m_Name[lVar3] = '\0';
    pcVar1 = m_aNodes[0].m_Name + lVar3 + 8;
    pcVar1[0] = -1;
    pcVar1[1] = -1;
    pcVar1[2] = -1;
    pcVar1[3] = -1;
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    pcVar1 = m_aNodes[0].m_Name + lVar3 + 0x10;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    lVar3 = lVar2;
  } while (lVar2 != 0x4b0);
  m_bSettingUpConversation = false;
  m_AwkwardSayStatus = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c55bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c55c0` | **COPY** | `(ram, 0xa81080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4c55c0` | **PIECE** | `(ram, 0xa81088, 8)` | `(ram, 0xa8108c, 4), (ram, 0xa81088, 4)` | Concatenate two values into a larger one |
| 3 | `0x4c55c0` | **COPY** | `(ram, 0xa81088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c55c0` | **COPY** | `(ram, 0xa8108c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4c55c4` | **PIECE** | `(ram, 0xa81078, 8)` | `(ram, 0xa8107c, 4), (ram, 0xa81078, 4)` | Concatenate two values into a larger one |
| 6 | `0x4c55c4` | **COPY** | `(ram, 0xa81078, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x4c55c4` | **COPY** | `(ram, 0xa8107c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 8 | `0x4c55c8` | **COPY** | `(ram, 0xa810a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x4c55c8` | **PIECE** | `(ram, 0xa81098, 8)` | `(ram, 0xa8109c, 4), (ram, 0xa81098, 4)` | Concatenate two values into a larger one |
| 10 | `0x4c55c8` | **COPY** | `(ram, 0xa81098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c55c8` | **COPY** | `(ram, 0xa8109c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 12 | `0x4c55cc` | **PIECE** | `(ram, 0xa810a8, 8)` | `(ram, 0xa810ac, 4), (ram, 0xa810a8, 4)` | Concatenate two values into a larger one |
| 13 | `0x4c55cc` | **COPY** | `(ram, 0xa810a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c55cc` | **COPY** | `(ram, 0xa810ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x4c55d0` | **COPY** | `(ram, 0xa810c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4c55d0` | **PIECE** | `(ram, 0xa810c8, 8)` | `(ram, 0xa810cc, 4), (ram, 0xa810c8, 4)` | Concatenate two values into a larger one |
| 17 | `0x4c55d0` | **COPY** | `(ram, 0xa810c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x4c55d0` | **COPY** | `(ram, 0xa810cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c55d4` | **PIECE** | `(ram, 0xa810b8, 8)` | `(ram, 0xa810bc, 4), (ram, 0xa810b8, 4)` | Concatenate two values into a larger one |
| 20 | `0x4c55d4` | **COPY** | `(ram, 0xa810b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x4c55d4` | **COPY** | `(ram, 0xa810bc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 22 | `0x4c55d8` | **COPY** | `(ram, 0xa810e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x4c55d8` | **PIECE** | `(ram, 0xa810d8, 8)` | `(ram, 0xa810dc, 4), (ram, 0xa810d8, 4)` | Concatenate two values into a larger one |
| 24 | `0x4c55d8` | **COPY** | `(ram, 0xa810d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 25 | `0x4c55d8` | **COPY** | `(ram, 0xa810dc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 26 | `0x4c55dc` | **PIECE** | `(ram, 0xa810e8, 8)` | `(ram, 0xa810ec, 4), (ram, 0xa810e8, 4)` | Concatenate two values into a larger one |
| 27 | `0x4c55dc` | **COPY** | `(ram, 0xa810e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x4c55dc` | **COPY** | `(ram, 0xa810ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x4c55e0` | **COPY** | `(ram, 0xa81100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x4c55e0` | **PIECE** | `(ram, 0xa810f8, 8)` | `(ram, 0xa810fc, 4), (ram, 0xa810f8, 4)` | Concatenate two values into a larger one |
| 31 | `0x4c55e0` | **COPY** | `(ram, 0xa810f8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c55e0` | **COPY** | `(ram, 0xa810fc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 33 | `0x4c55e4` | **PIECE** | `(ram, 0xa81108, 8)` | `(ram, 0xa8110c, 4), (ram, 0xa81108, 4)` | Concatenate two values into a larger one |
| 34 | `0x4c55e4` | **COPY** | `(ram, 0xa81108, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x4c55e4` | **COPY** | `(ram, 0xa8110c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4c55e8` | **COPY** | `(ram, 0xa81120, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c55e8` | **PIECE** | `(ram, 0xa81118, 8)` | `(ram, 0xa8111c, 4), (ram, 0xa81118, 4)` | Concatenate two values into a larger one |
| 38 | `0x4c55e8` | **COPY** | `(ram, 0xa81118, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 39 | `0x4c55e8` | **COPY** | `(ram, 0xa8111c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c55ec` | **PIECE** | `(ram, 0xa81128, 8)` | `(ram, 0xa8112c, 4), (ram, 0xa81128, 4)` | Concatenate two values into a larger one |
| 41 | `0x4c55ec` | **COPY** | `(ram, 0xa81128, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x4c55ec` | **COPY** | `(ram, 0xa8112c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x4c55f0` | **COPY** | `(ram, 0xa81140, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x4c55f0` | **PIECE** | `(ram, 0xa81138, 8)` | `(ram, 0xa8113c, 4), (ram, 0xa81138, 4)` | Concatenate two values into a larger one |
| 45 | `0x4c55f0` | **COPY** | `(ram, 0xa81138, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 46 | `0x4c55f0` | **COPY** | `(ram, 0xa8113c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 47 | `0x4c55f4` | **PIECE** | `(ram, 0xa81148, 8)` | `(ram, 0xa8114c, 4), (ram, 0xa81148, 4)` | Concatenate two values into a larger one |
| 48 | `0x4c55f4` | **COPY** | `(ram, 0xa81148, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x4c55f4` | **COPY** | `(ram, 0xa8114c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x4c55f8` | **COPY** | `(ram, 0xa81160, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x4c55f8` | **PIECE** | `(ram, 0xa81158, 8)` | `(ram, 0xa8115c, 4), (ram, 0xa81158, 4)` | Concatenate two values into a larger one |
| 52 | `0x4c55f8` | **COPY** | `(ram, 0xa81158, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x4c55f8` | **COPY** | `(ram, 0xa8115c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 54 | `0x4c55fc` | **PIECE** | `(ram, 0xa81168, 8)` | `(ram, 0xa8116c, 4), (ram, 0xa81168, 4)` | Concatenate two values into a larger one |
| 55 | `0x4c55fc` | **COPY** | `(ram, 0xa81168, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x4c55fc` | **COPY** | `(ram, 0xa8116c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x4c5600` | **COPY** | `(ram, 0xa81180, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x4c5600` | **PIECE** | `(ram, 0xa81178, 8)` | `(ram, 0xa8117c, 4), (ram, 0xa81178, 4)` | Concatenate two values into a larger one |
| 59 | `0x4c5600` | **COPY** | `(ram, 0xa81178, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 60 | `0x4c5600` | **COPY** | `(ram, 0xa8117c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 61 | `0x4c5604` | **PIECE** | `(ram, 0xa81188, 8)` | `(ram, 0xa8118c, 4), (ram, 0xa81188, 4)` | Concatenate two values into a larger one |
| 62 | `0x4c5604` | **COPY** | `(ram, 0xa81188, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x4c5604` | **COPY** | `(ram, 0xa8118c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x4c5608` | **COPY** | `(ram, 0xa811a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x4c5608` | **PIECE** | `(ram, 0xa81198, 8)` | `(ram, 0xa8119c, 4), (ram, 0xa81198, 4)` | Concatenate two values into a larger one |
| 66 | `0x4c5608` | **COPY** | `(ram, 0xa81198, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 67 | `0x4c5608` | **COPY** | `(ram, 0xa8119c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 68 | `0x4c560c` | **PIECE** | `(ram, 0xa811a8, 8)` | `(ram, 0xa811ac, 4), (ram, 0xa811a8, 4)` | Concatenate two values into a larger one |
| 69 | `0x4c560c` | **COPY** | `(ram, 0xa811a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x4c560c` | **COPY** | `(ram, 0xa811ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x4c5610` | **COPY** | `(ram, 0xa811c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x4c5610` | **PIECE** | `(ram, 0xa811b8, 8)` | `(ram, 0xa811bc, 4), (ram, 0xa811b8, 4)` | Concatenate two values into a larger one |
| 73 | `0x4c5610` | **COPY** | `(ram, 0xa811b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 74 | `0x4c5610` | **COPY** | `(ram, 0xa811bc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 75 | `0x4c5614` | **PIECE** | `(ram, 0xa811c8, 8)` | `(ram, 0xa811cc, 4), (ram, 0xa811c8, 4)` | Concatenate two values into a larger one |
| 76 | `0x4c5614` | **COPY** | `(ram, 0xa811c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x4c5614` | **COPY** | `(ram, 0xa811cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x4c5618` | **COPY** | `(ram, 0xa811e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x4c5618` | **PIECE** | `(ram, 0xa811d8, 8)` | `(ram, 0xa811dc, 4), (ram, 0xa811d8, 4)` | Concatenate two values into a larger one |
| 80 | `0x4c5618` | **COPY** | `(ram, 0xa811d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x4c5618` | **COPY** | `(ram, 0xa811dc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 82 | `0x4c561c` | **PIECE** | `(ram, 0xa811e8, 8)` | `(ram, 0xa811ec, 4), (ram, 0xa811e8, 4)` | Concatenate two values into a larger one |
| 83 | `0x4c561c` | **COPY** | `(ram, 0xa811e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x4c561c` | **COPY** | `(ram, 0xa811ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x4c5620` | **COPY** | `(ram, 0xa81200, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x4c5620` | **PIECE** | `(ram, 0xa811f8, 8)` | `(ram, 0xa811fc, 4), (ram, 0xa811f8, 4)` | Concatenate two values into a larger one |
| 87 | `0x4c5620` | **COPY** | `(ram, 0xa811f8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 88 | `0x4c5620` | **COPY** | `(ram, 0xa811fc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 89 | `0x4c5624` | **PIECE** | `(ram, 0xa81208, 8)` | `(ram, 0xa8120c, 4), (ram, 0xa81208, 4)` | Concatenate two values into a larger one |
| 90 | `0x4c5624` | **COPY** | `(ram, 0xa81208, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x4c5624` | **COPY** | `(ram, 0xa8120c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x4c5628` | **COPY** | `(ram, 0xa81220, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x4c5628` | **PIECE** | `(ram, 0xa81218, 8)` | `(ram, 0xa8121c, 4), (ram, 0xa81218, 4)` | Concatenate two values into a larger one |
| 94 | `0x4c5628` | **COPY** | `(ram, 0xa81218, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 95 | `0x4c5628` | **COPY** | `(ram, 0xa8121c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 96 | `0x4c562c` | **PIECE** | `(ram, 0xa81228, 8)` | `(ram, 0xa8122c, 4), (ram, 0xa81228, 4)` | Concatenate two values into a larger one |
| 97 | `0x4c562c` | **COPY** | `(ram, 0xa81228, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x4c562c` | **COPY** | `(ram, 0xa8122c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x4c5630` | **COPY** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 100 | `0x4c5634` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000f0, 8), (unique, 0x100000f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81078, 8)` | `(ram, 0xa81078, 8), (ram, 0xa81078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (ram, 0xa81080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81088, 8)` | `(ram, 0xa81088, 8), (ram, 0xa81088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81098, 8)` | `(ram, 0xa81098, 8), (ram, 0xa81098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (ram, 0xa810a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa810a8, 8)` | `(ram, 0xa810a8, 8), (ram, 0xa810a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa810b8, 8)` | `(ram, 0xa810b8, 8), (ram, 0xa810b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (ram, 0xa810c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa810c8, 8)` | `(ram, 0xa810c8, 8), (ram, 0xa810c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa810d8, 8)` | `(ram, 0xa810d8, 8), (ram, 0xa810d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (ram, 0xa810e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa810e8, 8)` | `(ram, 0xa810e8, 8), (ram, 0xa810e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa810f8, 8)` | `(ram, 0xa810f8, 8), (ram, 0xa810f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (ram, 0xa81100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81108, 8)` | `(ram, 0xa81108, 8), (ram, 0xa81108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81118, 8)` | `(ram, 0xa81118, 8), (ram, 0xa81118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (ram, 0xa81120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81128, 8)` | `(ram, 0xa81128, 8), (ram, 0xa81128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81138, 8)` | `(ram, 0xa81138, 8), (ram, 0xa81138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (ram, 0xa81140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81148, 8)` | `(ram, 0xa81148, 8), (ram, 0xa81148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81158, 8)` | `(ram, 0xa81158, 8), (ram, 0xa81158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (ram, 0xa81160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81168, 8)` | `(ram, 0xa81168, 8), (ram, 0xa81168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81178, 8)` | `(ram, 0xa81178, 8), (ram, 0xa81178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (ram, 0xa81180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81188, 8)` | `(ram, 0xa81188, 8), (ram, 0xa81188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81198, 8)` | `(ram, 0xa81198, 8), (ram, 0xa81198, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (ram, 0xa811a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa811a8, 8)` | `(ram, 0xa811a8, 8), (ram, 0xa811a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa811b8, 8)` | `(ram, 0xa811b8, 8), (ram, 0xa811b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (ram, 0xa811c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa811c8, 8)` | `(ram, 0xa811c8, 8), (ram, 0xa811c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa811d8, 8)` | `(ram, 0xa811d8, 8), (ram, 0xa811d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (ram, 0xa811e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa811e8, 8)` | `(ram, 0xa811e8, 8), (ram, 0xa811e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa811f8, 8)` | `(ram, 0xa811f8, 8), (ram, 0xa811f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (ram, 0xa81200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81208, 8)` | `(ram, 0xa81208, 8), (ram, 0xa81208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81218, 8)` | `(ram, 0xa81218, 8), (ram, 0xa81218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (ram, 0xa81220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4c5634` | **MULTIEQUAL** | `(ram, 0xa81228, 8)` | `(ram, 0xa81228, 8), (ram, 0xa81228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4c5634` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4c5634` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4c5634` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4c5638` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 147 | `0x4c563c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4b0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x4c5640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81078, 8)` | `(ram, 0xa81078, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81088, 8)` | `(ram, 0xa81088, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81098, 8)` | `(ram, 0xa81098, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c5640` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c5640` | **INDIRECT** | `(ram, 0xa810a8, 8)` | `(ram, 0xa810a8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c5640` | **INDIRECT** | `(ram, 0xa810b8, 8)` | `(ram, 0xa810b8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c5640` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c5640` | **INDIRECT** | `(ram, 0xa810c8, 8)` | `(ram, 0xa810c8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c5640` | **INDIRECT** | `(ram, 0xa810d8, 8)` | `(ram, 0xa810d8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c5640` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c5640` | **INDIRECT** | `(ram, 0xa810e8, 8)` | `(ram, 0xa810e8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c5640` | **INDIRECT** | `(ram, 0xa810f8, 8)` | `(ram, 0xa810f8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81108, 8)` | `(ram, 0xa81108, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81118, 8)` | `(ram, 0xa81118, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81128, 8)` | `(ram, 0xa81128, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81138, 8)` | `(ram, 0xa81138, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81148, 8)` | `(ram, 0xa81148, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81158, 8)` | `(ram, 0xa81158, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81168, 8)` | `(ram, 0xa81168, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81178, 8)` | `(ram, 0xa81178, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81188, 8)` | `(ram, 0xa81188, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81198, 8)` | `(ram, 0xa81198, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c5640` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4c5640` | **INDIRECT** | `(ram, 0xa811a8, 8)` | `(ram, 0xa811a8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c5640` | **INDIRECT** | `(ram, 0xa811b8, 8)` | `(ram, 0xa811b8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c5640` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c5640` | **INDIRECT** | `(ram, 0xa811c8, 8)` | `(ram, 0xa811c8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c5640` | **INDIRECT** | `(ram, 0xa811d8, 8)` | `(ram, 0xa811d8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c5640` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4c5640` | **INDIRECT** | `(ram, 0xa811e8, 8)` | `(ram, 0xa811e8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4c5640` | **INDIRECT** | `(ram, 0xa811f8, 8)` | `(ram, 0xa811f8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81208, 8)` | `(ram, 0xa81208, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81218, 8)` | `(ram, 0xa81218, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c5640` | **INDIRECT** | `(ram, 0xa81228, 8)` | `(ram, 0xa81228, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xff, 1)` | Store value to memory address |
| 192 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 193 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81078, 8)` | `(ram, 0xa81078, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81078, 8)` | `(ram, 0xa81078, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81088, 8)` | `(ram, 0xa81088, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81088, 8)` | `(ram, 0xa81088, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81098, 8)` | `(ram, 0xa81098, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81098, 8)` | `(ram, 0xa81098, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810a8, 8)` | `(ram, 0xa810a8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810a8, 8)` | `(ram, 0xa810a8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810b8, 8)` | `(ram, 0xa810b8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810b8, 8)` | `(ram, 0xa810b8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810c8, 8)` | `(ram, 0xa810c8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810c8, 8)` | `(ram, 0xa810c8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810d8, 8)` | `(ram, 0xa810d8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810d8, 8)` | `(ram, 0xa810d8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810e8, 8)` | `(ram, 0xa810e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810e8, 8)` | `(ram, 0xa810e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810f8, 8)` | `(ram, 0xa810f8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c5644` | **INDIRECT** | `(ram, 0xa810f8, 8)` | `(ram, 0xa810f8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81108, 8)` | `(ram, 0xa81108, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81108, 8)` | `(ram, 0xa81108, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81118, 8)` | `(ram, 0xa81118, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81118, 8)` | `(ram, 0xa81118, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81128, 8)` | `(ram, 0xa81128, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81128, 8)` | `(ram, 0xa81128, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81138, 8)` | `(ram, 0xa81138, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81138, 8)` | `(ram, 0xa81138, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81148, 8)` | `(ram, 0xa81148, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81148, 8)` | `(ram, 0xa81148, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81158, 8)` | `(ram, 0xa81158, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81158, 8)` | `(ram, 0xa81158, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81168, 8)` | `(ram, 0xa81168, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81168, 8)` | `(ram, 0xa81168, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81178, 8)` | `(ram, 0xa81178, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81178, 8)` | `(ram, 0xa81178, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81188, 8)` | `(ram, 0xa81188, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81188, 8)` | `(ram, 0xa81188, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81198, 8)` | `(ram, 0xa81198, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81198, 8)` | `(ram, 0xa81198, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811a8, 8)` | `(ram, 0xa811a8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811a8, 8)` | `(ram, 0xa811a8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811b8, 8)` | `(ram, 0xa811b8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811b8, 8)` | `(ram, 0xa811b8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811c8, 8)` | `(ram, 0xa811c8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811c8, 8)` | `(ram, 0xa811c8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811d8, 8)` | `(ram, 0xa811d8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811d8, 8)` | `(ram, 0xa811d8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811e8, 8)` | `(ram, 0xa811e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811e8, 8)` | `(ram, 0xa811e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811f8, 8)` | `(ram, 0xa811f8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4c5644` | **INDIRECT** | `(ram, 0xa811f8, 8)` | `(ram, 0xa811f8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81208, 8)` | `(ram, 0xa81208, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81208, 8)` | `(ram, 0xa81208, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81218, 8)` | `(ram, 0xa81218, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81218, 8)` | `(ram, 0xa81218, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81228, 8)` | `(ram, 0xa81228, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4c5644` | **INDIRECT** | `(ram, 0xa81228, 8)` | `(ram, 0xa81228, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4c5644` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4c5644` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4c5644` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 280 | `0x4c5644` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 281 | `0x4c5644` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4c5644` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x4c5644` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4c5644` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000060, 8), (unique, 0x10000048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x4c5644` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x4c5644` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0xef00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4c5644` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0xef00, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x4c5644` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0xef00, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x4c5644` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0xef00, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4c5644` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0xef00, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x4c5644` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0xef00, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x4c5644` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0xef00, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0xff, 1)` | Store value to memory address |
| 294 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xff, 1)` | Store value to memory address |
| 295 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xff, 1)` | Store value to memory address |
| 296 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1)` | Store value to memory address |
| 297 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1)` | Store value to memory address |
| 298 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 299 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 300 | `0x4c5644` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x4c5644` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x74100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x4c5644` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x74100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4c5644` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x74100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x4c5644` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x74100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x4c5644` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x74100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4c5644` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x74100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4c5644` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x74100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 309 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 310 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 311 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 312 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 313 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 314 | `0x4c5644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 315 | `0x4c5648` | **CBRANCH** | `` | `(ram, 0x4c5634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x4c5648` | **COPY** | `(unique, 0x100000f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 317 | `0x4c565c` | **COPY** | `(ram, 0xa81238, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 318 | `0x4c5660` | **COPY** | `(ram, 0xa8124c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x4c5664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 320 | `0x4c5664` | **COPY** | `(ram, 0xa81078, 8)` | `(ram, 0xa81078, 8)` | Direct copy/assignment of a value |
| 321 | `0x4c5664` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 322 | `0x4c5664` | **COPY** | `(ram, 0xa81088, 8)` | `(ram, 0xa81088, 8)` | Direct copy/assignment of a value |
| 323 | `0x4c5664` | **COPY** | `(ram, 0xa81098, 8)` | `(ram, 0xa81098, 8)` | Direct copy/assignment of a value |
| 324 | `0x4c5664` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 325 | `0x4c5664` | **COPY** | `(ram, 0xa810a8, 8)` | `(ram, 0xa810a8, 8)` | Direct copy/assignment of a value |
| 326 | `0x4c5664` | **COPY** | `(ram, 0xa810b8, 8)` | `(ram, 0xa810b8, 8)` | Direct copy/assignment of a value |
| 327 | `0x4c5664` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 328 | `0x4c5664` | **COPY** | `(ram, 0xa810c8, 8)` | `(ram, 0xa810c8, 8)` | Direct copy/assignment of a value |
| 329 | `0x4c5664` | **COPY** | `(ram, 0xa810d8, 8)` | `(ram, 0xa810d8, 8)` | Direct copy/assignment of a value |
| 330 | `0x4c5664` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 331 | `0x4c5664` | **COPY** | `(ram, 0xa810e8, 8)` | `(ram, 0xa810e8, 8)` | Direct copy/assignment of a value |
| 332 | `0x4c5664` | **COPY** | `(ram, 0xa810f8, 8)` | `(ram, 0xa810f8, 8)` | Direct copy/assignment of a value |
| 333 | `0x4c5664` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 334 | `0x4c5664` | **COPY** | `(ram, 0xa81108, 8)` | `(ram, 0xa81108, 8)` | Direct copy/assignment of a value |
| 335 | `0x4c5664` | **COPY** | `(ram, 0xa81118, 8)` | `(ram, 0xa81118, 8)` | Direct copy/assignment of a value |
| 336 | `0x4c5664` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 337 | `0x4c5664` | **COPY** | `(ram, 0xa81128, 8)` | `(ram, 0xa81128, 8)` | Direct copy/assignment of a value |
| 338 | `0x4c5664` | **COPY** | `(ram, 0xa81138, 8)` | `(ram, 0xa81138, 8)` | Direct copy/assignment of a value |
| 339 | `0x4c5664` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 340 | `0x4c5664` | **COPY** | `(ram, 0xa81148, 8)` | `(ram, 0xa81148, 8)` | Direct copy/assignment of a value |
| 341 | `0x4c5664` | **COPY** | `(ram, 0xa81158, 8)` | `(ram, 0xa81158, 8)` | Direct copy/assignment of a value |
| 342 | `0x4c5664` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 343 | `0x4c5664` | **COPY** | `(ram, 0xa81168, 8)` | `(ram, 0xa81168, 8)` | Direct copy/assignment of a value |
| 344 | `0x4c5664` | **COPY** | `(ram, 0xa81178, 8)` | `(ram, 0xa81178, 8)` | Direct copy/assignment of a value |
| 345 | `0x4c5664` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 346 | `0x4c5664` | **COPY** | `(ram, 0xa81188, 8)` | `(ram, 0xa81188, 8)` | Direct copy/assignment of a value |
| 347 | `0x4c5664` | **COPY** | `(ram, 0xa81198, 8)` | `(ram, 0xa81198, 8)` | Direct copy/assignment of a value |
| 348 | `0x4c5664` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 349 | `0x4c5664` | **COPY** | `(ram, 0xa811a8, 8)` | `(ram, 0xa811a8, 8)` | Direct copy/assignment of a value |
| 350 | `0x4c5664` | **COPY** | `(ram, 0xa811b8, 8)` | `(ram, 0xa811b8, 8)` | Direct copy/assignment of a value |
| 351 | `0x4c5664` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 352 | `0x4c5664` | **COPY** | `(ram, 0xa811c8, 8)` | `(ram, 0xa811c8, 8)` | Direct copy/assignment of a value |
| 353 | `0x4c5664` | **COPY** | `(ram, 0xa811d8, 8)` | `(ram, 0xa811d8, 8)` | Direct copy/assignment of a value |
| 354 | `0x4c5664` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 355 | `0x4c5664` | **COPY** | `(ram, 0xa811e8, 8)` | `(ram, 0xa811e8, 8)` | Direct copy/assignment of a value |
| 356 | `0x4c5664` | **COPY** | `(ram, 0xa811f8, 8)` | `(ram, 0xa811f8, 8)` | Direct copy/assignment of a value |
| 357 | `0x4c5664` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |
| 358 | `0x4c5664` | **COPY** | `(ram, 0xa81208, 8)` | `(ram, 0xa81208, 8)` | Direct copy/assignment of a value |
| 359 | `0x4c5664` | **COPY** | `(ram, 0xa81218, 8)` | `(ram, 0xa81218, 8)` | Direct copy/assignment of a value |
| 360 | `0x4c5664` | **COPY** | `(ram, 0xa81220, 8)` | `(ram, 0xa81220, 8)` | Direct copy/assignment of a value |
| 361 | `0x4c5664` | **COPY** | `(ram, 0xa81228, 8)` | `(ram, 0xa81228, 8)` | Direct copy/assignment of a value |
| 362 | `0x4c5664` | **COPY** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1)` | Direct copy/assignment of a value |
| 363 | `0x4c5664` | **COPY** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x100000f0, 8) | ? | — | 226 | 576 | 350 |
| lVar3 | (unique, 0x100000f8, 8) | ? | — | 226 | 577 | 351 |
| lVar3 | (register, 0x4040, 8) | ? | — | 159 | 457 | 298 |
| pcVar1 | (unique, 0xef00, 8) | ? | — | 459 | 553 | 94 |
| pcVar1 | (unique, 0x74100, 8) | ? | — | 461 | 568 | 107 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 159 | 577 | 418 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x4c5634 | PTRADD@0x4c5634, INT_ADD@0x4c5638, INT_ADD@0x4c5644, INT_ADD@0x4c5644 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 30

## Decompiler AST

Nodes: 732 | Edges: 731

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c55a8 | — |
| block_1 | BlockNode | B1 | 0x4c5634 | — |
| block_2 | BlockNode | B2 | 0x4c564c | — |
| stmt_0 | StmtNode | assignment | 0x4c55bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c55c0 | 1 |
| expr_3 | ExprNode | (ram, 0xa81080, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c55c0 | 2 |
| expr_5 | ExprNode | (ram, 0xa81088, 8) (ram, 0xa8108c, 4), (ram, 0xa81088, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c55c0 | 3 |
| expr_7 | ExprNode | (ram, 0xa81088, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c55c0 | 4 |
| expr_9 | ExprNode | (ram, 0xa8108c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c55c4 | 5 |
| expr_11 | ExprNode | (ram, 0xa81078, 8) (ram, 0xa8107c, 4), (ram, 0xa81078, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c55c4 | 6 |
| expr_13 | ExprNode | (ram, 0xa81078, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c55c4 | 7 |
| expr_15 | ExprNode | (ram, 0xa8107c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c55c8 | 8 |
| expr_17 | ExprNode | (ram, 0xa810a0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c55c8 | 9 |
| expr_19 | ExprNode | (ram, 0xa81098, 8) (ram, 0xa8109c, 4), (ram, 0xa81098, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c55c8 | 10 |
| expr_21 | ExprNode | (ram, 0xa81098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c55c8 | 11 |
| expr_23 | ExprNode | (ram, 0xa8109c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c55cc | 12 |
| expr_25 | ExprNode | (ram, 0xa810a8, 8) (ram, 0xa810ac, 4), (ram, 0xa810a8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c55cc | 13 |
| expr_27 | ExprNode | (ram, 0xa810a8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c55cc | 14 |
| expr_29 | ExprNode | (ram, 0xa810ac, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c55d0 | 15 |
| expr_31 | ExprNode | (ram, 0xa810c0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c55d0 | 16 |
| expr_33 | ExprNode | (ram, 0xa810c8, 8) (ram, 0xa810cc, 4), (ram, 0xa810c8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c55d0 | 17 |
| expr_35 | ExprNode | (ram, 0xa810c8, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c55d0 | 18 |
| expr_37 | ExprNode | (ram, 0xa810cc, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c55d4 | 19 |
| expr_39 | ExprNode | (ram, 0xa810b8, 8) (ram, 0xa810bc, 4), (ram, 0xa810b8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c55d4 | 20 |
| expr_41 | ExprNode | (ram, 0xa810b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c55d4 | 21 |
| expr_43 | ExprNode | (ram, 0xa810bc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c55d8 | 22 |
| expr_45 | ExprNode | (ram, 0xa810e0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c55d8 | 23 |
| expr_47 | ExprNode | (ram, 0xa810d8, 8) (ram, 0xa810dc, 4), (ram, 0xa810d8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c55d8 | 24 |
| expr_49 | ExprNode | (ram, 0xa810d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c55d8 | 25 |
| expr_51 | ExprNode | (ram, 0xa810dc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c55dc | 26 |
| expr_53 | ExprNode | (ram, 0xa810e8, 8) (ram, 0xa810ec, 4), (ram, 0xa810e8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c55dc | 27 |
| expr_55 | ExprNode | (ram, 0xa810e8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c55dc | 28 |
| expr_57 | ExprNode | (ram, 0xa810ec, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c55e0 | 29 |
| expr_59 | ExprNode | (ram, 0xa81100, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c55e0 | 30 |
| expr_61 | ExprNode | (ram, 0xa810f8, 8) (ram, 0xa810fc, 4), (ram, 0xa810f8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c55e0 | 31 |
| expr_63 | ExprNode | (ram, 0xa810f8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c55e0 | 32 |
| expr_65 | ExprNode | (ram, 0xa810fc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c55e4 | 33 |
| expr_67 | ExprNode | (ram, 0xa81108, 8) (ram, 0xa8110c, 4), (ram, 0xa81108, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c55e4 | 34 |
| expr_69 | ExprNode | (ram, 0xa81108, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c55e4 | 35 |
| expr_71 | ExprNode | (ram, 0xa8110c, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c55e8 | 36 |
| expr_73 | ExprNode | (ram, 0xa81120, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c55e8 | 37 |
| expr_75 | ExprNode | (ram, 0xa81118, 8) (ram, 0xa8111c, 4), (ram, 0xa81118, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c55e8 | 38 |
| expr_77 | ExprNode | (ram, 0xa81118, 4) (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c55e8 | 39 |
| expr_79 | ExprNode | (ram, 0xa8111c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c55ec | 40 |
| expr_81 | ExprNode | (ram, 0xa81128, 8) (ram, 0xa8112c, 4), (ram, 0xa81128, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c55ec | 41 |
| expr_83 | ExprNode | (ram, 0xa81128, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c55ec | 42 |
| expr_85 | ExprNode | (ram, 0xa8112c, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c55f0 | 43 |
| expr_87 | ExprNode | (ram, 0xa81140, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c55f0 | 44 |
| expr_89 | ExprNode | (ram, 0xa81138, 8) (ram, 0xa8113c, 4), (ram, 0xa81138, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c55f0 | 45 |
| expr_91 | ExprNode | (ram, 0xa81138, 4) (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c55f0 | 46 |
| expr_93 | ExprNode | (ram, 0xa8113c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c55f4 | 47 |
| expr_95 | ExprNode | (ram, 0xa81148, 8) (ram, 0xa8114c, 4), (ram, 0xa81148, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c55f4 | 48 |
| expr_97 | ExprNode | (ram, 0xa81148, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c55f4 | 49 |
| expr_99 | ExprNode | (ram, 0xa8114c, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c55f8 | 50 |
| expr_101 | ExprNode | (ram, 0xa81160, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c55f8 | 51 |
| expr_103 | ExprNode | (ram, 0xa81158, 8) (ram, 0xa8115c, 4), (ram, 0xa81158, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c55f8 | 52 |
| expr_105 | ExprNode | (ram, 0xa81158, 4) (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c55f8 | 53 |
| expr_107 | ExprNode | (ram, 0xa8115c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c55fc | 54 |
| expr_109 | ExprNode | (ram, 0xa81168, 8) (ram, 0xa8116c, 4), (ram, 0xa81168, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c55fc | 55 |
| expr_111 | ExprNode | (ram, 0xa81168, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c55fc | 56 |
| expr_113 | ExprNode | (ram, 0xa8116c, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c5600 | 57 |
| expr_115 | ExprNode | (ram, 0xa81180, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c5600 | 58 |
| expr_117 | ExprNode | (ram, 0xa81178, 8) (ram, 0xa8117c, 4), (ram, 0xa81178, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c5600 | 59 |
| expr_119 | ExprNode | (ram, 0xa81178, 4) (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c5600 | 60 |
| expr_121 | ExprNode | (ram, 0xa8117c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c5604 | 61 |
| expr_123 | ExprNode | (ram, 0xa81188, 8) (ram, 0xa8118c, 4), (ram, 0xa81188, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c5604 | 62 |
| expr_125 | ExprNode | (ram, 0xa81188, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c5604 | 63 |
| expr_127 | ExprNode | (ram, 0xa8118c, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c5608 | 64 |
| expr_129 | ExprNode | (ram, 0xa811a0, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c5608 | 65 |
| expr_131 | ExprNode | (ram, 0xa81198, 8) (ram, 0xa8119c, 4), (ram, 0xa81198, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c5608 | 66 |
| expr_133 | ExprNode | (ram, 0xa81198, 4) (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c5608 | 67 |
| expr_135 | ExprNode | (ram, 0xa8119c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c560c | 68 |
| expr_137 | ExprNode | (ram, 0xa811a8, 8) (ram, 0xa811ac, 4), (ram, 0xa811a8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c560c | 69 |
| expr_139 | ExprNode | (ram, 0xa811a8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c560c | 70 |
| expr_141 | ExprNode | (ram, 0xa811ac, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c5610 | 71 |
| expr_143 | ExprNode | (ram, 0xa811c0, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c5610 | 72 |
| expr_145 | ExprNode | (ram, 0xa811b8, 8) (ram, 0xa811bc, 4), (ram, 0xa811b8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c5610 | 73 |
| expr_147 | ExprNode | (ram, 0xa811b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c5610 | 74 |
| expr_149 | ExprNode | (ram, 0xa811bc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c5614 | 75 |
| expr_151 | ExprNode | (ram, 0xa811c8, 8) (ram, 0xa811cc, 4), (ram, 0xa811c8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c5614 | 76 |
| expr_153 | ExprNode | (ram, 0xa811c8, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c5614 | 77 |
| expr_155 | ExprNode | (ram, 0xa811cc, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c5618 | 78 |
| expr_157 | ExprNode | (ram, 0xa811e0, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c5618 | 79 |
| expr_159 | ExprNode | (ram, 0xa811d8, 8) (ram, 0xa811dc, 4), (ram, 0xa811d8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c5618 | 80 |
| expr_161 | ExprNode | (ram, 0xa811d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c5618 | 81 |
| expr_163 | ExprNode | (ram, 0xa811dc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c561c | 82 |
| expr_165 | ExprNode | (ram, 0xa811e8, 8) (ram, 0xa811ec, 4), (ram, 0xa811e8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c561c | 83 |
| expr_167 | ExprNode | (ram, 0xa811e8, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c561c | 84 |
| expr_169 | ExprNode | (ram, 0xa811ec, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c5620 | 85 |
| expr_171 | ExprNode | (ram, 0xa81200, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c5620 | 86 |
| expr_173 | ExprNode | (ram, 0xa811f8, 8) (ram, 0xa811fc, 4), (ram, 0xa811f8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c5620 | 87 |
| expr_175 | ExprNode | (ram, 0xa811f8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c5620 | 88 |
| expr_177 | ExprNode | (ram, 0xa811fc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c5624 | 89 |
| expr_179 | ExprNode | (ram, 0xa81208, 8) (ram, 0xa8120c, 4), (ram, 0xa81208, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c5624 | 90 |
| expr_181 | ExprNode | (ram, 0xa81208, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c5624 | 91 |
| expr_183 | ExprNode | (ram, 0xa8120c, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c5628 | 92 |
| expr_185 | ExprNode | (ram, 0xa81220, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c5628 | 93 |
| expr_187 | ExprNode | (ram, 0xa81218, 8) (ram, 0xa8121c, 4), (ram, 0xa81218, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c5628 | 94 |
| expr_189 | ExprNode | (ram, 0xa81218, 4) (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c5628 | 95 |
| expr_191 | ExprNode | (ram, 0xa8121c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c562c | 96 |
| expr_193 | ExprNode | (ram, 0xa81228, 8) (ram, 0xa8122c, 4), (ram, 0xa81228, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c562c | 97 |
| expr_195 | ExprNode | (ram, 0xa81228, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c562c | 98 |
| expr_197 | ExprNode | (ram, 0xa8122c, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c5630 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c5634 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f0, 8), (unique, 0x100000f8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c5634 | 101 |
| expr_203 | ExprNode | (ram, 0xa81078, 8) (ram, 0xa81078, 8), (ram, 0xa81078, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c5634 | 102 |
| expr_205 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (ram, 0xa81080, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c5634 | 103 |
| expr_207 | ExprNode | (ram, 0xa81088, 8) (ram, 0xa81088, 8), (ram, 0xa81088, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c5634 | 104 |
| expr_209 | ExprNode | (ram, 0xa81098, 8) (ram, 0xa81098, 8), (ram, 0xa81098, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c5634 | 105 |
| expr_211 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c5634 | 106 |
| expr_213 | ExprNode | (ram, 0xa810a8, 8) (ram, 0xa810a8, 8), (ram, 0xa810a8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c5634 | 107 |
| expr_215 | ExprNode | (ram, 0xa810b8, 8) (ram, 0xa810b8, 8), (ram, 0xa810b8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c5634 | 108 |
| expr_217 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c5634 | 109 |
| expr_219 | ExprNode | (ram, 0xa810c8, 8) (ram, 0xa810c8, 8), (ram, 0xa810c8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c5634 | 110 |
| expr_221 | ExprNode | (ram, 0xa810d8, 8) (ram, 0xa810d8, 8), (ram, 0xa810d8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c5634 | 111 |
| expr_223 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c5634 | 112 |
| expr_225 | ExprNode | (ram, 0xa810e8, 8) (ram, 0xa810e8, 8), (ram, 0xa810e8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c5634 | 113 |
| expr_227 | ExprNode | (ram, 0xa810f8, 8) (ram, 0xa810f8, 8), (ram, 0xa810f8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c5634 | 114 |
| expr_229 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (ram, 0xa81100, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c5634 | 115 |
| expr_231 | ExprNode | (ram, 0xa81108, 8) (ram, 0xa81108, 8), (ram, 0xa81108, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c5634 | 116 |
| expr_233 | ExprNode | (ram, 0xa81118, 8) (ram, 0xa81118, 8), (ram, 0xa81118, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c5634 | 117 |
| expr_235 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (ram, 0xa81120, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c5634 | 118 |
| expr_237 | ExprNode | (ram, 0xa81128, 8) (ram, 0xa81128, 8), (ram, 0xa81128, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c5634 | 119 |
| expr_239 | ExprNode | (ram, 0xa81138, 8) (ram, 0xa81138, 8), (ram, 0xa81138, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c5634 | 120 |
| expr_241 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (ram, 0xa81140, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c5634 | 121 |
| expr_243 | ExprNode | (ram, 0xa81148, 8) (ram, 0xa81148, 8), (ram, 0xa81148, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c5634 | 122 |
| expr_245 | ExprNode | (ram, 0xa81158, 8) (ram, 0xa81158, 8), (ram, 0xa81158, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c5634 | 123 |
| expr_247 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (ram, 0xa81160, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c5634 | 124 |
| expr_249 | ExprNode | (ram, 0xa81168, 8) (ram, 0xa81168, 8), (ram, 0xa81168, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c5634 | 125 |
| expr_251 | ExprNode | (ram, 0xa81178, 8) (ram, 0xa81178, 8), (ram, 0xa81178, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c5634 | 126 |
| expr_253 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (ram, 0xa81180, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c5634 | 127 |
| expr_255 | ExprNode | (ram, 0xa81188, 8) (ram, 0xa81188, 8), (ram, 0xa81188, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c5634 | 128 |
| expr_257 | ExprNode | (ram, 0xa81198, 8) (ram, 0xa81198, 8), (ram, 0xa81198, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c5634 | 129 |
| expr_259 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c5634 | 130 |
| expr_261 | ExprNode | (ram, 0xa811a8, 8) (ram, 0xa811a8, 8), (ram, 0xa811a8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c5634 | 131 |
| expr_263 | ExprNode | (ram, 0xa811b8, 8) (ram, 0xa811b8, 8), (ram, 0xa811b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c5634 | 132 |
| expr_265 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c5634 | 133 |
| expr_267 | ExprNode | (ram, 0xa811c8, 8) (ram, 0xa811c8, 8), (ram, 0xa811c8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c5634 | 134 |
| expr_269 | ExprNode | (ram, 0xa811d8, 8) (ram, 0xa811d8, 8), (ram, 0xa811d8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c5634 | 135 |
| expr_271 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c5634 | 136 |
| expr_273 | ExprNode | (ram, 0xa811e8, 8) (ram, 0xa811e8, 8), (ram, 0xa811e8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c5634 | 137 |
| expr_275 | ExprNode | (ram, 0xa811f8, 8) (ram, 0xa811f8, 8), (ram, 0xa811f8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c5634 | 138 |
| expr_277 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (ram, 0xa81200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c5634 | 139 |
| expr_279 | ExprNode | (ram, 0xa81208, 8) (ram, 0xa81208, 8), (ram, 0xa81208, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c5634 | 140 |
| expr_281 | ExprNode | (ram, 0xa81218, 8) (ram, 0xa81218, 8), (ram, 0xa81218, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c5634 | 141 |
| expr_283 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (ram, 0xa81220, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c5634 | 142 |
| expr_285 | ExprNode | (ram, 0xa81228, 8) (ram, 0xa81228, 8), (ram, 0xa81228, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c5634 | 143 |
| expr_287 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c5634 | 144 |
| expr_289 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c5634 | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_292 | StmtNode | assignment | 0x4c5638 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c563c | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4b0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x4c5640 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c5640 | 149 |
| expr_299 | ExprNode | (ram, 0xa81078, 8) (ram, 0xa81078, 8), (const, 0xb0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c5640 | 150 |
| expr_301 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0xb0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c5640 | 151 |
| expr_303 | ExprNode | (ram, 0xa81088, 8) (ram, 0xa81088, 8), (const, 0xb0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c5640 | 152 |
| expr_305 | ExprNode | (ram, 0xa81098, 8) (ram, 0xa81098, 8), (const, 0xb0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c5640 | 153 |
| expr_307 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0xb0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c5640 | 154 |
| expr_309 | ExprNode | (ram, 0xa810a8, 8) (ram, 0xa810a8, 8), (const, 0xb0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c5640 | 155 |
| expr_311 | ExprNode | (ram, 0xa810b8, 8) (ram, 0xa810b8, 8), (const, 0xb0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c5640 | 156 |
| expr_313 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0xb0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c5640 | 157 |
| expr_315 | ExprNode | (ram, 0xa810c8, 8) (ram, 0xa810c8, 8), (const, 0xb0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c5640 | 158 |
| expr_317 | ExprNode | (ram, 0xa810d8, 8) (ram, 0xa810d8, 8), (const, 0xb0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c5640 | 159 |
| expr_319 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0xb0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c5640 | 160 |
| expr_321 | ExprNode | (ram, 0xa810e8, 8) (ram, 0xa810e8, 8), (const, 0xb0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c5640 | 161 |
| expr_323 | ExprNode | (ram, 0xa810f8, 8) (ram, 0xa810f8, 8), (const, 0xb0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c5640 | 162 |
| expr_325 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0xb0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c5640 | 163 |
| expr_327 | ExprNode | (ram, 0xa81108, 8) (ram, 0xa81108, 8), (const, 0xb0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c5640 | 164 |
| expr_329 | ExprNode | (ram, 0xa81118, 8) (ram, 0xa81118, 8), (const, 0xb0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c5640 | 165 |
| expr_331 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0xb0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c5640 | 166 |
| expr_333 | ExprNode | (ram, 0xa81128, 8) (ram, 0xa81128, 8), (const, 0xb0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c5640 | 167 |
| expr_335 | ExprNode | (ram, 0xa81138, 8) (ram, 0xa81138, 8), (const, 0xb0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c5640 | 168 |
| expr_337 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0xb0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c5640 | 169 |
| expr_339 | ExprNode | (ram, 0xa81148, 8) (ram, 0xa81148, 8), (const, 0xb0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c5640 | 170 |
| expr_341 | ExprNode | (ram, 0xa81158, 8) (ram, 0xa81158, 8), (const, 0xb0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c5640 | 171 |
| expr_343 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0xb0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c5640 | 172 |
| expr_345 | ExprNode | (ram, 0xa81168, 8) (ram, 0xa81168, 8), (const, 0xb0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c5640 | 173 |
| expr_347 | ExprNode | (ram, 0xa81178, 8) (ram, 0xa81178, 8), (const, 0xb0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c5640 | 174 |
| expr_349 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0xb0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c5640 | 175 |
| expr_351 | ExprNode | (ram, 0xa81188, 8) (ram, 0xa81188, 8), (const, 0xb0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c5640 | 176 |
| expr_353 | ExprNode | (ram, 0xa81198, 8) (ram, 0xa81198, 8), (const, 0xb0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c5640 | 177 |
| expr_355 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0xb0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c5640 | 178 |
| expr_357 | ExprNode | (ram, 0xa811a8, 8) (ram, 0xa811a8, 8), (const, 0xb0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c5640 | 179 |
| expr_359 | ExprNode | (ram, 0xa811b8, 8) (ram, 0xa811b8, 8), (const, 0xb0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c5640 | 180 |
| expr_361 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0xb0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c5640 | 181 |
| expr_363 | ExprNode | (ram, 0xa811c8, 8) (ram, 0xa811c8, 8), (const, 0xb0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c5640 | 182 |
| expr_365 | ExprNode | (ram, 0xa811d8, 8) (ram, 0xa811d8, 8), (const, 0xb0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c5640 | 183 |
| expr_367 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0xb0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c5640 | 184 |
| expr_369 | ExprNode | (ram, 0xa811e8, 8) (ram, 0xa811e8, 8), (const, 0xb0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c5640 | 185 |
| expr_371 | ExprNode | (ram, 0xa811f8, 8) (ram, 0xa811f8, 8), (const, 0xb0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c5640 | 186 |
| expr_373 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0xb0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c5640 | 187 |
| expr_375 | ExprNode | (ram, 0xa81208, 8) (ram, 0xa81208, 8), (const, 0xb0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c5640 | 188 |
| expr_377 | ExprNode | (ram, 0xa81218, 8) (ram, 0xa81218, 8), (const, 0xb0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c5640 | 189 |
| expr_379 | ExprNode | (ram, 0xa81220, 8) (ram, 0xa81220, 8), (const, 0xb0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c5640 | 190 |
| expr_381 | ExprNode | (ram, 0xa81228, 8) (ram, 0xa81228, 8), (const, 0xb0, 4) | — | — |
| stmt_382 | StmtNode | store | 0x4c5644 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xff, 1) | — | — |
| stmt_384 | StmtNode | store | 0x4c5644 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c5644 | 193 |
| expr_387 | ExprNode | (ram, 0xa81078, 8) (ram, 0xa81078, 8), (const, 0xb5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c5644 | 194 |
| expr_389 | ExprNode | (ram, 0xa81078, 8) (ram, 0xa81078, 8), (const, 0xb7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c5644 | 195 |
| expr_391 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0xb5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c5644 | 196 |
| expr_393 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0xb7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c5644 | 197 |
| expr_395 | ExprNode | (ram, 0xa81088, 8) (ram, 0xa81088, 8), (const, 0xb5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c5644 | 198 |
| expr_397 | ExprNode | (ram, 0xa81088, 8) (ram, 0xa81088, 8), (const, 0xb7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c5644 | 199 |
| expr_399 | ExprNode | (ram, 0xa81098, 8) (ram, 0xa81098, 8), (const, 0xb5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c5644 | 200 |
| expr_401 | ExprNode | (ram, 0xa81098, 8) (ram, 0xa81098, 8), (const, 0xb7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c5644 | 201 |
| expr_403 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0xb5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c5644 | 202 |
| expr_405 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0xb7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c5644 | 203 |
| expr_407 | ExprNode | (ram, 0xa810a8, 8) (ram, 0xa810a8, 8), (const, 0xb5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c5644 | 204 |
| expr_409 | ExprNode | (ram, 0xa810a8, 8) (ram, 0xa810a8, 8), (const, 0xb7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c5644 | 205 |
| expr_411 | ExprNode | (ram, 0xa810b8, 8) (ram, 0xa810b8, 8), (const, 0xb5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c5644 | 206 |
| expr_413 | ExprNode | (ram, 0xa810b8, 8) (ram, 0xa810b8, 8), (const, 0xb7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c5644 | 207 |
| expr_415 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0xb5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c5644 | 208 |
| expr_417 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0xb7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c5644 | 209 |
| expr_419 | ExprNode | (ram, 0xa810c8, 8) (ram, 0xa810c8, 8), (const, 0xb5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c5644 | 210 |
| expr_421 | ExprNode | (ram, 0xa810c8, 8) (ram, 0xa810c8, 8), (const, 0xb7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c5644 | 211 |
| expr_423 | ExprNode | (ram, 0xa810d8, 8) (ram, 0xa810d8, 8), (const, 0xb5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c5644 | 212 |
| expr_425 | ExprNode | (ram, 0xa810d8, 8) (ram, 0xa810d8, 8), (const, 0xb7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c5644 | 213 |
| expr_427 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0xb5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c5644 | 214 |
| expr_429 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0xb7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c5644 | 215 |
| expr_431 | ExprNode | (ram, 0xa810e8, 8) (ram, 0xa810e8, 8), (const, 0xb5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c5644 | 216 |
| expr_433 | ExprNode | (ram, 0xa810e8, 8) (ram, 0xa810e8, 8), (const, 0xb7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c5644 | 217 |
| expr_435 | ExprNode | (ram, 0xa810f8, 8) (ram, 0xa810f8, 8), (const, 0xb5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c5644 | 218 |
| expr_437 | ExprNode | (ram, 0xa810f8, 8) (ram, 0xa810f8, 8), (const, 0xb7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c5644 | 219 |
| expr_439 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0xb5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c5644 | 220 |
| expr_441 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0xb7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c5644 | 221 |
| expr_443 | ExprNode | (ram, 0xa81108, 8) (ram, 0xa81108, 8), (const, 0xb5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c5644 | 222 |
| expr_445 | ExprNode | (ram, 0xa81108, 8) (ram, 0xa81108, 8), (const, 0xb7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c5644 | 223 |
| expr_447 | ExprNode | (ram, 0xa81118, 8) (ram, 0xa81118, 8), (const, 0xb5, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c5644 | 224 |
| expr_449 | ExprNode | (ram, 0xa81118, 8) (ram, 0xa81118, 8), (const, 0xb7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c5644 | 225 |
| expr_451 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0xb5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c5644 | 226 |
| expr_453 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0xb7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c5644 | 227 |
| expr_455 | ExprNode | (ram, 0xa81128, 8) (ram, 0xa81128, 8), (const, 0xb5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c5644 | 228 |
| expr_457 | ExprNode | (ram, 0xa81128, 8) (ram, 0xa81128, 8), (const, 0xb7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c5644 | 229 |
| expr_459 | ExprNode | (ram, 0xa81138, 8) (ram, 0xa81138, 8), (const, 0xb5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4c5644 | 230 |
| expr_461 | ExprNode | (ram, 0xa81138, 8) (ram, 0xa81138, 8), (const, 0xb7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4c5644 | 231 |
| expr_463 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0xb5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4c5644 | 232 |
| expr_465 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0xb7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c5644 | 233 |
| expr_467 | ExprNode | (ram, 0xa81148, 8) (ram, 0xa81148, 8), (const, 0xb5, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c5644 | 234 |
| expr_469 | ExprNode | (ram, 0xa81148, 8) (ram, 0xa81148, 8), (const, 0xb7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4c5644 | 235 |
| expr_471 | ExprNode | (ram, 0xa81158, 8) (ram, 0xa81158, 8), (const, 0xb5, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4c5644 | 236 |
| expr_473 | ExprNode | (ram, 0xa81158, 8) (ram, 0xa81158, 8), (const, 0xb7, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4c5644 | 237 |
| expr_475 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0xb5, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4c5644 | 238 |
| expr_477 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0xb7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4c5644 | 239 |
| expr_479 | ExprNode | (ram, 0xa81168, 8) (ram, 0xa81168, 8), (const, 0xb5, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4c5644 | 240 |
| expr_481 | ExprNode | (ram, 0xa81168, 8) (ram, 0xa81168, 8), (const, 0xb7, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4c5644 | 241 |
| expr_483 | ExprNode | (ram, 0xa81178, 8) (ram, 0xa81178, 8), (const, 0xb5, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4c5644 | 242 |
| expr_485 | ExprNode | (ram, 0xa81178, 8) (ram, 0xa81178, 8), (const, 0xb7, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x4c5644 | 243 |
| expr_487 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0xb5, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x4c5644 | 244 |
| expr_489 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0xb7, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x4c5644 | 245 |
| expr_491 | ExprNode | (ram, 0xa81188, 8) (ram, 0xa81188, 8), (const, 0xb5, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x4c5644 | 246 |
| expr_493 | ExprNode | (ram, 0xa81188, 8) (ram, 0xa81188, 8), (const, 0xb7, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x4c5644 | 247 |
| expr_495 | ExprNode | (ram, 0xa81198, 8) (ram, 0xa81198, 8), (const, 0xb5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c55bc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4c55c0 | (ram, 0xa81080, 8) = copy((const, 0x0, 8)) | (ram, 0xa81080, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4c55c0 | (ram, 0xa81088, 8) = piece((ram, 0xa8108c, 4), (ram, 0xa81088, 4)) | (ram, 0xa81088, 8) | (ram, 0xa8108c, 4), (ram, 0xa81088, 4) | inferred |
| 3 | 0x4c55c0 | (ram, 0xa81088, 4) = copy((const, 0x0, 4)) | (ram, 0xa81088, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4c55c0 | (ram, 0xa8108c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8108c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4c55c4 | (ram, 0xa81078, 8) = piece((ram, 0xa8107c, 4), (ram, 0xa81078, 4)) | (ram, 0xa81078, 8) | (ram, 0xa8107c, 4), (ram, 0xa81078, 4) | inferred |
| 6 | 0x4c55c4 | (ram, 0xa81078, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa81078, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x4c55c4 | (ram, 0xa8107c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa8107c, 4) | (const, 0xffffffff, 4) | inferred |
| 8 | 0x4c55c8 | (ram, 0xa810a0, 8) = copy((const, 0x0, 8)) | (ram, 0xa810a0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x4c55c8 | (ram, 0xa81098, 8) = piece((ram, 0xa8109c, 4), (ram, 0xa81098, 4)) | (ram, 0xa81098, 8) | (ram, 0xa8109c, 4), (ram, 0xa81098, 4) | inferred |
| 10 | 0x4c55c8 | (ram, 0xa81098, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa81098, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x4c55c8 | (ram, 0xa8109c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa8109c, 4) | (const, 0xffffffff, 4) | inferred |
| 12 | 0x4c55cc | (ram, 0xa810a8, 8) = piece((ram, 0xa810ac, 4), (ram, 0xa810a8, 4)) | (ram, 0xa810a8, 8) | (ram, 0xa810ac, 4), (ram, 0xa810a8, 4) | inferred |
| 13 | 0x4c55cc | (ram, 0xa810a8, 4) = copy((const, 0x0, 4)) | (ram, 0xa810a8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4c55cc | (ram, 0xa810ac, 4) = copy((const, 0x0, 4)) | (ram, 0xa810ac, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x4c55d0 | (ram, 0xa810c0, 8) = copy((const, 0x0, 8)) | (ram, 0xa810c0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4c55d0 | (ram, 0xa810c8, 8) = piece((ram, 0xa810cc, 4), (ram, 0xa810c8, 4)) | (ram, 0xa810c8, 8) | (ram, 0xa810cc, 4), (ram, 0xa810c8, 4) | inferred |
| 17 | 0x4c55d0 | (ram, 0xa810c8, 4) = copy((const, 0x0, 4)) | (ram, 0xa810c8, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x4c55d0 | (ram, 0xa810cc, 4) = copy((const, 0x0, 4)) | (ram, 0xa810cc, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x4c55d4 | (ram, 0xa810b8, 8) = piece((ram, 0xa810bc, 4), (ram, 0xa810b8, 4)) | (ram, 0xa810b8, 8) | (ram, 0xa810bc, 4), (ram, 0xa810b8, 4) | inferred |
| 20 | 0x4c55d4 | (ram, 0xa810b8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa810b8, 4) | (const, 0xffffffff, 4) | inferred |
| 21 | 0x4c55d4 | (ram, 0xa810bc, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa810bc, 4) | (const, 0xffffffff, 4) | inferred |
| 22 | 0x4c55d8 | (ram, 0xa810e0, 8) = copy((const, 0x0, 8)) | (ram, 0xa810e0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x4c55d8 | (ram, 0xa810d8, 8) = piece((ram, 0xa810dc, 4), (ram, 0xa810d8, 4)) | (ram, 0xa810d8, 8) | (ram, 0xa810dc, 4), (ram, 0xa810d8, 4) | inferred |
| 24 | 0x4c55d8 | (ram, 0xa810d8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa810d8, 4) | (const, 0xffffffff, 4) | inferred |
| 25 | 0x4c55d8 | (ram, 0xa810dc, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa810dc, 4) | (const, 0xffffffff, 4) | inferred |
| 26 | 0x4c55dc | (ram, 0xa810e8, 8) = piece((ram, 0xa810ec, 4), (ram, 0xa810e8, 4)) | (ram, 0xa810e8, 8) | (ram, 0xa810ec, 4), (ram, 0xa810e8, 4) | inferred |
| 27 | 0x4c55dc | (ram, 0xa810e8, 4) = copy((const, 0x0, 4)) | (ram, 0xa810e8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x4c55dc | (ram, 0xa810ec, 4) = copy((const, 0x0, 4)) | (ram, 0xa810ec, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x4c55e0 | (ram, 0xa81100, 8) = copy((const, 0x0, 8)) | (ram, 0xa81100, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x4c55e0 | (ram, 0xa810f8, 8) = piece((ram, 0xa810fc, 4), (ram, 0xa810f8, 4)) | (ram, 0xa810f8, 8) | (ram, 0xa810fc, 4), (ram, 0xa810f8, 4) | inferred |
| 31 | 0x4c55e0 | (ram, 0xa810f8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa810f8, 4) | (const, 0xffffffff, 4) | inferred |
| 32 | 0x4c55e0 | (ram, 0xa810fc, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa810fc, 4) | (const, 0xffffffff, 4) | inferred |
| 33 | 0x4c55e4 | (ram, 0xa81108, 8) = piece((ram, 0xa8110c, 4), (ram, 0xa81108, 4)) | (ram, 0xa81108, 8) | (ram, 0xa8110c, 4), (ram, 0xa81108, 4) | inferred |
| 34 | 0x4c55e4 | (ram, 0xa81108, 4) = copy((const, 0x0, 4)) | (ram, 0xa81108, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x4c55e4 | (ram, 0xa8110c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8110c, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x4c55e8 | (ram, 0xa81120, 8) = copy((const, 0x0, 8)) | (ram, 0xa81120, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x4c55e8 | (ram, 0xa81118, 8) = piece((ram, 0xa8111c, 4), (ram, 0xa81118, 4)) | (ram, 0xa81118, 8) | (ram, 0xa8111c, 4), (ram, 0xa81118, 4) | inferred |
| 38 | 0x4c55e8 | (ram, 0xa81118, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa81118, 4) | (const, 0xffffffff, 4) | inferred |
| 39 | 0x4c55e8 | (ram, 0xa8111c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa8111c, 4) | (const, 0xffffffff, 4) | inferred |
| 40 | 0x4c55ec | (ram, 0xa81128, 8) = piece((ram, 0xa8112c, 4), (ram, 0xa81128, 4)) | (ram, 0xa81128, 8) | (ram, 0xa8112c, 4), (ram, 0xa81128, 4) | inferred |
| 41 | 0x4c55ec | (ram, 0xa81128, 4) = copy((const, 0x0, 4)) | (ram, 0xa81128, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x4c55ec | (ram, 0xa8112c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8112c, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x4c55f0 | (ram, 0xa81140, 8) = copy((const, 0x0, 8)) | (ram, 0xa81140, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x4c55f0 | (ram, 0xa81138, 8) = piece((ram, 0xa8113c, 4), (ram, 0xa81138, 4)) | (ram, 0xa81138, 8) | (ram, 0xa8113c, 4), (ram, 0xa81138, 4) | inferred |
| 45 | 0x4c55f0 | (ram, 0xa81138, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa81138, 4) | (const, 0xffffffff, 4) | inferred |
| 46 | 0x4c55f0 | (ram, 0xa8113c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa8113c, 4) | (const, 0xffffffff, 4) | inferred |
| 47 | 0x4c55f4 | (ram, 0xa81148, 8) = piece((ram, 0xa8114c, 4), (ram, 0xa81148, 4)) | (ram, 0xa81148, 8) | (ram, 0xa8114c, 4), (ram, 0xa81148, 4) | inferred |
| 48 | 0x4c55f4 | (ram, 0xa81148, 4) = copy((const, 0x0, 4)) | (ram, 0xa81148, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x4c55f4 | (ram, 0xa8114c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8114c, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x4c55f8 | (ram, 0xa81160, 8) = copy((const, 0x0, 8)) | (ram, 0xa81160, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x4c55f8 | (ram, 0xa81158, 8) = piece((ram, 0xa8115c, 4), (ram, 0xa81158, 4)) | (ram, 0xa81158, 8) | (ram, 0xa8115c, 4), (ram, 0xa81158, 4) | inferred |
| 52 | 0x4c55f8 | (ram, 0xa81158, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa81158, 4) | (const, 0xffffffff, 4) | inferred |
| 53 | 0x4c55f8 | (ram, 0xa8115c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa8115c, 4) | (const, 0xffffffff, 4) | inferred |
| 54 | 0x4c55fc | (ram, 0xa81168, 8) = piece((ram, 0xa8116c, 4), (ram, 0xa81168, 4)) | (ram, 0xa81168, 8) | (ram, 0xa8116c, 4), (ram, 0xa81168, 4) | inferred |
| 55 | 0x4c55fc | (ram, 0xa81168, 4) = copy((const, 0x0, 4)) | (ram, 0xa81168, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x4c55fc | (ram, 0xa8116c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8116c, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x4c5600 | (ram, 0xa81180, 8) = copy((const, 0x0, 8)) | (ram, 0xa81180, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x4c5600 | (ram, 0xa81178, 8) = piece((ram, 0xa8117c, 4), (ram, 0xa81178, 4)) | (ram, 0xa81178, 8) | (ram, 0xa8117c, 4), (ram, 0xa81178, 4) | inferred |
| 59 | 0x4c5600 | (ram, 0xa81178, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa81178, 4) | (const, 0xffffffff, 4) | inferred |
| 60 | 0x4c5600 | (ram, 0xa8117c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa8117c, 4) | (const, 0xffffffff, 4) | inferred |
| 61 | 0x4c5604 | (ram, 0xa81188, 8) = piece((ram, 0xa8118c, 4), (ram, 0xa81188, 4)) | (ram, 0xa81188, 8) | (ram, 0xa8118c, 4), (ram, 0xa81188, 4) | inferred |
| 62 | 0x4c5604 | (ram, 0xa81188, 4) = copy((const, 0x0, 4)) | (ram, 0xa81188, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x4c5604 | (ram, 0xa8118c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8118c, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x4c5608 | (ram, 0xa811a0, 8) = copy((const, 0x0, 8)) | (ram, 0xa811a0, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x4c5608 | (ram, 0xa81198, 8) = piece((ram, 0xa8119c, 4), (ram, 0xa81198, 4)) | (ram, 0xa81198, 8) | (ram, 0xa8119c, 4), (ram, 0xa81198, 4) | inferred |
| 66 | 0x4c5608 | (ram, 0xa81198, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa81198, 4) | (const, 0xffffffff, 4) | inferred |
| 67 | 0x4c5608 | (ram, 0xa8119c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa8119c, 4) | (const, 0xffffffff, 4) | inferred |
| 68 | 0x4c560c | (ram, 0xa811a8, 8) = piece((ram, 0xa811ac, 4), (ram, 0xa811a8, 4)) | (ram, 0xa811a8, 8) | (ram, 0xa811ac, 4), (ram, 0xa811a8, 4) | inferred |
| 69 | 0x4c560c | (ram, 0xa811a8, 4) = copy((const, 0x0, 4)) | (ram, 0xa811a8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x4c560c | (ram, 0xa811ac, 4) = copy((const, 0x0, 4)) | (ram, 0xa811ac, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x4c5610 | (ram, 0xa811c0, 8) = copy((const, 0x0, 8)) | (ram, 0xa811c0, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x4c5610 | (ram, 0xa811b8, 8) = piece((ram, 0xa811bc, 4), (ram, 0xa811b8, 4)) | (ram, 0xa811b8, 8) | (ram, 0xa811bc, 4), (ram, 0xa811b8, 4) | inferred |
| 73 | 0x4c5610 | (ram, 0xa811b8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa811b8, 4) | (const, 0xffffffff, 4) | inferred |
| 74 | 0x4c5610 | (ram, 0xa811bc, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa811bc, 4) | (const, 0xffffffff, 4) | inferred |
| 75 | 0x4c5614 | (ram, 0xa811c8, 8) = piece((ram, 0xa811cc, 4), (ram, 0xa811c8, 4)) | (ram, 0xa811c8, 8) | (ram, 0xa811cc, 4), (ram, 0xa811c8, 4) | inferred |
| 76 | 0x4c5614 | (ram, 0xa811c8, 4) = copy((const, 0x0, 4)) | (ram, 0xa811c8, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x4c5614 | (ram, 0xa811cc, 4) = copy((const, 0x0, 4)) | (ram, 0xa811cc, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x4c5618 | (ram, 0xa811e0, 8) = copy((const, 0x0, 8)) | (ram, 0xa811e0, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x4c5618 | (ram, 0xa811d8, 8) = piece((ram, 0xa811dc, 4), (ram, 0xa811d8, 4)) | (ram, 0xa811d8, 8) | (ram, 0xa811dc, 4), (ram, 0xa811d8, 4) | inferred |
| 80 | 0x4c5618 | (ram, 0xa811d8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa811d8, 4) | (const, 0xffffffff, 4) | inferred |
| 81 | 0x4c5618 | (ram, 0xa811dc, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa811dc, 4) | (const, 0xffffffff, 4) | inferred |
| 82 | 0x4c561c | (ram, 0xa811e8, 8) = piece((ram, 0xa811ec, 4), (ram, 0xa811e8, 4)) | (ram, 0xa811e8, 8) | (ram, 0xa811ec, 4), (ram, 0xa811e8, 4) | inferred |
| 83 | 0x4c561c | (ram, 0xa811e8, 4) = copy((const, 0x0, 4)) | (ram, 0xa811e8, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x4c561c | (ram, 0xa811ec, 4) = copy((const, 0x0, 4)) | (ram, 0xa811ec, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x4c5620 | (ram, 0xa81200, 8) = copy((const, 0x0, 8)) | (ram, 0xa81200, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x4c5620 | (ram, 0xa811f8, 8) = piece((ram, 0xa811fc, 4), (ram, 0xa811f8, 4)) | (ram, 0xa811f8, 8) | (ram, 0xa811fc, 4), (ram, 0xa811f8, 4) | inferred |
| 87 | 0x4c5620 | (ram, 0xa811f8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa811f8, 4) | (const, 0xffffffff, 4) | inferred |
| 88 | 0x4c5620 | (ram, 0xa811fc, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa811fc, 4) | (const, 0xffffffff, 4) | inferred |
| 89 | 0x4c5624 | (ram, 0xa81208, 8) = piece((ram, 0xa8120c, 4), (ram, 0xa81208, 4)) | (ram, 0xa81208, 8) | (ram, 0xa8120c, 4), (ram, 0xa81208, 4) | inferred |
| 90 | 0x4c5624 | (ram, 0xa81208, 4) = copy((const, 0x0, 4)) | (ram, 0xa81208, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x4c5624 | (ram, 0xa8120c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8120c, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x4c5628 | (ram, 0xa81220, 8) = copy((const, 0x0, 8)) | (ram, 0xa81220, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x4c5628 | (ram, 0xa81218, 8) = piece((ram, 0xa8121c, 4), (ram, 0xa81218, 4)) | (ram, 0xa81218, 8) | (ram, 0xa8121c, 4), (ram, 0xa81218, 4) | inferred |
| 94 | 0x4c5628 | (ram, 0xa81218, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa81218, 4) | (const, 0xffffffff, 4) | inferred |
| 95 | 0x4c5628 | (ram, 0xa8121c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa8121c, 4) | (const, 0xffffffff, 4) | inferred |
| 96 | 0x4c562c | (ram, 0xa81228, 8) = piece((ram, 0xa8122c, 4), (ram, 0xa81228, 4)) | (ram, 0xa81228, 8) | (ram, 0xa8122c, 4), (ram, 0xa81228, 4) | inferred |
| 97 | 0x4c562c | (ram, 0xa81228, 4) = copy((const, 0x0, 4)) | (ram, 0xa81228, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x4c562c | (ram, 0xa8122c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8122c, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x4c5630 | (unique, 0x100000f0, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x4c5634 | (register, 0x4040, 8) = phi((unique, 0x100000f0, 8), (unique, 0x100000f8, 8)) | (register, 0x4040, 8) | (unique, 0x100000f0, 8), (unique, 0x100000f8, 8) | inferred |
| 101 | 0x4c5634 | (ram, 0xa81078, 8) = phi((ram, 0xa81078, 8), (ram, 0xa81078, 8)) | (ram, 0xa81078, 8) | (ram, 0xa81078, 8), (ram, 0xa81078, 8) | inferred |
| 102 | 0x4c5634 | (ram, 0xa81080, 8) = phi((ram, 0xa81080, 8), (ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (ram, 0xa81080, 8) | inferred |
| 103 | 0x4c5634 | (ram, 0xa81088, 8) = phi((ram, 0xa81088, 8), (ram, 0xa81088, 8)) | (ram, 0xa81088, 8) | (ram, 0xa81088, 8), (ram, 0xa81088, 8) | inferred |
| 104 | 0x4c5634 | (ram, 0xa81098, 8) = phi((ram, 0xa81098, 8), (ram, 0xa81098, 8)) | (ram, 0xa81098, 8) | (ram, 0xa81098, 8), (ram, 0xa81098, 8) | inferred |
| 105 | 0x4c5634 | (ram, 0xa810a0, 8) = phi((ram, 0xa810a0, 8), (ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (ram, 0xa810a0, 8) | inferred |
| 106 | 0x4c5634 | (ram, 0xa810a8, 8) = phi((ram, 0xa810a8, 8), (ram, 0xa810a8, 8)) | (ram, 0xa810a8, 8) | (ram, 0xa810a8, 8), (ram, 0xa810a8, 8) | inferred |
| 107 | 0x4c5634 | (ram, 0xa810b8, 8) = phi((ram, 0xa810b8, 8), (ram, 0xa810b8, 8)) | (ram, 0xa810b8, 8) | (ram, 0xa810b8, 8), (ram, 0xa810b8, 8) | inferred |
| 108 | 0x4c5634 | (ram, 0xa810c0, 8) = phi((ram, 0xa810c0, 8), (ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (ram, 0xa810c0, 8) | inferred |
| 109 | 0x4c5634 | (ram, 0xa810c8, 8) = phi((ram, 0xa810c8, 8), (ram, 0xa810c8, 8)) | (ram, 0xa810c8, 8) | (ram, 0xa810c8, 8), (ram, 0xa810c8, 8) | inferred |
| 110 | 0x4c5634 | (ram, 0xa810d8, 8) = phi((ram, 0xa810d8, 8), (ram, 0xa810d8, 8)) | (ram, 0xa810d8, 8) | (ram, 0xa810d8, 8), (ram, 0xa810d8, 8) | inferred |
| 111 | 0x4c5634 | (ram, 0xa810e0, 8) = phi((ram, 0xa810e0, 8), (ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (ram, 0xa810e0, 8) | inferred |
| 112 | 0x4c5634 | (ram, 0xa810e8, 8) = phi((ram, 0xa810e8, 8), (ram, 0xa810e8, 8)) | (ram, 0xa810e8, 8) | (ram, 0xa810e8, 8), (ram, 0xa810e8, 8) | inferred |
| 113 | 0x4c5634 | (ram, 0xa810f8, 8) = phi((ram, 0xa810f8, 8), (ram, 0xa810f8, 8)) | (ram, 0xa810f8, 8) | (ram, 0xa810f8, 8), (ram, 0xa810f8, 8) | inferred |
| 114 | 0x4c5634 | (ram, 0xa81100, 8) = phi((ram, 0xa81100, 8), (ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (ram, 0xa81100, 8) | inferred |
| 115 | 0x4c5634 | (ram, 0xa81108, 8) = phi((ram, 0xa81108, 8), (ram, 0xa81108, 8)) | (ram, 0xa81108, 8) | (ram, 0xa81108, 8), (ram, 0xa81108, 8) | inferred |
| 116 | 0x4c5634 | (ram, 0xa81118, 8) = phi((ram, 0xa81118, 8), (ram, 0xa81118, 8)) | (ram, 0xa81118, 8) | (ram, 0xa81118, 8), (ram, 0xa81118, 8) | inferred |
| 117 | 0x4c5634 | (ram, 0xa81120, 8) = phi((ram, 0xa81120, 8), (ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (ram, 0xa81120, 8) | inferred |
| 118 | 0x4c5634 | (ram, 0xa81128, 8) = phi((ram, 0xa81128, 8), (ram, 0xa81128, 8)) | (ram, 0xa81128, 8) | (ram, 0xa81128, 8), (ram, 0xa81128, 8) | inferred |
| 119 | 0x4c5634 | (ram, 0xa81138, 8) = phi((ram, 0xa81138, 8), (ram, 0xa81138, 8)) | (ram, 0xa81138, 8) | (ram, 0xa81138, 8), (ram, 0xa81138, 8) | inferred |
| 120 | 0x4c5634 | (ram, 0xa81140, 8) = phi((ram, 0xa81140, 8), (ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (ram, 0xa81140, 8) | inferred |
| 121 | 0x4c5634 | (ram, 0xa81148, 8) = phi((ram, 0xa81148, 8), (ram, 0xa81148, 8)) | (ram, 0xa81148, 8) | (ram, 0xa81148, 8), (ram, 0xa81148, 8) | inferred |
| 122 | 0x4c5634 | (ram, 0xa81158, 8) = phi((ram, 0xa81158, 8), (ram, 0xa81158, 8)) | (ram, 0xa81158, 8) | (ram, 0xa81158, 8), (ram, 0xa81158, 8) | inferred |
| 123 | 0x4c5634 | (ram, 0xa81160, 8) = phi((ram, 0xa81160, 8), (ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (ram, 0xa81160, 8) | inferred |
| 124 | 0x4c5634 | (ram, 0xa81168, 8) = phi((ram, 0xa81168, 8), (ram, 0xa81168, 8)) | (ram, 0xa81168, 8) | (ram, 0xa81168, 8), (ram, 0xa81168, 8) | inferred |
| 125 | 0x4c5634 | (ram, 0xa81178, 8) = phi((ram, 0xa81178, 8), (ram, 0xa81178, 8)) | (ram, 0xa81178, 8) | (ram, 0xa81178, 8), (ram, 0xa81178, 8) | inferred |
| 126 | 0x4c5634 | (ram, 0xa81180, 8) = phi((ram, 0xa81180, 8), (ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (ram, 0xa81180, 8) | inferred |
| 127 | 0x4c5634 | (ram, 0xa81188, 8) = phi((ram, 0xa81188, 8), (ram, 0xa81188, 8)) | (ram, 0xa81188, 8) | (ram, 0xa81188, 8), (ram, 0xa81188, 8) | inferred |
| 128 | 0x4c5634 | (ram, 0xa81198, 8) = phi((ram, 0xa81198, 8), (ram, 0xa81198, 8)) | (ram, 0xa81198, 8) | (ram, 0xa81198, 8), (ram, 0xa81198, 8) | inferred |
| 129 | 0x4c5634 | (ram, 0xa811a0, 8) = phi((ram, 0xa811a0, 8), (ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (ram, 0xa811a0, 8) | inferred |
| 130 | 0x4c5634 | (ram, 0xa811a8, 8) = phi((ram, 0xa811a8, 8), (ram, 0xa811a8, 8)) | (ram, 0xa811a8, 8) | (ram, 0xa811a8, 8), (ram, 0xa811a8, 8) | inferred |
| 131 | 0x4c5634 | (ram, 0xa811b8, 8) = phi((ram, 0xa811b8, 8), (ram, 0xa811b8, 8)) | (ram, 0xa811b8, 8) | (ram, 0xa811b8, 8), (ram, 0xa811b8, 8) | inferred |
| 132 | 0x4c5634 | (ram, 0xa811c0, 8) = phi((ram, 0xa811c0, 8), (ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (ram, 0xa811c0, 8) | inferred |
| 133 | 0x4c5634 | (ram, 0xa811c8, 8) = phi((ram, 0xa811c8, 8), (ram, 0xa811c8, 8)) | (ram, 0xa811c8, 8) | (ram, 0xa811c8, 8), (ram, 0xa811c8, 8) | inferred |
| 134 | 0x4c5634 | (ram, 0xa811d8, 8) = phi((ram, 0xa811d8, 8), (ram, 0xa811d8, 8)) | (ram, 0xa811d8, 8) | (ram, 0xa811d8, 8), (ram, 0xa811d8, 8) | inferred |
| 135 | 0x4c5634 | (ram, 0xa811e0, 8) = phi((ram, 0xa811e0, 8), (ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (ram, 0xa811e0, 8) | inferred |
| 136 | 0x4c5634 | (ram, 0xa811e8, 8) = phi((ram, 0xa811e8, 8), (ram, 0xa811e8, 8)) | (ram, 0xa811e8, 8) | (ram, 0xa811e8, 8), (ram, 0xa811e8, 8) | inferred |
| 137 | 0x4c5634 | (ram, 0xa811f8, 8) = phi((ram, 0xa811f8, 8), (ram, 0xa811f8, 8)) | (ram, 0xa811f8, 8) | (ram, 0xa811f8, 8), (ram, 0xa811f8, 8) | inferred |
| 138 | 0x4c5634 | (ram, 0xa81200, 8) = phi((ram, 0xa81200, 8), (ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (ram, 0xa81200, 8) | inferred |
| 139 | 0x4c5634 | (ram, 0xa81208, 8) = phi((ram, 0xa81208, 8), (ram, 0xa81208, 8)) | (ram, 0xa81208, 8) | (ram, 0xa81208, 8), (ram, 0xa81208, 8) | inferred |
| 140 | 0x4c5634 | (ram, 0xa81218, 8) = phi((ram, 0xa81218, 8), (ram, 0xa81218, 8)) | (ram, 0xa81218, 8) | (ram, 0xa81218, 8), (ram, 0xa81218, 8) | inferred |
| 141 | 0x4c5634 | (ram, 0xa81220, 8) = phi((ram, 0xa81220, 8), (ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (ram, 0xa81220, 8) | inferred |
| 142 | 0x4c5634 | (ram, 0xa81228, 8) = phi((ram, 0xa81228, 8), (ram, 0xa81228, 8)) | (ram, 0xa81228, 8) | (ram, 0xa81228, 8), (ram, 0xa81228, 8) | inferred |
| 143 | 0x4c5634 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 144 | 0x4c5634 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4c5634 | (unique, 0x24100, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 146 | 0x4c5638 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 147 | 0x4c563c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4b0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4b0, 8) | inferred |
| 148 | 0x4c5640 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 149 | 0x4c5640 | (ram, 0xa81078, 8) = indirect((ram, 0xa81078, 8), (const, 0xb0, 4)) | (ram, 0xa81078, 8) | (ram, 0xa81078, 8), (const, 0xb0, 4) | inferred |
| 150 | 0x4c5640 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xb0, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xb0, 4) | inferred |
| 151 | 0x4c5640 | (ram, 0xa81088, 8) = indirect((ram, 0xa81088, 8), (const, 0xb0, 4)) | (ram, 0xa81088, 8) | (ram, 0xa81088, 8), (const, 0xb0, 4) | inferred |
| 152 | 0x4c5640 | (ram, 0xa81098, 8) = indirect((ram, 0xa81098, 8), (const, 0xb0, 4)) | (ram, 0xa81098, 8) | (ram, 0xa81098, 8), (const, 0xb0, 4) | inferred |
| 153 | 0x4c5640 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xb0, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xb0, 4) | inferred |
| 154 | 0x4c5640 | (ram, 0xa810a8, 8) = indirect((ram, 0xa810a8, 8), (const, 0xb0, 4)) | (ram, 0xa810a8, 8) | (ram, 0xa810a8, 8), (const, 0xb0, 4) | inferred |
| 155 | 0x4c5640 | (ram, 0xa810b8, 8) = indirect((ram, 0xa810b8, 8), (const, 0xb0, 4)) | (ram, 0xa810b8, 8) | (ram, 0xa810b8, 8), (const, 0xb0, 4) | inferred |
| 156 | 0x4c5640 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xb0, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xb0, 4) | inferred |
| 157 | 0x4c5640 | (ram, 0xa810c8, 8) = indirect((ram, 0xa810c8, 8), (const, 0xb0, 4)) | (ram, 0xa810c8, 8) | (ram, 0xa810c8, 8), (const, 0xb0, 4) | inferred |
| 158 | 0x4c5640 | (ram, 0xa810d8, 8) = indirect((ram, 0xa810d8, 8), (const, 0xb0, 4)) | (ram, 0xa810d8, 8) | (ram, 0xa810d8, 8), (const, 0xb0, 4) | inferred |
| 159 | 0x4c5640 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xb0, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xb0, 4) | inferred |
| 160 | 0x4c5640 | (ram, 0xa810e8, 8) = indirect((ram, 0xa810e8, 8), (const, 0xb0, 4)) | (ram, 0xa810e8, 8) | (ram, 0xa810e8, 8), (const, 0xb0, 4) | inferred |
| 161 | 0x4c5640 | (ram, 0xa810f8, 8) = indirect((ram, 0xa810f8, 8), (const, 0xb0, 4)) | (ram, 0xa810f8, 8) | (ram, 0xa810f8, 8), (const, 0xb0, 4) | inferred |
| 162 | 0x4c5640 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xb0, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xb0, 4) | inferred |
| 163 | 0x4c5640 | (ram, 0xa81108, 8) = indirect((ram, 0xa81108, 8), (const, 0xb0, 4)) | (ram, 0xa81108, 8) | (ram, 0xa81108, 8), (const, 0xb0, 4) | inferred |
| 164 | 0x4c5640 | (ram, 0xa81118, 8) = indirect((ram, 0xa81118, 8), (const, 0xb0, 4)) | (ram, 0xa81118, 8) | (ram, 0xa81118, 8), (const, 0xb0, 4) | inferred |
| 165 | 0x4c5640 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xb0, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xb0, 4) | inferred |
| 166 | 0x4c5640 | (ram, 0xa81128, 8) = indirect((ram, 0xa81128, 8), (const, 0xb0, 4)) | (ram, 0xa81128, 8) | (ram, 0xa81128, 8), (const, 0xb0, 4) | inferred |
| 167 | 0x4c5640 | (ram, 0xa81138, 8) = indirect((ram, 0xa81138, 8), (const, 0xb0, 4)) | (ram, 0xa81138, 8) | (ram, 0xa81138, 8), (const, 0xb0, 4) | inferred |
| 168 | 0x4c5640 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xb0, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xb0, 4) | inferred |
| 169 | 0x4c5640 | (ram, 0xa81148, 8) = indirect((ram, 0xa81148, 8), (const, 0xb0, 4)) | (ram, 0xa81148, 8) | (ram, 0xa81148, 8), (const, 0xb0, 4) | inferred |
| 170 | 0x4c5640 | (ram, 0xa81158, 8) = indirect((ram, 0xa81158, 8), (const, 0xb0, 4)) | (ram, 0xa81158, 8) | (ram, 0xa81158, 8), (const, 0xb0, 4) | inferred |
| 171 | 0x4c5640 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xb0, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xb0, 4) | inferred |
| 172 | 0x4c5640 | (ram, 0xa81168, 8) = indirect((ram, 0xa81168, 8), (const, 0xb0, 4)) | (ram, 0xa81168, 8) | (ram, 0xa81168, 8), (const, 0xb0, 4) | inferred |
| 173 | 0x4c5640 | (ram, 0xa81178, 8) = indirect((ram, 0xa81178, 8), (const, 0xb0, 4)) | (ram, 0xa81178, 8) | (ram, 0xa81178, 8), (const, 0xb0, 4) | inferred |
| 174 | 0x4c5640 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xb0, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xb0, 4) | inferred |
| 175 | 0x4c5640 | (ram, 0xa81188, 8) = indirect((ram, 0xa81188, 8), (const, 0xb0, 4)) | (ram, 0xa81188, 8) | (ram, 0xa81188, 8), (const, 0xb0, 4) | inferred |
| 176 | 0x4c5640 | (ram, 0xa81198, 8) = indirect((ram, 0xa81198, 8), (const, 0xb0, 4)) | (ram, 0xa81198, 8) | (ram, 0xa81198, 8), (const, 0xb0, 4) | inferred |
| 177 | 0x4c5640 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xb0, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xb0, 4) | inferred |
| 178 | 0x4c5640 | (ram, 0xa811a8, 8) = indirect((ram, 0xa811a8, 8), (const, 0xb0, 4)) | (ram, 0xa811a8, 8) | (ram, 0xa811a8, 8), (const, 0xb0, 4) | inferred |
| 179 | 0x4c5640 | (ram, 0xa811b8, 8) = indirect((ram, 0xa811b8, 8), (const, 0xb0, 4)) | (ram, 0xa811b8, 8) | (ram, 0xa811b8, 8), (const, 0xb0, 4) | inferred |
| 180 | 0x4c5640 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xb0, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xb0, 4) | inferred |
| 181 | 0x4c5640 | (ram, 0xa811c8, 8) = indirect((ram, 0xa811c8, 8), (const, 0xb0, 4)) | (ram, 0xa811c8, 8) | (ram, 0xa811c8, 8), (const, 0xb0, 4) | inferred |
| 182 | 0x4c5640 | (ram, 0xa811d8, 8) = indirect((ram, 0xa811d8, 8), (const, 0xb0, 4)) | (ram, 0xa811d8, 8) | (ram, 0xa811d8, 8), (const, 0xb0, 4) | inferred |
| 183 | 0x4c5640 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xb0, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xb0, 4) | inferred |
| 184 | 0x4c5640 | (ram, 0xa811e8, 8) = indirect((ram, 0xa811e8, 8), (const, 0xb0, 4)) | (ram, 0xa811e8, 8) | (ram, 0xa811e8, 8), (const, 0xb0, 4) | inferred |
| 185 | 0x4c5640 | (ram, 0xa811f8, 8) = indirect((ram, 0xa811f8, 8), (const, 0xb0, 4)) | (ram, 0xa811f8, 8) | (ram, 0xa811f8, 8), (const, 0xb0, 4) | inferred |
| 186 | 0x4c5640 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xb0, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xb0, 4) | inferred |
| 187 | 0x4c5640 | (ram, 0xa81208, 8) = indirect((ram, 0xa81208, 8), (const, 0xb0, 4)) | (ram, 0xa81208, 8) | (ram, 0xa81208, 8), (const, 0xb0, 4) | inferred |
| 188 | 0x4c5640 | (ram, 0xa81218, 8) = indirect((ram, 0xa81218, 8), (const, 0xb0, 4)) | (ram, 0xa81218, 8) | (ram, 0xa81218, 8), (const, 0xb0, 4) | inferred |
| 189 | 0x4c5640 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xb0, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xb0, 4) | inferred |
| 190 | 0x4c5640 | (ram, 0xa81228, 8) = indirect((ram, 0xa81228, 8), (const, 0xb0, 4)) | (ram, 0xa81228, 8) | (ram, 0xa81228, 8), (const, 0xb0, 4) | inferred |
| 191 | 0x4c5644 | *((unique, 0x10000070, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xff, 1) | exact |
| 192 | 0x4c5644 | *((unique, 0x100000b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | exact |
| 193 | 0x4c5644 | (ram, 0xa81078, 8) = indirect((ram, 0xa81078, 8), (const, 0xb5, 4)) | (ram, 0xa81078, 8) | (ram, 0xa81078, 8), (const, 0xb5, 4) | inferred |
| 194 | 0x4c5644 | (ram, 0xa81078, 8) = indirect((ram, 0xa81078, 8), (const, 0xb7, 4)) | (ram, 0xa81078, 8) | (ram, 0xa81078, 8), (const, 0xb7, 4) | inferred |
| 195 | 0x4c5644 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xb5, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xb5, 4) | inferred |
| 196 | 0x4c5644 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xb7, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xb7, 4) | inferred |
| 197 | 0x4c5644 | (ram, 0xa81088, 8) = indirect((ram, 0xa81088, 8), (const, 0xb5, 4)) | (ram, 0xa81088, 8) | (ram, 0xa81088, 8), (const, 0xb5, 4) | inferred |
| 198 | 0x4c5644 | (ram, 0xa81088, 8) = indirect((ram, 0xa81088, 8), (const, 0xb7, 4)) | (ram, 0xa81088, 8) | (ram, 0xa81088, 8), (const, 0xb7, 4) | inferred |
| 199 | 0x4c5644 | (ram, 0xa81098, 8) = indirect((ram, 0xa81098, 8), (const, 0xb5, 4)) | (ram, 0xa81098, 8) | (ram, 0xa81098, 8), (const, 0xb5, 4) | inferred |
| 200 | 0x4c5644 | (ram, 0xa81098, 8) = indirect((ram, 0xa81098, 8), (const, 0xb7, 4)) | (ram, 0xa81098, 8) | (ram, 0xa81098, 8), (const, 0xb7, 4) | inferred |
| 201 | 0x4c5644 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xb5, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xb5, 4) | inferred |
| 202 | 0x4c5644 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xb7, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xb7, 4) | inferred |
| 203 | 0x4c5644 | (ram, 0xa810a8, 8) = indirect((ram, 0xa810a8, 8), (const, 0xb5, 4)) | (ram, 0xa810a8, 8) | (ram, 0xa810a8, 8), (const, 0xb5, 4) | inferred |
| 204 | 0x4c5644 | (ram, 0xa810a8, 8) = indirect((ram, 0xa810a8, 8), (const, 0xb7, 4)) | (ram, 0xa810a8, 8) | (ram, 0xa810a8, 8), (const, 0xb7, 4) | inferred |
| 205 | 0x4c5644 | (ram, 0xa810b8, 8) = indirect((ram, 0xa810b8, 8), (const, 0xb5, 4)) | (ram, 0xa810b8, 8) | (ram, 0xa810b8, 8), (const, 0xb5, 4) | inferred |
| 206 | 0x4c5644 | (ram, 0xa810b8, 8) = indirect((ram, 0xa810b8, 8), (const, 0xb7, 4)) | (ram, 0xa810b8, 8) | (ram, 0xa810b8, 8), (const, 0xb7, 4) | inferred |
| 207 | 0x4c5644 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xb5, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xb5, 4) | inferred |
| 208 | 0x4c5644 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xb7, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xb7, 4) | inferred |
| 209 | 0x4c5644 | (ram, 0xa810c8, 8) = indirect((ram, 0xa810c8, 8), (const, 0xb5, 4)) | (ram, 0xa810c8, 8) | (ram, 0xa810c8, 8), (const, 0xb5, 4) | inferred |
| 210 | 0x4c5644 | (ram, 0xa810c8, 8) = indirect((ram, 0xa810c8, 8), (const, 0xb7, 4)) | (ram, 0xa810c8, 8) | (ram, 0xa810c8, 8), (const, 0xb7, 4) | inferred |
| 211 | 0x4c5644 | (ram, 0xa810d8, 8) = indirect((ram, 0xa810d8, 8), (const, 0xb5, 4)) | (ram, 0xa810d8, 8) | (ram, 0xa810d8, 8), (const, 0xb5, 4) | inferred |
| 212 | 0x4c5644 | (ram, 0xa810d8, 8) = indirect((ram, 0xa810d8, 8), (const, 0xb7, 4)) | (ram, 0xa810d8, 8) | (ram, 0xa810d8, 8), (const, 0xb7, 4) | inferred |
| 213 | 0x4c5644 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xb5, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xb5, 4) | inferred |
| 214 | 0x4c5644 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xb7, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xb7, 4) | inferred |
| 215 | 0x4c5644 | (ram, 0xa810e8, 8) = indirect((ram, 0xa810e8, 8), (const, 0xb5, 4)) | (ram, 0xa810e8, 8) | (ram, 0xa810e8, 8), (const, 0xb5, 4) | inferred |
| 216 | 0x4c5644 | (ram, 0xa810e8, 8) = indirect((ram, 0xa810e8, 8), (const, 0xb7, 4)) | (ram, 0xa810e8, 8) | (ram, 0xa810e8, 8), (const, 0xb7, 4) | inferred |
| 217 | 0x4c5644 | (ram, 0xa810f8, 8) = indirect((ram, 0xa810f8, 8), (const, 0xb5, 4)) | (ram, 0xa810f8, 8) | (ram, 0xa810f8, 8), (const, 0xb5, 4) | inferred |
| 218 | 0x4c5644 | (ram, 0xa810f8, 8) = indirect((ram, 0xa810f8, 8), (const, 0xb7, 4)) | (ram, 0xa810f8, 8) | (ram, 0xa810f8, 8), (const, 0xb7, 4) | inferred |
| 219 | 0x4c5644 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xb5, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xb5, 4) | inferred |
| 220 | 0x4c5644 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xb7, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xb7, 4) | inferred |
| 221 | 0x4c5644 | (ram, 0xa81108, 8) = indirect((ram, 0xa81108, 8), (const, 0xb5, 4)) | (ram, 0xa81108, 8) | (ram, 0xa81108, 8), (const, 0xb5, 4) | inferred |
| 222 | 0x4c5644 | (ram, 0xa81108, 8) = indirect((ram, 0xa81108, 8), (const, 0xb7, 4)) | (ram, 0xa81108, 8) | (ram, 0xa81108, 8), (const, 0xb7, 4) | inferred |
| 223 | 0x4c5644 | (ram, 0xa81118, 8) = indirect((ram, 0xa81118, 8), (const, 0xb5, 4)) | (ram, 0xa81118, 8) | (ram, 0xa81118, 8), (const, 0xb5, 4) | inferred |
| 224 | 0x4c5644 | (ram, 0xa81118, 8) = indirect((ram, 0xa81118, 8), (const, 0xb7, 4)) | (ram, 0xa81118, 8) | (ram, 0xa81118, 8), (const, 0xb7, 4) | inferred |
| 225 | 0x4c5644 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xb5, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xb5, 4) | inferred |
| 226 | 0x4c5644 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xb7, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xb7, 4) | inferred |
| 227 | 0x4c5644 | (ram, 0xa81128, 8) = indirect((ram, 0xa81128, 8), (const, 0xb5, 4)) | (ram, 0xa81128, 8) | (ram, 0xa81128, 8), (const, 0xb5, 4) | inferred |
| 228 | 0x4c5644 | (ram, 0xa81128, 8) = indirect((ram, 0xa81128, 8), (const, 0xb7, 4)) | (ram, 0xa81128, 8) | (ram, 0xa81128, 8), (const, 0xb7, 4) | inferred |
| 229 | 0x4c5644 | (ram, 0xa81138, 8) = indirect((ram, 0xa81138, 8), (const, 0xb5, 4)) | (ram, 0xa81138, 8) | (ram, 0xa81138, 8), (const, 0xb5, 4) | inferred |
| 230 | 0x4c5644 | (ram, 0xa81138, 8) = indirect((ram, 0xa81138, 8), (const, 0xb7, 4)) | (ram, 0xa81138, 8) | (ram, 0xa81138, 8), (const, 0xb7, 4) | inferred |
| 231 | 0x4c5644 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xb5, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xb5, 4) | inferred |
| 232 | 0x4c5644 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xb7, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xb7, 4) | inferred |
| 233 | 0x4c5644 | (ram, 0xa81148, 8) = indirect((ram, 0xa81148, 8), (const, 0xb5, 4)) | (ram, 0xa81148, 8) | (ram, 0xa81148, 8), (const, 0xb5, 4) | inferred |
| 234 | 0x4c5644 | (ram, 0xa81148, 8) = indirect((ram, 0xa81148, 8), (const, 0xb7, 4)) | (ram, 0xa81148, 8) | (ram, 0xa81148, 8), (const, 0xb7, 4) | inferred |
| 235 | 0x4c5644 | (ram, 0xa81158, 8) = indirect((ram, 0xa81158, 8), (const, 0xb5, 4)) | (ram, 0xa81158, 8) | (ram, 0xa81158, 8), (const, 0xb5, 4) | inferred |
| 236 | 0x4c5644 | (ram, 0xa81158, 8) = indirect((ram, 0xa81158, 8), (const, 0xb7, 4)) | (ram, 0xa81158, 8) | (ram, 0xa81158, 8), (const, 0xb7, 4) | inferred |
| 237 | 0x4c5644 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xb5, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xb5, 4) | inferred |
| 238 | 0x4c5644 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xb7, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xb7, 4) | inferred |
| 239 | 0x4c5644 | (ram, 0xa81168, 8) = indirect((ram, 0xa81168, 8), (const, 0xb5, 4)) | (ram, 0xa81168, 8) | (ram, 0xa81168, 8), (const, 0xb5, 4) | inferred |
| 240 | 0x4c5644 | (ram, 0xa81168, 8) = indirect((ram, 0xa81168, 8), (const, 0xb7, 4)) | (ram, 0xa81168, 8) | (ram, 0xa81168, 8), (const, 0xb7, 4) | inferred |
| 241 | 0x4c5644 | (ram, 0xa81178, 8) = indirect((ram, 0xa81178, 8), (const, 0xb5, 4)) | (ram, 0xa81178, 8) | (ram, 0xa81178, 8), (const, 0xb5, 4) | inferred |
| 242 | 0x4c5644 | (ram, 0xa81178, 8) = indirect((ram, 0xa81178, 8), (const, 0xb7, 4)) | (ram, 0xa81178, 8) | (ram, 0xa81178, 8), (const, 0xb7, 4) | inferred |
| 243 | 0x4c5644 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xb5, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xb5, 4) | inferred |
| 244 | 0x4c5644 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xb7, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xb7, 4) | inferred |
| 245 | 0x4c5644 | (ram, 0xa81188, 8) = indirect((ram, 0xa81188, 8), (const, 0xb5, 4)) | (ram, 0xa81188, 8) | (ram, 0xa81188, 8), (const, 0xb5, 4) | inferred |
| 246 | 0x4c5644 | (ram, 0xa81188, 8) = indirect((ram, 0xa81188, 8), (const, 0xb7, 4)) | (ram, 0xa81188, 8) | (ram, 0xa81188, 8), (const, 0xb7, 4) | inferred |
| 247 | 0x4c5644 | (ram, 0xa81198, 8) = indirect((ram, 0xa81198, 8), (const, 0xb5, 4)) | (ram, 0xa81198, 8) | (ram, 0xa81198, 8), (const, 0xb5, 4) | inferred |
| 248 | 0x4c5644 | (ram, 0xa81198, 8) = indirect((ram, 0xa81198, 8), (const, 0xb7, 4)) | (ram, 0xa81198, 8) | (ram, 0xa81198, 8), (const, 0xb7, 4) | inferred |
| 249 | 0x4c5644 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xb5, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xb5, 4) | inferred |
| 250 | 0x4c5644 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xb7, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xb7, 4) | inferred |
| 251 | 0x4c5644 | (ram, 0xa811a8, 8) = indirect((ram, 0xa811a8, 8), (const, 0xb5, 4)) | (ram, 0xa811a8, 8) | (ram, 0xa811a8, 8), (const, 0xb5, 4) | inferred |
| 252 | 0x4c5644 | (ram, 0xa811a8, 8) = indirect((ram, 0xa811a8, 8), (const, 0xb7, 4)) | (ram, 0xa811a8, 8) | (ram, 0xa811a8, 8), (const, 0xb7, 4) | inferred |
| 253 | 0x4c5644 | (ram, 0xa811b8, 8) = indirect((ram, 0xa811b8, 8), (const, 0xb5, 4)) | (ram, 0xa811b8, 8) | (ram, 0xa811b8, 8), (const, 0xb5, 4) | inferred |
| 254 | 0x4c5644 | (ram, 0xa811b8, 8) = indirect((ram, 0xa811b8, 8), (const, 0xb7, 4)) | (ram, 0xa811b8, 8) | (ram, 0xa811b8, 8), (const, 0xb7, 4) | inferred |
| 255 | 0x4c5644 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xb5, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xb5, 4) | inferred |
| 256 | 0x4c5644 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xb7, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xb7, 4) | inferred |
| 257 | 0x4c5644 | (ram, 0xa811c8, 8) = indirect((ram, 0xa811c8, 8), (const, 0xb5, 4)) | (ram, 0xa811c8, 8) | (ram, 0xa811c8, 8), (const, 0xb5, 4) | inferred |
| 258 | 0x4c5644 | (ram, 0xa811c8, 8) = indirect((ram, 0xa811c8, 8), (const, 0xb7, 4)) | (ram, 0xa811c8, 8) | (ram, 0xa811c8, 8), (const, 0xb7, 4) | inferred |
| 259 | 0x4c5644 | (ram, 0xa811d8, 8) = indirect((ram, 0xa811d8, 8), (const, 0xb5, 4)) | (ram, 0xa811d8, 8) | (ram, 0xa811d8, 8), (const, 0xb5, 4) | inferred |
| 260 | 0x4c5644 | (ram, 0xa811d8, 8) = indirect((ram, 0xa811d8, 8), (const, 0xb7, 4)) | (ram, 0xa811d8, 8) | (ram, 0xa811d8, 8), (const, 0xb7, 4) | inferred |
| 261 | 0x4c5644 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xb5, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xb5, 4) | inferred |
| 262 | 0x4c5644 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xb7, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xb7, 4) | inferred |
| 263 | 0x4c5644 | (ram, 0xa811e8, 8) = indirect((ram, 0xa811e8, 8), (const, 0xb5, 4)) | (ram, 0xa811e8, 8) | (ram, 0xa811e8, 8), (const, 0xb5, 4) | inferred |
| 264 | 0x4c5644 | (ram, 0xa811e8, 8) = indirect((ram, 0xa811e8, 8), (const, 0xb7, 4)) | (ram, 0xa811e8, 8) | (ram, 0xa811e8, 8), (const, 0xb7, 4) | inferred |
| 265 | 0x4c5644 | (ram, 0xa811f8, 8) = indirect((ram, 0xa811f8, 8), (const, 0xb5, 4)) | (ram, 0xa811f8, 8) | (ram, 0xa811f8, 8), (const, 0xb5, 4) | inferred |
| 266 | 0x4c5644 | (ram, 0xa811f8, 8) = indirect((ram, 0xa811f8, 8), (const, 0xb7, 4)) | (ram, 0xa811f8, 8) | (ram, 0xa811f8, 8), (const, 0xb7, 4) | inferred |
| 267 | 0x4c5644 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xb5, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xb5, 4) | inferred |
| 268 | 0x4c5644 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xb7, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xb7, 4) | inferred |
| 269 | 0x4c5644 | (ram, 0xa81208, 8) = indirect((ram, 0xa81208, 8), (const, 0xb5, 4)) | (ram, 0xa81208, 8) | (ram, 0xa81208, 8), (const, 0xb5, 4) | inferred |
| 270 | 0x4c5644 | (ram, 0xa81208, 8) = indirect((ram, 0xa81208, 8), (const, 0xb7, 4)) | (ram, 0xa81208, 8) | (ram, 0xa81208, 8), (const, 0xb7, 4) | inferred |
| 271 | 0x4c5644 | (ram, 0xa81218, 8) = indirect((ram, 0xa81218, 8), (const, 0xb5, 4)) | (ram, 0xa81218, 8) | (ram, 0xa81218, 8), (const, 0xb5, 4) | inferred |
| 272 | 0x4c5644 | (ram, 0xa81218, 8) = indirect((ram, 0xa81218, 8), (const, 0xb7, 4)) | (ram, 0xa81218, 8) | (ram, 0xa81218, 8), (const, 0xb7, 4) | inferred |
| 273 | 0x4c5644 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xb5, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xb5, 4) | inferred |
| 274 | 0x4c5644 | (ram, 0xa81220, 8) = indirect((ram, 0xa81220, 8), (const, 0xb7, 4)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8), (const, 0xb7, 4) | inferred |
| 275 | 0x4c5644 | (ram, 0xa81228, 8) = indirect((ram, 0xa81228, 8), (const, 0xb5, 4)) | (ram, 0xa81228, 8) | (ram, 0xa81228, 8), (const, 0xb5, 4) | inferred |
| 276 | 0x4c5644 | (ram, 0xa81228, 8) = indirect((ram, 0xa81228, 8), (const, 0xb7, 4)) | (ram, 0xa81228, 8) | (ram, 0xa81228, 8), (const, 0xb7, 4) | inferred |
| 277 | 0x4c5644 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 278 | 0x4c5644 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 279 | 0x4c5644 | (unique, 0x10000040, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 280 | 0x4c5644 | (unique, 0x10000048, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 281 | 0x4c5644 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4c5644 | (unique, 0xef00, 8) = ptradd((unique, 0x10000050, 8), (unique, 0x10000040, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x10000050, 8), (unique, 0x10000040, 8), (const, 0x1, 8) | inferred |
| 283 | 0x4c5644 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4c5644 | (unique, 0x74100, 8) = ptradd((unique, 0x10000060, 8), (unique, 0x10000048, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x10000060, 8), (unique, 0x10000048, 8), (const, 0x1, 8) | inferred |
| 285 | 0x4c5644 | (unique, 0x10000070, 8) = ptradd((unique, 0xef00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000070, 8) | (unique, 0xef00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 286 | 0x4c5644 | (unique, 0x10000078, 8) = ptradd((unique, 0xef00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000078, 8) | (unique, 0xef00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 287 | 0x4c5644 | (unique, 0x10000080, 8) = ptradd((unique, 0xef00, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000080, 8) | (unique, 0xef00, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 288 | 0x4c5644 | (unique, 0x10000088, 8) = ptradd((unique, 0xef00, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000088, 8) | (unique, 0xef00, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 289 | 0x4c5644 | (unique, 0x10000090, 8) = ptradd((unique, 0xef00, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000090, 8) | (unique, 0xef00, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 290 | 0x4c5644 | (unique, 0x10000098, 8) = ptradd((unique, 0xef00, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000098, 8) | (unique, 0xef00, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 291 | 0x4c5644 | (unique, 0x100000a0, 8) = ptradd((unique, 0xef00, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000a0, 8) | (unique, 0xef00, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 292 | 0x4c5644 | (unique, 0x100000a8, 8) = ptradd((unique, 0xef00, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100000a8, 8) | (unique, 0xef00, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 293 | 0x4c5644 | *((unique, 0x10000078, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0xff, 1) | exact |
| 294 | 0x4c5644 | *((unique, 0x10000080, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xff, 1) | exact |
| 295 | 0x4c5644 | *((unique, 0x10000088, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xff, 1) | exact |
| 296 | 0x4c5644 | *((unique, 0x10000090, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | exact |
| 297 | 0x4c5644 | *((unique, 0x10000098, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1) | exact |
| 298 | 0x4c5644 | *((unique, 0x100000a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | exact |
| 299 | 0x4c5644 | *((unique, 0x100000a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | exact |
| 300 | 0x4c5644 | (unique, 0x100000b0, 8) = ptradd((unique, 0x74100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000b0, 8) | (unique, 0x74100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 301 | 0x4c5644 | (unique, 0x100000b8, 8) = ptradd((unique, 0x74100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000b8, 8) | (unique, 0x74100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 302 | 0x4c5644 | (unique, 0x100000c0, 8) = ptradd((unique, 0x74100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000c0, 8) | (unique, 0x74100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 303 | 0x4c5644 | (unique, 0x100000c8, 8) = ptradd((unique, 0x74100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000c8, 8) | (unique, 0x74100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 304 | 0x4c5644 | (unique, 0x100000d0, 8) = ptradd((unique, 0x74100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100000d0, 8) | (unique, 0x74100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 305 | 0x4c5644 | (unique, 0x100000d8, 8) = ptradd((unique, 0x74100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100000d8, 8) | (unique, 0x74100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 306 | 0x4c5644 | (unique, 0x100000e0, 8) = ptradd((unique, 0x74100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000e0, 8) | (unique, 0x74100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 307 | 0x4c5644 | (unique, 0x100000e8, 8) = ptradd((unique, 0x74100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100000e8, 8) | (unique, 0x74100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 308 | 0x4c5644 | *((unique, 0x100000b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | exact |
| 309 | 0x4c5644 | *((unique, 0x100000c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | exact |
| 310 | 0x4c5644 | *((unique, 0x100000c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | exact |
| 311 | 0x4c5644 | *((unique, 0x100000d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | exact |
| 312 | 0x4c5644 | *((unique, 0x100000d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1) | exact |
| 313 | 0x4c5644 | *((unique, 0x100000e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | exact |
| 314 | 0x4c5644 | *((unique, 0x100000e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 1) | exact |
| 315 | 0x4c5648 | if ((register, 0x108, 1)) goto (ram, 0x4c5634, 1) |  | (ram, 0x4c5634, 1), (register, 0x108, 1) | inferred |
| 316 | 0x4c5648 | (unique, 0x100000f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f8, 8) | (unique, 0x23700, 8) | inferred |
| 317 | 0x4c565c | (ram, 0xa81238, 1) = copy((const, 0x0, 1)) | (ram, 0xa81238, 1) | (const, 0x0, 1) | inferred |
| 318 | 0x4c5660 | (ram, 0xa8124c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8124c, 4) | (const, 0x0, 4) | inferred |
| 319 | 0x4c5664 | return  |  | (const, 0x0, 8) | inferred |
| 320 | 0x4c5664 | (ram, 0xa81078, 8) = copy((ram, 0xa81078, 8)) | (ram, 0xa81078, 8) | (ram, 0xa81078, 8) | inferred |
| 321 | 0x4c5664 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 322 | 0x4c5664 | (ram, 0xa81088, 8) = copy((ram, 0xa81088, 8)) | (ram, 0xa81088, 8) | (ram, 0xa81088, 8) | inferred |
| 323 | 0x4c5664 | (ram, 0xa81098, 8) = copy((ram, 0xa81098, 8)) | (ram, 0xa81098, 8) | (ram, 0xa81098, 8) | inferred |
| 324 | 0x4c5664 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 325 | 0x4c5664 | (ram, 0xa810a8, 8) = copy((ram, 0xa810a8, 8)) | (ram, 0xa810a8, 8) | (ram, 0xa810a8, 8) | inferred |
| 326 | 0x4c5664 | (ram, 0xa810b8, 8) = copy((ram, 0xa810b8, 8)) | (ram, 0xa810b8, 8) | (ram, 0xa810b8, 8) | inferred |
| 327 | 0x4c5664 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 328 | 0x4c5664 | (ram, 0xa810c8, 8) = copy((ram, 0xa810c8, 8)) | (ram, 0xa810c8, 8) | (ram, 0xa810c8, 8) | inferred |
| 329 | 0x4c5664 | (ram, 0xa810d8, 8) = copy((ram, 0xa810d8, 8)) | (ram, 0xa810d8, 8) | (ram, 0xa810d8, 8) | inferred |
| 330 | 0x4c5664 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 331 | 0x4c5664 | (ram, 0xa810e8, 8) = copy((ram, 0xa810e8, 8)) | (ram, 0xa810e8, 8) | (ram, 0xa810e8, 8) | inferred |
| 332 | 0x4c5664 | (ram, 0xa810f8, 8) = copy((ram, 0xa810f8, 8)) | (ram, 0xa810f8, 8) | (ram, 0xa810f8, 8) | inferred |
| 333 | 0x4c5664 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 334 | 0x4c5664 | (ram, 0xa81108, 8) = copy((ram, 0xa81108, 8)) | (ram, 0xa81108, 8) | (ram, 0xa81108, 8) | inferred |
| 335 | 0x4c5664 | (ram, 0xa81118, 8) = copy((ram, 0xa81118, 8)) | (ram, 0xa81118, 8) | (ram, 0xa81118, 8) | inferred |
| 336 | 0x4c5664 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 337 | 0x4c5664 | (ram, 0xa81128, 8) = copy((ram, 0xa81128, 8)) | (ram, 0xa81128, 8) | (ram, 0xa81128, 8) | inferred |
| 338 | 0x4c5664 | (ram, 0xa81138, 8) = copy((ram, 0xa81138, 8)) | (ram, 0xa81138, 8) | (ram, 0xa81138, 8) | inferred |
| 339 | 0x4c5664 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 340 | 0x4c5664 | (ram, 0xa81148, 8) = copy((ram, 0xa81148, 8)) | (ram, 0xa81148, 8) | (ram, 0xa81148, 8) | inferred |
| 341 | 0x4c5664 | (ram, 0xa81158, 8) = copy((ram, 0xa81158, 8)) | (ram, 0xa81158, 8) | (ram, 0xa81158, 8) | inferred |
| 342 | 0x4c5664 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 343 | 0x4c5664 | (ram, 0xa81168, 8) = copy((ram, 0xa81168, 8)) | (ram, 0xa81168, 8) | (ram, 0xa81168, 8) | inferred |
| 344 | 0x4c5664 | (ram, 0xa81178, 8) = copy((ram, 0xa81178, 8)) | (ram, 0xa81178, 8) | (ram, 0xa81178, 8) | inferred |
| 345 | 0x4c5664 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 346 | 0x4c5664 | (ram, 0xa81188, 8) = copy((ram, 0xa81188, 8)) | (ram, 0xa81188, 8) | (ram, 0xa81188, 8) | inferred |
| 347 | 0x4c5664 | (ram, 0xa81198, 8) = copy((ram, 0xa81198, 8)) | (ram, 0xa81198, 8) | (ram, 0xa81198, 8) | inferred |
| 348 | 0x4c5664 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 349 | 0x4c5664 | (ram, 0xa811a8, 8) = copy((ram, 0xa811a8, 8)) | (ram, 0xa811a8, 8) | (ram, 0xa811a8, 8) | inferred |
| 350 | 0x4c5664 | (ram, 0xa811b8, 8) = copy((ram, 0xa811b8, 8)) | (ram, 0xa811b8, 8) | (ram, 0xa811b8, 8) | inferred |
| 351 | 0x4c5664 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 352 | 0x4c5664 | (ram, 0xa811c8, 8) = copy((ram, 0xa811c8, 8)) | (ram, 0xa811c8, 8) | (ram, 0xa811c8, 8) | inferred |
| 353 | 0x4c5664 | (ram, 0xa811d8, 8) = copy((ram, 0xa811d8, 8)) | (ram, 0xa811d8, 8) | (ram, 0xa811d8, 8) | inferred |
| 354 | 0x4c5664 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 355 | 0x4c5664 | (ram, 0xa811e8, 8) = copy((ram, 0xa811e8, 8)) | (ram, 0xa811e8, 8) | (ram, 0xa811e8, 8) | inferred |
| 356 | 0x4c5664 | (ram, 0xa811f8, 8) = copy((ram, 0xa811f8, 8)) | (ram, 0xa811f8, 8) | (ram, 0xa811f8, 8) | inferred |
| 357 | 0x4c5664 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |
| 358 | 0x4c5664 | (ram, 0xa81208, 8) = copy((ram, 0xa81208, 8)) | (ram, 0xa81208, 8) | (ram, 0xa81208, 8) | inferred |
| 359 | 0x4c5664 | (ram, 0xa81218, 8) = copy((ram, 0xa81218, 8)) | (ram, 0xa81218, 8) | (ram, 0xa81218, 8) | inferred |
| 360 | 0x4c5664 | (ram, 0xa81220, 8) = copy((ram, 0xa81220, 8)) | (ram, 0xa81220, 8) | (ram, 0xa81220, 8) | inferred |
| 361 | 0x4c5664 | (ram, 0xa81228, 8) = copy((ram, 0xa81228, 8)) | (ram, 0xa81228, 8) | (ram, 0xa81228, 8) | inferred |
| 362 | 0x4c5664 | (ram, 0xa81238, 1) = copy((ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1) | inferred |
| 363 | 0x4c5664 | (ram, 0xa8124c, 4) = copy((ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c55a8\n0x4c5630"]
    BB1["Block 1\n0x4c5634\n0x4c5648"]
    BB2["Block 2\n0x4c564c\n0x4c5664"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c55a8 | 0x4c5630 | 0 | 1 |
| 1 | 0x4c5634 | 0x4c5648 | 2 | 2 |
| 2 | 0x4c564c | 0x4c5664 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c55a8\n0x4c5633"]
    BB1["Block 1\n0x4c5634\n0x4c564b"]
    BB2["Block 2\n0x4c564c\n0x4c5667"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c55a8 | 0x4c5633 | 35 |
| 1 | 0x4c5634 | 0x4c564b | 6 |
| 2 | 0x4c564c | 0x4c5667 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    Clear_caller["Clear"]
    Clear_caller --> Clear
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CConversations` | `0x32b110` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946938` | — | — | DATA | No | Yes |
| `0x32b11c` | CConversations::Clear | CConversations | COMPUTED_CALL | Yes | Yes |
| `0x871a18` | — | — | INDIRECTION | No | Yes |
| `0x8b4668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CConversations::Clear | CConversations | DATA | Yes | Yes |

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

