# Function: `Update`

> **Qualified Name:** `CConversationForPed::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5770` |
| **Signature** | `void Update(CConversationForPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CConversationForPed` |
| **Class** | `CConversationForPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 312 |
| **Body Range** | `0x4c5770` .. `0x4c5c4f` |

## Function Metadata

**Comment:**

conversations.cpp:173
DWARF DIE: 523ebb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CConversationForPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5770
 * Qualified namespace: CConversationForPed
 * Class / struct (namespace): CConversationForPed
 * Signature: void Update(CConversationForPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerInPositionForConversation @ 0x4c5c50 | CConversationForPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: ConversationNoJustDown @ 0x32cf80 | CPad
 * CALLEE: ConversationYesJustDown @ 0x3297b0 | CPad
 * CALLEE: ClearSmallMessagesOnly @ 0x32efe0 | CMessages
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddMessageJumpQ @ 0x31fed0 | CMessages
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: PreloadMissionAudio @ 0x32da30 | CAudioEngine
 * CALLEE: AttachMissionAudioToPed @ 0x3280e0 | CAudioEngine
 * CALLEE: AddMessage @ 0x328460 | CMessages
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CConversationForPed * | CConversationForPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: Int32 * | Int32
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPad * | CPad
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:173
   DWARF DIE: 523ebb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CConversationForPed * this) */

void __thiscall CConversationForPed::Update(CConversationForPed *this)

{
  short sVar1;
  bool bVar2;
  CPad *pCVar3;
  size_t sVar4;
  CPlayerPed *pCVar5;
  GxtChar *pGVar6;
  Int32 IVar7;
  uint32 uVar8;
  int iVar9;
  CPed *pPed;
  Int32 *pIVar10;
  
  if (((this->m_pPed == (CPed *)0x0) || (this->m_bEnabled == false)) ||
     (bVar2 = IsPlayerInPositionForConversation(this,false), !bVar2)) {
    this->m_Status = 0;
    return;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds <= this->m_LastTimeWeWereCloseEnough + 10000) {
    pIVar10 = &this->m_Status;
    if (*pIVar10 != 1) {
LAB_004c583c:
      if (CTimer::m_snTimeInMilliseconds <= this->m_LastChange + 400) goto LAB_004c5c38;
      if ((3 < (uint)*pIVar10) || (*pIVar10 == 1)) goto LAB_004c5c2c;
      IVar7 = this->m_CurrentNode;
      if (-1 < CConversations::m_aNodes[IVar7].m_NodeNo) {
        pCVar3 = CPad::GetPad(0);
        bVar2 = CPad::ConversationNoJustDown(pCVar3);
        if (!bVar2) {
          IVar7 = this->m_CurrentNode;
          goto LAB_004c5aac;
        }
        if (this->m_bSuppressSubtitles == false) {
          CMessages::ClearSmallMessagesOnly();
          strcpy(gString,CConversations::m_aNodes[this->m_CurrentNode].m_Name);
          sVar4 = strlen(gString);
          (gString + sVar4)[0] = 'N';
          (gString + sVar4)[1] = '\0';
          pGVar6 = CText::Get(&TheText,gString);
          CMessages::AddMessageJumpQ(gString,pGVar6,4000,3,true);
        }
        IVar7 = this->m_CurrentNode;
        iVar9 = CConversations::m_aNodes[IVar7].m_SpeechN;
        if (0 < iVar9) {
          pCVar5 = FindPlayerPed(-1);
          CPed::Say(&pCVar5->super_CPed,
                    (UInt16)CConversations::m_aNodes[this->m_CurrentNode].m_SpeechN,0,1.0,'\0','\0',
                    '\0');
          IVar7 = this->m_CurrentNode;
          iVar9 = CConversations::m_aNodes[IVar7].m_SpeechN;
        }
        if (iVar9 < 0) {
          pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline void AwkwardSay(Int32 WhatToSay, CPed * pSpeakingPed) */
          CAudioEngine::PreloadMissionAudio(&AudioEngine,'\0',-iVar9);
          CAudioEngine::AttachMissionAudioToPed(&AudioEngine,'\0',&pCVar5->super_CPed);
          CConversations::m_AwkwardSayStatus = 1;
          IVar7 = this->m_CurrentNode;
        }
        sVar1 = CConversations::m_aNodes[IVar7].m_NodeNo;
LAB_004c5bdc:
        this->m_CurrentNode = (int)sVar1;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_LastChange = CTimer::m_snTimeInMilliseconds;
        if (this->m_bSuppressSubtitles == false) {
          pGVar6 = CText::Get(&TheText,CConversations::m_aNodes[(int)sVar1].m_Name);
          CMessages::AddMessage(CConversations::m_aNodes[(int)sVar1].m_Name,pGVar6,4000,1,true);
        }
        *pIVar10 = 1;
LAB_004c5c2c:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_LastTimeWeWereCloseEnough = CTimer::m_snTimeInMilliseconds;
        return;
      }
LAB_004c5aac:
      if (-1 < CConversations::m_aNodes[IVar7].m_NodeYes) {
        pCVar3 = CPad::GetPad(0);
        bVar2 = CPad::ConversationYesJustDown(pCVar3);
        if (bVar2) {
          if (this->m_bSuppressSubtitles == false) {
            CMessages::ClearSmallMessagesOnly();
            strcpy(gString,CConversations::m_aNodes[this->m_CurrentNode].m_Name);
            sVar4 = strlen(gString);
            (gString + sVar4)[0] = 'Y';
            (gString + sVar4)[1] = '\0';
            pGVar6 = CText::Get(&TheText,gString);
            CMessages::AddMessageJumpQ(gString,pGVar6,4000,3,true);
          }
          IVar7 = this->m_CurrentNode;
          iVar9 = CConversations::m_aNodes[IVar7].m_SpeechY;
          if (0 < iVar9) {
            pCVar5 = FindPlayerPed(-1);
            CPed::Say(&pCVar5->super_CPed,
                      (UInt16)CConversations::m_aNodes[this->m_CurrentNode].m_SpeechY,0,1.0,'\0',
                      '\0','\0');
            IVar7 = this->m_CurrentNode;
            iVar9 = CConversations::m_aNodes[IVar7].m_SpeechY;
          }
          if (iVar9 < 0) {
            pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline void AwkwardSay(Int32 WhatToSay, CPed * pSpeakingPed) */
            CAudioEngine::PreloadMissionAudio(&AudioEngine,'\0',-iVar9);
            CAudioEngine::AttachMissionAudioToPed(&AudioEngine,'\0',&pCVar5->super_CPed);
            CConversations::m_AwkwardSayStatus = 1;
            IVar7 = this->m_CurrentNode;
          }
          sVar1 = CConversations::m_aNodes[IVar7].m_NodeYes;
          goto LAB_004c5bdc;
        }
      }
LAB_004c5c38:
      uVar8 = CTimer::m_snTimeInMilliseconds;
      this->m_LastTimeWeWereCloseEnough = CTimer::m_snTimeInMilliseconds;
      if (this->m_Status != 2) {
        return;
      }
      goto LAB_004c5a88;
    }
    if (CTimer::m_snTimeInMilliseconds <= this->m_LastChange + 4000) {
      pCVar3 = CPad::GetPad(0);
      bVar2 = CPad::ConversationNoJustDown(pCVar3);
      if (!bVar2) {
        pCVar3 = CPad::GetPad(0);
        bVar2 = CPad::ConversationYesJustDown(pCVar3);
        if (!bVar2) goto LAB_004c583c;
      }
    }
  }
  if (this->m_bSuppressSubtitles == false) {
    CMessages::ClearSmallMessagesOnly();
    iVar9 = this->m_CurrentNode;
    pGVar6 = CText::Get(&TheText,CConversations::m_aNodes[iVar9].m_Name);
    CMessages::AddMessageJumpQ(CConversations::m_aNodes[iVar9].m_Name,pGVar6,4000,1,true);
  }
  iVar9 = CConversations::m_aNodes[this->m_CurrentNode].m_Speech;
  if (0 < iVar9) {
    CPed::Say(this->m_pPed,(UInt16)iVar9,0,1.0,'\0','\0','\0');
    iVar9 = CConversations::m_aNodes[this->m_CurrentNode].m_Speech;
  }
  if (iVar9 < 0) {
                    /* Begin: inline void AwkwardSay(Int32 WhatToSay, CPed * pSpeakingPed) */
    pPed = this->m_pPed;
    CAudioEngine::PreloadMissionAudio(&AudioEngine,'\0',-iVar9);
    CAudioEngine::AttachMissionAudioToPed(&AudioEngine,'\0',pPed);
    CConversations::m_AwkwardSayStatus = 1;
  }
  this->m_Status = 2;
  uVar8 = CTimer::m_snTimeInMilliseconds;
  this->m_LastChange = CTimer::m_snTimeInMilliseconds;
  this->m_LastTimeWeWereCloseEnough = uVar8;
LAB_004c5a88:
  if (this->m_LastChange + 4000 < uVar8) {
    this->m_Status = 3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c578c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4c578c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c5790` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4c5790` | **CBRANCH** | `` | `(ram, 0x4c57dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c5794` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4c5794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c5798` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x4c5798` | **CBRANCH** | `` | `(ram, 0x4c57dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c57a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5c50, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 9 | `0x4c57a4` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c57a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c57a8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 12 | `0x4c57a8` | **CBRANCH** | `` | `(ram, 0x4c57dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4c57b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4c57b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c57c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2710, 4)` | Integer addition |
| 16 | `0x4c57c8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x4c57c8` | **CBRANCH** | `` | `(ram, 0x4c57f8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c57cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x4c57cc` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4c57cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4c57cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c57d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x4c57d0` | **CBRANCH** | `` | `(ram, 0x4c59a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c57dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4c57dc` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c57dc` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4c57dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c57dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4c57dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4c57e0` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4c57e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4c57f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x4c57f4` | **COPY** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4)` | Direct copy/assignment of a value |
| 34 | `0x4c57f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 35 | `0x4c57f4` | **COPY** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4)` | Direct copy/assignment of a value |
| 36 | `0x4c57f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 37 | `0x4c57f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x4c57f4` | **COPY** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4)` | Direct copy/assignment of a value |
| 39 | `0x4c57f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c57f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x4c57f4` | **COPY** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4)` | Direct copy/assignment of a value |
| 42 | `0x4c57f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x4c57f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x4c57fc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 45 | `0x4c57fc` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4c5800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 47 | `0x4c5804` | **CBRANCH** | `` | `(ram, 0x4c583c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4c5808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x4c5808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4c580c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xfa0, 4)` | Integer addition |
| 51 | `0x4c5814` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 52 | `0x4c5814` | **CBRANCH** | `` | `(ram, 0x4c57cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4c581c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 54 | `0x4c581c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c581c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c5820` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cf80, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x4c5820` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c5820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c5824` | **CBRANCH** | `` | `(ram, 0x4c57cc, 1), (unique, 0x1000018f, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4c5824` | **BOOL_NEGATE** | `(unique, 0x1000018f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 61 | `0x4c582c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 62 | `0x4c582c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c582c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c5830` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3297b0, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x4c5830` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c5830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c5834` | **CBRANCH** | `` | `(ram, 0x4c57cc, 1), (unique, 0x10000190, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4c5834` | **BOOL_NEGATE** | `(unique, 0x10000190, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 69 | `0x4c583c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x4c583c` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4c583c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4c583c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c5840` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x190, 4)` | Integer addition |
| 74 | `0x4c5848` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 75 | `0x4c5848` | **CBRANCH** | `` | `(ram, 0x4c5c38, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4c584c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 77 | `0x4c5854` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x100005b7, 4)` | Unsigned integer less-than (<) |
| 78 | `0x4c5854` | **CBRANCH** | `` | `(ram, 0x4c5c2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4c5854` | **CAST** | `(unique, 0x100005b7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 80 | `0x4c5858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 81 | `0x4c585c` | **CBRANCH** | `` | `(ram, 0x4c5c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4c5864` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x4c5864` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x4c5864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4c5874` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x4c5874` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4c5874` | **PTRADD** | `(unique, 0x100004ce, 8)` | `(unique, 0x100001de, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4c5874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ce, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c5878` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 90 | `0x4c5878` | **CBRANCH** | `` | `(ram, 0x4c5aac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4c5880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 92 | `0x4c5880` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c5880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c5884` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cf80, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x4c5884` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c5884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c5888` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 98 | `0x4c5888` | **CBRANCH** | `` | `(ram, 0x4c5aa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4c588c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x4c588c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4c5890` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x4c5890` | **CBRANCH** | `` | `(ram, 0x4c58ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4c5894` | **CALL** | `` | `(ram, 0x32efe0, 8)` | Direct function call |
| 104 | `0x4c5894` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c5894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c589c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x4c589c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x4c589c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4c58a8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4c58a8` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x1000019e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4c58b0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100002ae, 8), (unique, 0x100005bb, 8)` | Direct function call |
| 112 | `0x4c58b0` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c58b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c58b0` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4c58b0` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x4c58b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100002b6, 8)` | Direct function call |
| 117 | `0x4c58b8` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c58b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c58b8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4c58c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002be, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4c58c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x4e, 1)` | Store value to memory address |
| 122 | `0x4c58c0` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c58c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c58c0` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4c58c0` | **PTRADD** | `(unique, 0x1000058f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4c58c0` | **PTRADD** | `(unique, 0x10000597, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4c58c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000597, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x4c58d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100002fe, 8), (unique, 0x100002ee, 8)` | Direct function call |
| 129 | `0x4c58d0` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c58d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4c58d0` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4c58d0` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4c58e8` | **CALL** | `` | `(ram, 0x31fed0, 8), (unique, 0x100002c6, 8), (register, 0x4000, 8), (...` | Direct function call |
| 134 | `0x4c58e8` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4c58e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4c58e8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4c58ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x4c58ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x4c58ec` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4c58ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4c58ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4c58f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x4c58f8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4c58f8` | **PTRADD** | `(unique, 0x100004de, 8)` | `(unique, 0x1000024e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4c58f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004de, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4c5900` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 147 | `0x4c5900` | **CBRANCH** | `` | `(ram, 0x4c5944, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4c5908` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 149 | `0x4c5908` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c5908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c590c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x4c590c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x4c590c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4c5920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x4c5920` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4c5920` | **PTRADD** | `(unique, 0x100004ee, 8)` | `(unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4c5920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ee, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4c5930` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x100005c3, 8), (register, 0x4008, 2), (...` | Direct function call |
| 159 | `0x4c5930` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x4c5930` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c5930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c5930` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x4c5934` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x4c5934` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x4c5934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4c5940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x4c5940` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4c5940` | **PTRADD** | `(unique, 0x100004fe, 8)` | `(unique, 0x1000026e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x4c5940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fe, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4c5944` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 171 | `0x4c5944` | **CBRANCH** | `` | `(ram, 0x4c5994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4c5944` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4c5944` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4cd00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4c5944` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4c5944` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4c594c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 177 | `0x4c5950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 178 | `0x4c5950` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c5950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c596c` | **CALL** | `` | `(ram, 0x32da30, 8), (unique, 0x1000027e, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 181 | `0x4c596c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c596c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c596c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4c597c` | **CALL** | `` | `(ram, 0x3280e0, 8), (unique, 0x10000286, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 185 | `0x4c597c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c597c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c597c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4c597c` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x4c598c` | **COPY** | `(ram, 0xa8124c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 190 | `0x4c5990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x4c5990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4c5994` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4c5994` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4c5994` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4c5998` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 196 | `0x4c599c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 197 | `0x4c599c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x4c599c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4c599c` | **PTRADD** | `(unique, 0x1000050e, 8)` | `(unique, 0x100001ee, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x4c599c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000050e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4c59a0` | **BRANCH** | `` | `(ram, 0x4c5bdc, 1)` | Unconditional jump to target address |
| 202 | `0x4c59a4` | **CALL** | `` | `(ram, 0x32efe0, 8)` | Direct function call |
| 203 | `0x4c59a4` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4c59a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4c59b0` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 206 | `0x4c59b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 207 | `0x4c59b0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4c59c4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4c59c4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4c59cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000306, 8), (unique, 0x100005fb, 8)` | Direct function call |
| 211 | `0x4c59cc` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4c59cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4c59cc` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4c59cc` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x4c59e4` | **CALL** | `` | `(ram, 0x31fed0, 8), (unique, 0x10000603, 8), (register, 0x4000, 8), (...` | Direct function call |
| 216 | `0x4c59e4` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4c59e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c59e4` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x4c59e8` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4c59e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4c59e8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4c59ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 223 | `0x4c59ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x4c59fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x4c59fc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4c59fc` | **PTRADD** | `(unique, 0x1000051e, 8)` | `(unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x4c59fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4c5a04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 229 | `0x4c5a04` | **CBRANCH** | `` | `(ram, 0x4c5a34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4c5a08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x4c5a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4c5a20` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 233 | `0x4c5a20` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x4c5a20` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4c5a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4c5a24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x4c5a24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 238 | `0x4c5a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4c5a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x4c5a30` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4c5a30` | **PTRADD** | `(unique, 0x1000052e, 8)` | `(unique, 0x1000020e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x4c5a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4c5a34` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 244 | `0x4c5a34` | **CBRANCH** | `` | `(ram, 0x4c5a74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x4c5a34` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4c5a34` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4c5a34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4c5a3c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x4c5a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4c5a44` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 251 | `0x4c5a50` | **CALL** | `` | `(ram, 0x32da30, 8), (unique, 0x1000028e, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 252 | `0x4c5a50` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4c5a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4c5a50` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4c5a60` | **CALL** | `` | `(ram, 0x3280e0, 8), (unique, 0x10000296, 8), (const, 0x0, 1), (regist...` | Direct function call |
| 256 | `0x4c5a60` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4c5a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4c5a60` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4c5a70` | **COPY** | `(ram, 0xa8124c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 260 | `0x4c5a74` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4c5a74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4c5a7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x2, 4)` | Store value to memory address |
| 263 | `0x4c5a7c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4c5a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4c5a7c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4c5a7c` | **COPY** | `(unique, 0x100005af, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 267 | `0x4c5a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 268 | `0x4c5a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005af, 4)` | Store value to memory address |
| 269 | `0x4c5a84` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4c5a84` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4c5a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4c5a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4c5a84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4c5a84` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4c5a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x4c5a88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100005af, 4), (unique, 0x100005b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4c5a88` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4c5a88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4c5a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4c5a88` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4c5a8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xfa0, 4)` | Integer addition |
| 282 | `0x4c5a94` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 283 | `0x4c5a94` | **CBRANCH** | `` | `(ram, 0x4c57e0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 284 | `0x4c5a9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x3, 4)` | Store value to memory address |
| 285 | `0x4c5a9c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4c5a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4c5aa0` | **BRANCH** | `` | `(ram, 0x4c57e0, 1)` | Unconditional jump to target address |
| 288 | `0x4c5aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x4c5aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4c5aac` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 291 | `0x4c5aac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4cd00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4c5aac` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4c5aac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4c5ab0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 295 | `0x4c5ab0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4c5ab0` | **PTRADD** | `(unique, 0x1000053e, 8)` | `(unique, 0x100001be, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x4c5ab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000053e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4c5ab4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 299 | `0x4c5ab4` | **CBRANCH** | `` | `(ram, 0x4c5c38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x4c5abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 301 | `0x4c5abc` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4c5abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4c5ac0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3297b0, 8), (register, 0x4000, 8)` | Direct function call |
| 304 | `0x4c5ac0` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4c5ac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4c5ac4` | **CBRANCH** | `` | `(ram, 0x4c5c38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 307 | `0x4c5ac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 308 | `0x4c5ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4c5acc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 310 | `0x4c5acc` | **CBRANCH** | `` | `(ram, 0x4c5b28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 311 | `0x4c5ad0` | **CALL** | `` | `(ram, 0x32efe0, 8)` | Direct function call |
| 312 | `0x4c5ad0` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4c5ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4c5ad8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x4c5ad8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 316 | `0x4c5ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4c5ae4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4c5ae4` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x4c5aec` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100002ce, 8), (unique, 0x100005d3, 8)` | Direct function call |
| 320 | `0x4c5aec` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4c5aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4c5aec` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4c5aec` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x4c5af4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100002d6, 8)` | Direct function call |
| 325 | `0x4c5af4` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4c5af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4c5af4` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4c5afc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002de, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x4c5afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8), (const, 0x59, 1)` | Store value to memory address |
| 330 | `0x4c5afc` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4c5afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4c5afc` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4c5afc` | **PTRADD** | `(unique, 0x1000059f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x4c5afc` | **PTRADD** | `(unique, 0x100005a7, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x4c5afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8), (const, 0x0, 1)` | Store value to memory address |
| 336 | `0x4c5b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000030e, 8), (unique, 0x100002f6, 8)` | Direct function call |
| 337 | `0x4c5b0c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4c5b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4c5b0c` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4c5b0c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4c5b24` | **CALL** | `` | `(ram, 0x31fed0, 8), (unique, 0x100002e6, 8), (register, 0x4000, 8), (...` | Direct function call |
| 342 | `0x4c5b24` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4c5b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4c5b24` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4c5b28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x4c5b28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x4c5b28` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4c5b28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4c5b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4c5b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x4c5b34` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4c5b34` | **PTRADD** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000021e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x4c5b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4c5b3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 355 | `0x4c5b3c` | **CBRANCH** | `` | `(ram, 0x4c5b80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 356 | `0x4c5b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 357 | `0x4c5b44` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4c5b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4c5b48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x4c5b48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 361 | `0x4c5b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4c5b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x4c5b5c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4c5b5c` | **PTRADD** | `(unique, 0x1000055e, 8)` | `(unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x4c5b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4c5b6c` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x100005db, 8), (register, 0x4008, 2), (...` | Direct function call |
| 367 | `0x4c5b6c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x4c5b6c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c5b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4c5b6c` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x4c5b70` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x4c5b70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 373 | `0x4c5b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4c5b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x4c5b7c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4c5b7c` | **PTRADD** | `(unique, 0x1000056e, 8)` | `(unique, 0x1000023e, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x4c5b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4c5b80` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 379 | `0x4c5b80` | **CBRANCH** | `` | `(ram, 0x4c5bd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x4c5b80` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4c5b80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4cd00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4c5b80` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4c5b80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4c5b88` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 385 | `0x4c5b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 386 | `0x4c5b8c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4c5b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4c5ba8` | **CALL** | `` | `(ram, 0x32da30, 8), (unique, 0x1000029e, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 389 | `0x4c5ba8` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4c5ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4c5ba8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4c5bb8` | **CALL** | `` | `(ram, 0x3280e0, 8), (unique, 0x100002a6, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 393 | `0x4c5bb8` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4c5bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4c5bb8` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4c5bb8` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x4c5bc8` | **COPY** | `(ram, 0xa8124c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 398 | `0x4c5bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x4c5bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4c5bd0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4c5bd0` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4c5bd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4c5bd4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 404 | `0x4c5bd8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 405 | `0x4c5bd8` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4c5bd8` | **PTRADD** | `(unique, 0x1000057e, 8)` | `(unique, 0x100001ce, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x4c5bd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000057e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4c5bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 409 | `0x4c5bdc` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4c5bdc` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4c5bdc` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4c5bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4c5bdc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4c5bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4c5be4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 416 | `0x4c5be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4c5be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 418 | `0x4c5be8` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4c5be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4c5be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4c5bec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 422 | `0x4c5bec` | **CBRANCH** | `` | `(ram, 0x4c5c24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 423 | `0x4c5bf8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 424 | `0x4c5c00` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4c5c00` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100001b6, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x4c5c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000316, 8), (unique, 0x100005eb, 8)` | Direct function call |
| 427 | `0x4c5c08` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4c5c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4c5c08` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4c5c08` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 431 | `0x4c5c20` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x100005f3, 8), (register, 0x4000, 8), (...` | Direct function call |
| 432 | `0x4c5c20` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4c5c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4c5c20` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 435 | `0x4c5c24` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4c5c24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4c5c28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x1, 4)` | Store value to memory address |
| 438 | `0x4c5c28` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4c5c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4c5c2c` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4c5c2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4c5c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 443 | `0x4c5c30` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4c5c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4c5c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4c5c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x4c5c38` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4c5c38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4c5c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4c5c38` | **COPY** | `(unique, 0x100005b3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 451 | `0x4c5c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 452 | `0x4c5c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 453 | `0x4c5c44` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4c5c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4c5c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4c5c48` | **CBRANCH** | `` | `(ram, 0x4c57e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_2COMP | Two's complement negation (unary minus) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 474 | 2701 | 2227 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 523 | 2701 | 2178 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 692 | 2743 | 2051 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 741 | 2743 | 2002 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 108 | 2717 | 2609 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 148 | 2717 | 2569 |
| iVar9 | (unique, 0x4cb00, 4) | ? | — | 255 | 256 | 1 |
| iVar9 | (register, 0x4008, 4) | ? | — | 152 | 2717 | 2565 |
| iVar9 | (register, 0x4048, 4) | ? | — | 527 | 2701 | 2174 |
| iVar9 | (register, 0x4048, 4) | ? | — | 745 | 2743 | 1998 |
| pPed | (register, 0x40a0, 8) | ? | — | 157 | 172 | 15 |
| IVar7 | (unique, 0x48f00, 4) | ? | — | 612 | 2736 | 2124 |
| IVar7 | (unique, 0x48f00, 4) | ? | — | 558 | 2715 | 2157 |
| IVar7 | (unique, 0x48f00, 4) | ? | — | 776 | 2757 | 1981 |
| IVar7 | (unique, 0x4cd00, 4) | ? | — | 391 | 2736 | 2345 |
| IVar7 | (unique, 0x4cd00, 4) | ? | — | 466 | 2776 | 2310 |
| IVar7 | (unique, 0x4cd00, 4) | ? | — | 518 | 2776 | 2258 |
| IVar7 | (unique, 0x4cd00, 4) | ? | — | 684 | 2781 | 2097 |
| IVar7 | (unique, 0x4cd00, 4) | ? | — | 736 | 2781 | 2045 |
| IVar7 | (register, 0x4040, 4) | ? | — | 614 | 2736 | 2122 |
| IVar7 | (register, 0x4040, 4) | ? | — | 563 | 2715 | 2152 |
| IVar7 | (register, 0x4040, 4) | ? | — | 2715 | 2776 | 61 |
| IVar7 | (register, 0x4040, 4) | ? | — | 781 | 2757 | 1976 |
| IVar7 | (register, 0x4040, 4) | ? | — | 2757 | 2781 | 24 |
| this | (register, 0x4000, 8) | ? | — | 48 | 3542 | 3494 |
| uVar8 | (unique, 0x100005af, 4) | ? | — | 192 | 3589 | 3397 |
| uVar8 | (unique, 0x100005b3, 4) | ? | — | 2728 | 3590 | 862 |
| uVar8 | (register, 0x4040, 4) | ? | — | 213 | 2728 | 2515 |
| pIVar10 | (register, 0x40c0, 8) | ? | — | 279 | 3494 | 3215 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 2758 | 2771 | 13 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 568 | 2771 | 2203 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 786 | 2771 | 1985 |
| bVar2 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 320 | 3288 | 2968 |
| bVar2 | (register, 0x4000, 1) | ? | — | 331 | 3289 | 2958 |
| bVar2 | (register, 0x4000, 1) | ? | — | 413 | 416 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 631 | 636 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 490 | 3593 | 3103 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 534 | 3594 | 3060 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 708 | 3596 | 2888 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 752 | 3597 | 2845 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 455 | 464 | 9 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 673 | 682 | 9 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 594 | 601 | 7 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 269 | 276 | 7 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 318 | 320 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 329 | 331 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 411 | 413 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 629 | 631 | 2 |
| sVar4 | (register, 0x4000, 8) | ? | — | 442 | 448 | 6 |
| sVar4 | (register, 0x4000, 8) | ? | — | 660 | 666 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CConversationForPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x4008, 4) | 0x4c5a34 | INT_SLESS@0x4c5a34, INT_2COMP@0x4c5a44 |
| iVar9 | (register, 0x4048, 4) | 0x4c5944 | INT_SLESS@0x4c5944, INT_2COMP@0x4c594c |
| iVar9 | (register, 0x4048, 4) | 0x4c5b80 | INT_SLESS@0x4c5b80, INT_2COMP@0x4c5b88 |
| IVar7 | (register, 0x4040, 4) | 0x4c5aac | INT_SEXT@0x4c5aac |
| IVar7 | (register, 0x4040, 4) | 0x4c5994 | INT_SEXT@0x4c5998 |
| IVar7 | (register, 0x4040, 4) | 0x4c5944 | MULTIEQUAL@0x4c5994 |
| IVar7 | (register, 0x4040, 4) | 0x4c5bd0 | INT_SEXT@0x4c5bd4 |
| IVar7 | (register, 0x4040, 4) | 0x4c5b80 | MULTIEQUAL@0x4c5bd0 |
| uVar8 | (register, 0x4040, 4) | 0x4c5a88 | INT_LESS@0x4c5a94 |
| sVar1 | (unique, 0x4bb00, 2) | 0x4c5bdc | INT_SEXT@0x4c599c |

### SSA Def-Use Graph

Nodes: 51 | Edges: 154

## Decompiler AST

Nodes: 962 | Edges: 961

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5770 | — |
| block_1 | BlockNode | B1 | 0x4c5794 | — |
| block_2 | BlockNode | B2 | 0x4c579c | — |
| block_3 | BlockNode | B3 | 0x4c57dc | — |
| block_4 | BlockNode | B4 | 0x4c57ac | — |
| block_5 | BlockNode | B5 | 0x4c57f8 | — |
| block_6 | BlockNode | B6 | 0x4c5808 | — |
| block_7 | BlockNode | B7 | 0x4c5818 | — |
| block_8 | BlockNode | B8 | 0x4c5828 | — |
| block_9 | BlockNode | B9 | 0x4c583c | — |
| block_10 | BlockNode | B10 | 0x4c584c | — |
| block_11 | BlockNode | B11 | 0x4c5858 | — |
| block_12 | BlockNode | B12 | 0x4c5860 | — |
| block_13 | BlockNode | B13 | 0x4c587c | — |
| block_14 | BlockNode | B14 | 0x4c5aa4 | — |
| block_15 | BlockNode | B15 | 0x4c588c | — |
| block_16 | BlockNode | B16 | 0x4c5894 | — |
| block_17 | BlockNode | B17 | 0x4c58ec | — |
| block_18 | BlockNode | B18 | 0x4c5904 | — |
| block_19 | BlockNode | B19 | 0x4c5944 | — |
| block_20 | BlockNode | B20 | 0x4c5948 | — |
| block_21 | BlockNode | B21 | 0x4c5994 | — |
| block_22 | BlockNode | B22 | 0x4c5aac | — |
| block_23 | BlockNode | B23 | 0x4c5ab8 | — |
| block_24 | BlockNode | B24 | 0x4c5ac8 | — |
| block_25 | BlockNode | B25 | 0x4c5ad0 | — |
| block_26 | BlockNode | B26 | 0x4c5b28 | — |
| block_27 | BlockNode | B27 | 0x4c5b40 | — |
| block_28 | BlockNode | B28 | 0x4c5b80 | — |
| block_29 | BlockNode | B29 | 0x4c5b84 | — |
| block_30 | BlockNode | B30 | 0x4c5bd0 | — |
| block_31 | BlockNode | B31 | 0x4c5bdc | — |
| block_32 | BlockNode | B32 | 0x4c5bf0 | — |
| block_33 | BlockNode | B33 | 0x4c5c24 | — |
| block_34 | BlockNode | B34 | 0x4c57e0 | — |
| block_35 | BlockNode | B35 | 0x4c5c38 | — |
| block_36 | BlockNode | B36 | 0x4c57e0 | — |
| block_37 | BlockNode | B37 | 0x4c57cc | — |
| block_38 | BlockNode | B38 | 0x4c59a4 | — |
| block_39 | BlockNode | B39 | 0x4c59e8 | — |
| block_40 | BlockNode | B40 | 0x4c5a08 | — |
| block_41 | BlockNode | B41 | 0x4c5a34 | — |
| block_42 | BlockNode | B42 | 0x4c5a38 | — |
| block_43 | BlockNode | B43 | 0x4c5a74 | — |
| block_44 | BlockNode | B44 | 0x4c5a88 | — |
| block_45 | BlockNode | B45 | 0x4c5a98 | — |
| block_46 | BlockNode | B46 | 0x4c57e0 | — |
| stmt_0 | StmtNode | load | 0x4c578c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c578c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c5790 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4c5790 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c57dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4c5794 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c5794 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c5798 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4c5798 | 7 |
| expr_15 | ExprNode | None (ram, 0x4c57dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4c57a4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5c50, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c57a4 | 9 |
| expr_19 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c57a4 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c57a8 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4c57a8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4c57dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4c57b4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c57b4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c57c0 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x2710, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c57c8 | 16 |
| expr_33 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4c57c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4c57f8, 1), (unique, 0x2000, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4c57cc | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c57cc | 19 |
| expr_39 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)... | — | — |
| stmt_40 | StmtNode | assignment | 0x4c57cc | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_42 | StmtNode | assignment | 0x4c57cc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c57d0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x4c57d0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4c59a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | store | 0x4c57dc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c57dc | 25 |
| expr_51 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x32b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c57dc | 26 |
| expr_53 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c57dc | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c57dc | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c57dc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c57e0 | 30 |
| expr_61 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c57e0 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | return | 0x4c57f4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c57f4 | 33 |
| expr_67 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c57f4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c57f4 | 35 |
| expr_71 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c57f4 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | return | 0x4c57f4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c57f4 | 38 |
| expr_77 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c57f4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | return | 0x4c57f4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c57f4 | 41 |
| expr_83 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c57f4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | return | 0x4c57f4 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4c57fc | 44 |
| expr_89 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c57fc | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c5800 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4c5804 | 47 |
| expr_95 | ExprNode | None (ram, 0x4c583c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x4c5808 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c5808 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c580c | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xfa0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c5814 | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4c5814 | 52 |
| expr_105 | ExprNode | None (ram, 0x4c57cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | call | 0x4c581c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c581c | 54 |
| expr_109 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x13e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c581c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13e, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4c5820 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x32cf80, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c5820 | 57 |
| expr_115 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x140, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c5820 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4c5824 | 59 |
| expr_119 | ExprNode | None (ram, 0x4c57cc, 1), (unique, 0x1000018f, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c5824 | 60 |
| expr_121 | ExprNode | (unique, 0x1000018f, 1) (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | call | 0x4c582c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c582c | 62 |
| expr_125 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x149, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c582c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x149, 4) | — | — |
| stmt_128 | StmtNode | call | 0x4c5830 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x3297b0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c5830 | 65 |
| expr_131 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x14b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c5830 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14b, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4c5834 | 67 |
| expr_135 | ExprNode | None (ram, 0x4c57cc, 1), (unique, 0x10000190, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c5834 | 68 |
| expr_137 | ExprNode | (unique, 0x10000190, 1) (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | load | 0x4c583c | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c583c | 70 |
| expr_141 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c583c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c583c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c5840 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x190, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c5848 | 74 |
| expr_149 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4c5848 | 75 |
| expr_151 | ExprNode | None (ram, 0x4c5c38, 1), (unique, 0x2000, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4c584c | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c5854 | 77 |
| expr_155 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x100005b7, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x4c5854 | 78 |
| expr_157 | ExprNode | None (ram, 0x4c5c2c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c5854 | 79 |
| expr_159 | ExprNode | (unique, 0x100005b7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c5858 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4c585c | 81 |
| expr_163 | ExprNode | None (ram, 0x4c5c2c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4c5864 | 82 |
| expr_165 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c5864 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c5864 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4c5874 | 85 |
| expr_171 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c5874 | 86 |
| expr_173 | ExprNode | (unique, 0x100001de, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c5874 | 87 |
| expr_175 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100001de, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x4c5874 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004ce, 8), (const, 0xa, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c5878 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_180 | StmtNode | branch | 0x4c5878 | 90 |
| expr_181 | ExprNode | None (ram, 0x4c5aac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | call | 0x4c5880 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c5880 | 92 |
| expr_185 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x19b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c5880 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19b, 4) | — | — |
| stmt_188 | StmtNode | call | 0x4c5884 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x32cf80, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c5884 | 95 |
| expr_191 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x19d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c5884 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c5888 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x4c5888 | 98 |
| expr_197 | ExprNode | None (ram, 0x4c5aa4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | load | 0x4c588c | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c588c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c5890 | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x4c5890 | 102 |
| expr_205 | ExprNode | None (ram, 0x4c58ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | call | 0x4c5894 | 103 |
| expr_207 | ExprNode | None (ram, 0x32efe0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c5894 | 104 |
| expr_209 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x1a9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c5894 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a9, 4) | — | — |
| stmt_212 | StmtNode | load | 0x4c589c | 106 |
| expr_213 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c589c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c589c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c58a8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000019e, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c58a8 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (unique, 0x1000019e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_222 | StmtNode | call | 0x4c58b0 | 111 |
| expr_223 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100002ae, 8), (unique, 0x100005bb, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c58b0 | 112 |
| expr_225 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x1b7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c58b0 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c58b0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002ae, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c58b0 | 115 |
| expr_231 | ExprNode | (unique, 0x100005bb, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x4c58b8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100002b6, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c58b8 | 117 |
| expr_235 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x1ba, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c58b8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ba, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c58b8 | 119 |
| expr_239 | ExprNode | (unique, 0x100002b6, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c58c0 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002be, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | store | 0x4c58c0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x4e, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c58c0 | 122 |
| expr_245 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x1c1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c58c0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c58c0 | 124 |
| expr_249 | ExprNode | (unique, 0x100002be, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c58c0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000058f, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c58c0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000597, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | store | 0x4c58c0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000597, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | call | 0x4c58d0 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100002fe, 8), (unique, 0... | — | — |
| stmt_258 | StmtNode | assignment | 0x4c58d0 | 129 |
| expr_259 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x1c7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c58d0 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c58d0 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ee, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c58d0 | 132 |
| expr_265 | ExprNode | (unique, 0x100002fe, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_266 | StmtNode | call | 0x4c58e8 | 133 |
| expr_267 | ExprNode | None (ram, 0x31fed0, 8), (unique, 0x100002c6, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_268 | StmtNode | assignment | 0x4c58e8 | 134 |
| expr_269 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x1d0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c58e8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c58e8 | 136 |
| expr_273 | ExprNode | (unique, 0x100002c6, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4c58ec | 137 |
| expr_275 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c58ec | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c58ec | 139 |
| expr_279 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c58ec | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c58ec | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | load | 0x4c58f8 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c58f8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000024e, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c58f8 | 144 |
| expr_289 | ExprNode | (unique, 0x100004de, 8) (unique, 0x1000024e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x4c58f8 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004de, 8), (const, 0x14, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c5900 | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x4c5900 | 147 |
| expr_295 | ExprNode | None (ram, 0x4c5944, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | call | 0x4c5908 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c5908 | 149 |
| expr_299 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x1ea, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c5908 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ea, 4) | — | — |
| stmt_302 | StmtNode | load | 0x4c590c | 151 |
| expr_303 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c590c | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c590c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x4c5920 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c5920 | 155 |
| expr_311 | ExprNode | (unique, 0x1000025e, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c5920 | 156 |
| expr_313 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x1000025e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x4c5920 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ee, 8), (const, 0x14, 8) | — | — |
| stmt_316 | StmtNode | call | 0x4c5930 | 158 |
| expr_317 | ExprNode | None (ram, 0x325d10, 8), (unique, 0x100005c3, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_318 | StmtNode | assignment | 0x4c5930 | 159 |
| expr_319 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c5930 | 160 |
| expr_321 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x204, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c5930 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x204, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c5930 | 162 |
| expr_325 | ExprNode | (unique, 0x100005c3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | load | 0x4c5934 | 163 |
| expr_327 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c5934 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c5934 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4c5940 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c5940 | 167 |
| expr_335 | ExprNode | (unique, 0x1000026e, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c5940 | 168 |
| expr_337 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x1000026e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_338 | StmtNode | assignment | 0x4c5940 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fe, 8), (const, 0x14, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c5944 | 170 |
| expr_341 | ExprNode | (unique, 0x30c00, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x4c5944 | 171 |
| expr_343 | ExprNode | None (ram, 0x4c5994, 1), (unique, 0x30c00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c5944 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c5944 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 4) (unique, 0x4cd00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c5944 | 174 |
| expr_349 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c5944 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c594c | 176 |
| expr_353 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_354 | StmtNode | call | 0x4c5950 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c5950 | 178 |
| expr_357 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x216, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c5950 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x216, 4) | — | — |
| stmt_360 | StmtNode | call | 0x4c596c | 180 |
| expr_361 | ExprNode | None (ram, 0x32da30, 8), (unique, 0x1000027e, 8), (const, 0x0, 1), (unique, 0... | — | — |
| stmt_362 | StmtNode | assignment | 0x4c596c | 181 |
| expr_363 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x220, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c596c | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x220, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c596c | 183 |
| expr_367 | ExprNode | (unique, 0x1000027e, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_368 | StmtNode | call | 0x4c597c | 184 |
| expr_369 | ExprNode | None (ram, 0x3280e0, 8), (unique, 0x10000286, 8), (const, 0x0, 1), (unique, 0... | — | — |
| stmt_370 | StmtNode | assignment | 0x4c597c | 185 |
| expr_371 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x226, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c597c | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x226, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c597c | 187 |
| expr_375 | ExprNode | (unique, 0x10000286, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c597c | 188 |
| expr_377 | ExprNode | (unique, 0x100005cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c598c | 189 |
| expr_379 | ExprNode | (ram, 0xa8124c, 4) (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | load | 0x4c5990 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c5990 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c5994 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c5994 | 193 |
| expr_387 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c5994 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c5998 | 195 |
| expr_391 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_392 | StmtNode | load | 0x4c599c | 196 |
| expr_393 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c599c | 197 |
| expr_395 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c599c | 198 |
| expr_397 | ExprNode | (unique, 0x100001ee, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c599c | 199 |
| expr_399 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x100001ee, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_400 | StmtNode | assignment | 0x4c599c | 200 |
| expr_401 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000050e, 8), (const, 0xa, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x4c59a0 | 201 |
| expr_403 | ExprNode | None (ram, 0x4c5bdc, 1) | — | — |
| stmt_404 | StmtNode | call | 0x4c59a4 | 202 |
| expr_405 | ExprNode | None (ram, 0x32efe0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c59a4 | 203 |
| expr_407 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0xfb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c59a4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_410 | StmtNode | load | 0x4c59b0 | 205 |
| expr_411 | ExprNode | (unique, 0x4cb00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c59b0 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c59b0 | 207 |
| expr_415 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c59c4 | 208 |
| expr_417 | ExprNode | (unique, 0x100001a6, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c59c4 | 209 |
| expr_419 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001a6, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_420 | StmtNode | call | 0x4c59cc | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000306, 8), (unique, 0... | — | — |
| stmt_422 | StmtNode | assignment | 0x4c59cc | 211 |
| expr_423 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x10d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c59cc | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c59cc | 213 |
| expr_427 | ExprNode | (unique, 0x10000306, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c59cc | 214 |
| expr_429 | ExprNode | (unique, 0x100005fb, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | call | 0x4c59e4 | 215 |
| expr_431 | ExprNode | None (ram, 0x31fed0, 8), (unique, 0x10000603, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_432 | StmtNode | assignment | 0x4c59e4 | 216 |
| expr_433 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x114, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c59e4 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c59e4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000603, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c59e8 | 219 |
| expr_439 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c59e8 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c59e8 | 221 |
| expr_443 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x4c59ec | 222 |
| expr_445 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c59ec | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_448 | StmtNode | load | 0x4c59fc | 224 |
| expr_449 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c59fc | 225 |
| expr_451 | ExprNode | (unique, 0x100001fe, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c578c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4c578c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4c5790 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4c5790 | if ((unique, 0x31600, 1)) goto (ram, 0x4c57dc, 1) |  | (ram, 0x4c57dc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4c5794 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4c5794 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x4c5798 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4c5798 | if ((unique, 0x31500, 1)) goto (ram, 0x4c57dc, 1) |  | (ram, 0x4c57dc, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4c57a4 | (register, 0x4000, 1) = (ram, 0x4c5c50, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x4c5c50, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 9 | 0x4c57a4 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x30, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x30, 4) | inferred |
| 10 | 0x4c57a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 11 | 0x4c57a8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x4c57a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c57dc, 1) |  | (ram, 0x4c57dc, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x4c57b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4c57b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x4c57c0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x2710, 4) | exact |
| 16 | 0x4c57c8 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 17 | 0x4c57c8 | if ((unique, 0x2000, 1)) goto (ram, 0x4c57f8, 1) |  | (ram, 0x4c57f8, 1), (unique, 0x2000, 1) | inferred |
| 18 | 0x4c57cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x4c57cc | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0... | inferred |
| 20 | 0x4c57cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 21 | 0x4c57cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 22 | 0x4c57d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x4c57d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4c59a4, 1) |  | (ram, 0x4c59a4, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x4c57dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x4c57dc | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x32b, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x32b, 4) | inferred |
| 26 | 0x4c57dc | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 27 | 0x4c57dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32b, 4) | inferred |
| 28 | 0x4c57dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 29 | 0x4c57dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x4c57e0 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 31 | 0x4c57e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 32 | 0x4c57f4 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x4c57f4 | (ram, 0xa8124c, 4) = copy((ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4) | inferred |
| 34 | 0x4c57f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 35 | 0x4c57f4 | (ram, 0xa8124c, 4) = copy((ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4) | inferred |
| 36 | 0x4c57f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 37 | 0x4c57f4 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x4c57f4 | (ram, 0xa8124c, 4) = copy((ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4) | inferred |
| 39 | 0x4c57f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 40 | 0x4c57f4 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x4c57f4 | (ram, 0xa8124c, 4) = copy((ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4) | inferred |
| 42 | 0x4c57f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x4c57f4 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x4c57fc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 45 | 0x4c57fc | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x4c5800 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x1, 4) | inferred |
| 47 | 0x4c5804 | if ((register, 0x108, 1)) goto (ram, 0x4c583c, 1) |  | (ram, 0x4c583c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4c5808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x4c5808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x4c580c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xfa0, 4) | exact |
| 51 | 0x4c5814 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | inferred |
| 52 | 0x4c5814 | if ((unique, 0x1d00, 1)) goto (ram, 0x4c57cc, 1) |  | (ram, 0x4c57cc, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x4c581c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 54 | 0x4c581c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x13e, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x13e, 4) | inferred |
| 55 | 0x4c581c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 56 | 0x4c5820 | (register, 0x4000, 1) = (ram, 0x32cf80, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32cf80, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x4c5820 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x140, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x140, 4) | inferred |
| 58 | 0x4c5820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 59 | 0x4c5824 | if ((unique, 0x1000018f, 1)) goto (ram, 0x4c57cc, 1) |  | (ram, 0x4c57cc, 1), (unique, 0x1000018f, 1) | inferred |
| 60 | 0x4c5824 | (unique, 0x1000018f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000018f, 1) | (register, 0x4000, 1) | inferred |
| 61 | 0x4c582c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4c582c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x149, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x149, 4) | inferred |
| 63 | 0x4c582c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 64 | 0x4c5830 | (register, 0x4000, 1) = (ram, 0x3297b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3297b0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x4c5830 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x14b, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x14b, 4) | inferred |
| 66 | 0x4c5830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 67 | 0x4c5834 | if ((unique, 0x10000190, 1)) goto (ram, 0x4c57cc, 1) |  | (ram, 0x4c57cc, 1), (unique, 0x10000190, 1) | inferred |
| 68 | 0x4c5834 | (unique, 0x10000190, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000190, 1) | (register, 0x4000, 1) | inferred |
| 69 | 0x4c583c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x4c583c | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 71 | 0x4c583c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 72 | 0x4c583c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 73 | 0x4c5840 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x190, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x190, 4) | exact |
| 74 | 0x4c5848 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | inferred |
| 75 | 0x4c5848 | if ((unique, 0x2000, 1)) goto (ram, 0x4c5c38, 1) |  | (ram, 0x4c5c38, 1), (unique, 0x2000, 1) | inferred |
| 76 | 0x4c584c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 77 | 0x4c5854 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x100005b7, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x100005b7, 4) | inferred |
| 78 | 0x4c5854 | if ((unique, 0x1d00, 1)) goto (ram, 0x4c5c2c, 1) |  | (ram, 0x4c5c2c, 1), (unique, 0x1d00, 1) | inferred |
| 79 | 0x4c5854 | (unique, 0x100005b7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005b7, 4) | (unique, 0x48f00, 4) | inferred |
| 80 | 0x4c5858 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 81 | 0x4c585c | if ((register, 0x108, 1)) goto (ram, 0x4c5c2c, 1) |  | (ram, 0x4c5c2c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4c5864 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x4c5864 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 84 | 0x4c5864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 85 | 0x4c5874 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x4c5874 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 87 | 0x4c5874 | (unique, 0x100004ce, 8) = ptradd((unique, 0x100001de, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100001de, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 88 | 0x4c5874 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ce, 8), (const, 0xa, 8) | inferred |
| 89 | 0x4c5878 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 90 | 0x4c5878 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c5aac, 1) |  | (ram, 0x4c5aac, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x4c5880 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 92 | 0x4c5880 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x19b, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x19b, 4) | inferred |
| 93 | 0x4c5880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 94 | 0x4c5884 | (register, 0x4000, 1) = (ram, 0x32cf80, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32cf80, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x4c5884 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x19d, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x19d, 4) | inferred |
| 96 | 0x4c5884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 97 | 0x4c5888 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 98 | 0x4c5888 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c5aa4, 1) |  | (ram, 0x4c5aa4, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x4c588c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x4c588c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 101 | 0x4c5890 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x4c5890 | if ((unique, 0x31300, 1)) goto (ram, 0x4c58ec, 1) |  | (ram, 0x4c58ec, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x4c5894 | (ram, 0x32efe0, 8)() |  | (ram, 0x32efe0, 8) | inferred |
| 104 | 0x4c5894 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x1a9, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x1a9, 4) | inferred |
| 105 | 0x4c5894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 106 | 0x4c589c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x4c589c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 108 | 0x4c589c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 109 | 0x4c58a8 | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 110 | 0x4c58a8 | (register, 0x4008, 8) = ptradd((unique, 0x1000019e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000019e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 111 | 0x4c58b0 | (ram, 0x32b850, 8)((unique, 0x100002ae, 8), (unique, 0x100005bb, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100002ae, 8), (unique, 0x100005bb, 8) | inferred |
| 112 | 0x4c58b0 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x1b7, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x1b7, 4) | inferred |
| 113 | 0x4c58b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b7, 4) | inferred |
| 114 | 0x4c58b0 | (unique, 0x100002ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002ae, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 115 | 0x4c58b0 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100005bb, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 116 | 0x4c58b8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100002b6, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100002b6, 8) | inferred |
| 117 | 0x4c58b8 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x1ba, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x1ba, 4) | inferred |
| 118 | 0x4c58b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 119 | 0x4c58b8 | (unique, 0x100002b6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002b6, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 120 | 0x4c58c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002be, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002be, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 121 | 0x4c58c0 | *((unique, 0x1000058f, 8)) = (const, 0x4e, 1) |  | (const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x4e, 1) | exact |
| 122 | 0x4c58c0 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x1c1, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x1c1, 4) | inferred |
| 123 | 0x4c58c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 124 | 0x4c58c0 | (unique, 0x100002be, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002be, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 125 | 0x4c58c0 | (unique, 0x1000058f, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000058f, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 126 | 0x4c58c0 | (unique, 0x10000597, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000597, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 127 | 0x4c58c0 | *((unique, 0x10000597, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000597, 8), (const, 0x0, 1) | exact |
| 128 | 0x4c58d0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100002fe, 8), (unique, 0x100002ee, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100002fe, 8), (unique, 0x100002ee, 8) | inferred |
| 129 | 0x4c58d0 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x1c7, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x1c7, 4) | inferred |
| 130 | 0x4c58d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 131 | 0x4c58d0 | (unique, 0x100002ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002ee, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 132 | 0x4c58d0 | (unique, 0x100002fe, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100002fe, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 133 | 0x4c58e8 | (ram, 0x31fed0, 8)((unique, 0x100002c6, 8), (register, 0x4000, 8), (const, 0xfa0, 4), (const, 0x3, 2), (const, 0x1, 1)) |  | (ram, 0x31fed0, 8), (unique, 0x100002c6, 8), (register, 0x4000, 8),... | inferred |
| 134 | 0x4c58e8 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x1d0, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x1d0, 4) | inferred |
| 135 | 0x4c58e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d0, 4) | inferred |
| 136 | 0x4c58e8 | (unique, 0x100002c6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002c6, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 137 | 0x4c58ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x4c58ec | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 139 | 0x4c58ec | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 140 | 0x4c58ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 141 | 0x4c58ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 142 | 0x4c58f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x4c58f8 | (unique, 0x1000024e, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000024e, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 144 | 0x4c58f8 | (unique, 0x100004de, 8) = ptradd((unique, 0x1000024e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100004de, 8) | (unique, 0x1000024e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 145 | 0x4c58f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100004de, 8), (const, 0x14, 8) | inferred |
| 146 | 0x4c5900 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 147 | 0x4c5900 | if ((unique, 0x2400, 1)) goto (ram, 0x4c5944, 1) |  | (ram, 0x4c5944, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x4c5908 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 149 | 0x4c5908 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x1ea, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x1ea, 4) | inferred |
| 150 | 0x4c5908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 151 | 0x4c590c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x4c590c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 153 | 0x4c590c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 154 | 0x4c5920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x4c5920 | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 156 | 0x4c5920 | (unique, 0x100004ee, 8) = ptradd((unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100004ee, 8) | (unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 157 | 0x4c5920 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ee, 8), (const, 0x14, 8) | inferred |
| 158 | 0x4c5930 | (ram, 0x325d10, 8)((unique, 0x100005c3, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x100005c3, 8), (register, 0x4008, 2),... | inferred |
| 159 | 0x4c5930 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 160 | 0x4c5930 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x204, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x204, 4) | inferred |
| 161 | 0x4c5930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x204, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x204, 4) | inferred |
| 162 | 0x4c5930 | (unique, 0x100005c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 163 | 0x4c5934 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x4c5934 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 165 | 0x4c5934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 166 | 0x4c5940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x4c5940 | (unique, 0x1000026e, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000026e, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 168 | 0x4c5940 | (unique, 0x100004fe, 8) = ptradd((unique, 0x1000026e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100004fe, 8) | (unique, 0x1000026e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 169 | 0x4c5940 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fe, 8), (const, 0x14, 8) | inferred |
| 170 | 0x4c5944 | (unique, 0x30c00, 1) = int_sless((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 171 | 0x4c5944 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c5994, 1) |  | (ram, 0x4c5994, 1), (unique, 0x30c00, 1) | inferred |
| 172 | 0x4c5944 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 173 | 0x4c5944 | (register, 0x4040, 4) = phi((unique, 0x4cd00, 4), (unique, 0x4cd00, 4)) | (register, 0x4040, 4) | (unique, 0x4cd00, 4), (unique, 0x4cd00, 4) | inferred |
| 174 | 0x4c5944 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 175 | 0x4c5944 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 176 | 0x4c594c | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 177 | 0x4c5950 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 178 | 0x4c5950 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x216, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x216, 4) | inferred |
| 179 | 0x4c5950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x216, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x216, 4) | inferred |
| 180 | 0x4c596c | (ram, 0x32da30, 8)((unique, 0x1000027e, 8), (const, 0x0, 1), (unique, 0x56900, 4)) |  | (ram, 0x32da30, 8), (unique, 0x1000027e, 8), (const, 0x0, 1), (uniq... | inferred |
| 181 | 0x4c596c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x220, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x220, 4) | inferred |
| 182 | 0x4c596c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 183 | 0x4c596c | (unique, 0x1000027e, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000027e, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 184 | 0x4c597c | (ram, 0x3280e0, 8)((unique, 0x10000286, 8), (const, 0x0, 1), (unique, 0x100005cb, 8)) |  | (ram, 0x3280e0, 8), (unique, 0x10000286, 8), (const, 0x0, 1), (uniq... | inferred |
| 185 | 0x4c597c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x226, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x226, 4) | inferred |
| 186 | 0x4c597c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x226, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x226, 4) | inferred |
| 187 | 0x4c597c | (unique, 0x10000286, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000286, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 188 | 0x4c597c | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 189 | 0x4c598c | (ram, 0xa8124c, 4) = copy((const, 0x1, 4)) | (ram, 0xa8124c, 4) | (const, 0x1, 4) | inferred |
| 190 | 0x4c5990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x4c5990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 192 | 0x4c5994 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 193 | 0x4c5994 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 194 | 0x4c5994 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 195 | 0x4c5998 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 196 | 0x4c599c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 197 | 0x4c599c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 198 | 0x4c599c | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 199 | 0x4c599c | (unique, 0x1000050e, 8) = ptradd((unique, 0x100001ee, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100001ee, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 200 | 0x4c599c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000050e, 8), (const, 0xa, 8) | inferred |
| 201 | 0x4c59a0 | branch((ram, 0x4c5bdc, 1)) |  | (ram, 0x4c5bdc, 1) | inferred |
| 202 | 0x4c59a4 | (ram, 0x32efe0, 8)() |  | (ram, 0x32efe0, 8) | inferred |
| 203 | 0x4c59a4 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xfb, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xfb, 4) | inferred |
| 204 | 0x4c59a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 205 | 0x4c59b0 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 206 | 0x4c59b0 | (register, 0x4040, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4040, 8) | (unique, 0x4cb00, 4) | inferred |
| 207 | 0x4c59b0 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 208 | 0x4c59c4 | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 209 | 0x4c59c4 | (register, 0x40a0, 8) = ptradd((unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 210 | 0x4c59cc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000306, 8), (unique, 0x100005fb, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000306, 8), (unique, 0x100005fb, 8) | inferred |
| 211 | 0x4c59cc | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x10d, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x10d, 4) | inferred |
| 212 | 0x4c59cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 213 | 0x4c59cc | (unique, 0x10000306, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000306, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 214 | 0x4c59cc | (unique, 0x100005fb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100005fb, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 215 | 0x4c59e4 | (ram, 0x31fed0, 8)((unique, 0x10000603, 8), (register, 0x4000, 8), (const, 0xfa0, 4), (const, 0x1, 2), (const, 0x1, 1)) |  | (ram, 0x31fed0, 8), (unique, 0x10000603, 8), (register, 0x4000, 8),... | inferred |
| 216 | 0x4c59e4 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x114, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x114, 4) | inferred |
| 217 | 0x4c59e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 218 | 0x4c59e4 | (unique, 0x10000603, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000603, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 219 | 0x4c59e8 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 220 | 0x4c59e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 221 | 0x4c59e8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 222 | 0x4c59ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 223 | 0x4c59ec | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 224 | 0x4c59fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x4c59fc | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 226 | 0x4c59fc | (unique, 0x1000051e, 8) = ptradd((unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000051e, 8) | (unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 227 | 0x4c59fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0xc, 8) | inferred |
| 228 | 0x4c5a04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 229 | 0x4c5a04 | if ((unique, 0x2400, 1)) goto (ram, 0x4c5a34, 1) |  | (ram, 0x4c5a34, 1), (unique, 0x2400, 1) | inferred |
| 230 | 0x4c5a08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x4c5a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 232 | 0x4c5a20 | (ram, 0x325d10, 8)((register, 0x4000, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 233 | 0x4c5a20 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 234 | 0x4c5a20 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x8a, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x8a, 4) | inferred |
| 235 | 0x4c5a20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 236 | 0x4c5a24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x4c5a24 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 238 | 0x4c5a24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 239 | 0x4c5a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x4c5a30 | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 241 | 0x4c5a30 | (unique, 0x1000052e, 8) = ptradd((unique, 0x1000020e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000052e, 8) | (unique, 0x1000020e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 242 | 0x4c5a30 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052e, 8), (const, 0xc, 8) | inferred |
| 243 | 0x4c5a34 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 244 | 0x4c5a34 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c5a74, 1) |  | (ram, 0x4c5a74, 1), (unique, 0x30c00, 1) | inferred |
| 245 | 0x4c5a34 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 246 | 0x4c5a34 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 247 | 0x4c5a34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 248 | 0x4c5a3c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x4c5a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 250 | 0x4c5a44 | (unique, 0x56900, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x56900, 4) | (register, 0x4008, 4) | inferred |
| 251 | 0x4c5a50 | (ram, 0x32da30, 8)((unique, 0x1000028e, 8), (const, 0x0, 1), (unique, 0x56900, 4)) |  | (ram, 0x32da30, 8), (unique, 0x1000028e, 8), (const, 0x0, 1), (uniq... | inferred |
| 252 | 0x4c5a50 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xa6, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xa6, 4) | inferred |
| 253 | 0x4c5a50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 254 | 0x4c5a50 | (unique, 0x1000028e, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000028e, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 255 | 0x4c5a60 | (ram, 0x3280e0, 8)((unique, 0x10000296, 8), (const, 0x0, 1), (register, 0x40a0, 8)) |  | (ram, 0x3280e0, 8), (unique, 0x10000296, 8), (const, 0x0, 1), (regi... | inferred |
| 256 | 0x4c5a60 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xac, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xac, 4) | inferred |
| 257 | 0x4c5a60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 258 | 0x4c5a60 | (unique, 0x10000296, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000296, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 259 | 0x4c5a70 | (ram, 0xa8124c, 4) = copy((const, 0x1, 4)) | (ram, 0xa8124c, 4) | (const, 0x1, 4) | inferred |
| 260 | 0x4c5a74 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 261 | 0x4c5a74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 262 | 0x4c5a7c | *((register, 0x40c0, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x2, 4) | exact |
| 263 | 0x4c5a7c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xb7, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xb7, 4) | inferred |
| 264 | 0x4c5a7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 265 | 0x4c5a7c | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 266 | 0x4c5a7c | (unique, 0x100005af, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005af, 4) | (ram, 0xcdc558, 4) | inferred |
| 267 | 0x4c5a84 | *((unique, 0xef00, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | exact |
| 268 | 0x4c5a84 | *((unique, 0x73e00, 8)) = (unique, 0x100005af, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005af, 4) | exact |
| 269 | 0x4c5a84 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xbe, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xbe, 4) | inferred |
| 270 | 0x4c5a84 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xc0, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xc0, 4) | inferred |
| 271 | 0x4c5a84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 272 | 0x4c5a84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 273 | 0x4c5a84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 274 | 0x4c5a84 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 275 | 0x4c5a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x4c5a88 | (register, 0x4040, 4) = phi((unique, 0x100005af, 4), (unique, 0x100005b3, 4)) | (register, 0x4040, 4) | (unique, 0x100005af, 4), (unique, 0x100005b3, 4) | inferred |
| 277 | 0x4c5a88 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 278 | 0x4c5a88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 279 | 0x4c5a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 280 | 0x4c5a88 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 281 | 0x4c5a8c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xfa0, 4) | exact |
| 282 | 0x4c5a94 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 283 | 0x4c5a94 | if ((unique, 0x2000, 1)) goto (ram, 0x4c57e0, 1) |  | (ram, 0x4c57e0, 1), (unique, 0x2000, 1) | inferred |
| 284 | 0x4c5a9c | *((register, 0x40c0, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x3, 4) | exact |
| 285 | 0x4c5a9c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xdb, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xdb, 4) | inferred |
| 286 | 0x4c5a9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 287 | 0x4c5aa0 | branch((ram, 0x4c57e0, 1)) |  | (ram, 0x4c57e0, 1) | inferred |
| 288 | 0x4c5aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x4c5aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 290 | 0x4c5aac | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 291 | 0x4c5aac | (register, 0x4040, 4) = phi((unique, 0x4cd00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x4cd00, 4), (unique, 0x48f00, 4) | inferred |
| 292 | 0x4c5aac | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 293 | 0x4c5aac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 294 | 0x4c5ab0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 295 | 0x4c5ab0 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 296 | 0x4c5ab0 | (unique, 0x1000053e, 8) = ptradd((unique, 0x100001be, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100001be, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 297 | 0x4c5ab0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000053e, 8), (const, 0x8, 8) | inferred |
| 298 | 0x4c5ab4 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 299 | 0x4c5ab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c5c38, 1) |  | (ram, 0x4c5c38, 1), (unique, 0x30c00, 1) | inferred |
| 300 | 0x4c5abc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 301 | 0x4c5abc | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x275, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x275, 4) | inferred |
| 302 | 0x4c5abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x275, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x275, 4) | inferred |
| 303 | 0x4c5ac0 | (register, 0x4000, 1) = (ram, 0x3297b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3297b0, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x4c5ac0 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x277, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x277, 4) | inferred |
| 305 | 0x4c5ac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x277, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x277, 4) | inferred |
| 306 | 0x4c5ac4 | if ((register, 0x4000, 1)) goto (ram, 0x4c5c38, 1) |  | (ram, 0x4c5c38, 1), (register, 0x4000, 1) | inferred |
| 307 | 0x4c5ac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 308 | 0x4c5ac8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 309 | 0x4c5acc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 310 | 0x4c5acc | if ((unique, 0x31300, 1)) goto (ram, 0x4c5b28, 1) |  | (ram, 0x4c5b28, 1), (unique, 0x31300, 1) | inferred |
| 311 | 0x4c5ad0 | (ram, 0x32efe0, 8)() |  | (ram, 0x32efe0, 8) | inferred |
| 312 | 0x4c5ad0 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x283, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x283, 4) | inferred |
| 313 | 0x4c5ad0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x283, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x283, 4) | inferred |
| 314 | 0x4c5ad8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x4c5ad8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 316 | 0x4c5ad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 317 | 0x4c5ae4 | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 318 | 0x4c5ae4 | (register, 0x4008, 8) = ptradd((unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 319 | 0x4c5aec | (ram, 0x32b850, 8)((unique, 0x100002ce, 8), (unique, 0x100005d3, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100002ce, 8), (unique, 0x100005d3, 8) | inferred |
| 320 | 0x4c5aec | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x291, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x291, 4) | inferred |
| 321 | 0x4c5aec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x291, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x291, 4) | inferred |
| 322 | 0x4c5aec | (unique, 0x100002ce, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002ce, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 323 | 0x4c5aec | (unique, 0x100005d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100005d3, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 324 | 0x4c5af4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100002d6, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100002d6, 8) | inferred |
| 325 | 0x4c5af4 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x294, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x294, 4) | inferred |
| 326 | 0x4c5af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x294, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x294, 4) | inferred |
| 327 | 0x4c5af4 | (unique, 0x100002d6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002d6, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 328 | 0x4c5afc | (unique, 0xe300, 8) = ptradd((unique, 0x100002de, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002de, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 329 | 0x4c5afc | *((unique, 0x1000059f, 8)) = (const, 0x59, 1) |  | (const, 0x1b1, 4), (unique, 0x1000059f, 8), (const, 0x59, 1) | exact |
| 330 | 0x4c5afc | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x29b, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x29b, 4) | inferred |
| 331 | 0x4c5afc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29b, 4) | inferred |
| 332 | 0x4c5afc | (unique, 0x100002de, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002de, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 333 | 0x4c5afc | (unique, 0x1000059f, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000059f, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 334 | 0x4c5afc | (unique, 0x100005a7, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100005a7, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 335 | 0x4c5afc | *((unique, 0x100005a7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a7, 8), (const, 0x0, 1) | exact |
| 336 | 0x4c5b0c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000030e, 8), (unique, 0x100002f6, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000030e, 8), (unique, 0x100002f6, 8) | inferred |
| 337 | 0x4c5b0c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x2a1, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x2a1, 4) | inferred |
| 338 | 0x4c5b0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a1, 4) | inferred |
| 339 | 0x4c5b0c | (unique, 0x100002f6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002f6, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 340 | 0x4c5b0c | (unique, 0x1000030e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000030e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 341 | 0x4c5b24 | (ram, 0x31fed0, 8)((unique, 0x100002e6, 8), (register, 0x4000, 8), (const, 0xfa0, 4), (const, 0x3, 2), (const, 0x1, 1)) |  | (ram, 0x31fed0, 8), (unique, 0x100002e6, 8), (register, 0x4000, 8),... | inferred |
| 342 | 0x4c5b24 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x2aa, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x2aa, 4) | inferred |
| 343 | 0x4c5b24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2aa, 4) | inferred |
| 344 | 0x4c5b24 | (unique, 0x100002e6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002e6, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 345 | 0x4c5b28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x4c5b28 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 347 | 0x4c5b28 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 348 | 0x4c5b28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 349 | 0x4c5b28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 350 | 0x4c5b34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x4c5b34 | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 352 | 0x4c5b34 | (unique, 0x1000054e, 8) = ptradd((unique, 0x1000021e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000021e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 353 | 0x4c5b34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054e, 8), (const, 0x10, 8) | inferred |
| 354 | 0x4c5b3c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 355 | 0x4c5b3c | if ((unique, 0x2400, 1)) goto (ram, 0x4c5b80, 1) |  | (ram, 0x4c5b80, 1), (unique, 0x2400, 1) | inferred |
| 356 | 0x4c5b44 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 357 | 0x4c5b44 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x2c4, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x2c4, 4) | inferred |
| 358 | 0x4c5b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c4, 4) | inferred |
| 359 | 0x4c5b48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x4c5b48 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 361 | 0x4c5b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 362 | 0x4c5b5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x4c5b5c | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 364 | 0x4c5b5c | (unique, 0x1000055e, 8) = ptradd((unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000055e, 8) | (unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 365 | 0x4c5b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055e, 8), (const, 0x10, 8) | inferred |
| 366 | 0x4c5b6c | (ram, 0x325d10, 8)((unique, 0x100005db, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x100005db, 8), (register, 0x4008, 2),... | inferred |
| 367 | 0x4c5b6c | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 368 | 0x4c5b6c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x2de, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x2de, 4) | inferred |
| 369 | 0x4c5b6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2de, 4) | inferred |
| 370 | 0x4c5b6c | (unique, 0x100005db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 371 | 0x4c5b70 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x4c5b70 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 373 | 0x4c5b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 374 | 0x4c5b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x4c5b7c | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 376 | 0x4c5b7c | (unique, 0x1000056e, 8) = ptradd((unique, 0x1000023e, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000056e, 8) | (unique, 0x1000023e, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 377 | 0x4c5b7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056e, 8), (const, 0x10, 8) | inferred |
| 378 | 0x4c5b80 | (unique, 0x30c00, 1) = int_sless((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 379 | 0x4c5b80 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c5bd0, 1) |  | (ram, 0x4c5bd0, 1), (unique, 0x30c00, 1) | inferred |
| 380 | 0x4c5b80 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 381 | 0x4c5b80 | (register, 0x4040, 4) = phi((unique, 0x4cd00, 4), (unique, 0x4cd00, 4)) | (register, 0x4040, 4) | (unique, 0x4cd00, 4), (unique, 0x4cd00, 4) | inferred |
| 382 | 0x4c5b80 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 383 | 0x4c5b80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 384 | 0x4c5b88 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 385 | 0x4c5b8c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 386 | 0x4c5b8c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x2f0, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x2f0, 4) | inferred |
| 387 | 0x4c5b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f0, 4) | inferred |
| 388 | 0x4c5ba8 | (ram, 0x32da30, 8)((unique, 0x1000029e, 8), (const, 0x0, 1), (unique, 0x56900, 4)) |  | (ram, 0x32da30, 8), (unique, 0x1000029e, 8), (const, 0x0, 1), (uniq... | inferred |
| 389 | 0x4c5ba8 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x2fa, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x2fa, 4) | inferred |
| 390 | 0x4c5ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fa, 4) | inferred |
| 391 | 0x4c5ba8 | (unique, 0x1000029e, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000029e, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 392 | 0x4c5bb8 | (ram, 0x3280e0, 8)((unique, 0x100002a6, 8), (const, 0x0, 1), (unique, 0x100005e3, 8)) |  | (ram, 0x3280e0, 8), (unique, 0x100002a6, 8), (const, 0x0, 1), (uniq... | inferred |
| 393 | 0x4c5bb8 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x300, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x300, 4) | inferred |
| 394 | 0x4c5bb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x300, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x300, 4) | inferred |
| 395 | 0x4c5bb8 | (unique, 0x100002a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100002a6, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 396 | 0x4c5bb8 | (unique, 0x100005e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 397 | 0x4c5bc8 | (ram, 0xa8124c, 4) = copy((const, 0x1, 4)) | (ram, 0xa8124c, 4) | (const, 0x1, 4) | inferred |
| 398 | 0x4c5bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x4c5bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 400 | 0x4c5bd0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 401 | 0x4c5bd0 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 402 | 0x4c5bd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 403 | 0x4c5bd4 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 404 | 0x4c5bd8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 405 | 0x4c5bd8 | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 406 | 0x4c5bd8 | (unique, 0x1000057e, 8) = ptradd((unique, 0x100001ce, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x1000057e, 8) | (unique, 0x100001ce, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 407 | 0x4c5bd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000057e, 8), (const, 0x8, 8) | inferred |
| 408 | 0x4c5bdc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 409 | 0x4c5bdc | (unique, 0x4bb00, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x4bb00, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 410 | 0x4c5bdc | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x23c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x23c, 4) | inferred |
| 411 | 0x4c5bdc | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 412 | 0x4c5bdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23c, 4) | inferred |
| 413 | 0x4c5bdc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 414 | 0x4c5bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 415 | 0x4c5be4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 416 | 0x4c5be4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 417 | 0x4c5be8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 418 | 0x4c5be8 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x244, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x244, 4) | inferred |
| 419 | 0x4c5be8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 420 | 0x4c5be8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 421 | 0x4c5bec | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 422 | 0x4c5bec | if ((unique, 0x31300, 1)) goto (ram, 0x4c5c24, 1) |  | (ram, 0x4c5c24, 1), (unique, 0x31300, 1) | inferred |
| 423 | 0x4c5bf8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 424 | 0x4c5c00 | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 425 | 0x4c5c00 | (register, 0x40a0, 8) = ptradd((unique, 0x100001b6, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (unique, 0x100001b6, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 426 | 0x4c5c08 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000316, 8), (unique, 0x100005eb, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000316, 8), (unique, 0x100005eb, 8) | inferred |
| 427 | 0x4c5c08 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x252, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x252, 4) | inferred |
| 428 | 0x4c5c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x252, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x252, 4) | inferred |
| 429 | 0x4c5c08 | (unique, 0x10000316, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000316, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 430 | 0x4c5c08 | (unique, 0x100005eb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100005eb, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 431 | 0x4c5c20 | (ram, 0x328460, 8)((unique, 0x100005f3, 8), (register, 0x4000, 8), (const, 0xfa0, 4), (const, 0x1, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x100005f3, 8), (register, 0x4000, 8),... | inferred |
| 432 | 0x4c5c20 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x259, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x259, 4) | inferred |
| 433 | 0x4c5c20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x259, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x259, 4) | inferred |
| 434 | 0x4c5c20 | (unique, 0x100005f3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100005f3, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 435 | 0x4c5c24 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 436 | 0x4c5c24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 437 | 0x4c5c28 | *((register, 0x40c0, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x1, 4) | exact |
| 438 | 0x4c5c28 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x25c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x25c, 4) | inferred |
| 439 | 0x4c5c28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25c, 4) | inferred |
| 440 | 0x4c5c2c | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 441 | 0x4c5c2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 442 | 0x4c5c30 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 443 | 0x4c5c30 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x261, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x261, 4) | inferred |
| 444 | 0x4c5c30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 445 | 0x4c5c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 446 | 0x4c5c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x4c5c38 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 448 | 0x4c5c38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 449 | 0x4c5c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 450 | 0x4c5c38 | (unique, 0x100005b3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005b3, 4) | (ram, 0xcdc558, 4) | inferred |
| 451 | 0x4c5c40 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 452 | 0x4c5c44 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 453 | 0x4c5c44 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x325, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x325, 4) | inferred |
| 454 | 0x4c5c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x325, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x325, 4) | inferred |
| 455 | 0x4c5c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 456 | 0x4c5c48 | if ((register, 0x108, 1)) goto (ram, 0x4c57e0, 1) |  | (ram, 0x4c57e0, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5770\n0x4c5790"]
    BB1["Block 1\n0x4c5794\n0x4c5798"]
    BB2["Block 2\n0x4c579c\n0x4c57a8"]
    BB3["Block 3\n0x4c57dc\n0x4c57f4"]
    BB4["Block 4\n0x4c57ac\n0x4c57c8"]
    BB5["Block 5\n0x4c57f8\n0x4c5804"]
    BB6["Block 6\n0x4c5808\n0x4c5814"]
    BB7["Block 7\n0x4c5818\n0x4c5824"]
    BB8["Block 8\n0x4c5828\n0x4c5834"]
    BB9["Block 9\n0x4c583c\n0x4c5848"]
    BB10["Block 10\n0x4c584c\n0x4c5854"]
    BB11["Block 11\n0x4c5858\n0x4c585c"]
    BB12["Block 12\n0x4c5860\n0x4c5878"]
    BB13["Block 13\n0x4c587c\n0x4c5888"]
    BB14["Block 14\n0x4c5aa4\n0x4c5aa4"]
    BB15["Block 15\n0x4c588c\n0x4c5890"]
    BB16["Block 16\n0x4c5894\n0x4c58e8"]
    BB17["Block 17\n0x4c58ec\n0x4c5900"]
    BB18["Block 18\n0x4c5904\n0x4c5940"]
    BB19["Block 19\n0x4c5944\n0x4c5944"]
    BB20["Block 20\n0x4c5948\n0x4c5990"]
    BB21["Block 21\n0x4c5994\n0x4c59a0"]
    BB22["Block 22\n0x4c5aac\n0x4c5ab4"]
    BB23["Block 23\n0x4c5ab8\n0x4c5ac4"]
    BB24["Block 24\n0x4c5ac8\n0x4c5acc"]
    BB25["Block 25\n0x4c5ad0\n0x4c5b24"]
    BB26["Block 26\n0x4c5b28\n0x4c5b3c"]
    BB27["Block 27\n0x4c5b40\n0x4c5b7c"]
    BB28["Block 28\n0x4c5b80\n0x4c5b80"]
    BB29["Block 29\n0x4c5b84\n0x4c5bcc"]
    BB30["Block 30\n0x4c5bd0\n0x4c5bd8"]
    BB31["Block 31\n0x4c5bdc\n0x4c5bec"]
    BB32["Block 32\n0x4c5bf0\n0x4c5c20"]
    BB33["Block 33\n0x4c5c24\n0x4c5c28"]
    BB34["Block 34\n0x4c57e0\n0x4c5c34"]
    BB35["Block 35\n0x4c5c38\n0x4c5c48"]
    BB36["Block 36\n0x4c57e0\n0x4c57f4"]
    BB37["Block 37\n0x4c57cc\n0x4c57d0"]
    BB38["Block 38\n0x4c59a4\n0x4c59e4"]
    BB39["Block 39\n0x4c59e8\n0x4c5a04"]
    BB40["Block 40\n0x4c5a08\n0x4c5a30"]
    BB41["Block 41\n0x4c5a34\n0x4c5a34"]
    BB42["Block 42\n0x4c5a38\n0x4c5a70"]
    BB43["Block 43\n0x4c5a74\n0x4c5a84"]
    BB44["Block 44\n0x4c5a88\n0x4c5a94"]
    BB45["Block 45\n0x4c5a98\n0x4c5aa0"]
    BB46["Block 46\n0x4c57e0\n0x4c57f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB37
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB37
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB37
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB37
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB35
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB46
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB46
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB31
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB46
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB46
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5770 | 0x4c5790 | 0 | 2 |
| 1 | 0x4c5794 | 0x4c5798 | 1 | 2 |
| 2 | 0x4c579c | 0x4c57a8 | 1 | 2 |
| 3 | 0x4c57dc | 0x4c57f4 | 3 | 0 |
| 4 | 0x4c57ac | 0x4c57c8 | 1 | 2 |
| 5 | 0x4c57f8 | 0x4c5804 | 1 | 2 |
| 6 | 0x4c5808 | 0x4c5814 | 1 | 2 |
| 7 | 0x4c5818 | 0x4c5824 | 1 | 2 |
| 8 | 0x4c5828 | 0x4c5834 | 1 | 2 |
| 9 | 0x4c583c | 0x4c5848 | 2 | 2 |
| 10 | 0x4c584c | 0x4c5854 | 1 | 2 |
| 11 | 0x4c5858 | 0x4c585c | 1 | 2 |
| 12 | 0x4c5860 | 0x4c5878 | 1 | 2 |
| 13 | 0x4c587c | 0x4c5888 | 1 | 2 |
| 14 | 0x4c5aa4 | 0x4c5aa4 | 1 | 1 |
| 15 | 0x4c588c | 0x4c5890 | 1 | 2 |
| 16 | 0x4c5894 | 0x4c58e8 | 1 | 1 |
| 17 | 0x4c58ec | 0x4c5900 | 2 | 2 |
| 18 | 0x4c5904 | 0x4c5940 | 1 | 1 |
| 19 | 0x4c5944 | 0x4c5944 | 2 | 2 |
| 20 | 0x4c5948 | 0x4c5990 | 1 | 1 |
| 21 | 0x4c5994 | 0x4c59a0 | 2 | 1 |
| 22 | 0x4c5aac | 0x4c5ab4 | 2 | 2 |
| 23 | 0x4c5ab8 | 0x4c5ac4 | 1 | 2 |
| 24 | 0x4c5ac8 | 0x4c5acc | 1 | 2 |
| 25 | 0x4c5ad0 | 0x4c5b24 | 1 | 1 |
| 26 | 0x4c5b28 | 0x4c5b3c | 2 | 2 |
| 27 | 0x4c5b40 | 0x4c5b7c | 1 | 1 |
| 28 | 0x4c5b80 | 0x4c5b80 | 2 | 2 |
| 29 | 0x4c5b84 | 0x4c5bcc | 1 | 1 |
| 30 | 0x4c5bd0 | 0x4c5bd8 | 2 | 1 |
| 31 | 0x4c5bdc | 0x4c5bec | 2 | 2 |
| 32 | 0x4c5bf0 | 0x4c5c20 | 1 | 1 |
| 33 | 0x4c5c24 | 0x4c5c28 | 2 | 1 |
| 34 | 0x4c57e0 | 0x4c5c34 | 3 | 0 |
| 35 | 0x4c5c38 | 0x4c5c48 | 3 | 2 |
| 36 | 0x4c57e0 | 0x4c57f4 | 1 | 0 |
| 37 | 0x4c57cc | 0x4c57d0 | 4 | 2 |
| 38 | 0x4c59a4 | 0x4c59e4 | 1 | 1 |
| 39 | 0x4c59e8 | 0x4c5a04 | 2 | 2 |
| 40 | 0x4c5a08 | 0x4c5a30 | 1 | 1 |
| 41 | 0x4c5a34 | 0x4c5a34 | 2 | 2 |
| 42 | 0x4c5a38 | 0x4c5a70 | 1 | 1 |
| 43 | 0x4c5a74 | 0x4c5a84 | 2 | 1 |
| 44 | 0x4c5a88 | 0x4c5a94 | 2 | 2 |
| 45 | 0x4c5a98 | 0x4c5aa0 | 1 | 1 |
| 46 | 0x4c57e0 | 0x4c57f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5770\n0x4c5793"]
    BB1["Block 1\n0x4c5794\n0x4c579b"]
    BB2["Block 2\n0x4c579c\n0x4c57ab"]
    BB3["Block 3\n0x4c57ac\n0x4c57cb"]
    BB4["Block 4\n0x4c57cc\n0x4c57d3"]
    BB5["Block 5\n0x4c57d4\n0x4c57db"]
    BB6["Block 6\n0x4c57dc\n0x4c57df"]
    BB7["Block 7\n0x4c57e0\n0x4c57f7"]
    BB8["Block 8\n0x4c57f8\n0x4c5807"]
    BB9["Block 9\n0x4c5808\n0x4c5817"]
    BB10["Block 10\n0x4c5818\n0x4c5827"]
    BB11["Block 11\n0x4c5828\n0x4c5837"]
    BB12["Block 12\n0x4c5838\n0x4c583b"]
    BB13["Block 13\n0x4c583c\n0x4c584b"]
    BB14["Block 14\n0x4c584c\n0x4c5857"]
    BB15["Block 15\n0x4c5858\n0x4c585f"]
    BB16["Block 16\n0x4c5860\n0x4c587b"]
    BB17["Block 17\n0x4c587c\n0x4c588b"]
    BB18["Block 18\n0x4c588c\n0x4c5893"]
    BB19["Block 19\n0x4c5894\n0x4c58eb"]
    BB20["Block 20\n0x4c58ec\n0x4c5903"]
    BB21["Block 21\n0x4c5904\n0x4c5943"]
    BB22["Block 22\n0x4c5944\n0x4c5947"]
    BB23["Block 23\n0x4c5948\n0x4c5993"]
    BB24["Block 24\n0x4c5994\n0x4c59a3"]
    BB25["Block 25\n0x4c59a4\n0x4c59e7"]
    BB26["Block 26\n0x4c59e8\n0x4c5a07"]
    BB27["Block 27\n0x4c5a08\n0x4c5a33"]
    BB28["Block 28\n0x4c5a34\n0x4c5a37"]
    BB29["Block 29\n0x4c5a38\n0x4c5a73"]
    BB30["Block 30\n0x4c5a74\n0x4c5a87"]
    BB31["Block 31\n0x4c5a88\n0x4c5a97"]
    BB32["Block 32\n0x4c5a98\n0x4c5aa3"]
    BB33["Block 33\n0x4c5aa4\n0x4c5aab"]
    BB34["Block 34\n0x4c5aac\n0x4c5ab7"]
    BB35["Block 35\n0x4c5ab8\n0x4c5ac7"]
    BB36["Block 36\n0x4c5ac8\n0x4c5acf"]
    BB37["Block 37\n0x4c5ad0\n0x4c5b27"]
    BB38["Block 38\n0x4c5b28\n0x4c5b3f"]
    BB39["Block 39\n0x4c5b40\n0x4c5b7f"]
    BB40["Block 40\n0x4c5b80\n0x4c5b83"]
    BB41["Block 41\n0x4c5b84\n0x4c5bcf"]
    BB42["Block 42\n0x4c5bd0\n0x4c5bdb"]
    BB43["Block 43\n0x4c5bdc\n0x4c5bef"]
    BB44["Block 44\n0x4c5bf0\n0x4c5c23"]
    BB45["Block 45\n0x4c5c24\n0x4c5c2b"]
    BB46["Block 46\n0x4c5c2c\n0x4c5c37"]
    BB47["Block 47\n0x4c5c38\n0x4c5c4b"]
    BB48["Block 48\n0x4c5c4c\n0x4c5c4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB47
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB46
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB46
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB7
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB7
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB47
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB47
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB7
    BB47 -->|"CONDITIONAL JUMP"| BB7
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5770 | 0x4c5793 | 9 |
| 1 | 0x4c5794 | 0x4c579b | 2 |
| 2 | 0x4c579c | 0x4c57ab | 4 |
| 3 | 0x4c57ac | 0x4c57cb | 8 |
| 4 | 0x4c57cc | 0x4c57d3 | 2 |
| 5 | 0x4c57d4 | 0x4c57db | 2 |
| 6 | 0x4c57dc | 0x4c57df | 1 |
| 7 | 0x4c57e0 | 0x4c57f7 | 6 |
| 8 | 0x4c57f8 | 0x4c5807 | 4 |
| 9 | 0x4c5808 | 0x4c5817 | 4 |
| 10 | 0x4c5818 | 0x4c5827 | 4 |
| 11 | 0x4c5828 | 0x4c5837 | 4 |
| 12 | 0x4c5838 | 0x4c583b | 1 |
| 13 | 0x4c583c | 0x4c584b | 4 |
| 14 | 0x4c584c | 0x4c5857 | 3 |
| 15 | 0x4c5858 | 0x4c585f | 2 |
| 16 | 0x4c5860 | 0x4c587b | 7 |
| 17 | 0x4c587c | 0x4c588b | 4 |
| 18 | 0x4c588c | 0x4c5893 | 2 |
| 19 | 0x4c5894 | 0x4c58eb | 22 |
| 20 | 0x4c58ec | 0x4c5903 | 6 |
| 21 | 0x4c5904 | 0x4c5943 | 16 |
| 22 | 0x4c5944 | 0x4c5947 | 1 |
| 23 | 0x4c5948 | 0x4c5993 | 19 |
| 24 | 0x4c5994 | 0x4c59a3 | 4 |
| 25 | 0x4c59a4 | 0x4c59e7 | 17 |
| 26 | 0x4c59e8 | 0x4c5a07 | 8 |
| 27 | 0x4c5a08 | 0x4c5a33 | 11 |
| 28 | 0x4c5a34 | 0x4c5a37 | 1 |
| 29 | 0x4c5a38 | 0x4c5a73 | 15 |
| 30 | 0x4c5a74 | 0x4c5a87 | 5 |
| 31 | 0x4c5a88 | 0x4c5a97 | 4 |
| 32 | 0x4c5a98 | 0x4c5aa3 | 3 |
| 33 | 0x4c5aa4 | 0x4c5aab | 2 |
| 34 | 0x4c5aac | 0x4c5ab7 | 3 |
| 35 | 0x4c5ab8 | 0x4c5ac7 | 4 |
| 36 | 0x4c5ac8 | 0x4c5acf | 2 |
| 37 | 0x4c5ad0 | 0x4c5b27 | 22 |
| 38 | 0x4c5b28 | 0x4c5b3f | 6 |
| 39 | 0x4c5b40 | 0x4c5b7f | 16 |
| 40 | 0x4c5b80 | 0x4c5b83 | 1 |
| 41 | 0x4c5b84 | 0x4c5bcf | 19 |
| 42 | 0x4c5bd0 | 0x4c5bdb | 3 |
| 43 | 0x4c5bdc | 0x4c5bef | 5 |
| 44 | 0x4c5bf0 | 0x4c5c23 | 13 |
| 45 | 0x4c5c24 | 0x4c5c2b | 2 |
| 46 | 0x4c5c2c | 0x4c5c37 | 3 |
| 47 | 0x4c5c38 | 0x4c5c4b | 5 |
| 48 | 0x4c5c4c | 0x4c5c4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 12 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 12 | 31 |
| 31 | 32 |
| 31 | 33 |
| 9 | 35 |
| 4 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 4 | 44 |
| 44 | 45 |
| 4 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CConversationForPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5c50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32cf80, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3297b0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32cf80, 8) |
| call_arg | callee: (ram, 0x32efe0, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0x1000058f, 8) |
| global_write | addr: (unique, 0x10000597, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31fed0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32da30, 8) |
| call_arg | callee: (ram, 0x3280e0, 8) |
| call_arg | callee: (ram, 0x32efe0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31fed0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32da30, 8) |
| call_arg | callee: (ram, 0x3280e0, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    IsPlayerInPositionForConversation_callee["IsPlayerInPositionForConversation"]
    Update -->|"call"| IsPlayerInPositionForConversation_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    ConversationNoJustDown_callee["ConversationNoJustDown"]
    Update -->|"call"| ConversationNoJustDown_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    ConversationYesJustDown_callee["ConversationYesJustDown"]
    Update -->|"call"| ConversationYesJustDown_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    ConversationNoJustDown_callee["ConversationNoJustDown"]
    Update -->|"call"| ConversationNoJustDown_callee
    ClearSmallMessagesOnly_callee["ClearSmallMessagesOnly"]
    Update -->|"call"| ClearSmallMessagesOnly_callee
    strcpy_callee["strcpy"]
    Update -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    Update -->|"call"| strlen_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    AddMessageJumpQ_callee["AddMessageJumpQ"]
    Update -->|"call"| AddMessageJumpQ_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    Say_callee["Say"]
    Update -->|"call"| Say_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    PreloadMissionAudio_callee["PreloadMissionAudio"]
    Update -->|"call"| PreloadMissionAudio_callee
    AttachMissionAudioToPed_callee["AttachMissionAudioToPed"]
    Update -->|"call"| AttachMissionAudioToPed_callee
    ClearSmallMessagesOnly_callee["ClearSmallMessagesOnly"]
    Update -->|"call"| ClearSmallMessagesOnly_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    AddMessageJumpQ_callee["AddMessageJumpQ"]
    Update -->|"call"| AddMessageJumpQ_callee
    Say_callee["Say"]
    Update -->|"call"| Say_callee
    PreloadMissionAudio_callee["PreloadMissionAudio"]
    Update -->|"call"| PreloadMissionAudio_callee
    AttachMissionAudioToPed_callee["AttachMissionAudioToPed"]
    Update -->|"call"| AttachMissionAudioToPed_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    ConversationYesJustDown_callee["ConversationYesJustDown"]
    Update -->|"call"| ConversationYesJustDown_callee
    ClearSmallMessagesOnly_callee["ClearSmallMessagesOnly"]
    Update -->|"call"| ClearSmallMessagesOnly_callee
    strcpy_callee["strcpy"]
    Update -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    Update -->|"call"| strlen_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    AddMessageJumpQ_callee["AddMessageJumpQ"]
    Update -->|"call"| AddMessageJumpQ_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    Say_callee["Say"]
    Update -->|"call"| Say_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    PreloadMissionAudio_callee["PreloadMissionAudio"]
    Update -->|"call"| PreloadMissionAudio_callee
    AttachMissionAudioToPed_callee["AttachMissionAudioToPed"]
    Update -->|"call"| AttachMissionAudioToPed_callee
    Get_callee["Get"]
    Update -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    Update -->|"call"| AddMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CConversations` | `0x4c5668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` | `0x4c57a4` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x4c581c` | No | Yes | GetPad |
| `ConversationNoJustDown` | `CPad` | `0x32cf80` | `0x4c5820` | No | Yes | ConversationNoJustDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x4c582c` | No | Yes | GetPad |
| `ConversationYesJustDown` | `CPad` | `0x3297b0` | `0x4c5830` | No | Yes | ConversationYesJustDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x4c5880` | No | Yes | GetPad |
| `ConversationNoJustDown` | `CPad` | `0x32cf80` | `0x4c5884` | No | Yes | ConversationNoJustDown |
| `ClearSmallMessagesOnly` | `CMessages` | `0x32efe0` | `0x4c5894` | No | Yes | ClearSmallMessagesOnly |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4c58b0` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4c58b8` | No | Yes | strlen |
| `Get` | `CText` | `0x319730` | `0x4c58d0` | No | Yes | Get |
| `AddMessageJumpQ` | `CMessages` | `0x31fed0` | `0x4c58e8` | No | Yes | AddMessageJumpQ |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5908` | No | Yes | FindPlayerPed |
| `Say` | `CPed` | `0x325d10` | `0x4c5930` | No | Yes | Say |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5950` | No | Yes | FindPlayerPed |
| `PreloadMissionAudio` | `CAudioEngine` | `0x32da30` | `0x4c596c` | No | Yes | PreloadMissionAudio |
| `AttachMissionAudioToPed` | `CAudioEngine` | `0x3280e0` | `0x4c597c` | No | Yes | AttachMissionAudioToPed |
| `ClearSmallMessagesOnly` | `CMessages` | `0x32efe0` | `0x4c59a4` | No | Yes | ClearSmallMessagesOnly |
| `Get` | `CText` | `0x319730` | `0x4c59cc` | No | Yes | Get |
| `AddMessageJumpQ` | `CMessages` | `0x31fed0` | `0x4c59e4` | No | Yes | AddMessageJumpQ |
| `Say` | `CPed` | `0x325d10` | `0x4c5a20` | No | Yes | Say |
| `PreloadMissionAudio` | `CAudioEngine` | `0x32da30` | `0x4c5a50` | No | Yes | PreloadMissionAudio |
| `AttachMissionAudioToPed` | `CAudioEngine` | `0x3280e0` | `0x4c5a60` | No | Yes | AttachMissionAudioToPed |
| `GetPad` | `CPad` | `0x32fa20` | `0x4c5abc` | No | Yes | GetPad |
| `ConversationYesJustDown` | `CPad` | `0x3297b0` | `0x4c5ac0` | No | Yes | ConversationYesJustDown |
| `ClearSmallMessagesOnly` | `CMessages` | `0x32efe0` | `0x4c5ad0` | No | Yes | ClearSmallMessagesOnly |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4c5aec` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4c5af4` | No | Yes | strlen |
| `Get` | `CText` | `0x319730` | `0x4c5b0c` | No | Yes | Get |
| `AddMessageJumpQ` | `CMessages` | `0x31fed0` | `0x4c5b24` | No | Yes | AddMessageJumpQ |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5b44` | No | Yes | FindPlayerPed |
| `Say` | `CPed` | `0x325d10` | `0x4c5b6c` | No | Yes | Say |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5b8c` | No | Yes | FindPlayerPed |
| `PreloadMissionAudio` | `CAudioEngine` | `0x32da30` | `0x4c5ba8` | No | Yes | PreloadMissionAudio |
| `AttachMissionAudioToPed` | `CAudioEngine` | `0x3280e0` | `0x4c5bb8` | No | Yes | AttachMissionAudioToPed |
| `Get` | `CText` | `0x319730` | `0x4c5c08` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x4c5c20` | No | Yes | AddMessage |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a28` | — | — | INDIRECTION | No | Yes |
| `0x8b46a0` | — | — | DATA | No | Yes |
| `0x4c56f0` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c56f8` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5700` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5708` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5710` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5718` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5720` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5728` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5730` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5738` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5740` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5748` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5750` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5760` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CConversationForPed::Update | CConversationForPed | WRITE | Yes | Yes |

## Class Context: `CConversationForPed`

```mermaid
classDiagram
    class CConversationForPed {
        Int32 m_FirstNode
        Int32 m_CurrentNode
        CPed * m_pPed
        UInt32 m_LastChange
        UInt32 m_LastTimeWeWereCloseEnough
        Clear()
        Update()
        IsPlayerInPositionForConversation()
    }
    note "No inheritance relations found"
```

