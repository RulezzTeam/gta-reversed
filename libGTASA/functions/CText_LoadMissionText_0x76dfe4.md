# Function: `LoadMissionText`

> **Qualified Name:** `CText::LoadMissionText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76dfe4` |
| **Signature** | `void LoadMissionText(CText * this, char * pMissionTextStem)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 276 |
| **Body Range** | `0x76dfe4` .. `0x76e433` |

## Function Metadata

**Comment:**

text.cpp:1449
DWARF DIE: 10b390d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadMissionText(CText * this, char * pMissionTextStem)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76dfe4
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void LoadMissionText(CText * this, char * pMissionTextStem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ClearAllMessagesDisplayedByGame @ 0x331170 | CMessages
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: Read_old @ 0x3254f0 | CFileMgr
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: Resume @ 0x32f900 | CTimer
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: undefined3 | undefined3
 * TYPE: ulong | ulong
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: undefined5 | undefined5
 * TYPE: CText * | CText
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: GxtChar * | GxtChar
 * TYPE: CKeyEntry * | CKeyEntry
 * TYPE: int | int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: MissionTextOffset * | MissionTextOffset
 */

/* text.cpp:1449
   DWARF DIE: 10b390d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadMissionText(CText * this, char * pMissionTextStem) */

void __thiscall CText::LoadMissionText(CText *this,char *pMissionTextStem)

{
  MissionTextOffset *__s;
  UInt32 offset;
  ushort uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  CKeyEntry *pCVar5;
  GxtChar *pGVar6;
  size_t sVar7;
  size_t sVar8;
  u_native id;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  char *pcVar13;
  bool bVar14;
  ushort uVar15;
  uint uVar16;
  ulong uVar17;
  char acStack_9c [4];
  char acStack_98 [4];
  uint local_94;
  char acStack_8c [4];
  char cStack_88;
  char cStack_87;
  char cStack_86;
  char acStack_85 [5];
  undefined5 uStack_80;
  uint local_7b;
  undefined2 uStack_78;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 uStack_74;
  long local_68;
  
                    /* Unresolved local var: Char[18] Filename@[DW_OP_breg31(sp): +48]
                       Unresolved local var: Char[10] CheckName@[DW_OP_breg31(sp): +36]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: Bool8 Found@[???]
                       Unresolved local var: Int16 MissionTextIndexToLoad@[???]
                       Unresolved local var: Bool8 bReadTextChunk@[???]
                       Unresolved local var: Bool8 bReadKeyChunk@[???]
                       Unresolved local var: ChunkHeader Head@[???]
                       Unresolved local var: Char CharacterFromFile@[???]
                       Unresolved local var: UInt16 string_length1@[???]
                       Unresolved local var: UInt16 string_length2@[???]
                       Unresolved local var: UInt16 IgnoreLoop@[???]
                       Unresolved local var: UInt32 NumOfCharactersRead@[???]
                       Unresolved local var: Int32 SizeRead@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (CGame::bMissionPackGame == '\0') {
    CMessages::ClearAllMessagesDisplayedByGame('\x01');
                    /* Begin: inline void Unload(CKeyArray * this) */
    pCVar5 = (this->MissionTextKeyArray).pBuffer;
    if (pCVar5 != (CKeyEntry *)0x0) {
      operator_delete__(pCVar5);
      (this->MissionTextKeyArray).pBuffer = (CKeyEntry *)0x0;
    }
                    /* Begin: inline void Unload(CData * this) */
    pGVar6 = (this->MissionTextData).pBuffer;
    (this->MissionTextKeyArray).Count = 0;
    if (pGVar6 != (GxtChar *)0x0) {
      operator_delete__(pGVar6);
      (this->MissionTextData).pBuffer = (GxtChar *)0x0;
    }
    this->bMissionTextIsLoaded = '\0';
    this->LoadedMissionTextName[0] = '\0';
    this->LoadedMissionTextName[1] = '\0';
    this->LoadedMissionTextName[2] = '\0';
    this->LoadedMissionTextName[3] = '\0';
    this->LoadedMissionTextName[4] = '\0';
    this->LoadedMissionTextName[5] = '\0';
    this->LoadedMissionTextName[6] = '\0';
    (this->MissionTextData).Count = 0;
    this->LoadedMissionTextName[7] = '\0';
    sVar7 = strlen(pMissionTextStem);
    uVar1 = (this->MissionTextOffsets).NumberOfEntries;
    uVar15 = 0;
LAB_0076e094:
    __s = (this->MissionTextOffsets).OffsetEntries + uVar15;
    bVar3 = true;
LAB_0076e0a4:
    if ((!bVar3) || (uVar1 <= uVar15)) {
      if (bVar3) goto LAB_0076e400;
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 SeekPosition@[???]
                       Unresolved local var: u_native FileId@[???] */
      CFileMgr::SetDir("TEXT");
      switch(FrontEndMenuManager.m_PrefsLanguage) {
      case '\0':
        pcVar9 = "AMERICAN.GXT";
        goto LAB_0076e18c;
      case '\x01':
        pcVar9 = "FRENCH.GXT";
        goto LAB_0076e154;
      case '\x02':
        pcVar9 = "GERMAN.GXT";
LAB_0076e154:
        uVar10 = *(undefined8 *)pcVar9;
        uStack_76 = 0;
        uStack_78 = 0x5458;
        goto LAB_0076e198;
      case '\x03':
        pcVar9 = "ITALIAN.GXT";
        break;
      case '\x04':
        pcVar9 = "SPANISH.GXT";
        break;
      case '\x05':
        pcVar9 = "RUSSIAN.GXT";
        break;
      case '\x06':
        pcVar9 = "JAPANESE.GXT";
LAB_0076e18c:
        uVar12 = *(undefined8 *)(pcVar9 + 5);
        uVar10 = *(undefined8 *)pcVar9;
        uStack_78 = (undefined2)((ulong)uVar12 >> 0x18);
        uStack_76 = (undefined1)((ulong)uVar12 >> 0x28);
        uStack_75 = (undefined1)((ulong)uVar12 >> 0x30);
        uStack_74 = (undefined1)((ulong)uVar12 >> 0x38);
        goto LAB_0076e198;
      default:
        goto switchD_0076e118_default;
      }
      uVar10 = *(undefined8 *)pcVar9;
      uStack_78 = 0x5847;
      uStack_76 = 0x54;
      uStack_75 = 0;
LAB_0076e198:
      uStack_80 = (undefined5)uVar10;
      local_7b = (undefined3)((ulong)uVar10 >> 0x28);
switchD_0076e118_default:
      CTimer::Suspend();
      offset = (this->MissionTextOffsets).OffsetEntries[(short)uVar15].Offset;
      id = CFileMgr::OpenFile((char *)&uStack_80,"rb");
      CFileMgr::Seek(id,offset,0);
      bVar14 = true;
      CFileMgr::ReadBytes(id,acStack_8c,1);
      CFileMgr::ReadBytes(id,(char *)((ulong)acStack_8c | 1),1);
      CFileMgr::ReadBytes(id,(char *)((ulong)acStack_8c | 2),1);
      CFileMgr::ReadBytes(id,(char *)((ulong)acStack_8c | 3),1);
      CFileMgr::ReadBytes(id,&cStack_88,1);
      CFileMgr::ReadBytes(id,&cStack_87,1);
      CFileMgr::ReadBytes(id,&cStack_86,1);
      CFileMgr::ReadBytes(id,acStack_85,1);
      bVar3 = false;
      goto LAB_0076e274;
    }
    sVar8 = strlen(__s->KeyStem);
    if ((((uint)sVar8 ^ (uint)sVar7) & 0xffff) == 0) goto code_r0x0076e0c8;
    goto LAB_0076e090;
  }
  goto LAB_0076e400;
code_r0x0076e0c8:
  iVar4 = strncmp(__s->KeyStem,pMissionTextStem,sVar7 & 0xffff);
  bVar3 = false;
  if (iVar4 != 0) goto LAB_0076e090;
  goto LAB_0076e0a4;
LAB_0076e090:
  uVar15 = uVar15 + 1;
  goto LAB_0076e094;
  while( true ) {
                    /* Begin: inline bool8 Load(CKeyArray * this, UInt32 Bytes, u_native FileId,
                       UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)
                       Unresolved local var: char * tmpBuffer@[???]
                       Unresolved local var: char * pTempMem@[???] */
    (this->MissionTextKeyArray).Count = uVar16 >> 3;
    pCVar5 = operator_new__((ulong)(uVar16 >> 3) << 4);
    (this->MissionTextKeyArray).pBuffer = pCVar5;
    pcVar9 = malloc(uVar17);
    CFileMgr::Read_old(id,pcVar9,uVar16);
                    /* Begin: lexical_block_2_2_0
                       Unresolved local var: Int32 C@[???] */
    if ((this->MissionTextKeyArray).Count != 0) {
      lVar11 = 0;
      uVar17 = 0;
      pcVar13 = pcVar9 + 4;
      do {
        uVar17 = uVar17 + 1;
        *(ulong *)((long)&((this->MissionTextKeyArray).pBuffer)->pData + lVar11) =
             (ulong)*(uint *)(pcVar13 + -4);
        *(undefined4 *)((long)&((this->MissionTextKeyArray).pBuffer)->TextHashKey + lVar11) =
             *(undefined4 *)pcVar13;
        lVar11 = lVar11 + 0x10;
        pcVar13 = pcVar13 + 8;
      } while (uVar17 < (this->MissionTextKeyArray).Count);
    }
    free(pcVar9);
    bVar3 = true;
    if (!bVar14) break;
LAB_0076e274:
    do {
                    /* Begin: inline bool8 ReadChunkHeader(CText * this, ChunkHeader * pHead,
                       u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard) */
      CFileMgr::ReadBytes(id,acStack_98,8);
      uVar16 = local_94;
      uVar17 = (ulong)local_94;
    } while (local_94 == 0);
    iVar4 = strncmp(acStack_98,"TKEY",4);
    if (iVar4 != 0) {
      iVar4 = strncmp(acStack_98,"TDAT",4);
      if (iVar4 == 0) {
                    /* Begin: inline bool8 Load(CData * this, UInt32 Bytes, u_native FileId, UInt32
                       * pNumCharsRead, bool8 LoadFromMemoryCard) */
        (this->MissionTextData).Count = uVar16 >> 1;
        pGVar6 = operator_new__((ulong)(uVar16 & 0xfffffffe));
        (this->MissionTextData).pBuffer = pGVar6;
        CFileMgr::Read_old(id,(char *)pGVar6,uVar16);
        bVar14 = false;
        if (bVar3) break;
        bVar3 = false;
      }
      else {
        uVar16 = 0;
        do {
          CFileMgr::ReadBytes(id,acStack_9c,1);
          uVar16 = uVar16 + 1;
        } while ((uVar16 & 0xffff) < local_94);
      }
      goto LAB_0076e274;
    }
  }
                    /* Begin: inline void Update(CKeyArray * this, GxtChar * pDataBuffer)
                       Unresolved local var: UInt32 I@[???]
                       Unresolved local var: CKeyEntry * p@[???] */
  if ((this->MissionTextKeyArray).Count != 0) {
    pGVar6 = (this->MissionTextData).pBuffer;
    uVar16 = 0;
    pCVar5 = (this->MissionTextKeyArray).pBuffer;
    do {
      uVar16 = uVar16 + 1;
      pCVar5->pData = (GxtChar *)((long)pCVar5->pData + (long)pGVar6);
      pCVar5 = pCVar5 + 1;
    } while (uVar16 < (this->MissionTextKeyArray).Count);
  }
  CFileMgr::CloseFile(id);
  CTimer::Resume();
  CFileMgr::SetDir("");
  strcpy((char *)this->LoadedMissionTextName,pMissionTextStem);
  anytimeMissionScript[0] = '\0';
  this->bMissionTextIsLoaded = '\x01';
LAB_0076e400:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e004` | **CALLOTHER** | `(unique, 0x10000129, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x76e008` | **INT_ADD** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000129, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x76e008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x76e008` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000058a, 8)` | Type cast without changing bit representation |
| 4 | `0x76e024` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x76e024` | **CBRANCH** | `` | `(ram, 0x76e400, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x76e02c` | **CALL** | `` | `(ram, 0x331170, 8), (const, 0x1, 1)` | Direct function call |
| 7 | `0x76e02c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x76e02c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x76e02c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x76e02c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x76e02c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76e02c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76e02c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76e02c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x76e02c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x76e02c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x76e02c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x76e030` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 19 | `0x76e030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76e030` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76e034` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x76e034` | **CBRANCH** | `` | `(ram, 0x76e040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x76e038` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x76e038` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x76e038` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x76e038` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x76e038` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x76e038` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x76e038` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x76e038` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x76e038` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x76e038` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x76e038` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x76e038` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x76e03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x76e03c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x76e03c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x76e03c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x76e03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x76e03c` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76e040` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 42 | `0x76e040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x76e040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x76e040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x76e040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x76e040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x76e040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x76e040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x76e040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x76e040` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x76e040` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x76e040` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x76e040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x76e040` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x76e044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x76e044` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x76e044` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x76e044` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x76e044` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x76e044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x76e048` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x76e048` | **CBRANCH** | `` | `(ram, 0x76e054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x76e04c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x76e04c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x76e04c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x76e04c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x76e04c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x76e04c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76e04c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x76e04c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x76e04c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x76e04c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x76e04c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x76e04c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x76e050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x76e050` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x76e050` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x76e050` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x76e050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x76e050` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x76e054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x76e054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x76e054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x76e054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x76e054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x76e054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x76e054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x76e054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x76e054` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x76e054` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x76e054` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x76e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x76e058` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x76e058` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x76e058` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x76e058` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x76e058` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x76e058` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x76e058` | **PTRADD** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x76e058` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x76e058` | **PTRADD** | `(unique, 0x100004e6, 8)` | `(unique, 0x100004de, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x76e058` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x76e058` | **PTRADD** | `(unique, 0x100004f6, 8)` | `(unique, 0x100004ee, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x76e058` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x76e058` | **PTRADD** | `(unique, 0x10000506, 8)` | `(unique, 0x100004fe, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x76e058` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x76e058` | **PTRADD** | `(unique, 0x10000516, 8)` | `(unique, 0x1000050e, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x76e058` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x76e058` | **PTRADD** | `(unique, 0x10000526, 8)` | `(unique, 0x1000051e, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x76e058` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x76e058` | **PTRADD** | `(unique, 0x10000536, 8)` | `(unique, 0x1000052e, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x76e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x76e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x76e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x76e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000506, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x76e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000516, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x76e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x76e058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x76e05c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x76e064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x76e064` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x76e064` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x76e064` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x76e064` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x76e064` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x76e06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x76e06c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x76e06c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x76e06c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x76e06c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x76e06c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027b, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x76e070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 133 | `0x76e070` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x76e070` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x76e070` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x76e070` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x76e070` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x76e070` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x76e070` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x76e070` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x76e070` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x76e070` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x76e070` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x76e074` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x76e074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028b, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x76e078` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 147 | `0x76e080` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 148 | `0x76e084` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xffff, 8)` | Bitwise AND |
| 149 | `0x76e08c` | **BRANCH** | `` | `(ram, 0x76e094, 1)` | Unconditional jump to target address |
| 150 | `0x76e090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x76e090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x76e090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x76e090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x76e090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x76e090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x76e090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x76e090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x76e090` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 159 | `0x76e090` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x76e090` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x76e090` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x76e094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x76e094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x76e094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x76e094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x76e094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x76e094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x76e094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x76e094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x76e094` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x76e094` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x76e094` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x76e094` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x76e098` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 175 | `0x76e09c` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x76e09c` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x76e09c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000416, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x76e0a0` | **COPY** | `(unique, 0x100001e4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 179 | `0x76e0a4` | **CBRANCH** | `` | `(ram, 0x76e0e4, 1), (unique, 0x100003fb, 1)` | Conditional branch based on boolean condition |
| 180 | `0x76e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x76e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x76e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x76e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x76e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x76e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x76e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x76e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x76e0a4` | **MULTIEQUAL** | `(unique, 0x100001e0, 1)` | `(unique, 0x100001e4, 1), (unique, 0x100001e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x76e0a4` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x76e0a4` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x76e0a4` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x76e0a4` | **BOOL_NEGATE** | `(unique, 0x100003fb, 1)` | `(unique, 0x100001e0, 1)` | Boolean NOT (logical negation) |
| 193 | `0x76e0ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (register, 0x40a8, 2)` | Unsigned integer less-than-or-equal (<=) |
| 194 | `0x76e0b0` | **CBRANCH** | `` | `(ram, 0x76e0e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 195 | `0x76e0b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000592, 8)` | Direct function call |
| 196 | `0x76e0b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x76e0b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x76e0b8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x76e0b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x76e0b8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x76e0b8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x76e0b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x76e0b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x76e0b8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x76e0b8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x76e0b8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x76e0b8` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x76e0bc` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Bitwise exclusive OR |
| 209 | `0x76e0bc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x76e0bc` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x76e0c0` | **INT_AND** | `(unique, 0x1000013b, 4)` | `(unique, 0x3fe00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 212 | `0x76e0c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000013b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 213 | `0x76e0c4` | **CBRANCH** | `` | `(ram, 0x76e090, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x76e0d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x1000059a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 215 | `0x76e0d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x76e0d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x76e0d4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x76e0d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x76e0d4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x76e0d4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x76e0d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x76e0d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x76e0d4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x76e0d4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x76e0d4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x76e0d4` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x76e0d8` | **COPY** | `(unique, 0x100001e3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x76e0dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x76e0dc` | **CBRANCH** | `` | `(ram, 0x76e0a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 230 | `0x76e0e4` | **CBRANCH** | `` | `(ram, 0x76e400, 1), (unique, 0x100001e0, 1)` | Conditional branch based on boolean condition |
| 231 | `0x76e0f0` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100001f3, 8)` | Direct function call |
| 232 | `0x76e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x76e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x76e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x76e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x76e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x76e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x76e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x76e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76e0f0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x76e0f0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x76e0f0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x76e0f0` | **COPY** | `(unique, 0x100001f3, 8)` | `(const, 0x835106, 8)` | Direct copy/assignment of a value |
| 244 | `0x76e118` | **BRANCHIND** | `` | `(ram, 0xd1de88, 1)` | Indirect (computed) branch; target from register/memory |
| 245 | `0x76e120` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x861280, 8)` | Direct copy/assignment of a value |
| 246 | `0x76e124` | **BRANCH** | `` | `(ram, 0x76e18c, 1)` | Unconditional jump to target address |
| 247 | `0x76e12c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x861298, 8)` | Direct copy/assignment of a value |
| 248 | `0x76e130` | **BRANCH** | `` | `(ram, 0x76e154, 1)` | Unconditional jump to target address |
| 249 | `0x76e138` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8612a3, 8)` | Direct copy/assignment of a value |
| 250 | `0x76e13c` | **BRANCH** | `` | `(ram, 0x76e170, 1)` | Unconditional jump to target address |
| 251 | `0x76e144` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8612af, 8)` | Direct copy/assignment of a value |
| 252 | `0x76e148` | **BRANCH** | `` | `(ram, 0x76e170, 1)` | Unconditional jump to target address |
| 253 | `0x76e150` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x86128d, 8)` | Direct copy/assignment of a value |
| 254 | `0x76e154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8)` | Load value from memory address |
| 255 | `0x76e154` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x76e154` | **CAST** | `(unique, 0x100005aa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 257 | `0x76e15c` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 258 | `0x76e160` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x5458, 2)` | Direct copy/assignment of a value |
| 259 | `0x76e164` | **BRANCH** | `` | `(ram, 0x76e198, 1)` | Unconditional jump to target address |
| 260 | `0x76e16c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8612bb, 8)` | Direct copy/assignment of a value |
| 261 | `0x76e170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8)` | Load value from memory address |
| 262 | `0x76e170` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x76e170` | **CAST** | `(unique, 0x100005a2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 264 | `0x76e17c` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x5847, 2)` | Direct copy/assignment of a value |
| 265 | `0x76e17c` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 266 | `0x76e17c` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 267 | `0x76e180` | **BRANCH** | `` | `(ram, 0x76e198, 1)` | Unconditional jump to target address |
| 268 | `0x76e188` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8612c7, 8)` | Direct copy/assignment of a value |
| 269 | `0x76e18c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x76e18c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8)` | Load value from memory address |
| 271 | `0x76e18c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x76e18c` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 273 | `0x76e190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8)` | Load value from memory address |
| 274 | `0x76e190` | **CAST** | `(unique, 0x100005ba, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 275 | `0x76e194` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 2)` | `(unique, 0x1000053e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x76e194` | **SUBPIECE** | `(stack, 0xffffffffffffff8a, 1)` | `(unique, 0x10000546, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x76e194` | **SUBPIECE** | `(stack, 0xffffffffffffff8b, 1)` | `(unique, 0x1000054e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x76e194` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 1)` | `(unique, 0x10000556, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x76e194` | **INT_RIGHT** | `(unique, 0x1000053e, 8)` | `(unique, 0x100005c2, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x76e194` | **INT_RIGHT** | `(unique, 0x10000546, 8)` | `(unique, 0x100005ca, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x76e194` | **INT_RIGHT** | `(unique, 0x1000054e, 8)` | `(unique, 0x100005d2, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x76e194` | **INT_RIGHT** | `(unique, 0x10000556, 8)` | `(unique, 0x100005da, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x76e194` | **CAST** | `(unique, 0x100005c2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 284 | `0x76e194` | **CAST** | `(unique, 0x100005ca, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 285 | `0x76e194` | **CAST** | `(unique, 0x100005d2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 286 | `0x76e194` | **CAST** | `(unique, 0x100005da, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 287 | `0x76e198` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x76e198` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 5)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x76e198` | **SUBPIECE** | `(stack, 0xffffffffffffff85, 3)` | `(unique, 0x1000055e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x76e198` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x76e198` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x76e198` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x76e198` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x76e198` | **INT_RIGHT** | `(unique, 0x1000055e, 8)` | `(unique, 0x100005e2, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x76e198` | **CAST** | `(unique, 0x100005e2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 296 | `0x76e19c` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 297 | `0x76e19c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x76e19c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x76e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x76e19c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x76e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x76e19c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x76e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x76e19c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x76e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x76e19c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x76e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x76e19c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x76e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x76e19c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x76e19c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x76e19c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x76e19c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x76e1a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100005ea, 2)` | Sign-extend integer to a larger bit-width |
| 315 | `0x76e1a0` | **CAST** | `(unique, 0x100005ea, 2)` | `(register, 0x40a8, 2)` | Type cast without changing bit representation |
| 316 | `0x76e1ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x76e1ac` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x76e1ac` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x76e1ac` | **PTRADD** | `(unique, 0x100004b6, 8)` | `(unique, 0x10000426, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x76e1ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x76e1b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x76e1bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100005ec, 8), (unique, 0x100001fb, 8)` | Direct function call |
| 323 | `0x76e1bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x76e1bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x76e1bc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x76e1bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x76e1bc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x76e1bc` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x76e1bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x76e1bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x76e1bc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x76e1bc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x76e1bc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x76e1bc` | **COPY** | `(unique, 0x100001fb, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 335 | `0x76e1bc` | **CAST** | `(unique, 0x100005ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 336 | `0x76e1cc` | **CALL** | `` | `(ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 337 | `0x76e1cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x76e1cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x76e1cc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x76e1cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x76e1cc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x76e1cc` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x76e1cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x76e1cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x76e1cc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x76e1cc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x76e1cc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x76e1d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x76e1dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x76e1e0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 351 | `0x76e1e4` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 352 | `0x76e1e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x76e1e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x76e1e4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x76e1e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x76e1e4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x76e1e4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x76e1e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x76e1e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x76e1e4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x76e1e4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x76e1e4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x76e1e8` | **INT_OR** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0x1, 8)` | Bitwise OR |
| 364 | `0x76e1e8` | **CAST** | `(unique, 0x100005f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 365 | `0x76e1e8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 366 | `0x76e1f4` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 367 | `0x76e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x76e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x76e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x76e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x76e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x76e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x76e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x76e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x76e1f4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x76e1f4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x76e1f4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x76e1f8` | **INT_OR** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000604, 8), (const, 0x2, 8)` | Bitwise OR |
| 379 | `0x76e1f8` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 380 | `0x76e1f8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000060c, 8)` | Type cast without changing bit representation |
| 381 | `0x76e204` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 382 | `0x76e204` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x76e204` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x76e204` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x76e204` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x76e204` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x76e204` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x76e204` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x76e204` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x76e204` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x76e204` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x76e204` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x76e208` | **INT_OR** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000614, 8), (const, 0x3, 8)` | Bitwise OR |
| 394 | `0x76e208` | **CAST** | `(unique, 0x10000614, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 395 | `0x76e208` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000061c, 8)` | Type cast without changing bit representation |
| 396 | `0x76e214` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 397 | `0x76e214` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x76e214` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x76e214` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x76e214` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x76e214` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x76e214` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x76e214` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x76e214` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x76e214` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x76e214` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x76e214` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x76e218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x76e224` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 410 | `0x76e224` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x76e224` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x76e224` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x76e224` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x76e224` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x76e224` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x76e224` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x76e224` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x76e224` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x76e224` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x76e224` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x76e228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff79, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x76e234` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 423 | `0x76e234` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x76e234` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x76e234` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x76e234` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x76e234` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x76e234` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x76e234` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x76e234` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x76e234` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x76e234` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x76e234` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x76e238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7a, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x76e244` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 436 | `0x76e244` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x76e244` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x76e244` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x76e244` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x76e244` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x76e244` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x76e244` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x76e244` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x76e244` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x76e244` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x76e244` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x76e248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7b, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x76e254` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 449 | `0x76e254` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x76e254` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x76e254` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x76e254` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x76e254` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x76e254` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x76e254` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x76e254` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x76e254` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x76e254` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x76e254` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x76e268` | **COPY** | `(unique, 0x100001a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 461 | `0x76e26c` | **BRANCH** | `` | `(ram, 0x76e274, 1)` | Unconditional jump to target address |
| 462 | `0x76e270` | **COPY** | `(unique, 0x1000019f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 463 | `0x76e274` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x76e274` | **MULTIEQUAL** | `(unique, 0x1000019c, 1)` | `(unique, 0x100001a0, 1), (unique, 0x1000019c, 1), (unique, 0x1000019f...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x76e274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x76e274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x76e274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x76e274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x76e274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x76e274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x76e274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x76e274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x76e274` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x76e274` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x76e274` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x76e274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x76e280` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 478 | `0x76e280` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x76e280` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x76e280` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x76e280` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x76e280` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x76e280` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x76e280` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x76e280` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x76e280` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x76e280` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x76e280` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x76e280` | **COPY** | `(unique, 0x10000566, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 490 | `0x76e284` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(stack, 0xffffffffffffff6c, 4)` | Zero-extend integer to a larger bit-width |
| 491 | `0x76e288` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 492 | `0x76e288` | **CBRANCH** | `` | `(ram, 0x76e274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 493 | `0x76e28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x76e298` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100001eb, 8), (c...` | Direct function call |
| 495 | `0x76e298` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x76e298` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x76e298` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x76e298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x76e298` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x76e298` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x76e298` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x76e298` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x76e298` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x76e298` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x76e298` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x76e298` | **COPY** | `(unique, 0x100001eb, 8)` | `(const, 0x81e7f4, 8)` | Direct copy/assignment of a value |
| 507 | `0x76e29c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 508 | `0x76e29c` | **CBRANCH** | `` | `(ram, 0x76e2dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 509 | `0x76e2a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x76e2ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (const, 0x81e7e0, 8), (cons...` | Direct function call |
| 511 | `0x76e2ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x76e2ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x76e2ac` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x76e2ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x76e2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x76e2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x76e2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x76e2ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x76e2ac` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x76e2ac` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x76e2ac` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x76e2b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 523 | `0x76e2b0` | **CBRANCH** | `` | `(ram, 0x76e364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 524 | `0x76e2b4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 525 | `0x76e2b8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x76e2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x76e2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x76e2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x76e2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x76e2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x76e2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x76e2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x76e2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x76e2b8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x76e2b8` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x76e2b8` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x76e2b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x76e2c4` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 539 | `0x76e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x76e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x76e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x76e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x76e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x76e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x76e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x76e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x76e2c4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x76e2c4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x76e2c4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x76e2cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 551 | `0x76e2d0` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 552 | `0x76e2d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9700, 4), (stack, 0xffffffffffffff6c, 4)` | Unsigned integer less-than (<) |
| 553 | `0x76e2d4` | **CBRANCH** | `` | `(ram, 0x76e2b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 554 | `0x76e2dc` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000147, 4)` | Zero-extend integer to a larger bit-width |
| 555 | `0x76e2dc` | **INT_RIGHT** | `(unique, 0x10000147, 4)` | `(unique, 0x10000566, 4), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 556 | `0x76e2e0` | **INT_LEFT** | `(register, 0x4000, 8)` | `(unique, 0x82400, 8), (const, 0x4, 8)` | Left bit shift |
| 557 | `0x76e2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000147, 4)` | Store value to memory address |
| 558 | `0x76e2e4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x76e2e4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x76e2e4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x76e2e4` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x76e2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x76e2e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 564 | `0x76e2e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x76e2e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x76e2e8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x76e2e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x76e2e8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x76e2e8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x76e2e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x76e2e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x76e2e8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x76e2e8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x76e2e8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x76e2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 576 | `0x76e2ec` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x76e2ec` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x76e2ec` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x76e2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x76e2ec` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x76e2f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c8, 8)` | Direct function call |
| 582 | `0x76e2f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x76e2f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x76e2f4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x76e2f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x76e2f4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x76e2f4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x76e2f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x76e2f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x76e2f4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x76e2f4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x76e2f4` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x76e308` | **CALL** | `` | `(ram, 0x3254f0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 594 | `0x76e308` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x76e308` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x76e308` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x76e308` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x76e308` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x76e308` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x76e308` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x76e308` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x76e308` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x76e308` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x76e308` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x76e30c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 606 | `0x76e30c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x76e30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000353, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x76e310` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 609 | `0x76e310` | **CBRANCH** | `` | `(ram, 0x76e350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 610 | `0x76e314` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 611 | `0x76e318` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 612 | `0x76e31c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x76e31c` | **COPY** | `(unique, 0x1000057a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 614 | `0x76e320` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x76e320` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 616 | `0x76e320` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 617 | `0x76e320` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x76e320` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x76e320` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000057a, 8), (unique, 0x10000582, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x76e320` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x76e320` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x76e320` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x76e320` | **CAST** | `(unique, 0x1000062c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 624 | `0x76e324` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8)` | Load value from memory address |
| 625 | `0x76e324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x76e324` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x76e328` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 628 | `0x76e32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 629 | `0x76e32c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x76e32c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x76e32c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x76e32c` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x76e32c` | **INT_ADD** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000634, 8), (register, 0x4040, 8)` | Integer addition |
| 634 | `0x76e32c` | **CAST** | `(unique, 0x10000634, 8)` | `(unique, 0x10000446, 8)` | Type cast without changing bit representation |
| 635 | `0x76e32c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000063c, 8)` | Type cast without changing bit representation |
| 636 | `0x76e330` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 637 | `0x76e330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x76e330` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x76e334` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x76e334` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000644, 8)` | Load value from memory address |
| 641 | `0x76e334` | **CAST** | `(unique, 0x10000644, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 642 | `0x76e33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 643 | `0x76e33c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x76e33c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x76e33c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x76e33c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x76e33c` | **INT_ADD** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8), (register, 0x4040, 8)` | Integer addition |
| 648 | `0x76e33c` | **CAST** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 649 | `0x76e33c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000654, 8)` | Type cast without changing bit representation |
| 650 | `0x76e340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 651 | `0x76e340` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 652 | `0x76e340` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x76e340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000383, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x76e344` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 655 | `0x76e348` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 656 | `0x76e34c` | **CBRANCH** | `` | `(ram, 0x76e320, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 657 | `0x76e34c` | **COPY** | `(unique, 0x10000582, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 658 | `0x76e350` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x76e350` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x76e350` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x76e354` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 662 | `0x76e354` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x76e354` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x76e354` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x76e354` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x76e354` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x76e354` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x76e354` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x76e354` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x76e354` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x76e354` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x76e354` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x76e358` | **COPY** | `(unique, 0x1000019e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 674 | `0x76e35c` | **CBRANCH** | `` | `(ram, 0x76e274, 1), (unique, 0x100001e7, 1)` | Conditional branch based on boolean condition |
| 675 | `0x76e35c` | **BOOL_NEGATE** | `(unique, 0x100001e7, 1)` | `(register, 0x40a8, 1)` | Boolean NOT (logical negation) |
| 676 | `0x76e364` | **INT_RIGHT** | `(unique, 0x10000165, 4)` | `(unique, 0x10000566, 4), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 677 | `0x76e368` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000566, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 678 | `0x76e368` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 679 | `0x76e36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000165, 4)` | Store value to memory address |
| 680 | `0x76e36c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x76e36c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x76e36c` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x76e36c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x76e36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000393, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x76e370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 686 | `0x76e370` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x76e370` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x76e370` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x76e370` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x76e370` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x76e370` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x76e370` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x76e370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x76e370` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x76e370` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x76e370` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x76e384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8), (register, 0x4000, 8)` | Store value to memory address |
| 698 | `0x76e384` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x76e384` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x76e384` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x76e384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x76e384` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x76e388` | **CALL** | `` | `(ram, 0x3254f0, 8), (register, 0x4000, 8), (unique, 0x10000624, 8), (...` | Direct function call |
| 704 | `0x76e388` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x76e388` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x76e388` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x76e388` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x76e388` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x76e388` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x76e388` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x76e388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x76e388` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x76e388` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x76e388` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x76e388` | **CAST** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 716 | `0x76e390` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 717 | `0x76e394` | **CBRANCH** | `` | `(ram, 0x76e270, 1), (unique, 0x1000019c, 1)` | Conditional branch based on boolean condition |
| 718 | `0x76e398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 719 | `0x76e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x76e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x76e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x76e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x76e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x76e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x76e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x76e398` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x76e398` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x76e398` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x76e398` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x76e398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x76e39c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 732 | `0x76e39c` | **CBRANCH** | `` | `(ram, 0x76e3c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 733 | `0x76e3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 734 | `0x76e3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x76e3a0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x76e3a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 737 | `0x76e3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x76e3a4` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x76e3a8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 740 | `0x76e3a8` | **COPY** | `(unique, 0x1000056a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 741 | `0x76e3ac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 742 | `0x76e3ac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000056a, 8), (unique, 0x10000572, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x76e3ac` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x76e3ac` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x76e3ac` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x76e3ac` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x76e3ac` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x76e3b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 749 | `0x76e3b4` | **INT_ADD** | `(unique, 0x1000066c, 8)` | `(unique, 0x1000065c, 8), (unique, 0x10000664, 8)` | Integer addition |
| 750 | `0x76e3b4` | **CAST** | `(unique, 0x1000065c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 751 | `0x76e3b4` | **CAST** | `(unique, 0x10000664, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 752 | `0x76e3b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 753 | `0x76e3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 754 | `0x76e3b8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x76e3b8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x76e3b8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x76e3b8` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x76e3b8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x76e3bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 760 | `0x76e3bc` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x76e3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x76e3c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 763 | `0x76e3c4` | **CBRANCH** | `` | `(ram, 0x76e3ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 764 | `0x76e3c4` | **COPY** | `(unique, 0x10000572, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 765 | `0x76e3c8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x76e3c8` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x76e3c8` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x76e3cc` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 769 | `0x76e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x76e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x76e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x76e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x76e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x76e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x76e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x76e3cc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x76e3cc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x76e3cc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x76e3d0` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 780 | `0x76e3d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x76e3d0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x76e3d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x76e3d0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x76e3d0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x76e3d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x76e3d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x76e3d0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x76e3d0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x76e3d0` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x76e3dc` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000203, 8)` | Direct function call |
| 791 | `0x76e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x76e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x76e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x76e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x76e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x76e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x76e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x76e3dc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x76e3dc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x76e3dc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x76e3dc` | **COPY** | `(unique, 0x10000203, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 802 | `0x76e3e8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000674, 8), (register, 0x4008, 8)` | Direct function call |
| 803 | `0x76e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x76e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x76e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x76e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x76e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x76e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x76e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x76e3e8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x76e3e8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x76e3e8` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x76e3e8` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 814 | `0x76e3f8` | **COPY** | `(ram, 0xd9b30e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 815 | `0x76e3fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x1, 1)` | Store value to memory address |
| 816 | `0x76e3fc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x76e3fc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x76e3fc` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x76e400` | **INT_ADD** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000129, 8), (const, 0x28, 8)` | Integer addition |
| 820 | `0x76e400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 821 | `0x76e400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x76e400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x76e400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x76e400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x76e400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x76e400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x76e400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x76e400` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x76e400` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x76e400` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x76e400` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 832 | `0x76e408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 833 | `0x76e40c` | **CBRANCH** | `` | `(ram, 0x76e430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 834 | `0x76e42c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 835 | `0x76e42c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 836 | `0x76e42c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 837 | `0x76e42c` | **COPY** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1)` | Direct copy/assignment of a value |
| 838 | `0x76e430` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 839 | `0x76e430` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 840 | `0x76e430` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x76e430` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x76e430` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x76e430` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x76e430` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x76e430` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x76e430` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x76e430` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x76e430` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 849 | `0x76e430` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x76e430` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 851 | `0x76e430` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x76e430` | **COPY** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 2606 | 2560 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2571 | 2612 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2572 | 2612 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2573 | 2612 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2573 | 2611 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2574 | 2611 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2574 | 2610 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2609 | 2610 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2608 | 2610 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2575 | 2608 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2602 | 2609 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2603 | 2609 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2575 | 2576 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2576 | 2577 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2577 | 2578 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2578 | 2579 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2579 | 2580 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2580 | 2581 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2581 | 2582 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2582 | 2583 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2583 | 2584 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2584 | 2585 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2585 | 2586 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2586 | 2605 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2587 | 2605 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2587 | 2605 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2588 | 2593 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2593 | 2604 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2601 | 2604 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2601 | 2605 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2589 | 2590 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2590 | 2591 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2591 | 2592 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2592 | 2607 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2594 | 2595 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2595 | 2607 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2596 | 2607 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2596 | 2597 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2597 | 2598 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2598 | 2599 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2599 | 2606 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 564 | 2606 | 2042 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2600 | 2600 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2256 | 2256 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2256 | 2297 | 41 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2257 | 2297 | 40 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2258 | 2297 | 39 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2258 | 2296 | 38 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2259 | 2296 | 37 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2259 | 2295 | 36 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2294 | 2295 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2293 | 2295 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2260 | 2293 | 33 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2287 | 2294 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2288 | 2294 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2260 | 2261 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2261 | 2262 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2262 | 2263 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2263 | 2264 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2264 | 2265 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2265 | 2266 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2266 | 2267 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2267 | 2268 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2268 | 2269 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2269 | 2270 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2270 | 2271 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2271 | 2290 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2272 | 2290 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 384 | 3447 | 3063 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2273 | 2278 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2278 | 2289 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2286 | 2289 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 450 | 2290 | 1840 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2274 | 2275 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2275 | 2276 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2276 | 2277 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2277 | 2290 | 13 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2279 | 2280 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2280 | 2290 | 10 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2351 | 2386 | 35 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2351 | 2394 | 43 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2352 | 2394 | 42 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2353 | 2394 | 41 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2353 | 2393 | 40 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2354 | 2393 | 39 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2354 | 2392 | 38 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2391 | 2392 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2390 | 2392 | 2 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2355 | 2390 | 35 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2382 | 2391 | 9 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2383 | 2391 | 8 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2355 | 2388 | 33 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2299 | 2388 | 89 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2356 | 2357 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2356 | 2388 | 32 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2357 | 2358 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2358 | 2359 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2359 | 2360 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2360 | 2361 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2361 | 2362 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2362 | 2363 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2363 | 2364 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2364 | 2365 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2365 | 2366 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2366 | 2385 | 19 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2367 | 2385 | 18 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2367 | 2385 | 18 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2368 | 2373 | 5 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2373 | 2384 | 11 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2381 | 2384 | 3 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2381 | 2385 | 4 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2369 | 2370 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2370 | 2371 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2371 | 2372 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2372 | 2387 | 15 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2374 | 2375 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2375 | 2387 | 12 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2376 | 2387 | 11 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2376 | 2377 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2377 | 2378 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2378 | 2379 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2379 | 2386 | 7 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2380 | 2386 | 6 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2380 | 2380 | 0 |
| uVar17 | (unique, 0x23700, 8) | ? | — | 667 | 1918 | 1251 |
| uVar17 | (register, 0x4048, 8) | ? | — | 667 | 1918 | 1251 |
| uVar17 | (register, 0x4048, 8) | ? | — | 651 | 1918 | 1267 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 384 | 638 | 254 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 432 | 2158 | 1726 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 496 | 2201 | 1705 |
| uVar16 | (unique, 0x10000566, 4) | ? | — | 460 | 3447 | 2987 |
| uVar16 | (register, 0x4050, 4) | ? | — | 496 | 2201 | 1705 |
| uVar16 | (register, 0x4050, 4) | ? | — | 2200 | 2201 | 1 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 432 | 2158 | 1726 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 2157 | 2158 | 1 |
| uVar15 | (unique, 0x22f00, 2) | ? | — | 3121 | 3124 | 3 |
| uVar15 | (register, 0x40a8, 2) | ? | — | 128 | 3464 | 3336 |
| uVar15 | (register, 0x40a8, 2) | ? | — | 3121 | 3125 | 4 |
| bVar14 | (register, 0x40a8, 1) | ? | — | 2173 | 3136 | 963 |
| bVar14 | (register, 0x40a8, 1) | ? | — | 2173 | 2176 | 3 |
| bVar14 | (register, 0x40a8, 1) | ? | — | 2173 | 2174 | 1 |
| pMissionTextStem | (register, 0x4008, 8) | ? | — | 107 | 544 | 437 |
| pcVar13 | (unique, 0x1000057a, 8) | ? | — | 1973 | 3450 | 1477 |
| pcVar13 | (unique, 0x10000582, 8) | ? | — | 1973 | 3451 | 1478 |
| pcVar13 | (register, 0x4050, 8) | ? | — | 659 | 3476 | 2817 |
| uVar12 | (register, 0x4048, 8) | ? | — | 732 | 3462 | 2730 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2483 | 2518 | 35 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2483 | 2526 | 43 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2484 | 2526 | 42 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2485 | 2526 | 41 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2485 | 2525 | 40 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2486 | 2525 | 39 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2486 | 2524 | 38 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2523 | 2524 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2522 | 2524 | 2 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2487 | 2522 | 35 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2514 | 2523 | 9 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2515 | 2523 | 8 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2487 | 2521 | 34 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2307 | 2520 | 213 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2303 | 2520 | 217 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2520 | 2521 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2488 | 2489 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2488 | 2521 | 33 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2489 | 2490 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2490 | 2491 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2491 | 2492 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2492 | 2493 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2493 | 2494 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2494 | 2495 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2495 | 2496 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2496 | 2497 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2497 | 2498 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2498 | 2517 | 19 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2499 | 2517 | 18 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2499 | 2517 | 18 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2500 | 2505 | 5 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2505 | 2516 | 11 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2513 | 2516 | 3 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2513 | 2517 | 4 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2501 | 2502 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2502 | 2503 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2503 | 2504 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2504 | 2519 | 15 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2506 | 2507 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2507 | 2519 | 12 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2508 | 2519 | 11 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2508 | 2509 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2509 | 2510 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2510 | 2511 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2511 | 2518 | 7 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2512 | 2518 | 6 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2512 | 2512 | 0 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2439 | 2474 | 35 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2439 | 2482 | 43 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2440 | 2482 | 42 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2441 | 2482 | 41 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2441 | 2481 | 40 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2442 | 2481 | 39 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2442 | 2480 | 38 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2479 | 2480 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2478 | 2480 | 2 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2443 | 2478 | 35 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2470 | 2479 | 9 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2471 | 2479 | 8 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2443 | 2477 | 34 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 790 | 2476 | 1686 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2306 | 2476 | 170 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2302 | 2476 | 174 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2476 | 2477 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2444 | 2445 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2444 | 2477 | 33 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2445 | 2446 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2446 | 2447 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2447 | 2448 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2448 | 2449 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2449 | 2450 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2450 | 2451 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2451 | 2452 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2452 | 2453 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2453 | 2454 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2454 | 2473 | 19 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2455 | 2473 | 18 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2455 | 2473 | 18 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2456 | 2461 | 5 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2461 | 2472 | 11 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2469 | 2472 | 3 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2469 | 2473 | 4 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2457 | 2458 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2458 | 2459 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2459 | 2460 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2460 | 2475 | 15 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2462 | 2463 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2463 | 2475 | 12 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2464 | 2475 | 11 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2464 | 2465 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2465 | 2466 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2466 | 2467 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2467 | 2474 | 7 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2468 | 2474 | 6 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2468 | 2468 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2395 | 2430 | 35 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2395 | 2438 | 43 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2396 | 2438 | 42 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2397 | 2438 | 41 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2397 | 2437 | 40 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2398 | 2437 | 39 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2398 | 2436 | 38 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2435 | 2436 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2434 | 2436 | 2 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2399 | 2434 | 35 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2426 | 2435 | 9 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2427 | 2435 | 8 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2399 | 2433 | 34 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 793 | 2432 | 1639 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2305 | 2432 | 127 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2301 | 2432 | 131 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2432 | 2433 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2400 | 2401 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2400 | 2433 | 33 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2401 | 2402 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2402 | 2403 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2403 | 2404 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2404 | 2405 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2405 | 2406 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2406 | 2407 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2407 | 2408 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2408 | 2409 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2409 | 2410 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2410 | 2429 | 19 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2411 | 2429 | 18 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2411 | 2429 | 18 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2412 | 2417 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2417 | 2428 | 11 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2425 | 2428 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2425 | 2429 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2413 | 2414 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2414 | 2415 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2415 | 2416 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2416 | 2431 | 15 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2418 | 2419 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2419 | 2431 | 12 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2420 | 2431 | 11 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2420 | 2421 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2421 | 2422 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2422 | 2423 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2423 | 2430 | 7 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2424 | 2430 | 6 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2424 | 2424 | 0 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2308 | 2343 | 35 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2308 | 2350 | 42 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2309 | 2350 | 41 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2310 | 2350 | 40 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2310 | 2349 | 39 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2311 | 2349 | 38 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2311 | 2348 | 37 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2347 | 2348 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2346 | 2348 | 2 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2312 | 2346 | 34 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2339 | 2347 | 8 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2340 | 2347 | 7 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2312 | 2345 | 33 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2298 | 2345 | 47 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2313 | 2314 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2313 | 2345 | 32 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2314 | 2315 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2315 | 2316 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2316 | 2317 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2317 | 2318 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2318 | 2319 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2319 | 2320 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2320 | 2321 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2321 | 2322 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2322 | 2323 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2323 | 2342 | 19 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2324 | 2342 | 18 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2324 | 2342 | 18 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2325 | 2330 | 5 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2330 | 2341 | 11 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2338 | 2341 | 3 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2338 | 2342 | 4 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2326 | 2327 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2327 | 2328 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2328 | 2329 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2329 | 2344 | 15 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2331 | 2332 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2332 | 2344 | 12 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2333 | 2344 | 11 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2333 | 2334 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2334 | 2335 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2335 | 2336 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2336 | 2343 | 7 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2337 | 2343 | 6 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2337 | 2337 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3330 | 3433 | 103 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 698 | 1857 | 1159 |
| lVar11 | (register, 0x4040, 8) | ? | — | 698 | 3409 | 2711 |
| lVar11 | (register, 0x4040, 8) | ? | — | 650 | 1857 | 1207 |
| uVar10 | (register, 0x4040, 8) | ? | — | 1863 | 3463 | 1600 |
| uVar10 | (register, 0x4040, 8) | ? | — | 734 | 1863 | 1129 |
| uVar10 | (register, 0x4040, 8) | ? | — | 749 | 1863 | 1114 |
| uVar10 | (register, 0x4040, 8) | ? | — | 785 | 1863 | 1078 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 727 | 1865 | 1138 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 807 | 1865 | 1058 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 744 | 1866 | 1122 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 761 | 1866 | 1105 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 779 | 1867 | 1088 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 799 | 1867 | 1068 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 638 | 715 | 77 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 731 | 3458 | 2727 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 1866 | 3455 | 1589 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 773 | 1866 | 1093 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 1867 | 3456 | 1589 |
| id | (register, 0x4000, 8) | ? | — | 267 | 644 | 377 |
| sVar8 | (register, 0x4000, 8) | ? | — | 159 | 1621 | 1462 |
| sVar7 | (register, 0x4000, 8) | ? | — | 107 | 2086 | 1979 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 72 | 79 | 7 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 465 | 3472 | 3007 |
| pGVar6 | (register, 0x4040, 8) | ? | — | 486 | 3480 | 2994 |
| pCVar5 | (unique, 0x1000056a, 8) | ? | — | 1916 | 3448 | 1532 |
| pCVar5 | (unique, 0x10000572, 8) | ? | — | 1916 | 3449 | 1533 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 63 | 67 | 4 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 633 | 635 | 2 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 1916 | 3415 | 1499 |
| iVar4 | (register, 0x4000, 4) | ? | — | 169 | 172 | 3 |
| iVar4 | (register, 0x4000, 4) | ? | — | 397 | 398 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 410 | 411 | 1 |
| bVar3 | (unique, 0x1000019c, 1) | ? | — | 479 | 2194 | 1715 |
| bVar3 | (unique, 0x1000019e, 1) | ? | — | 2194 | 2196 | 2 |
| bVar3 | (unique, 0x1000019f, 1) | ? | — | 2194 | 2197 | 3 |
| bVar3 | (unique, 0x100001a0, 1) | ? | — | 2194 | 2198 | 4 |
| bVar3 | (unique, 0x100001e0, 1) | ? | — | 186 | 3392 | 3206 |
| bVar3 | (unique, 0x100001e3, 1) | ? | — | 3129 | 3132 | 3 |
| bVar3 | (unique, 0x100001e4, 1) | ? | — | 3129 | 3133 | 4 |
| lVar2 | (unique, 0x10000129, 8) | ? | — | 45 | 895 | 850 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 116 | 147 | 31 |
| offset | (unique, 0x48f00, 4) | ? | — | 249 | 273 | 24 |
| __s | (unique, 0x23700, 8) | ? | — | 3417 | 3454 | 37 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2527 | 2562 | 35 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2527 | 2570 | 43 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2528 | 2570 | 42 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2529 | 2570 | 41 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2529 | 2569 | 40 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2530 | 2569 | 39 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2530 | 2568 | 38 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2567 | 2568 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2566 | 2568 | 2 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2531 | 2566 | 35 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2558 | 2567 | 9 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2559 | 2567 | 8 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2531 | 2565 | 34 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2304 | 2564 | 260 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2564 | 2565 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2532 | 2533 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2532 | 2565 | 33 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2533 | 2534 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2534 | 2535 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2535 | 2536 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2536 | 2537 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2537 | 2538 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2538 | 2539 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2539 | 2540 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2540 | 2541 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2541 | 2542 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2542 | 2561 | 19 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2543 | 2561 | 18 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2543 | 2561 | 18 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2544 | 2549 | 5 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2549 | 2560 | 11 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2557 | 2560 | 3 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2557 | 2561 | 4 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2545 | 2546 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2546 | 2547 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2547 | 2548 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2548 | 2563 | 15 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2550 | 2551 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2551 | 2563 | 12 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2552 | 2563 | 11 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2552 | 2553 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2553 | 2554 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2554 | 2555 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2555 | 2562 | 7 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2556 | 2562 | 6 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2556 | 2556 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMissionTextStem | char * | 1 |
| this | CText * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76e040 | INDIRECT@0x76e04c, MULTIEQUAL@0x76e054 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76e054 | INDIRECT@0x76e070 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76e090 | MULTIEQUAL@0x76e094 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76e094 | MULTIEQUAL@0x76e0a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76e0a4 | INDIRECT@0x76e0b8, INDIRECT@0x76e0f0, MULTIEQUAL@0x76e400 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76e274 | INDIRECT@0x76e280 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76e2b8 | INDIRECT@0x76e2c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76e398 | INDIRECT@0x76e3cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76e400 | INT_NOTEQUAL@0x76e408, INDIRECT@0x76e430 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x76e040 | INDIRECT@0x76e04c, MULTIEQUAL@0x76e054 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x76e054 | INDIRECT@0x76e070 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x76e090 | MULTIEQUAL@0x76e094 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x76e094 | MULTIEQUAL@0x76e0a4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x76e0a4 | INDIRECT@0x76e0b8, INDIRECT@0x76e0f0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x76e274 | INDIRECT@0x76e280 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x76e2b8 | INDIRECT@0x76e2c4 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e040 | INDIRECT@0x76e04c, MULTIEQUAL@0x76e054 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e054 | INDIRECT@0x76e070 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e090 | MULTIEQUAL@0x76e094 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e094 | MULTIEQUAL@0x76e0a4 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e0a4 | INDIRECT@0x76e0b8, INDIRECT@0x76e0f0, MULTIEQUAL@0x76e400 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e19c | INDIRECT@0x76e19c |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e274 | INDIRECT@0x76e280 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e2b8 | INDIRECT@0x76e2c4 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e398 | INDIRECT@0x76e3cc |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76e400 | INDIRECT@0x76e430 |
| uVar17 | (register, 0x4048, 8) | 0x76e320 | INT_ADD@0x76e328 |
| uVar16 | (register, 0x4050, 4) | 0x76e3ac | INT_ADD@0x76e3b0 |
| uVar16 | (register, 0x40c8, 4) | 0x76e2b8 | INT_ADD@0x76e2cc |
| uVar15 | (register, 0x40a8, 2) | 0x76e094 | INT_ZEXT@0x76e098, INT_LESSEQUAL@0x76e0ac, INT_ADD@0x76e090, CAST@0x76e1a0 |
| bVar14 | (register, 0x40a8, 1) | 0x76e274 | MULTIEQUAL@0x76e274, MULTIEQUAL@0x76e274, MULTIEQUAL@0x76e274, BOOL_NEGATE@0x76e35c |
| pcVar13 | (register, 0x4050, 8) | 0x76e320 | PTRADD@0x76e320, PTRADD@0x76e334, CAST@0x76e334 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e040 | INDIRECT@0x76e04c, MULTIEQUAL@0x76e054 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e054 | INDIRECT@0x76e070 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e090 | MULTIEQUAL@0x76e094 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e094 | MULTIEQUAL@0x76e0a4 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e0a4 | INDIRECT@0x76e0b8, INDIRECT@0x76e0f0, MULTIEQUAL@0x76e400 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e198 | MULTIEQUAL@0x76e19c |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e19c | INDIRECT@0x76e19c |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e274 | INDIRECT@0x76e280 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e2b8 | INDIRECT@0x76e2c4 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e398 | INDIRECT@0x76e3cc |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76e400 | INDIRECT@0x76e430 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e040 | INDIRECT@0x76e04c, MULTIEQUAL@0x76e054 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e054 | INDIRECT@0x76e070 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e090 | MULTIEQUAL@0x76e094 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e094 | MULTIEQUAL@0x76e0a4 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e0a4 | INDIRECT@0x76e0b8, INDIRECT@0x76e0f0, MULTIEQUAL@0x76e400 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e198 | MULTIEQUAL@0x76e19c |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e19c | INDIRECT@0x76e19c |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e274 | INDIRECT@0x76e280 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e2b8 | INDIRECT@0x76e2c4 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e398 | INDIRECT@0x76e3cc |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76e400 | INDIRECT@0x76e430 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e040 | INDIRECT@0x76e04c, MULTIEQUAL@0x76e054 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e054 | INDIRECT@0x76e070 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e090 | MULTIEQUAL@0x76e094 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e094 | MULTIEQUAL@0x76e0a4 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e0a4 | INDIRECT@0x76e0b8, INDIRECT@0x76e0f0, MULTIEQUAL@0x76e400 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e198 | MULTIEQUAL@0x76e19c |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e19c | INDIRECT@0x76e19c |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e274 | INDIRECT@0x76e280 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e2b8 | INDIRECT@0x76e2c4 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e398 | INDIRECT@0x76e3cc |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76e400 | INDIRECT@0x76e430 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e040 | INDIRECT@0x76e04c, MULTIEQUAL@0x76e054 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e054 | INDIRECT@0x76e070 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e090 | MULTIEQUAL@0x76e094 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e094 | MULTIEQUAL@0x76e0a4 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e0a4 | INDIRECT@0x76e0b8, INDIRECT@0x76e0f0, MULTIEQUAL@0x76e400 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e19c | INDIRECT@0x76e19c |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e274 | INDIRECT@0x76e280 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e2b8 | INDIRECT@0x76e2c4 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e398 | INDIRECT@0x76e3cc |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76e400 | INDIRECT@0x76e430 |
| lVar11 | (register, 0x4040, 8) | 0x76e320 | INT_ADD@0x76e32c, INT_ADD@0x76e33c, INT_ADD@0x76e344 |
| uVar10 | (register, 0x4040, 8) | 0x76e198 | SUBPIECE@0x76e198, CAST@0x76e198 |
| pcVar9 | (register, 0x4040, 8) | 0x76e18c | PTRADD@0x76e18c, CAST@0x76e190 |
| pcVar9 | (register, 0x4040, 8) | 0x76e170 | CAST@0x76e170 |
| pcVar9 | (register, 0x4040, 8) | 0x76e154 | CAST@0x76e154 |
| pCVar5 | (register, 0x4048, 8) | 0x76e3ac | PTRSUB@0x76e3ac, PTRADD@0x76e3b8, PTRSUB@0x76e3b8 |
| bVar3 | (unique, 0x1000019c, 1) | 0x76e274 | MULTIEQUAL@0x76e274, MULTIEQUAL@0x76e274, CBRANCH@0x76e394 |
| bVar3 | (unique, 0x100001e0, 1) | 0x76e0a4 | BOOL_NEGATE@0x76e0a4, CBRANCH@0x76e0e4 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e040 | INDIRECT@0x76e04c, MULTIEQUAL@0x76e054 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e054 | INDIRECT@0x76e070 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e090 | MULTIEQUAL@0x76e094 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e094 | MULTIEQUAL@0x76e0a4 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e0a4 | INDIRECT@0x76e0b8, INDIRECT@0x76e0f0, MULTIEQUAL@0x76e400 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e198 | MULTIEQUAL@0x76e19c |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e19c | INDIRECT@0x76e19c |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e274 | INDIRECT@0x76e280 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e2b8 | INDIRECT@0x76e2c4 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e398 | INDIRECT@0x76e3cc |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76e400 | INDIRECT@0x76e430 |

### SSA Def-Use Graph

Nodes: 424 | Edges: 1021

## Decompiler AST

Nodes: 1751 | Edges: 1750

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76dfe4 | — |
| block_1 | BlockNode | B1 | 0x76e028 | — |
| block_2 | BlockNode | B2 | 0x76e038 | — |
| block_3 | BlockNode | B3 | 0x76e040 | — |
| block_4 | BlockNode | B4 | 0x76e04c | — |
| block_5 | BlockNode | B5 | 0x76e054 | — |
| block_6 | BlockNode | B6 | 0x76e094 | — |
| block_7 | BlockNode | B7 | 0x76e0a4 | — |
| block_8 | BlockNode | B8 | 0x76e0a8 | — |
| block_9 | BlockNode | B9 | 0x76e0b4 | — |
| block_10 | BlockNode | B10 | 0x76e0c8 | — |
| block_11 | BlockNode | B11 | 0x76e090 | — |
| block_12 | BlockNode | B12 | 0x76e0e4 | — |
| block_13 | BlockNode | B13 | 0x76e0e8 | — |
| block_14 | BlockNode | B14 | 0x76e184 | — |
| block_15 | BlockNode | B15 | 0x76e168 | — |
| block_16 | BlockNode | B16 | 0x76e140 | — |
| block_17 | BlockNode | B17 | 0x76e134 | — |
| block_18 | BlockNode | B18 | 0x76e170 | — |
| block_19 | BlockNode | B19 | 0x76e128 | — |
| block_20 | BlockNode | B20 | 0x76e14c | — |
| block_21 | BlockNode | B21 | 0x76e154 | — |
| block_22 | BlockNode | B22 | 0x76e11c | — |
| block_23 | BlockNode | B23 | 0x76e18c | — |
| block_24 | BlockNode | B24 | 0x76e198 | — |
| block_25 | BlockNode | B25 | 0x76e19c | — |
| block_26 | BlockNode | B26 | 0x76e274 | — |
| block_27 | BlockNode | B27 | 0x76e28c | — |
| block_28 | BlockNode | B28 | 0x76e2a0 | — |
| block_29 | BlockNode | B29 | 0x76e364 | — |
| block_30 | BlockNode | B30 | 0x76e270 | — |
| block_31 | BlockNode | B31 | 0x76e2b4 | — |
| block_32 | BlockNode | B32 | 0x76e2b8 | — |
| block_33 | BlockNode | B33 | 0x76e2dc | — |
| block_34 | BlockNode | B34 | 0x76e314 | — |
| block_35 | BlockNode | B35 | 0x76e320 | — |
| block_36 | BlockNode | B36 | 0x76e350 | — |
| block_37 | BlockNode | B37 | 0x76e398 | — |
| block_38 | BlockNode | B38 | 0x76e3a0 | — |
| block_39 | BlockNode | B39 | 0x76e3ac | — |
| block_40 | BlockNode | B40 | 0x76e3c8 | — |
| block_41 | BlockNode | B41 | 0x76e400 | — |
| block_42 | BlockNode | B42 | 0x76e410 | — |
| block_43 | BlockNode | B43 | 0x76e430 | — |
| stmt_0 | StmtNode | call | 0x76e004 | 0 |
| expr_1 | ExprNode | (unique, 0x10000129, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x76e008 | 1 |
| expr_3 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x10000129, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x76e008 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76e008 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000058a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76e024 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2410, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x76e024 | 5 |
| expr_11 | ExprNode | None (ram, 0x76e400, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | call | 0x76e02c | 6 |
| expr_13 | ExprNode | None (ram, 0x331170, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x76e02c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76e02c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76e02c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76e02c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76e02c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76e02c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76e02c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76e02c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76e02c | 15 |
| expr_31 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76e02c | 16 |
| expr_33 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x76e02c | 17 |
| expr_35 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | load | 0x76e030 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76e030 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76e030 | 20 |
| expr_41 | ExprNode | (unique, 0x10000213, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76e034 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x76e034 | 22 |
| expr_45 | ExprNode | None (ram, 0x76e040, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x76e038 | 23 |
| expr_47 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76e038 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76e038 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76e038 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76e038 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76e038 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x76e038 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76e038 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x76e038 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76e038 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76e038 | 33 |
| expr_67 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x76e038 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | store | 0x76e03c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76e03c | 36 |
| expr_73 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76e03c | 37 |
| expr_75 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76e03c | 38 |
| expr_77 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x76e03c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76e03c | 40 |
| expr_81 | ExprNode | (unique, 0x10000223, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x76e040 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76e040 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x76e040 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x76e040 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x76e040 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x76e040 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x76e040 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x76e040 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x76e040 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x76e040 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x76e040 | 51 |
| expr_103 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x76e040 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x76e040 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76e040 | 54 |
| expr_109 | ExprNode | (unique, 0x10000233, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x76e044 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x76e044 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76e044 | 57 |
| expr_115 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x4b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x76e044 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x4b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x76e044 | 59 |
| expr_119 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76e044 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76e048 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x76e048 | 62 |
| expr_125 | ExprNode | None (ram, 0x76e054, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x76e04c | 63 |
| expr_127 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76e04c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x4f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76e04c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76e04c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76e04c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x4f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76e04c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x4f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76e04c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x4f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x76e04c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x4f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76e04c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x76e04c | 72 |
| expr_145 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76e04c | 73 |
| expr_147 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x4f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x76e04c | 74 |
| expr_149 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x4f, 4) | — | — |
| stmt_150 | StmtNode | store | 0x76e050 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76e050 | 76 |
| expr_153 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x52, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76e050 | 77 |
| expr_155 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x52, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76e050 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x52, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76e050 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76e050 | 80 |
| expr_161 | ExprNode | (unique, 0x10000253, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76e054 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x76e054 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x76e054 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x76e054 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x76e054 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x76e054 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x76e054 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x76e054 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x76e054 | 89 |
| expr_179 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x76e054 | 90 |
| expr_181 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x76e054 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | — | — |
| stmt_184 | StmtNode | store | 0x76e058 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c6, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x76e058 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x57, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76e058 | 94 |
| expr_189 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x57, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x76e058 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x57, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x76e058 | 96 |
| expr_193 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76e058 | 97 |
| expr_195 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x76e058 | 98 |
| expr_197 | ExprNode | (unique, 0x100004ce, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76e058 | 99 |
| expr_199 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x100004ce, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_200 | StmtNode | assignment | 0x76e058 | 100 |
| expr_201 | ExprNode | (unique, 0x100004de, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76e058 | 101 |
| expr_203 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x100004de, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_204 | StmtNode | assignment | 0x76e058 | 102 |
| expr_205 | ExprNode | (unique, 0x100004ee, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76e058 | 103 |
| expr_207 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x100004ee, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_208 | StmtNode | assignment | 0x76e058 | 104 |
| expr_209 | ExprNode | (unique, 0x100004fe, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76e058 | 105 |
| expr_211 | ExprNode | (unique, 0x10000506, 8) (unique, 0x100004fe, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_212 | StmtNode | assignment | 0x76e058 | 106 |
| expr_213 | ExprNode | (unique, 0x1000050e, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76e058 | 107 |
| expr_215 | ExprNode | (unique, 0x10000516, 8) (unique, 0x1000050e, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | assignment | 0x76e058 | 108 |
| expr_217 | ExprNode | (unique, 0x1000051e, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x76e058 | 109 |
| expr_219 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000051e, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_220 | StmtNode | assignment | 0x76e058 | 110 |
| expr_221 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x76e058 | 111 |
| expr_223 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000052e, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | store | 0x76e058 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d6, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | store | 0x76e058 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e6, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | store | 0x76e058 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f6, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | store | 0x76e058 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000506, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | store | 0x76e058 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000516, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | store | 0x76e058 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | store | 0x76e058 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x76e05c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_240 | StmtNode | store | 0x76e064 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x76e064 | 121 |
| expr_243 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x63, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x76e064 | 122 |
| expr_245 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x63, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x76e064 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x63, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x76e064 | 124 |
| expr_249 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76e064 | 125 |
| expr_251 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x76e06c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x76e06c | 127 |
| expr_255 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x69, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76e06c | 128 |
| expr_257 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x69, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76e06c | 129 |
| expr_259 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x69, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x76e06c | 130 |
| expr_261 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76e06c | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027b, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | call | 0x76e070 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76e070 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x6b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x76e070 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x6b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x76e070 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x6b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x76e070 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x6b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x76e070 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x6b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x76e070 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x6b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x76e070 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x6b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x76e070 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x76e070 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x6b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x76e070 | 142 |
| expr_285 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x6b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x76e070 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x6b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x76e074 | 144 |
| expr_289 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x76e074 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028b, 8), (const, 0x960, 8) | — | — |
| stmt_292 | StmtNode | load | 0x76e078 | 146 |
| expr_293 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x76e080 | 147 |
| expr_295 | ExprNode | (register, 0x40a8, 2) (const, 0x0, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x76e084 | 148 |
| expr_297 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0xffff, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x76e08c | 149 |
| expr_299 | ExprNode | None (ram, 0x76e094, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x76e090 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x76e090 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x76e090 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x76e090 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x76e090 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x76e090 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x76e090 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x76e090 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x76e090 | 158 |
| expr_317 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a8, 2), (const, 0x1, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x76e090 | 159 |
| expr_319 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x76e090 | 160 |
| expr_321 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x76e090 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x76e094 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x76e094 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x76e094 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x76e094 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x76e094 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x76e094 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x76e094 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x76e094 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x76e094 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (unique, 0x22f00, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x76e094 | 171 |
| expr_343 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x76e094 | 172 |
| expr_345 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x76e094 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x76e098 | 174 |
| expr_349 | ExprNode | (unique, 0x83300, 8) (register, 0x40a8, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x76e09c | 175 |
| expr_351 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x76e09c | 176 |
| expr_353 | ExprNode | (unique, 0x10000416, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x76e09c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000416, 8), (unique, 0x83300, 8), (const, 0... | — | — |
| stmt_356 | StmtNode | assignment | 0x76e0a0 | 178 |
| expr_357 | ExprNode | (unique, 0x100001e4, 1) (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x76e0a4 | 179 |
| expr_359 | ExprNode | None (ram, 0x76e0e4, 1), (unique, 0x100003fb, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x76e0a4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x76e0a4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x76e0a4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x76e0a4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x76e0a4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x76e0a4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x76e0a4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x76e0a4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x76e0a4 | 188 |
| expr_377 | ExprNode | (unique, 0x100001e0, 1) (unique, 0x100001e4, 1), (unique, 0x100001e3, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x76e0a4 | 189 |
| expr_379 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x76e0a4 | 190 |
| expr_381 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x76e0a4 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x76e0a4 | 192 |
| expr_385 | ExprNode | (unique, 0x100003fb, 1) (unique, 0x100001e0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x76e0ac | 193 |
| expr_387 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (register, 0x40a8, 2) | — | — |
| stmt_388 | StmtNode | branch | 0x76e0b0 | 194 |
| expr_389 | ExprNode | None (ram, 0x76e0e4, 1), (register, 0x105, 1) | — | — |
| stmt_390 | StmtNode | call | 0x76e0b8 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000592, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x76e0b8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x9f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x76e0b8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x9f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x76e0b8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x9f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x76e0b8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x9f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x76e0b8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x9f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x76e0b8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x9f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x76e0b8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x9f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x76e0b8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x76e0b8 | 204 |
| expr_409 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x9f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76e0b8 | 205 |
| expr_411 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x9f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x76e0b8 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x9f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x76e0b8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000592, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76e0bc | 208 |
| expr_417 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x76e0bc | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76e0bc | 210 |
| expr_421 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x76e0c0 | 211 |
| expr_423 | ExprNode | (unique, 0x1000013b, 4) (unique, 0x3fe00, 4), (const, 0xffff, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x76e0c4 | 212 |
| expr_425 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000013b, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x76e0c4 | 213 |
| expr_427 | ExprNode | None (ram, 0x76e090, 1), (unique, 0x31400, 1) | — | — |
| stmt_428 | StmtNode | call | 0x76e0d4 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x1000059a, 8), (register,... | — | — |
| stmt_430 | StmtNode | assignment | 0x76e0d4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x76e0d4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0xa9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x76e0d4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0xa9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x76e0d4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0xa9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x76e0d4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xa9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x76e0d4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0xa9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x76e0d4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0xa9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x76e0d4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x76e0d4 | 223 |
| expr_447 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x76e0d4 | 224 |
| expr_449 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xa9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x76e0d4 | 225 |
| expr_451 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0xa9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x76e0d4 | 226 |
| expr_453 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76e0d8 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76e004 | (unique, 0x10000129, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000129, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x76e008 | (unique, 0x1000058a, 8) = (unique, 0x10000129, 8) + (const, 0x28, 8) | (unique, 0x1000058a, 8) | (unique, 0x10000129, 8), (const, 0x28, 8) | exact |
| 2 | 0x76e008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x76e008 | (unique, 0xc200, 8) = cast((unique, 0x1000058a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000058a, 8) | inferred |
| 4 | 0x76e024 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2410, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc2410, 1), (const, 0x0, 1) | inferred |
| 5 | 0x76e024 | if ((unique, 0x31300, 1)) goto (ram, 0x76e400, 1) |  | (ram, 0x76e400, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x76e02c | (ram, 0x331170, 8)((const, 0x1, 1)) |  | (ram, 0x331170, 8), (const, 0x1, 1) | inferred |
| 7 | 0x76e02c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3d, 4) | inferred |
| 8 | 0x76e02c | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x3d, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x3d, 4) | inferred |
| 9 | 0x76e02c | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x3d, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x3d, 4) | inferred |
| 10 | 0x76e02c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x3d, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x3d, 4) | inferred |
| 11 | 0x76e02c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4) | inferred |
| 12 | 0x76e02c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4) | inferred |
| 13 | 0x76e02c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4) | inferred |
| 14 | 0x76e02c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3d, 4) | inferred |
| 15 | 0x76e02c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3d, 4) | inferred |
| 16 | 0x76e02c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x3d, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x3d, 4) | inferred |
| 17 | 0x76e02c | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x3d, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x3d, 4) | inferred |
| 18 | 0x76e030 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 19 | 0x76e030 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x76e030 | (unique, 0x10000213, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76e034 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x76e034 | if ((unique, 0x31600, 1)) goto (ram, 0x76e040, 1) |  | (ram, 0x76e040, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x76e038 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x76e038 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x43, 4) | inferred |
| 25 | 0x76e038 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x43, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x43, 4) | inferred |
| 26 | 0x76e038 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x43, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x43, 4) | inferred |
| 27 | 0x76e038 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x43, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x43, 4) | inferred |
| 28 | 0x76e038 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x43, 4) | inferred |
| 29 | 0x76e038 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x43, 4) | inferred |
| 30 | 0x76e038 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x43, 4) | inferred |
| 31 | 0x76e038 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | inferred |
| 32 | 0x76e038 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x43, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x43, 4) | inferred |
| 33 | 0x76e038 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x43, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x43, 4) | inferred |
| 34 | 0x76e038 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x43, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x43, 4) | inferred |
| 35 | 0x76e03c | *((unique, 0x10000223, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 8) | exact |
| 36 | 0x76e03c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x46, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x46, 4) | inferred |
| 37 | 0x76e03c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x46, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x46, 4) | inferred |
| 38 | 0x76e03c | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x46, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x46, 4) | inferred |
| 39 | 0x76e03c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x76e03c | (unique, 0x10000223, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x76e040 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 42 | 0x76e040 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 43 | 0x76e040 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 44 | 0x76e040 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 45 | 0x76e040 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 46 | 0x76e040 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 47 | 0x76e040 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 48 | 0x76e040 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 49 | 0x76e040 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 50 | 0x76e040 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 51 | 0x76e040 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 52 | 0x76e040 | (ram, 0xd9b30e, 1) = phi((ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | inferred |
| 53 | 0x76e040 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 54 | 0x76e040 | (unique, 0x10000233, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 55 | 0x76e044 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 56 | 0x76e044 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4b, 4) | inferred |
| 57 | 0x76e044 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x4b, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x4b, 4) | inferred |
| 58 | 0x76e044 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x4b, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x4b, 4) | inferred |
| 59 | 0x76e044 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x76e044 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8), (const, 0x8, 8) | inferred |
| 61 | 0x76e048 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x76e048 | if ((unique, 0x31600, 1)) goto (ram, 0x76e054, 1) |  | (ram, 0x76e054, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x76e04c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x76e04c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x4f, 4) | inferred |
| 65 | 0x76e04c | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x4f, 4) | inferred |
| 66 | 0x76e04c | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x4f, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x4f, 4) | inferred |
| 67 | 0x76e04c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x4f, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x4f, 4) | inferred |
| 68 | 0x76e04c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x4f, 4) | inferred |
| 69 | 0x76e04c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x4f, 4) | inferred |
| 70 | 0x76e04c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x4f, 4) | inferred |
| 71 | 0x76e04c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4f, 4) | inferred |
| 72 | 0x76e04c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4f, 4) | inferred |
| 73 | 0x76e04c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x4f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x4f, 4) | inferred |
| 74 | 0x76e04c | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x4f, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x4f, 4) | inferred |
| 75 | 0x76e050 | *((unique, 0x10000253, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 8) | exact |
| 76 | 0x76e050 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x52, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x52, 4) | inferred |
| 77 | 0x76e050 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x52, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x52, 4) | inferred |
| 78 | 0x76e050 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x52, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x52, 4) | inferred |
| 79 | 0x76e050 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 80 | 0x76e050 | (unique, 0x10000253, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 81 | 0x76e054 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 82 | 0x76e054 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 83 | 0x76e054 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 84 | 0x76e054 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 85 | 0x76e054 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 86 | 0x76e054 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 87 | 0x76e054 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 88 | 0x76e054 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 89 | 0x76e054 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 90 | 0x76e054 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 91 | 0x76e054 | (ram, 0xd9b30e, 1) = phi((ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | inferred |
| 92 | 0x76e058 | *((unique, 0x100004c6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c6, 8), (const, 0x0, 1) | exact |
| 93 | 0x76e058 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x57, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x57, 4) | inferred |
| 94 | 0x76e058 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x57, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x57, 4) | inferred |
| 95 | 0x76e058 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x57, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x57, 4) | inferred |
| 96 | 0x76e058 | (register, 0x40e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 97 | 0x76e058 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 98 | 0x76e058 | (unique, 0x100004ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100004ce, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 99 | 0x76e058 | (unique, 0x100004d6, 8) = ptradd((unique, 0x100004ce, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 100 | 0x76e058 | (unique, 0x100004de, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100004de, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 101 | 0x76e058 | (unique, 0x100004e6, 8) = ptradd((unique, 0x100004de, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100004de, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 102 | 0x76e058 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 103 | 0x76e058 | (unique, 0x100004f6, 8) = ptradd((unique, 0x100004ee, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100004ee, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 104 | 0x76e058 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 105 | 0x76e058 | (unique, 0x10000506, 8) = ptradd((unique, 0x100004fe, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000506, 8) | (unique, 0x100004fe, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 106 | 0x76e058 | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 107 | 0x76e058 | (unique, 0x10000516, 8) = ptradd((unique, 0x1000050e, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000516, 8) | (unique, 0x1000050e, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 108 | 0x76e058 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 109 | 0x76e058 | (unique, 0x10000526, 8) = ptradd((unique, 0x1000051e, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000526, 8) | (unique, 0x1000051e, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 110 | 0x76e058 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000052e, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 111 | 0x76e058 | (unique, 0x10000536, 8) = ptradd((unique, 0x1000052e, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000052e, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 112 | 0x76e058 | *((unique, 0x100004d6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d6, 8), (const, 0x0, 1) | exact |
| 113 | 0x76e058 | *((unique, 0x100004e6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e6, 8), (const, 0x0, 1) | exact |
| 114 | 0x76e058 | *((unique, 0x100004f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f6, 8), (const, 0x0, 1) | exact |
| 115 | 0x76e058 | *((unique, 0x10000506, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000506, 8), (const, 0x0, 1) | exact |
| 116 | 0x76e058 | *((unique, 0x10000516, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000516, 8), (const, 0x0, 1) | exact |
| 117 | 0x76e058 | *((unique, 0x10000526, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x0, 1) | exact |
| 118 | 0x76e058 | *((unique, 0x10000536, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x0, 1) | exact |
| 119 | 0x76e05c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 120 | 0x76e064 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 121 | 0x76e064 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x63, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x63, 4) | inferred |
| 122 | 0x76e064 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x63, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x63, 4) | inferred |
| 123 | 0x76e064 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x63, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x63, 4) | inferred |
| 124 | 0x76e064 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 125 | 0x76e064 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 126 | 0x76e06c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 127 | 0x76e06c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x69, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x69, 4) | inferred |
| 128 | 0x76e06c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x69, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x69, 4) | inferred |
| 129 | 0x76e06c | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x69, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x69, 4) | inferred |
| 130 | 0x76e06c | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 131 | 0x76e06c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000027b, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027b, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 132 | 0x76e070 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 133 | 0x76e070 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6b, 4) | inferred |
| 134 | 0x76e070 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x6b, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x6b, 4) | inferred |
| 135 | 0x76e070 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x6b, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x6b, 4) | inferred |
| 136 | 0x76e070 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x6b, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x6b, 4) | inferred |
| 137 | 0x76e070 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x6b, 4) | inferred |
| 138 | 0x76e070 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x6b, 4) | inferred |
| 139 | 0x76e070 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x6b, 4) | inferred |
| 140 | 0x76e070 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | inferred |
| 141 | 0x76e070 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x6b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x6b, 4) | inferred |
| 142 | 0x76e070 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x6b, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x6b, 4) | inferred |
| 143 | 0x76e070 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x6b, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x6b, 4) | inferred |
| 144 | 0x76e074 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 145 | 0x76e074 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x960, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028b, 8), (const, 0x960, 8) | inferred |
| 146 | 0x76e078 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 147 | 0x76e080 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 148 | 0x76e084 | (register, 0x40b8, 8) = int_and((register, 0x4000, 8), (const, 0xffff, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xffff, 8) | inferred |
| 149 | 0x76e08c | branch((ram, 0x76e094, 1)) |  | (ram, 0x76e094, 1) | inferred |
| 150 | 0x76e090 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 151 | 0x76e090 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 152 | 0x76e090 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 153 | 0x76e090 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 154 | 0x76e090 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 155 | 0x76e090 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 156 | 0x76e090 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 157 | 0x76e090 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 158 | 0x76e090 | (unique, 0x22f00, 2) = (register, 0x40a8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a8, 2), (const, 0x1, 2) | exact |
| 159 | 0x76e090 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 160 | 0x76e090 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 161 | 0x76e090 | (ram, 0xd9b30e, 1) = phi((ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | inferred |
| 162 | 0x76e094 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 163 | 0x76e094 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 164 | 0x76e094 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 165 | 0x76e094 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 166 | 0x76e094 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 167 | 0x76e094 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 168 | 0x76e094 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 169 | 0x76e094 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 170 | 0x76e094 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x22f00, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x22f00, 2) | inferred |
| 171 | 0x76e094 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 172 | 0x76e094 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 173 | 0x76e094 | (ram, 0xd9b30e, 1) = phi((ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | inferred |
| 174 | 0x76e098 | (unique, 0x83300, 8) = int_zext((register, 0x40a8, 2)) | (unique, 0x83300, 8) | (register, 0x40a8, 2) | inferred |
| 175 | 0x76e09c | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 176 | 0x76e09c | (unique, 0x10000416, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 177 | 0x76e09c | (unique, 0x23700, 8) = ptradd((unique, 0x10000416, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000416, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 178 | 0x76e0a0 | (unique, 0x100001e4, 1) = copy((const, 0x1, 1)) | (unique, 0x100001e4, 1) | (const, 0x1, 1) | inferred |
| 179 | 0x76e0a4 | if ((unique, 0x100003fb, 1)) goto (ram, 0x76e0e4, 1) |  | (ram, 0x76e0e4, 1), (unique, 0x100003fb, 1) | inferred |
| 180 | 0x76e0a4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 181 | 0x76e0a4 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 182 | 0x76e0a4 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 183 | 0x76e0a4 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 184 | 0x76e0a4 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 185 | 0x76e0a4 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 186 | 0x76e0a4 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 187 | 0x76e0a4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 188 | 0x76e0a4 | (unique, 0x100001e0, 1) = phi((unique, 0x100001e4, 1), (unique, 0x100001e3, 1)) | (unique, 0x100001e0, 1) | (unique, 0x100001e4, 1), (unique, 0x100001e3, 1) | inferred |
| 189 | 0x76e0a4 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 190 | 0x76e0a4 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 191 | 0x76e0a4 | (ram, 0xd9b30e, 1) = phi((ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | inferred |
| 192 | 0x76e0a4 | (unique, 0x100003fb, 1) = bool_negate((unique, 0x100001e0, 1)) | (unique, 0x100003fb, 1) | (unique, 0x100001e0, 1) | inferred |
| 193 | 0x76e0ac | (register, 0x105, 1) = int_lessequal((unique, 0x4a500, 2), (register, 0x40a8, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (register, 0x40a8, 2) | inferred |
| 194 | 0x76e0b0 | if ((register, 0x105, 1)) goto (ram, 0x76e0e4, 1) |  | (ram, 0x76e0e4, 1), (register, 0x105, 1) | inferred |
| 195 | 0x76e0b8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000592, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000592, 8) | inferred |
| 196 | 0x76e0b8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x9f, 4) | inferred |
| 197 | 0x76e0b8 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x9f, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x9f, 4) | inferred |
| 198 | 0x76e0b8 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x9f, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x9f, 4) | inferred |
| 199 | 0x76e0b8 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x9f, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x9f, 4) | inferred |
| 200 | 0x76e0b8 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x9f, 4) | inferred |
| 201 | 0x76e0b8 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x9f, 4) | inferred |
| 202 | 0x76e0b8 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x9f, 4) | inferred |
| 203 | 0x76e0b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | inferred |
| 204 | 0x76e0b8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x9f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x9f, 4) | inferred |
| 205 | 0x76e0b8 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x9f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x9f, 4) | inferred |
| 206 | 0x76e0b8 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x9f, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x9f, 4) | inferred |
| 207 | 0x76e0b8 | (unique, 0x10000592, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000592, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 208 | 0x76e0bc | (unique, 0x3fe00, 4) = int_xor((register, 0x4000, 4), (register, 0x40b0, 4)) | (unique, 0x3fe00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 209 | 0x76e0bc | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 210 | 0x76e0bc | (register, 0x40b0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 211 | 0x76e0c0 | (unique, 0x1000013b, 4) = int_and((unique, 0x3fe00, 4), (const, 0xffff, 4)) | (unique, 0x1000013b, 4) | (unique, 0x3fe00, 4), (const, 0xffff, 4) | inferred |
| 212 | 0x76e0c4 | (unique, 0x31400, 1) = int_equal((unique, 0x1000013b, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (unique, 0x1000013b, 4), (const, 0x0, 4) | inferred |
| 213 | 0x76e0c4 | if ((unique, 0x31400, 1)) goto (ram, 0x76e090, 1) |  | (ram, 0x76e090, 1), (unique, 0x31400, 1) | inferred |
| 214 | 0x76e0d4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x1000059a, 8), (register, 0x4008, 8), (register, 0x40b8, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x1000059a, 8), (register, 0x4008, 8),... | inferred |
| 215 | 0x76e0d4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa9, 4) | inferred |
| 216 | 0x76e0d4 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0xa9, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0xa9, 4) | inferred |
| 217 | 0x76e0d4 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0xa9, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0xa9, 4) | inferred |
| 218 | 0x76e0d4 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xa9, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xa9, 4) | inferred |
| 219 | 0x76e0d4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xa9, 4) | inferred |
| 220 | 0x76e0d4 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xa9, 4) | inferred |
| 221 | 0x76e0d4 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xa9, 4) | inferred |
| 222 | 0x76e0d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa9, 4) | inferred |
| 223 | 0x76e0d4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa9, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa9, 4) | inferred |
| 224 | 0x76e0d4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xa9, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xa9, 4) | inferred |
| 225 | 0x76e0d4 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0xa9, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0xa9, 4) | inferred |
| 226 | 0x76e0d4 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000059a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 227 | 0x76e0d8 | (unique, 0x100001e3, 1) = copy((const, 0x0, 1)) | (unique, 0x100001e3, 1) | (const, 0x0, 1) | inferred |
| 228 | 0x76e0dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 229 | 0x76e0dc | if ((unique, 0x31500, 1)) goto (ram, 0x76e0a4, 1) |  | (ram, 0x76e0a4, 1), (unique, 0x31500, 1) | inferred |
| 230 | 0x76e0e4 | if ((unique, 0x100001e0, 1)) goto (ram, 0x76e400, 1) |  | (ram, 0x76e400, 1), (unique, 0x100001e0, 1) | inferred |
| 231 | 0x76e0f0 | (ram, 0x319540, 8)((unique, 0x100001f3, 8)) |  | (ram, 0x319540, 8), (unique, 0x100001f3, 8) | inferred |
| 232 | 0x76e0f0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc4, 4) | inferred |
| 233 | 0x76e0f0 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0xc4, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0xc4, 4) | inferred |
| 234 | 0x76e0f0 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0xc4, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0xc4, 4) | inferred |
| 235 | 0x76e0f0 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xc4, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xc4, 4) | inferred |
| 236 | 0x76e0f0 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xc4, 4) | inferred |
| 237 | 0x76e0f0 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xc4, 4) | inferred |
| 238 | 0x76e0f0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xc4, 4) | inferred |
| 239 | 0x76e0f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc4, 4) | inferred |
| 240 | 0x76e0f0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xc4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xc4, 4) | inferred |
| 241 | 0x76e0f0 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xc4, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xc4, 4) | inferred |
| 242 | 0x76e0f0 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0xc4, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0xc4, 4) | inferred |
| 243 | 0x76e0f0 | (unique, 0x100001f3, 8) = copy((const, 0x835106, 8)) | (unique, 0x100001f3, 8) | (const, 0x835106, 8) | inferred |
| 244 | 0x76e118 | goto *((ram, 0xd1de88, 1)) |  | (ram, 0xd1de88, 1) | inferred |
| 245 | 0x76e120 | (unique, 0x23700, 8) = copy((const, 0x861280, 8)) | (unique, 0x23700, 8) | (const, 0x861280, 8) | inferred |
| 246 | 0x76e124 | branch((ram, 0x76e18c, 1)) |  | (ram, 0x76e18c, 1) | inferred |
| 247 | 0x76e12c | (unique, 0x23700, 8) = copy((const, 0x861298, 8)) | (unique, 0x23700, 8) | (const, 0x861298, 8) | inferred |
| 248 | 0x76e130 | branch((ram, 0x76e154, 1)) |  | (ram, 0x76e154, 1) | inferred |
| 249 | 0x76e138 | (register, 0x4040, 8) = copy((const, 0x8612a3, 8)) | (register, 0x4040, 8) | (const, 0x8612a3, 8) | inferred |
| 250 | 0x76e13c | branch((ram, 0x76e170, 1)) |  | (ram, 0x76e170, 1) | inferred |
| 251 | 0x76e144 | (unique, 0x23700, 8) = copy((const, 0x8612af, 8)) | (unique, 0x23700, 8) | (const, 0x8612af, 8) | inferred |
| 252 | 0x76e148 | branch((ram, 0x76e170, 1)) |  | (ram, 0x76e170, 1) | inferred |
| 253 | 0x76e150 | (unique, 0x23700, 8) = copy((const, 0x86128d, 8)) | (unique, 0x23700, 8) | (const, 0x86128d, 8) | inferred |
| 254 | 0x76e154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005aa, 8) | exact |
| 255 | 0x76e154 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 256 | 0x76e154 | (unique, 0x100005aa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005aa, 8) | (register, 0x4040, 8) | inferred |
| 257 | 0x76e15c | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x0, 1) | inferred |
| 258 | 0x76e160 | (stack, 0xffffffffffffff88, 2) = copy((const, 0x5458, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0x5458, 2) | inferred |
| 259 | 0x76e164 | branch((ram, 0x76e198, 1)) |  | (ram, 0x76e198, 1) | inferred |
| 260 | 0x76e16c | (unique, 0x23700, 8) = copy((const, 0x8612bb, 8)) | (unique, 0x23700, 8) | (const, 0x8612bb, 8) | inferred |
| 261 | 0x76e170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a2, 8) | exact |
| 262 | 0x76e170 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 263 | 0x76e170 | (unique, 0x100005a2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005a2, 8) | (register, 0x4040, 8) | inferred |
| 264 | 0x76e17c | (stack, 0xffffffffffffff88, 2) = copy((const, 0x5847, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0x5847, 2) | inferred |
| 265 | 0x76e17c | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x54, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x54, 1) | inferred |
| 266 | 0x76e17c | (stack, 0xffffffffffffff8b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8b, 1) | (const, 0x0, 1) | inferred |
| 267 | 0x76e180 | branch((ram, 0x76e198, 1)) |  | (ram, 0x76e198, 1) | inferred |
| 268 | 0x76e188 | (unique, 0x23700, 8) = copy((const, 0x8612c7, 8)) | (unique, 0x23700, 8) | (const, 0x8612c7, 8) | inferred |
| 269 | 0x76e18c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 270 | 0x76e18c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005b2, 8) | exact |
| 271 | 0x76e18c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x76e18c | (unique, 0x100005b2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005b2, 8) | (unique, 0xcb00, 8) | inferred |
| 273 | 0x76e190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005ba, 8) | exact |
| 274 | 0x76e190 | (unique, 0x100005ba, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005ba, 8) | (register, 0x4040, 8) | inferred |
| 275 | 0x76e194 | (stack, 0xffffffffffffff88, 2) = subpiece((unique, 0x1000053e, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff88, 2) | (unique, 0x1000053e, 8), (const, 0x0, 4) | inferred |
| 276 | 0x76e194 | (stack, 0xffffffffffffff8a, 1) = subpiece((unique, 0x10000546, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8a, 1) | (unique, 0x10000546, 8), (const, 0x0, 4) | inferred |
| 277 | 0x76e194 | (stack, 0xffffffffffffff8b, 1) = subpiece((unique, 0x1000054e, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8b, 1) | (unique, 0x1000054e, 8), (const, 0x0, 4) | inferred |
| 278 | 0x76e194 | (stack, 0xffffffffffffff8c, 1) = subpiece((unique, 0x10000556, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 1) | (unique, 0x10000556, 8), (const, 0x0, 4) | inferred |
| 279 | 0x76e194 | (unique, 0x1000053e, 8) = int_right((unique, 0x100005c2, 8), (const, 0x18, 4)) | (unique, 0x1000053e, 8) | (unique, 0x100005c2, 8), (const, 0x18, 4) | inferred |
| 280 | 0x76e194 | (unique, 0x10000546, 8) = int_right((unique, 0x100005ca, 8), (const, 0x28, 4)) | (unique, 0x10000546, 8) | (unique, 0x100005ca, 8), (const, 0x28, 4) | inferred |
| 281 | 0x76e194 | (unique, 0x1000054e, 8) = int_right((unique, 0x100005d2, 8), (const, 0x30, 4)) | (unique, 0x1000054e, 8) | (unique, 0x100005d2, 8), (const, 0x30, 4) | inferred |
| 282 | 0x76e194 | (unique, 0x10000556, 8) = int_right((unique, 0x100005da, 8), (const, 0x38, 4)) | (unique, 0x10000556, 8) | (unique, 0x100005da, 8), (const, 0x38, 4) | inferred |
| 283 | 0x76e194 | (unique, 0x100005c2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100005c2, 8) | (register, 0x4048, 8) | inferred |
| 284 | 0x76e194 | (unique, 0x100005ca, 8) = cast((register, 0x4048, 8)) | (unique, 0x100005ca, 8) | (register, 0x4048, 8) | inferred |
| 285 | 0x76e194 | (unique, 0x100005d2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100005d2, 8) | (register, 0x4048, 8) | inferred |
| 286 | 0x76e194 | (unique, 0x100005da, 8) = cast((register, 0x4048, 8)) | (unique, 0x100005da, 8) | (register, 0x4048, 8) | inferred |
| 287 | 0x76e198 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 288 | 0x76e198 | (stack, 0xffffffffffffff80, 5) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 5) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 289 | 0x76e198 | (stack, 0xffffffffffffff85, 3) = subpiece((unique, 0x1000055e, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff85, 3) | (unique, 0x1000055e, 8), (const, 0x0, 4) | inferred |
| 290 | 0x76e198 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (st... | inferred |
| 291 | 0x76e198 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (st... | inferred |
| 292 | 0x76e198 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (st... | inferred |
| 293 | 0x76e198 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (st... | inferred |
| 294 | 0x76e198 | (unique, 0x1000055e, 8) = int_right((unique, 0x100005e2, 8), (const, 0x28, 4)) | (unique, 0x1000055e, 8) | (unique, 0x100005e2, 8), (const, 0x28, 4) | inferred |
| 295 | 0x76e198 | (unique, 0x100005e2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005e2, 8) | (register, 0x4040, 8) | inferred |
| 296 | 0x76e19c | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 297 | 0x76e19c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf0, 4) | inferred |
| 298 | 0x76e19c | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0xf0, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0xf0, 4) | inferred |
| 299 | 0x76e19c | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 300 | 0x76e19c | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0xf0, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0xf0, 4) | inferred |
| 301 | 0x76e19c | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 302 | 0x76e19c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xf0, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xf0, 4) | inferred |
| 303 | 0x76e19c | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 304 | 0x76e19c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xf0, 4) | inferred |
| 305 | 0x76e19c | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 306 | 0x76e19c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xf0, 4) | inferred |
| 307 | 0x76e19c | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 308 | 0x76e19c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xf0, 4) | inferred |
| 309 | 0x76e19c | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 310 | 0x76e19c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf0, 4) | inferred |
| 311 | 0x76e19c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xf0, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xf0, 4) | inferred |
| 312 | 0x76e19c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xf0, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xf0, 4) | inferred |
| 313 | 0x76e19c | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0xf0, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0xf0, 4) | inferred |
| 314 | 0x76e1a0 | (register, 0x4040, 8) = int_sext((unique, 0x100005ea, 2)) | (register, 0x4040, 8) | (unique, 0x100005ea, 2) | inferred |
| 315 | 0x76e1a0 | (unique, 0x100005ea, 2) = cast((register, 0x40a8, 2)) | (unique, 0x100005ea, 2) | (register, 0x40a8, 2) | inferred |
| 316 | 0x76e1ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x76e1ac | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 318 | 0x76e1ac | (unique, 0x10000426, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 319 | 0x76e1ac | (unique, 0x100004b6, 8) = ptradd((unique, 0x10000426, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100004b6, 8) | (unique, 0x10000426, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 320 | 0x76e1ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b6, 8), (const, 0x8, 8) | inferred |
| 321 | 0x76e1b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 322 | 0x76e1bc | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100005ec, 8), (unique, 0x100001fb, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100005ec, 8), (unique, 0x100001fb, 8) | inferred |
| 323 | 0x76e1bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x10b, 4) | inferred |
| 324 | 0x76e1bc | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x10b, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x10b, 4) | inferred |
| 325 | 0x76e1bc | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x10b, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x10b, 4) | inferred |
| 326 | 0x76e1bc | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x10b, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x10b, 4) | inferred |
| 327 | 0x76e1bc | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x10b, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x10b, 4) | inferred |
| 328 | 0x76e1bc | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x10b, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x10b, 4) | inferred |
| 329 | 0x76e1bc | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x10b, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x10b, 4) | inferred |
| 330 | 0x76e1bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10b, 4) | inferred |
| 331 | 0x76e1bc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x10b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x10b, 4) | inferred |
| 332 | 0x76e1bc | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x10b, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x10b, 4) | inferred |
| 333 | 0x76e1bc | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x10b, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x10b, 4) | inferred |
| 334 | 0x76e1bc | (unique, 0x100001fb, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100001fb, 8) | (const, 0x83e378, 8) | inferred |
| 335 | 0x76e1bc | (unique, 0x100005ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ec, 8) | (unique, 0x23700, 8) | inferred |
| 336 | 0x76e1cc | (ram, 0x3268d0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 337 | 0x76e1cc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x111, 4) | inferred |
| 338 | 0x76e1cc | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x111, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x111, 4) | inferred |
| 339 | 0x76e1cc | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x111, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x111, 4) | inferred |
| 340 | 0x76e1cc | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x111, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x111, 4) | inferred |
| 341 | 0x76e1cc | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x111, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x111, 4) | inferred |
| 342 | 0x76e1cc | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x111, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x111, 4) | inferred |
| 343 | 0x76e1cc | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x111, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x111, 4) | inferred |
| 344 | 0x76e1cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | inferred |
| 345 | 0x76e1cc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x111, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x111, 4) | inferred |
| 346 | 0x76e1cc | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x111, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x111, 4) | inferred |
| 347 | 0x76e1cc | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x111, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x111, 4) | inferred |
| 348 | 0x76e1d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 349 | 0x76e1dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 350 | 0x76e1e0 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 351 | 0x76e1e4 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 352 | 0x76e1e4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x124, 4) | inferred |
| 353 | 0x76e1e4 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x124, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x124, 4) | inferred |
| 354 | 0x76e1e4 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x124, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x124, 4) | inferred |
| 355 | 0x76e1e4 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x124, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x124, 4) | inferred |
| 356 | 0x76e1e4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x124, 4) | inferred |
| 357 | 0x76e1e4 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x124, 4) | inferred |
| 358 | 0x76e1e4 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x124, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x124, 4) | inferred |
| 359 | 0x76e1e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x124, 4) | inferred |
| 360 | 0x76e1e4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x124, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x124, 4) | inferred |
| 361 | 0x76e1e4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x124, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x124, 4) | inferred |
| 362 | 0x76e1e4 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x124, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x124, 4) | inferred |
| 363 | 0x76e1e8 | (unique, 0x100005fc, 8) = int_or((unique, 0x100005f4, 8), (const, 0x1, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0x1, 8) | inferred |
| 364 | 0x76e1e8 | (unique, 0x100005f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f4, 8) | (unique, 0x23700, 8) | inferred |
| 365 | 0x76e1e8 | (register, 0x4008, 8) = cast((unique, 0x100005fc, 8)) | (register, 0x4008, 8) | (unique, 0x100005fc, 8) | inferred |
| 366 | 0x76e1f4 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 367 | 0x76e1f4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x129, 4) | inferred |
| 368 | 0x76e1f4 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x129, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x129, 4) | inferred |
| 369 | 0x76e1f4 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x129, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x129, 4) | inferred |
| 370 | 0x76e1f4 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x129, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x129, 4) | inferred |
| 371 | 0x76e1f4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x129, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x129, 4) | inferred |
| 372 | 0x76e1f4 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x129, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x129, 4) | inferred |
| 373 | 0x76e1f4 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x129, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x129, 4) | inferred |
| 374 | 0x76e1f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x129, 4) | inferred |
| 375 | 0x76e1f4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x129, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x129, 4) | inferred |
| 376 | 0x76e1f4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x129, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x129, 4) | inferred |
| 377 | 0x76e1f4 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x129, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x129, 4) | inferred |
| 378 | 0x76e1f8 | (unique, 0x1000060c, 8) = int_or((unique, 0x10000604, 8), (const, 0x2, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000604, 8), (const, 0x2, 8) | inferred |
| 379 | 0x76e1f8 | (unique, 0x10000604, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000604, 8) | (unique, 0x23700, 8) | inferred |
| 380 | 0x76e1f8 | (register, 0x4008, 8) = cast((unique, 0x1000060c, 8)) | (register, 0x4008, 8) | (unique, 0x1000060c, 8) | inferred |
| 381 | 0x76e204 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 382 | 0x76e204 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x12e, 4) | inferred |
| 383 | 0x76e204 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x12e, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x12e, 4) | inferred |
| 384 | 0x76e204 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x12e, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x12e, 4) | inferred |
| 385 | 0x76e204 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x12e, 4) | inferred |
| 386 | 0x76e204 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x12e, 4) | inferred |
| 387 | 0x76e204 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x12e, 4) | inferred |
| 388 | 0x76e204 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x12e, 4) | inferred |
| 389 | 0x76e204 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | inferred |
| 390 | 0x76e204 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x12e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x12e, 4) | inferred |
| 391 | 0x76e204 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x12e, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x12e, 4) | inferred |
| 392 | 0x76e204 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x12e, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x12e, 4) | inferred |
| 393 | 0x76e208 | (unique, 0x1000061c, 8) = int_or((unique, 0x10000614, 8), (const, 0x3, 8)) | (unique, 0x1000061c, 8) | (unique, 0x10000614, 8), (const, 0x3, 8) | inferred |
| 394 | 0x76e208 | (unique, 0x10000614, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000614, 8) | (unique, 0x23700, 8) | inferred |
| 395 | 0x76e208 | (register, 0x4008, 8) = cast((unique, 0x1000061c, 8)) | (register, 0x4008, 8) | (unique, 0x1000061c, 8) | inferred |
| 396 | 0x76e214 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 397 | 0x76e214 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x133, 4) | inferred |
| 398 | 0x76e214 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x133, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x133, 4) | inferred |
| 399 | 0x76e214 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x133, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x133, 4) | inferred |
| 400 | 0x76e214 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x133, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x133, 4) | inferred |
| 401 | 0x76e214 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x133, 4) | inferred |
| 402 | 0x76e214 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x133, 4) | inferred |
| 403 | 0x76e214 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x133, 4) | inferred |
| 404 | 0x76e214 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x133, 4) | inferred |
| 405 | 0x76e214 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x133, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x133, 4) | inferred |
| 406 | 0x76e214 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x133, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x133, 4) | inferred |
| 407 | 0x76e214 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x133, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x133, 4) | inferred |
| 408 | 0x76e218 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 409 | 0x76e224 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 410 | 0x76e224 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x13e, 4) | inferred |
| 411 | 0x76e224 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x13e, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x13e, 4) | inferred |
| 412 | 0x76e224 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x13e, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x13e, 4) | inferred |
| 413 | 0x76e224 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x13e, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x13e, 4) | inferred |
| 414 | 0x76e224 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x13e, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x13e, 4) | inferred |
| 415 | 0x76e224 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x13e, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x13e, 4) | inferred |
| 416 | 0x76e224 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x13e, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x13e, 4) | inferred |
| 417 | 0x76e224 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13e, 4) | inferred |
| 418 | 0x76e224 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x13e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x13e, 4) | inferred |
| 419 | 0x76e224 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x13e, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x13e, 4) | inferred |
| 420 | 0x76e224 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x13e, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x13e, 4) | inferred |
| 421 | 0x76e228 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff79, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff79, 8) | inferred |
| 422 | 0x76e234 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 423 | 0x76e234 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x149, 4) | inferred |
| 424 | 0x76e234 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x149, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x149, 4) | inferred |
| 425 | 0x76e234 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x149, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x149, 4) | inferred |
| 426 | 0x76e234 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x149, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x149, 4) | inferred |
| 427 | 0x76e234 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x149, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x149, 4) | inferred |
| 428 | 0x76e234 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x149, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x149, 4) | inferred |
| 429 | 0x76e234 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x149, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x149, 4) | inferred |
| 430 | 0x76e234 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x149, 4) | inferred |
| 431 | 0x76e234 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x149, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x149, 4) | inferred |
| 432 | 0x76e234 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x149, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x149, 4) | inferred |
| 433 | 0x76e234 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x149, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x149, 4) | inferred |
| 434 | 0x76e238 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7a, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7a, 8) | inferred |
| 435 | 0x76e244 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 436 | 0x76e244 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x154, 4) | inferred |
| 437 | 0x76e244 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x154, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x154, 4) | inferred |
| 438 | 0x76e244 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x154, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x154, 4) | inferred |
| 439 | 0x76e244 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x154, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x154, 4) | inferred |
| 440 | 0x76e244 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x154, 4) | inferred |
| 441 | 0x76e244 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x154, 4) | inferred |
| 442 | 0x76e244 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x154, 4) | inferred |
| 443 | 0x76e244 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x154, 4) | inferred |
| 444 | 0x76e244 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x154, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x154, 4) | inferred |
| 445 | 0x76e244 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x154, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x154, 4) | inferred |
| 446 | 0x76e244 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x154, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x154, 4) | inferred |
| 447 | 0x76e248 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7b, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7b, 8) | inferred |
| 448 | 0x76e254 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 449 | 0x76e254 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x15f, 4) | inferred |
| 450 | 0x76e254 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x15f, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x15f, 4) | inferred |
| 451 | 0x76e254 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x15f, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x15f, 4) | inferred |
| 452 | 0x76e254 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x15f, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x15f, 4) | inferred |
| 453 | 0x76e254 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x15f, 4) | inferred |
| 454 | 0x76e254 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x15f, 4) | inferred |
| 455 | 0x76e254 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x15f, 4) | inferred |
| 456 | 0x76e254 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15f, 4) | inferred |
| 457 | 0x76e254 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x15f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x15f, 4) | inferred |
| 458 | 0x76e254 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x15f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x15f, 4) | inferred |
| 459 | 0x76e254 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x15f, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x15f, 4) | inferred |
| 460 | 0x76e268 | (unique, 0x100001a0, 1) = copy((const, 0x0, 1)) | (unique, 0x100001a0, 1) | (const, 0x0, 1) | inferred |
| 461 | 0x76e26c | branch((ram, 0x76e274, 1)) |  | (ram, 0x76e274, 1) | inferred |
| 462 | 0x76e270 | (unique, 0x1000019f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000019f, 1) | (const, 0x0, 1) | inferred |
| 463 | 0x76e274 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)... | inferred |
| 464 | 0x76e274 | (unique, 0x1000019c, 1) = phi((unique, 0x100001a0, 1), (unique, 0x1000019c, 1), (unique, 0x1000019f, 1), (unique, 0x1000019e, 1), (unique, 0x1000019c, 1)) | (unique, 0x1000019c, 1) | (unique, 0x100001a0, 1), (unique, 0x1000019c, 1), (unique, 0x100001... | inferred |
| 465 | 0x76e274 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 466 | 0x76e274 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (st... | inferred |
| 467 | 0x76e274 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (st... | inferred |
| 468 | 0x76e274 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (st... | inferred |
| 469 | 0x76e274 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (st... | inferred |
| 470 | 0x76e274 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (st... | inferred |
| 471 | 0x76e274 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (st... | inferred |
| 472 | 0x76e274 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 473 | 0x76e274 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 474 | 0x76e274 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0... | inferred |
| 475 | 0x76e274 | (ram, 0xd9b30e, 1) = phi((ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1), (ram, 0... | inferred |
| 476 | 0x76e274 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 477 | 0x76e280 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 478 | 0x76e280 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x17d, 4) | inferred |
| 479 | 0x76e280 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x17d, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x17d, 4) | inferred |
| 480 | 0x76e280 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x17d, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x17d, 4) | inferred |
| 481 | 0x76e280 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x17d, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x17d, 4) | inferred |
| 482 | 0x76e280 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x17d, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x17d, 4) | inferred |
| 483 | 0x76e280 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x17d, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x17d, 4) | inferred |
| 484 | 0x76e280 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x17d, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x17d, 4) | inferred |
| 485 | 0x76e280 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17d, 4) | inferred |
| 486 | 0x76e280 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x17d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x17d, 4) | inferred |
| 487 | 0x76e280 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x17d, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x17d, 4) | inferred |
| 488 | 0x76e280 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x17d, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x17d, 4) | inferred |
| 489 | 0x76e280 | (unique, 0x10000566, 4) = copy((stack, 0xffffffffffffff6c, 4)) | (unique, 0x10000566, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 490 | 0x76e284 | (register, 0x40c8, 8) = int_zext((stack, 0xffffffffffffff6c, 4)) | (register, 0x40c8, 8) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 491 | 0x76e288 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | inferred |
| 492 | 0x76e288 | if ((unique, 0x31500, 1)) goto (ram, 0x76e274, 1) |  | (ram, 0x76e274, 1), (unique, 0x31500, 1) | inferred |
| 493 | 0x76e28c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 494 | 0x76e298 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x100001eb, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100001eb, 8), ... | inferred |
| 495 | 0x76e298 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x18d, 4) | inferred |
| 496 | 0x76e298 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x18d, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x18d, 4) | inferred |
| 497 | 0x76e298 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x18d, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x18d, 4) | inferred |
| 498 | 0x76e298 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x18d, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x18d, 4) | inferred |
| 499 | 0x76e298 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x18d, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x18d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -123 | local_7b | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x76dfe4\n0x76e024"]
    BB1["Block 1\n0x76e028\n0x76e034"]
    BB2["Block 2\n0x76e038\n0x76e03c"]
    BB3["Block 3\n0x76e040\n0x76e048"]
    BB4["Block 4\n0x76e04c\n0x76e050"]
    BB5["Block 5\n0x76e054\n0x76e08c"]
    BB6["Block 6\n0x76e094\n0x76e0a0"]
    BB7["Block 7\n0x76e0a4\n0x76e0a4"]
    BB8["Block 8\n0x76e0a8\n0x76e0b0"]
    BB9["Block 9\n0x76e0b4\n0x76e0c4"]
    BB10["Block 10\n0x76e0c8\n0x76e0dc"]
    BB11["Block 11\n0x76e090\n0x76e090"]
    BB12["Block 12\n0x76e0e4\n0x76e0e4"]
    BB13["Block 13\n0x76e0e8\n0x76e118"]
    BB14["Block 14\n0x76e184\n0x76e188"]
    BB15["Block 15\n0x76e168\n0x76e16c"]
    BB16["Block 16\n0x76e140\n0x76e148"]
    BB17["Block 17\n0x76e134\n0x76e13c"]
    BB18["Block 18\n0x76e170\n0x76e180"]
    BB19["Block 19\n0x76e128\n0x76e130"]
    BB20["Block 20\n0x76e14c\n0x76e150"]
    BB21["Block 21\n0x76e154\n0x76e164"]
    BB22["Block 22\n0x76e11c\n0x76e124"]
    BB23["Block 23\n0x76e18c\n0x76e194"]
    BB24["Block 24\n0x76e198\n0x76e198"]
    BB25["Block 25\n0x76e19c\n0x76e26c"]
    BB26["Block 26\n0x76e274\n0x76e288"]
    BB27["Block 27\n0x76e28c\n0x76e29c"]
    BB28["Block 28\n0x76e2a0\n0x76e2b0"]
    BB29["Block 29\n0x76e364\n0x76e394"]
    BB30["Block 30\n0x76e270\n0x76e270"]
    BB31["Block 31\n0x76e2b4\n0x76e2b4"]
    BB32["Block 32\n0x76e2b8\n0x76e2d4"]
    BB33["Block 33\n0x76e2dc\n0x76e310"]
    BB34["Block 34\n0x76e314\n0x76e31c"]
    BB35["Block 35\n0x76e320\n0x76e34c"]
    BB36["Block 36\n0x76e350\n0x76e35c"]
    BB37["Block 37\n0x76e398\n0x76e39c"]
    BB38["Block 38\n0x76e3a0\n0x76e3a8"]
    BB39["Block 39\n0x76e3ac\n0x76e3c4"]
    BB40["Block 40\n0x76e3c8\n0x76e3fc"]
    BB41["Block 41\n0x76e400\n0x76e40c"]
    BB42["Block 42\n0x76e410\n0x76e42c"]
    BB43["Block 43\n0x76e430\n0x76e430"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB7
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB6
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB41
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB20
    BB13 -->|"switch case"| BB19
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    BB13 -->|"switch case"| BB25
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB37
    BB30 -->|"fallthrough"| BB26
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB26
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB26
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76dfe4 | 0x76e024 | 0 | 2 |
| 1 | 0x76e028 | 0x76e034 | 1 | 2 |
| 2 | 0x76e038 | 0x76e03c | 1 | 1 |
| 3 | 0x76e040 | 0x76e048 | 2 | 2 |
| 4 | 0x76e04c | 0x76e050 | 1 | 1 |
| 5 | 0x76e054 | 0x76e08c | 2 | 1 |
| 6 | 0x76e094 | 0x76e0a0 | 2 | 1 |
| 7 | 0x76e0a4 | 0x76e0a4 | 2 | 2 |
| 8 | 0x76e0a8 | 0x76e0b0 | 1 | 2 |
| 9 | 0x76e0b4 | 0x76e0c4 | 1 | 2 |
| 10 | 0x76e0c8 | 0x76e0dc | 1 | 2 |
| 11 | 0x76e090 | 0x76e090 | 2 | 1 |
| 12 | 0x76e0e4 | 0x76e0e4 | 2 | 2 |
| 13 | 0x76e0e8 | 0x76e118 | 1 | 8 |
| 14 | 0x76e184 | 0x76e188 | 1 | 1 |
| 15 | 0x76e168 | 0x76e16c | 1 | 1 |
| 16 | 0x76e140 | 0x76e148 | 1 | 1 |
| 17 | 0x76e134 | 0x76e13c | 1 | 1 |
| 18 | 0x76e170 | 0x76e180 | 3 | 1 |
| 19 | 0x76e128 | 0x76e130 | 1 | 1 |
| 20 | 0x76e14c | 0x76e150 | 1 | 1 |
| 21 | 0x76e154 | 0x76e164 | 2 | 1 |
| 22 | 0x76e11c | 0x76e124 | 1 | 1 |
| 23 | 0x76e18c | 0x76e194 | 2 | 1 |
| 24 | 0x76e198 | 0x76e198 | 3 | 1 |
| 25 | 0x76e19c | 0x76e26c | 2 | 1 |
| 26 | 0x76e274 | 0x76e288 | 5 | 2 |
| 27 | 0x76e28c | 0x76e29c | 1 | 2 |
| 28 | 0x76e2a0 | 0x76e2b0 | 1 | 2 |
| 29 | 0x76e364 | 0x76e394 | 1 | 2 |
| 30 | 0x76e270 | 0x76e270 | 1 | 1 |
| 31 | 0x76e2b4 | 0x76e2b4 | 1 | 1 |
| 32 | 0x76e2b8 | 0x76e2d4 | 2 | 2 |
| 33 | 0x76e2dc | 0x76e310 | 1 | 2 |
| 34 | 0x76e314 | 0x76e31c | 1 | 1 |
| 35 | 0x76e320 | 0x76e34c | 2 | 2 |
| 36 | 0x76e350 | 0x76e35c | 2 | 2 |
| 37 | 0x76e398 | 0x76e39c | 2 | 2 |
| 38 | 0x76e3a0 | 0x76e3a8 | 1 | 1 |
| 39 | 0x76e3ac | 0x76e3c4 | 2 | 2 |
| 40 | 0x76e3c8 | 0x76e3fc | 2 | 1 |
| 41 | 0x76e400 | 0x76e40c | 3 | 2 |
| 42 | 0x76e410 | 0x76e42c | 1 | 0 |
| 43 | 0x76e430 | 0x76e430 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x76dfe4\n0x76e027"]
    BB1["Block 1\n0x76e028\n0x76e037"]
    BB2["Block 2\n0x76e038\n0x76e03f"]
    BB3["Block 3\n0x76e040\n0x76e04b"]
    BB4["Block 4\n0x76e04c\n0x76e053"]
    BB5["Block 5\n0x76e054\n0x76e08f"]
    BB6["Block 6\n0x76e090\n0x76e093"]
    BB7["Block 7\n0x76e094\n0x76e0a3"]
    BB8["Block 8\n0x76e0a4\n0x76e0a7"]
    BB9["Block 9\n0x76e0a8\n0x76e0b3"]
    BB10["Block 10\n0x76e0b4\n0x76e0c7"]
    BB11["Block 11\n0x76e0c8\n0x76e0df"]
    BB12["Block 12\n0x76e0e0\n0x76e0e3"]
    BB13["Block 13\n0x76e0e4\n0x76e0e7"]
    BB14["Block 14\n0x76e0e8\n0x76e107"]
    BB15["Block 15\n0x76e108\n0x76e117"]
    BB16["Block 16\n0x76e118\n0x76e11b"]
    BB17["Block 17\n0x76e11c\n0x76e127"]
    BB18["Block 18\n0x76e128\n0x76e133"]
    BB19["Block 19\n0x76e134\n0x76e13f"]
    BB20["Block 20\n0x76e140\n0x76e14b"]
    BB21["Block 21\n0x76e14c\n0x76e153"]
    BB22["Block 22\n0x76e154\n0x76e167"]
    BB23["Block 23\n0x76e168\n0x76e16f"]
    BB24["Block 24\n0x76e170\n0x76e183"]
    BB25["Block 25\n0x76e184\n0x76e18b"]
    BB26["Block 26\n0x76e18c\n0x76e197"]
    BB27["Block 27\n0x76e198\n0x76e19b"]
    BB28["Block 28\n0x76e19c\n0x76e26f"]
    BB29["Block 29\n0x76e270\n0x76e273"]
    BB30["Block 30\n0x76e274\n0x76e28b"]
    BB31["Block 31\n0x76e28c\n0x76e29f"]
    BB32["Block 32\n0x76e2a0\n0x76e2b3"]
    BB33["Block 33\n0x76e2b4\n0x76e2b7"]
    BB34["Block 34\n0x76e2b8\n0x76e2d7"]
    BB35["Block 35\n0x76e2d8\n0x76e2db"]
    BB36["Block 36\n0x76e2dc\n0x76e313"]
    BB37["Block 37\n0x76e314\n0x76e31f"]
    BB38["Block 38\n0x76e320\n0x76e34f"]
    BB39["Block 39\n0x76e350\n0x76e35f"]
    BB40["Block 40\n0x76e360\n0x76e363"]
    BB41["Block 41\n0x76e364\n0x76e397"]
    BB42["Block 42\n0x76e398\n0x76e39f"]
    BB43["Block 43\n0x76e3a0\n0x76e3ab"]
    BB44["Block 44\n0x76e3ac\n0x76e3c7"]
    BB45["Block 45\n0x76e3c8\n0x76e3ff"]
    BB46["Block 46\n0x76e400\n0x76e40f"]
    BB47["Block 47\n0x76e410\n0x76e42f"]
    BB48["Block 48\n0x76e430\n0x76e433"]
    BB0 -->|"CONDITIONAL JUMP"| BB46
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB6
    BB13 -->|"CONDITIONAL JUMP"| BB46
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"COMPUTED JUMP"| BB17
    BB16 -->|"COMPUTED JUMP"| BB21
    BB16 -->|"COMPUTED JUMP"| BB18
    BB16 -->|"COMPUTED JUMP"| BB19
    BB16 -->|"COMPUTED JUMP"| BB20
    BB16 -->|"COMPUTED JUMP"| BB23
    BB16 -->|"COMPUTED JUMP"| BB25
    BB17 -->|"UNCONDITIONAL JUMP"| BB26
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB30
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB30
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"CONDITIONAL JUMP"| BB29
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76dfe4 | 0x76e027 | 17 |
| 1 | 0x76e028 | 0x76e037 | 4 |
| 2 | 0x76e038 | 0x76e03f | 2 |
| 3 | 0x76e040 | 0x76e04b | 3 |
| 4 | 0x76e04c | 0x76e053 | 2 |
| 5 | 0x76e054 | 0x76e08f | 15 |
| 6 | 0x76e090 | 0x76e093 | 1 |
| 7 | 0x76e094 | 0x76e0a3 | 4 |
| 8 | 0x76e0a4 | 0x76e0a7 | 1 |
| 9 | 0x76e0a8 | 0x76e0b3 | 3 |
| 10 | 0x76e0b4 | 0x76e0c7 | 5 |
| 11 | 0x76e0c8 | 0x76e0df | 6 |
| 12 | 0x76e0e0 | 0x76e0e3 | 1 |
| 13 | 0x76e0e4 | 0x76e0e7 | 1 |
| 14 | 0x76e0e8 | 0x76e107 | 8 |
| 15 | 0x76e108 | 0x76e117 | 4 |
| 16 | 0x76e118 | 0x76e11b | 1 |
| 17 | 0x76e11c | 0x76e127 | 3 |
| 18 | 0x76e128 | 0x76e133 | 3 |
| 19 | 0x76e134 | 0x76e13f | 3 |
| 20 | 0x76e140 | 0x76e14b | 3 |
| 21 | 0x76e14c | 0x76e153 | 2 |
| 22 | 0x76e154 | 0x76e167 | 5 |
| 23 | 0x76e168 | 0x76e16f | 2 |
| 24 | 0x76e170 | 0x76e183 | 5 |
| 25 | 0x76e184 | 0x76e18b | 2 |
| 26 | 0x76e18c | 0x76e197 | 3 |
| 27 | 0x76e198 | 0x76e19b | 1 |
| 28 | 0x76e19c | 0x76e26f | 53 |
| 29 | 0x76e270 | 0x76e273 | 1 |
| 30 | 0x76e274 | 0x76e28b | 6 |
| 31 | 0x76e28c | 0x76e29f | 5 |
| 32 | 0x76e2a0 | 0x76e2b3 | 5 |
| 33 | 0x76e2b4 | 0x76e2b7 | 1 |
| 34 | 0x76e2b8 | 0x76e2d7 | 8 |
| 35 | 0x76e2d8 | 0x76e2db | 1 |
| 36 | 0x76e2dc | 0x76e313 | 14 |
| 37 | 0x76e314 | 0x76e31f | 3 |
| 38 | 0x76e320 | 0x76e34f | 12 |
| 39 | 0x76e350 | 0x76e35f | 4 |
| 40 | 0x76e360 | 0x76e363 | 1 |
| 41 | 0x76e364 | 0x76e397 | 13 |
| 42 | 0x76e398 | 0x76e39f | 2 |
| 43 | 0x76e3a0 | 0x76e3ab | 3 |
| 44 | 0x76e3ac | 0x76e3c7 | 7 |
| 45 | 0x76e3c8 | 0x76e3ff | 14 |
| 46 | 0x76e400 | 0x76e40f | 4 |
| 47 | 0x76e410 | 0x76e42f | 8 |
| 48 | 0x76e430 | 0x76e433 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 13 | 17 |
| 13 | 18 |
| 13 | 19 |
| 13 | 20 |
| 13 | 21 |
| 13 | 22 |
| 13 | 23 |
| 13 | 24 |
| 13 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 27 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 27 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 0 | 41 |
| 41 | 42 |
| 41 | 43 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 13 | — | 8 | 0..7 | 22, 20, 19, 17, 16, 15, 14, 25 | out_edges=8 |
| indirect_branch | 13 | 0x76e118 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMissionTextStem | char * |
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x331170, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x100004c6, 8) |
| global_write | addr: (unique, 0x100004d6, 8) |
| global_write | addr: (unique, 0x100004e6, 8) |
| global_write | addr: (unique, 0x100004f6, 8) |
| global_write | addr: (unique, 0x10000506, 8) |
| global_write | addr: (unique, 0x10000516, 8) |
| global_write | addr: (unique, 0x10000526, 8) |
| global_write | addr: (unique, 0x10000536, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadMissionText["LoadMissionText"]
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> LoadMissionText
    None_callee[""]
    LoadMissionText -->|"call"| None_callee
    ClearAllMessagesDisplayedByGame_callee["ClearAllMessagesDisplayedByGame"]
    LoadMissionText -->|"call"| ClearAllMessagesDisplayedByGame_callee
    operator_delete___callee["operator.delete[]"]
    LoadMissionText -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    LoadMissionText -->|"call"| operator_delete___callee
    strlen_callee["strlen"]
    LoadMissionText -->|"call"| strlen_callee
    strlen_callee["strlen"]
    LoadMissionText -->|"call"| strlen_callee
    strncmp_callee["strncmp"]
    LoadMissionText -->|"call"| strncmp_callee
    SetDir_callee["SetDir"]
    LoadMissionText -->|"call"| SetDir_callee
    Suspend_callee["Suspend"]
    LoadMissionText -->|"call"| Suspend_callee
    OpenFile_callee["OpenFile"]
    LoadMissionText -->|"call"| OpenFile_callee
    Seek_callee["Seek"]
    LoadMissionText -->|"call"| Seek_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    strncmp_callee["strncmp"]
    LoadMissionText -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadMissionText -->|"call"| strncmp_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionText -->|"call"| ReadBytes_callee
    operator_new___callee["operator.new[]"]
    LoadMissionText -->|"call"| operator_new___callee
    malloc_callee["malloc"]
    LoadMissionText -->|"call"| malloc_callee
    Read_old_callee["Read_old"]
    LoadMissionText -->|"call"| Read_old_callee
    free_callee["free"]
    LoadMissionText -->|"call"| free_callee
    operator_new___callee["operator.new[]"]
    LoadMissionText -->|"call"| operator_new___callee
    Read_old_callee["Read_old"]
    LoadMissionText -->|"call"| Read_old_callee
    CloseFile_callee["CloseFile"]
    LoadMissionText -->|"call"| CloseFile_callee
    Resume_callee["Resume"]
    LoadMissionText -->|"call"| Resume_callee
    SetDir_callee["SetDir"]
    LoadMissionText -->|"call"| SetDir_callee
    strcpy_callee["strcpy"]
    LoadMissionText -->|"call"| strcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadMissionText -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadMissionText` | `CText` | `0x32a6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x76e004` | No | No |  |
| `ClearAllMessagesDisplayedByGame` | `CMessages` | `0x331170` | `0x76e02c` | No | Yes | ClearAllMessagesDisplayedByGame |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76e038` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76e04c` | No | Yes | operator.delete[] |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x76e070` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x76e0b8` | No | Yes | strlen |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x76e0d4` | No | Yes | strncmp |
| `SetDir` | `CFileMgr` | `0x319540` | `0x76e0f0` | No | Yes | SetDir |
| `Suspend` | `CTimer` | `0x326440` | `0x76e19c` | No | Yes | Suspend |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x76e1bc` | No | Yes | OpenFile |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x76e1cc` | No | Yes | Seek |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e1e4` | No | Yes | ReadBytes |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e1f4` | No | Yes | ReadBytes |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e204` | No | Yes | ReadBytes |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e214` | No | Yes | ReadBytes |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e224` | No | Yes | ReadBytes |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e234` | No | Yes | ReadBytes |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e244` | No | Yes | ReadBytes |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e254` | No | Yes | ReadBytes |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e280` | No | Yes | ReadBytes |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x76e298` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x76e2ac` | No | Yes | strncmp |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76e2c4` | No | Yes | ReadBytes |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x76e2e8` | No | Yes | operator.new[] |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x76e2f4` | No | Yes | malloc |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76e308` | No | Yes | Read_old |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x76e354` | No | Yes | free |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x76e370` | No | Yes | operator.new[] |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76e388` | No | Yes | Read_old |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x76e3cc` | No | Yes | CloseFile |
| `Resume` | `CTimer` | `0x32f900` | `0x76e3d0` | No | Yes | Resume |
| `SetDir` | `CFileMgr` | `0x319540` | `0x76e3dc` | No | Yes | SetDir |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x76e3e8` | No | Yes | strcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x76e430` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946400` | — | — | DATA | No | Yes |
| `0x32a6ac` | CText::LoadMissionText | CText | COMPUTED_CALL | Yes | Yes |
| `0x884848` | — | — | INDIRECTION | No | Yes |
| `0x902510` | — | — | DATA | No | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

