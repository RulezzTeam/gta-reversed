# Function: `Load`

> **Qualified Name:** `CText::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d5f4` |
| **Signature** | `void Load(CText * this, bool8 bKeepMissionText)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 327 |
| **Body Range** | `0x76d5f4` .. `0x76db0f` |

## Function Metadata

**Comment:**

text.cpp:1050
DWARF DIE: 10b321e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(CText * this, bool8 bKeepMissionText)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d5f4
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void Load(CText * this, bool8 bKeepMissionText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Unload @ 0x76db10 | CText
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: Read_old @ 0x3254f0 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: Get @ 0x76db9c | CText
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CheckMissionPackValidMenu @ 0x330180 | CMenuManager
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: LoadMissionPackText @ 0x76dd1c | CText
 * CALLEE: Resume @ 0x32f900 | CTimer
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: CKeyEntry * | CKeyEntry
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: undefined1 | undefined1
 * TYPE: CText * | CText
 * TYPE: ulong | ulong
 * TYPE: undefined3 | undefined3
 * TYPE: undefined2 | undefined2
 * TYPE: undefined5 | undefined5
 */

/* text.cpp:1050
   DWARF DIE: 10b321e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(CText * this, bool8 bKeepMissionText) */

void __thiscall CText::Load(CText *this,bool8 bKeepMissionText)

{
  bool bVar1;
  ushort uVar2;
  long lVar3;
  bool bVar4;
  bool8 bVar5;
  int iVar6;
  OSFile file;
  CKeyEntry *pCVar7;
  char *pcVar8;
  GxtChar *pGVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  undefined1[4] auStack_90 [4];
  char acStack_8c [4];
  char acStack_88 [4];
  uint local_84;
  undefined5 uStack_80;
  uint local_7b;
  undefined2 uStack_78;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 uStack_74;
  long local_68;
  
                    /* Unresolved local var: Char[18] Filename@[DW_OP_breg31(sp): +48]
                       Unresolved local var: Bool8 bReadTextChunk@[???]
                       Unresolved local var: Bool8 bReadKeyChunk@[???]
                       Unresolved local var: UInt32 NumOfCharactersRead@[???]
                       Unresolved local var: u_native FileId@[???]
                       Unresolved local var: UInt16 TempUInt16@[???]
                       Unresolved local var: ChunkHeader Head@[???]
                       Unresolved local var: Char CharacterFromFile@[???]
                       Unresolved local var: UInt16 IgnoreLoop@[???]
                       Unresolved local var: Int32 SizeRead@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  this->bUsesMultipleTextChunks = '\0';
  Unload(this,bKeepMissionText);
  CFileMgr::SetDir("TEXT");
  switch(FrontEndMenuManager.m_PrefsLanguage) {
  case '\0':
    pcVar8 = "AMERICAN.GXT";
    goto LAB_0076d6d8;
  case '\x01':
    pcVar8 = "FRENCH.GXT";
    goto LAB_0076d6a0;
  case '\x02':
    pcVar8 = "GERMAN.GXT";
LAB_0076d6a0:
    uVar11 = *(undefined8 *)pcVar8;
    uStack_76 = 0;
    uStack_78 = 0x5458;
    goto LAB_0076d6e4;
  case '\x03':
    pcVar8 = "ITALIAN.GXT";
    break;
  case '\x04':
    pcVar8 = "SPANISH.GXT";
    break;
  case '\x05':
    pcVar8 = "RUSSIAN.GXT";
    break;
  case '\x06':
    pcVar8 = "JAPANESE.GXT";
LAB_0076d6d8:
    uVar12 = *(undefined8 *)(pcVar8 + 5);
    uVar11 = *(undefined8 *)pcVar8;
    uStack_78 = (undefined2)((ulong)uVar12 >> 0x18);
    uStack_76 = (undefined1)((ulong)uVar12 >> 0x28);
    uStack_75 = (undefined1)((ulong)uVar12 >> 0x30);
    uStack_74 = (undefined1)((ulong)uVar12 >> 0x38);
    goto LAB_0076d6e4;
  default:
    goto switchD_0076d664_default;
  }
  uVar11 = *(undefined8 *)pcVar8;
  uStack_78 = 0x5847;
  uStack_76 = 0x54;
  uStack_75 = 0;
LAB_0076d6e4:
  uStack_80 = (undefined5)uVar11;
  local_7b = (undefined3)((ulong)uVar11 >> 0x28);
switchD_0076d664_default:
  file = (OSFile)CFileMgr::OpenFile((char *)&uStack_80,"rb");
                    /* Begin: inline int32 ReadEndian<unsigned_short>(u_native id, unsigned short *
                       pData, int32 count) */
  OS_FileRead(file,auStack_90,2);
                    /* Begin: inline int32 ReadEndian<unsigned_short>(u_native id, unsigned short *
                       pData, int32 count) */
  OS_FileRead(file,auStack_90,2);
  bVar1 = true;
  do {
    bVar4 = false;
LAB_0076d75c:
    while( true ) {
      do {
                    /* Begin: inline bool8 ReadChunkHeader(CText * this, ChunkHeader * pHead,
                       u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard) */
        CFileMgr::ReadBytes((u_native)file,acStack_88,8);
        uVar17 = local_84;
        uVar19 = (ulong)local_84;
      } while (local_84 == 0);
      iVar6 = strncmp(acStack_88,"TABL",4);
      if (iVar6 != 0) break;
      uVar20 = uVar17 / 0xc;
      CFileMgr::Read_old((u_native)file,(char *)&this->MissionTextOffsets,uVar20 * 0xc);
      uVar18 = uVar20 + 1;
      if (uVar18 < 2) {
        uVar10 = 0;
LAB_0076d838:
        do {
          uVar18 = uVar10 & 0xffff;
          uVar10 = uVar10 + 1;
        } while (uVar18 <= uVar20 && uVar17 / 0xc != uVar18);
      }
      else {
        uVar10 = uVar18 & 0x3ffffffe;
        if (uVar10 == 0) goto LAB_0076d838;
        uVar13 = uVar10;
        if (2 < uVar17 >> 0x12) {
          uVar10 = 0;
          goto LAB_0076d838;
        }
        do {
          uVar13 = uVar13 - 2;
        } while (uVar13 != 0);
        if (uVar18 != uVar10) goto LAB_0076d838;
      }
                    /* Begin: inline void Load(CMissionTextOffsets * this, UInt32 Bytes, u_native
                       FileId, UInt32 * pNumCharsRead, int32 ActualFileSize)
                       Unresolved local var: UInt32 NumOfEntries@[???]
                       Unresolved local var: UInt16 loop@[???] */
      (this->MissionTextOffsets).NumberOfEntries = (UInt16)(uVar17 / 0xc);
      this->bUsesMultipleTextChunks = '\x01';
    }
    iVar6 = strncmp(acStack_88,"TKEY",4);
    if (iVar6 == 0) {
                    /* Begin: inline bool8 Load(CKeyArray * this, UInt32 Bytes, u_native FileId,
                       UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)
                       Unresolved local var: char * tmpBuffer@[???]
                       Unresolved local var: char * pTempMem@[???] */
      (this->KeyArray).Count = uVar17 >> 3;
      pCVar7 = operator_new__((ulong)(uVar17 >> 3) << 4);
      (this->KeyArray).pBuffer = pCVar7;
      pcVar8 = malloc(uVar19);
      CFileMgr::Read_old((u_native)file,pcVar8,uVar17);
                    /* Begin: lexical_block_4_0
                       Unresolved local var: Int32 C@[???] */
      if ((this->KeyArray).Count != 0) {
        lVar16 = 0;
        uVar19 = 0;
        pcVar14 = pcVar8 + 4;
        do {
          uVar19 = uVar19 + 1;
          *(ulong *)((long)&((this->KeyArray).pBuffer)->pData + lVar16) =
               (ulong)*(uint *)(pcVar14 + -4);
          *(undefined4 *)((long)&((this->KeyArray).pBuffer)->TextHashKey + lVar16) =
               *(undefined4 *)pcVar14;
          lVar16 = lVar16 + 0x10;
          pcVar14 = pcVar14 + 8;
        } while (uVar19 < (this->KeyArray).Count);
      }
      free(pcVar8);
      if (!bVar1) break;
      bVar4 = true;
      goto LAB_0076d75c;
    }
    iVar6 = strncmp(acStack_88,"TDAT",4);
    if (iVar6 != 0) {
      uVar17 = 0;
      do {
        CFileMgr::ReadBytes((u_native)file,acStack_8c,1);
        uVar17 = uVar17 + 1;
      } while ((uVar17 & 0xffff) < local_84);
      goto LAB_0076d75c;
    }
                    /* Begin: inline bool8 Load(CData * this, UInt32 Bytes, u_native FileId, UInt32
                       * pNumCharsRead, bool8 LoadFromMemoryCard) */
    (this->Data).Count = uVar17 >> 1;
    pGVar9 = operator_new__((ulong)(uVar17 & 0xfffffffe));
    (this->Data).pBuffer = pGVar9;
    CFileMgr::Read_old((u_native)file,(char *)pGVar9,uVar17);
    bVar1 = false;
  } while (!bVar4);
                    /* Begin: inline void Update(CKeyArray * this, GxtChar * pDataBuffer)
                       Unresolved local var: UInt32 I@[???]
                       Unresolved local var: CKeyEntry * p@[???] */
  if ((this->KeyArray).Count != 0) {
    pGVar9 = (this->Data).pBuffer;
    uVar17 = 0;
    pCVar7 = (this->KeyArray).pBuffer;
    do {
      uVar17 = uVar17 + 1;
      pCVar7->pData = (GxtChar *)((long)pCVar7->pData + (long)pGVar9);
      pCVar7 = pCVar7 + 1;
    } while (uVar17 < (this->KeyArray).Count);
  }
  CFileMgr::CloseFile((u_native)file);
  pGVar9 = Get(&TheText,"CDERROR");
                    /* Begin: inline Char * GxtCharToAscii(GxtChar * pInString, UInt8
                       amount_to_shift)
                       Unresolved local var: Int32 I@[???]
                       Unresolved local var: GxtChar * pU@[???] */
  if (pGVar9 == (GxtChar *)0x0) {
    lVar16 = 0;
  }
  else {
    lVar15 = 0;
    do {
      uVar2 = pGVar9[lVar15];
      uVar17 = (uint)uVar2;
      lVar16 = lVar15;
      if (uVar2 == 0) break;
      if (0x7f < uVar2) {
        uVar18 = (uint)uVar2;
        if (uVar2 < 0x84) {
          uVar17 = uVar18 + 0x40;
        }
        else if (uVar2 < 0x8e) {
          uVar17 = uVar18 + 0x42;
        }
        else if (uVar17 < 0x92) {
          uVar17 = uVar18 + 0x44;
        }
        else if (uVar17 < 0x96) {
          uVar17 = uVar18 + 0x47;
        }
        else if (uVar17 < 0x9b) {
          uVar17 = uVar18 + 0x49;
        }
        else if (uVar17 < 0xa5) {
          uVar17 = uVar18 + 0x4b;
        }
        else if (uVar18 < 0xa9) {
          uVar17 = uVar18 + 0x4d;
        }
        else if (uVar18 < 0xcd) {
          uVar17 = uVar18 + 0x50;
        }
        else if (uVar18 - 0xcd < 3) {
          uVar17 = 0xbff1d1 >> (ulong)((uVar18 - 0xcd & 3) << 3);
        }
        else {
          uVar17 = 0x23;
        }
      }
      GxtCharToAscii::aStr[lVar15] = (Char)uVar17;
      lVar16 = lVar15 + 1;
      bVar1 = lVar15 < 0xfe;
      lVar15 = lVar16;
    } while (bVar1);
  }
  GxtCharToAscii::aStr[(int)lVar16] = '\0';
  strcpy((char *)this->LoadedCDErrorText,(char *)GxtCharToAscii::aStr);
  this->bTextIsLoaded = '\x01';
  CFileMgr::SetDir("");
  if (((bKeepMissionText == '\0') && (CGame::bMissionPackGame != '\0')) &&
     (this->bMissionTextIsLoaded == '\0')) {
    do {
      bVar5 = CMenuManager::CheckMissionPackValidMenu(&FrontEndMenuManager);
      if (bVar5 != '\0') {
        CTimer::Suspend();
        LoadMissionPackText(this);
        CFileMgr::SetDir("");
        CTimer::Resume();
      }
    } while ((this->bMissionTextIsLoaded == '\0') && (CGame::bMissionPackGame != '\0'));
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d614` | **CALLOTHER** | `(unique, 0x100000f3, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x76d61c` | **INT_ADD** | `(unique, 0x100004e3, 8)` | `(unique, 0x100000f3, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x76d61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x76d61c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004e3, 8)` | Type cast without changing bit representation |
| 4 | `0x76d628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x76d628` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x76d628` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x76d628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76d630` | **CALL** | `` | `(ram, 0x76db10, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 9 | `0x76d630` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x76d630` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x76d630` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76d630` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76d630` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76d630` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x76d630` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x76d630` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x76d630` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x76d630` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x76d63c` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000246, 8)` | Direct function call |
| 20 | `0x76d63c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x76d63c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x76d63c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x76d63c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x76d63c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x76d63c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x76d63c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x76d63c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x76d63c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x76d63c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x76d63c` | **COPY** | `(unique, 0x10000246, 8)` | `(const, 0x835106, 8)` | Direct copy/assignment of a value |
| 31 | `0x76d664` | **BRANCHIND** | `` | `(ram, 0xd1de88, 1)` | Indirect (computed) branch; target from register/memory |
| 32 | `0x76d66c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x861280, 8)` | Direct copy/assignment of a value |
| 33 | `0x76d670` | **BRANCH** | `` | `(ram, 0x76d6d8, 1)` | Unconditional jump to target address |
| 34 | `0x76d678` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x861298, 8)` | Direct copy/assignment of a value |
| 35 | `0x76d67c` | **BRANCH** | `` | `(ram, 0x76d6a0, 1)` | Unconditional jump to target address |
| 36 | `0x76d684` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8612a3, 8)` | Direct copy/assignment of a value |
| 37 | `0x76d688` | **BRANCH** | `` | `(ram, 0x76d6bc, 1)` | Unconditional jump to target address |
| 38 | `0x76d690` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8612af, 8)` | Direct copy/assignment of a value |
| 39 | `0x76d694` | **BRANCH** | `` | `(ram, 0x76d6bc, 1)` | Unconditional jump to target address |
| 40 | `0x76d69c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x86128d, 8)` | Direct copy/assignment of a value |
| 41 | `0x76d6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8)` | Load value from memory address |
| 42 | `0x76d6a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x76d6a0` | **CAST** | `(unique, 0x100004f3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 44 | `0x76d6a8` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x76d6ac` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x5458, 2)` | Direct copy/assignment of a value |
| 46 | `0x76d6b0` | **BRANCH** | `` | `(ram, 0x76d6e4, 1)` | Unconditional jump to target address |
| 47 | `0x76d6b8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8612bb, 8)` | Direct copy/assignment of a value |
| 48 | `0x76d6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8)` | Load value from memory address |
| 49 | `0x76d6bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x76d6bc` | **CAST** | `(unique, 0x100004eb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 51 | `0x76d6c8` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x5847, 2)` | Direct copy/assignment of a value |
| 52 | `0x76d6c8` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 53 | `0x76d6c8` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x76d6cc` | **BRANCH** | `` | `(ram, 0x76d6e4, 1)` | Unconditional jump to target address |
| 55 | `0x76d6d4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8612c7, 8)` | Direct copy/assignment of a value |
| 56 | `0x76d6d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x76d6d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8)` | Load value from memory address |
| 58 | `0x76d6d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x76d6d8` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x76d6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 61 | `0x76d6dc` | **CAST** | `(unique, 0x10000503, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 62 | `0x76d6e0` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 2)` | `(unique, 0x10000477, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x76d6e0` | **SUBPIECE** | `(stack, 0xffffffffffffff8a, 1)` | `(unique, 0x1000047f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x76d6e0` | **SUBPIECE** | `(stack, 0xffffffffffffff8b, 1)` | `(unique, 0x10000487, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x76d6e0` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 1)` | `(unique, 0x1000048f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x76d6e0` | **INT_RIGHT** | `(unique, 0x10000477, 8)` | `(unique, 0x1000050b, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x76d6e0` | **INT_RIGHT** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000513, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x76d6e0` | **INT_RIGHT** | `(unique, 0x10000487, 8)` | `(unique, 0x1000051b, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x76d6e0` | **INT_RIGHT** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000523, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x76d6e0` | **CAST** | `(unique, 0x1000050b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 71 | `0x76d6e0` | **CAST** | `(unique, 0x10000513, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 72 | `0x76d6e0` | **CAST** | `(unique, 0x1000051b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 73 | `0x76d6e0` | **CAST** | `(unique, 0x10000523, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 74 | `0x76d6e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x76d6e4` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 5)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x76d6e4` | **SUBPIECE** | `(stack, 0xffffffffffffff85, 3)` | `(unique, 0x10000497, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x76d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x76d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x76d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x76d6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x76d6e4` | **INT_RIGHT** | `(unique, 0x10000497, 8)` | `(unique, 0x1000052b, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x76d6e4` | **CAST** | `(unique, 0x1000052b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 83 | `0x76d6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x76d6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x76d6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x76d6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x76d6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x76d6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x76d6f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x76d6f4` | **CALL** | `(unique, 0x1000053b, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000533, 8), (unique, 0x1000024e, 8)` | Direct function call |
| 91 | `0x76d6f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x76d6f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x76d6f4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x76d6f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x76d6f4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x76d6f4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x76d6f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x76d6f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x76d6f4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x76d6f4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x76d6f4` | **COPY** | `(unique, 0x1000024e, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 102 | `0x76d6f4` | **CAST** | `(unique, 0x10000533, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x76d6f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000053b, 8)` | Type cast without changing bit representation |
| 104 | `0x76d6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x76d704` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 106 | `0x76d704` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x76d704` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x76d704` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x76d704` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x76d704` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x76d704` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x76d704` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x76d704` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x76d704` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x76d704` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x76d708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x76d714` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 118 | `0x76d714` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x76d714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x76d714` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x76d714` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x76d714` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x76d714` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x76d714` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x76d714` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x76d714` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x76d714` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x76d728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x76d744` | **COPY** | `(unique, 0x10000238, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 130 | `0x76d748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x76d748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x76d748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x76d748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x76d748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x76d748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x76d748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x76d748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x76d748` | **MULTIEQUAL** | `(unique, 0x10000234, 1)` | `(unique, 0x10000238, 1), (unique, 0x10000237, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x76d748` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x76d748` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x76d74c` | **COPY** | `(unique, 0x1000023d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 142 | `0x76d750` | **BRANCH** | `` | `(ram, 0x76d75c, 1)` | Unconditional jump to target address |
| 143 | `0x76d754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 144 | `0x76d754` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x76d754` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x76d754` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76d754` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x76d754` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c6, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x76d758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 150 | `0x76d758` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x76d758` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x76d758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x76d75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x76d75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x76d75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x76d75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x76d75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x76d75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x76d75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x76d75c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x76d75c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x76d75c` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x76d75c` | **MULTIEQUAL** | `(unique, 0x10000239, 1)` | `(unique, 0x1000023d, 1), (unique, 0x10000239, 1), (unique, 0x1000023c...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x76d75c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x76d768` | **CALL** | `` | `(ram, 0x31d6f0, 8), (unique, 0x10000543, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 166 | `0x76d768` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x76d768` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x76d768` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x76d768` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x76d768` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x76d768` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x76d768` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x76d768` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x76d768` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x76d768` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x76d768` | **COPY** | `(unique, 0x1000049f, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 177 | `0x76d768` | **CAST** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 178 | `0x76d76c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(stack, 0xffffffffffffff7c, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x76d770` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x76d770` | **CBRANCH** | `` | `(ram, 0x76d75c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x76d774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x76d780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x1000026e, 8), (c...` | Direct function call |
| 183 | `0x76d780` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x76d780` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76d780` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76d780` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x76d780` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76d780` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76d780` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76d780` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76d780` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76d780` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76d780` | **COPY** | `(unique, 0x1000026e, 8)` | `(const, 0x8612d4, 8)` | Direct copy/assignment of a value |
| 194 | `0x76d784` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x76d784` | **CBRANCH** | `` | `(ram, 0x76d7d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x76d788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x76d794` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x1000023e, 8), (c...` | Direct function call |
| 198 | `0x76d794` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x76d794` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x76d794` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x76d794` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x76d794` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x76d794` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x76d794` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x76d794` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x76d794` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x76d794` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x76d794` | **COPY** | `(unique, 0x1000023e, 8)` | `(const, 0x81e7f4, 8)` | Direct copy/assignment of a value |
| 209 | `0x76d798` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 210 | `0x76d798` | **CBRANCH** | `` | `(ram, 0x76d848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 211 | `0x76d79c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x76d7a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (const, 0x81e7e0, 8), (cons...` | Direct function call |
| 213 | `0x76d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x76d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x76d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x76d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x76d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x76d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x76d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x76d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x76d7a8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x76d7a8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x76d7ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 224 | `0x76d7ac` | **CBRANCH** | `` | `(ram, 0x76d8d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 225 | `0x76d7b0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 226 | `0x76d7b4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x76d7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x76d7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x76d7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x76d7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x76d7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x76d7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x76d7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x76d7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x76d7b4` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x76d7b4` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x76d7b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x76d7c0` | **CALL** | `` | `(ram, 0x31d6f0, 8), (unique, 0x10000583, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 239 | `0x76d7c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76d7c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x76d7c0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x76d7c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x76d7c0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x76d7c0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x76d7c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x76d7c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x76d7c0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x76d7c0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x76d7c0` | **CAST** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 250 | `0x76d7c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 251 | `0x76d7cc` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 252 | `0x76d7d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9700, 4), (stack, 0xffffffffffffff7c, 4)` | Unsigned integer less-than (<) |
| 253 | `0x76d7d0` | **CBRANCH** | `` | `(ram, 0x76d7b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x76d7e0` | **INT_DIV** | `(register, 0x40d8, 4)` | `(unique, 0x1000049f, 4), (const, 0xc, 4)` | Unsigned integer division |
| 255 | `0x76d7e4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d8, 4), (const, 0xc, 4)` | Integer multiplication |
| 256 | `0x76d7f0` | **CALL** | `` | `(ram, 0x3254f0, 8), (unique, 0x100005d3, 8), (unique, 0x100005db, 8),...` | Direct function call |
| 257 | `0x76d7f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x76d7f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x76d7f0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x76d7f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x76d7f0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x76d7f0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x76d7f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x76d7f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x76d7f0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x76d7f0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x76d7f0` | **CAST** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 268 | `0x76d7f0` | **CAST** | `(unique, 0x100005db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x76d7f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 270 | `0x76d7f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 271 | `0x76d7fc` | **CBRANCH** | `` | `(ram, 0x76d808, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 272 | `0x76d7fc` | **INT_DIV** | `(register, 0x40d8, 4)` | `(unique, 0x1000049f, 4), (const, 0xc, 4)` | Unsigned integer division |
| 273 | `0x76d800` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x76d804` | **BRANCH** | `` | `(ram, 0x76d838, 1)` | Unconditional jump to target address |
| 275 | `0x76d808` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3ffffffe, 4)` | Bitwise AND |
| 276 | `0x76d80c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 277 | `0x76d80c` | **CBRANCH** | `` | `(ram, 0x76d838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x76d810` | **INT_RIGHT** | `(unique, 0x10000113, 4)` | `(unique, 0x1000049f, 4), (const, 0x12, 8)` | Unsigned (logical) right bit shift |
| 279 | `0x76d818` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x2, 4), (unique, 0x10000113, 4)` | Unsigned integer less-than (<) |
| 280 | `0x76d818` | **CBRANCH** | `` | `(ram, 0x76d824, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 281 | `0x76d818` | **COPY** | `(unique, 0x100004df, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 282 | `0x76d81c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x76d820` | **BRANCH** | `` | `(ram, 0x76d838, 1)` | Unconditional jump to target address |
| 284 | `0x76d828` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer subtraction |
| 285 | `0x76d828` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100004db, 4), (unique, 0x100004df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x76d82c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 287 | `0x76d82c` | **CBRANCH** | `` | `(ram, 0x76d828, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 288 | `0x76d82c` | **COPY** | `(unique, 0x100004db, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 289 | `0x76d830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 290 | `0x76d834` | **CBRANCH** | `` | `(ram, 0x76d754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x76d838` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 292 | `0x76d838` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x9700, 4), (register, 0x40d8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 293 | `0x76d838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 294 | `0x76d838` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0x24300, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x76d83c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x76d840` | **BOOL_AND** | `(unique, 0x1d00, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 297 | `0x76d840` | **CBRANCH** | `` | `(ram, 0x76d838, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 298 | `0x76d848` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000157, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x76d848` | **INT_RIGHT** | `(unique, 0x10000157, 4)` | `(unique, 0x1000049f, 4), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 300 | `0x76d84c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(unique, 0x82400, 8), (const, 0x4, 8)` | Left bit shift |
| 301 | `0x76d850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000157, 4)` | Store value to memory address |
| 302 | `0x76d850` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x76d850` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x76d850` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x76d850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000306, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x76d854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 307 | `0x76d854` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x76d854` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x76d854` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x76d854` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x76d854` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x76d854` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x76d854` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x76d854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x76d854` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x76d854` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x76d858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 318 | `0x76d858` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x76d858` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x76d858` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x76d858` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x76d860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40d0, 8)` | Direct function call |
| 323 | `0x76d860` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x76d860` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x76d860` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x76d860` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x76d860` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x76d860` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x76d860` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x76d860` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x76d860` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x76d860` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x76d874` | **CALL** | `` | `(ram, 0x3254f0, 8), (unique, 0x1000054b, 8), (register, 0x4000, 8), (...` | Direct function call |
| 334 | `0x76d874` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x76d874` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x76d874` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x76d874` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x76d874` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x76d874` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x76d874` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x76d874` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x76d874` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x76d874` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x76d874` | **CAST** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 345 | `0x76d878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x76d878` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x76d878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x76d87c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x76d87c` | **CBRANCH** | `` | `(ram, 0x76d8bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 350 | `0x76d880` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 351 | `0x76d884` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 352 | `0x76d888` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x76d888` | **COPY** | `(unique, 0x100004cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 354 | `0x76d88c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x76d88c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 356 | `0x76d88c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 357 | `0x76d88c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x76d88c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x76d88c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100004cb, 8), (unique, 0x100004d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x76d88c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x76d88c` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x76d88c` | **CAST** | `(unique, 0x10000553, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 363 | `0x76d890` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8)` | Load value from memory address |
| 364 | `0x76d890` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x76d890` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x76d894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 367 | `0x76d898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 368 | `0x76d898` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x76d898` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x76d898` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x76d898` | **INT_ADD** | `(unique, 0x10000563, 8)` | `(unique, 0x1000055b, 8), (register, 0x4040, 8)` | Integer addition |
| 372 | `0x76d898` | **CAST** | `(unique, 0x1000055b, 8)` | `(unique, 0x1000042f, 8)` | Type cast without changing bit representation |
| 373 | `0x76d898` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000563, 8)` | Type cast without changing bit representation |
| 374 | `0x76d89c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8)` | Load value from memory address |
| 375 | `0x76d89c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x76d89c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x76d8a0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x76d8a0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8)` | Load value from memory address |
| 379 | `0x76d8a0` | **CAST** | `(unique, 0x1000056b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 380 | `0x76d8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 381 | `0x76d8a8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x76d8a8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x76d8a8` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x76d8a8` | **INT_ADD** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (register, 0x4040, 8)` | Integer addition |
| 385 | `0x76d8a8` | **CAST** | `(unique, 0x10000573, 8)` | `(unique, 0x1000044f, 8)` | Type cast without changing bit representation |
| 386 | `0x76d8a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000057b, 8)` | Type cast without changing bit representation |
| 387 | `0x76d8ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x76d8ac` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 389 | `0x76d8ac` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x76d8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x76d8b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 392 | `0x76d8b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 393 | `0x76d8b8` | **CBRANCH** | `` | `(ram, 0x76d88c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 394 | `0x76d8b8` | **COPY** | `(unique, 0x100004d3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 395 | `0x76d8bc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x76d8bc` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x76d8c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 398 | `0x76d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x76d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x76d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x76d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x76d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x76d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x76d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x76d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x76d8c0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x76d8c0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x76d8cc` | **CBRANCH** | `` | `(ram, 0x76d910, 1), (unique, 0x10000236, 1)` | Conditional branch based on boolean condition |
| 409 | `0x76d8cc` | **BOOL_NEGATE** | `(unique, 0x10000236, 1)` | `(unique, 0x10000234, 1)` | Boolean NOT (logical negation) |
| 410 | `0x76d8d0` | **COPY** | `(unique, 0x1000023c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 411 | `0x76d8d4` | **BRANCH** | `` | `(ram, 0x76d75c, 1)` | Unconditional jump to target address |
| 412 | `0x76d8d8` | **INT_RIGHT** | `(unique, 0x10000173, 4)` | `(unique, 0x1000049f, 4), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 413 | `0x76d8dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000049f, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 414 | `0x76d8dc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 415 | `0x76d8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000173, 4)` | Store value to memory address |
| 416 | `0x76d8e0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x76d8e0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x76d8e0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x76d8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x76d8e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 421 | `0x76d8e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x76d8e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x76d8e4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x76d8e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x76d8e4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x76d8e4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x76d8e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x76d8e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x76d8e4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x76d8e4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x76d8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000366, 8), (register, 0x4000, 8)` | Store value to memory address |
| 432 | `0x76d8f8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x76d8f8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x76d8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x76d8f8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x76d8fc` | **CALL** | `` | `(ram, 0x3254f0, 8), (unique, 0x1000058b, 8), (unique, 0x10000593, 8),...` | Direct function call |
| 437 | `0x76d8fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x76d8fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x76d8fc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x76d8fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x76d8fc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x76d8fc` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x76d8fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x76d8fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x76d8fc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x76d8fc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x76d8fc` | **CAST** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 448 | `0x76d8fc` | **CAST** | `(unique, 0x10000593, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 449 | `0x76d904` | **COPY** | `(unique, 0x10000237, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 450 | `0x76d90c` | **CBRANCH** | `` | `(ram, 0x76d748, 1), (unique, 0x1000023b, 1)` | Conditional branch based on boolean condition |
| 451 | `0x76d90c` | **BOOL_NEGATE** | `(unique, 0x1000023b, 1)` | `(unique, 0x10000239, 1)` | Boolean NOT (logical negation) |
| 452 | `0x76d910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x76d910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x76d910` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x76d910` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x76d910` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x76d910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x76d914` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 465 | `0x76d914` | **CBRANCH** | `` | `(ram, 0x76d940, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 466 | `0x76d918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 467 | `0x76d918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x76d918` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x76d91c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8)` | Load value from memory address |
| 470 | `0x76d91c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x76d91c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x76d920` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 473 | `0x76d920` | **COPY** | `(unique, 0x100004a3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 474 | `0x76d924` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8)` | Load value from memory address |
| 475 | `0x76d924` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100004a3, 8), (unique, 0x100004ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x76d924` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x76d924` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x76d924` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x76d924` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x76d928` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 481 | `0x76d92c` | **INT_ADD** | `(unique, 0x100005ab, 8)` | `(unique, 0x1000059b, 8), (unique, 0x100005a3, 8)` | Integer addition |
| 482 | `0x76d92c` | **CAST** | `(unique, 0x1000059b, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 483 | `0x76d92c` | **CAST** | `(unique, 0x100005a3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 484 | `0x76d92c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005ab, 8)` | Type cast without changing bit representation |
| 485 | `0x76d930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000467, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 486 | `0x76d930` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x76d930` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x76d930` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x76d930` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x76d934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x76d934` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x76d934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x76d938` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 494 | `0x76d93c` | **CBRANCH** | `` | `(ram, 0x76d924, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 495 | `0x76d93c` | **COPY** | `(unique, 0x100004ab, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 496 | `0x76d940` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x76d940` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x76d944` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100005b3, 8)` | Direct function call |
| 499 | `0x76d944` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x76d944` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x76d944` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x76d944` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x76d944` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x76d944` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x76d944` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x76d944` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x76d944` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x76d944` | **CAST** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 509 | `0x76d958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x76d95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x76db9c, 8), (unique, 0x1000027e, 8), (unique, 0x10000256, 8)` | Direct function call |
| 511 | `0x76d95c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x76d95c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x76d95c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x76d95c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x76d95c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x76d95c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x76d95c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x76d95c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x76d95c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x76d95c` | **COPY** | `(unique, 0x10000256, 8)` | `(const, 0x853102, 8)` | Direct copy/assignment of a value |
| 521 | `0x76d95c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x76d960` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 523 | `0x76d960` | **CBRANCH** | `` | `(ram, 0x76da3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 524 | `0x76d96c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 525 | `0x76d974` | **COPY** | `(unique, 0x100004b3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 526 | `0x76d978` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 527 | `0x76d978` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 528 | `0x76d978` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100004b3, 8), (unique, 0x100004bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x76d978` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x76d978` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x76d978` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x76d97c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 533 | `0x76d97c` | **CBRANCH** | `` | `(ram, 0x76da44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 534 | `0x76d97c` | **COPY** | `(unique, 0x100004c3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 535 | `0x76d980` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 536 | `0x76d984` | **CBRANCH** | `` | `(ram, 0x76da28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 537 | `0x76d98c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a900, 2), (const, 0x84, 2)` | Unsigned integer less-than (<) |
| 538 | `0x76d98c` | **CBRANCH** | `` | `(ram, 0x76d998, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 539 | `0x76d98c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 540 | `0x76d990` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x40, 4)` | Integer addition |
| 541 | `0x76d994` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| 542 | `0x76d99c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a900, 2), (const, 0x8e, 2)` | Unsigned integer less-than (<) |
| 543 | `0x76d99c` | **CBRANCH** | `` | `(ram, 0x76d9a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 544 | `0x76d9a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x42, 4)` | Integer addition |
| 545 | `0x76d9a4` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| 546 | `0x76d9ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0x92, 4)` | Unsigned integer less-than (<) |
| 547 | `0x76d9ac` | **CBRANCH** | `` | `(ram, 0x76d9b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 548 | `0x76d9b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x44, 4)` | Integer addition |
| 549 | `0x76d9b4` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| 550 | `0x76d9bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0x96, 4)` | Unsigned integer less-than (<) |
| 551 | `0x76d9bc` | **CBRANCH** | `` | `(ram, 0x76d9c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 552 | `0x76d9c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x47, 4)` | Integer addition |
| 553 | `0x76d9c4` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| 554 | `0x76d9cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0x9b, 4)` | Unsigned integer less-than (<) |
| 555 | `0x76d9cc` | **CBRANCH** | `` | `(ram, 0x76d9d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 556 | `0x76d9d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x49, 4)` | Integer addition |
| 557 | `0x76d9d4` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| 558 | `0x76d9dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0xa5, 4)` | Unsigned integer less-than (<) |
| 559 | `0x76d9dc` | **CBRANCH** | `` | `(ram, 0x76d9e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 560 | `0x76d9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x4b, 4)` | Integer addition |
| 561 | `0x76d9e4` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| 562 | `0x76d9ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0xa9, 4)` | Unsigned integer less-than (<) |
| 563 | `0x76d9ec` | **CBRANCH** | `` | `(ram, 0x76d9f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 564 | `0x76d9f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x4d, 4)` | Integer addition |
| 565 | `0x76d9f4` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| 566 | `0x76d9fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0xcd, 4)` | Unsigned integer less-than (<) |
| 567 | `0x76d9fc` | **CBRANCH** | `` | `(ram, 0x76da08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 568 | `0x76da00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x50, 4)` | Integer addition |
| 569 | `0x76da04` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| 570 | `0x76da08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xcd, 4)` | Integer subtraction |
| 571 | `0x76da0c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 572 | `0x76da10` | **CBRANCH** | `` | `(ram, 0x76da24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 573 | `0x76da1c` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x100001ff, 4), (const, 0x3, 8)` | Left bit shift |
| 574 | `0x76da1c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 575 | `0x76da1c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xbff1d1, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 576 | `0x76da1c` | **INT_AND** | `(unique, 0x100001ff, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Bitwise AND |
| 577 | `0x76da20` | **BRANCH** | `` | `(ram, 0x76da28, 1)` | Unconditional jump to target address |
| 578 | `0x76da24` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| 579 | `0x76da28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000286, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x76da28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 581 | `0x76da28` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 582 | `0x76da28` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x76da28` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x76da28` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x76da28` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(const, 0x0, 8), (const, 0xda1c02, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x76da30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 587 | `0x76da34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0xfe, 8)` | Signed integer less-than (<) |
| 588 | `0x76da34` | **CBRANCH** | `` | `(ram, 0x76d978, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 589 | `0x76da34` | **COPY** | `(unique, 0x100004bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 590 | `0x76da3c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 591 | `0x76da40` | **BRANCH** | `` | `(ram, 0x76da44, 1)` | Unconditional jump to target address |
| 592 | `0x76da44` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100004c3, 8), (register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x76da44` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x76da44` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x76da50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 596 | `0x76da50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028e, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x76da50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 598 | `0x76da50` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 599 | `0x76da50` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x76da50` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x76da50` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0xda1c02, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x76da54` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100005bb, 8), (unique, 0x100005c3, 8)` | Direct function call |
| 603 | `0x76da54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x76da54` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x76da54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x76da54` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x76da54` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x76da54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x76da54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x76da54` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x76da54` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x76da54` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(const, 0x0, 8), (const, 0xda1c02, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x76da54` | **CAST** | `(unique, 0x100005bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 614 | `0x76da54` | **CAST** | `(unique, 0x100005c3, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 615 | `0x76da64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 616 | `0x76da64` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x76da64` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x76da64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x76da68` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000025e, 8)` | Direct function call |
| 620 | `0x76da68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x76da68` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x76da68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x76da68` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x76da68` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x76da68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x76da68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x76da68` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x76da68` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x76da68` | **COPY** | `(unique, 0x1000025e, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 630 | `0x76da74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 631 | `0x76da74` | **CBRANCH** | `` | `(ram, 0x76dad8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 632 | `0x76da84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 633 | `0x76da84` | **CBRANCH** | `` | `(ram, 0x76dad8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 634 | `0x76da88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 635 | `0x76da88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x76da8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 637 | `0x76da8c` | **CBRANCH** | `` | `(ram, 0x76dad8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 638 | `0x76daa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x76daa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x76daa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x76daa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x76daa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x76daa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x76daa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x76daa0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x76daa0` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x76daa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330180, 8), (unique, 0x10000276, 8)` | Direct function call |
| 648 | `0x76daa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x76daa4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x76daa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x76daa4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x76daa4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x76daa4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x76daa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x76daa4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x76daa4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x76daa4` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x76daac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 659 | `0x76daac` | **CBRANCH** | `` | `(ram, 0x76dac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 660 | `0x76dab0` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 661 | `0x76dab0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x76dab0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x76dab0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x76dab0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x76dab0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x76dab0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x76dab0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x76dab0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x76dab0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x76dab8` | **CALL** | `` | `(ram, 0x76dd1c, 8), (register, 0x4000, 8)` | Direct function call |
| 671 | `0x76dab8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x76dab8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x76dab8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x76dab8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x76dab8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x76dab8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x76dab8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x76dab8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x76dab8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x76dac0` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000266, 8)` | Direct function call |
| 681 | `0x76dac0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x76dac0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x76dac0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x76dac0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x76dac0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x76dac0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x76dac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x76dac0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x76dac0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x76dac0` | **COPY** | `(unique, 0x10000266, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 691 | `0x76dac4` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 692 | `0x76dac4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x76dac4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x76dac4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x76dac4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x76dac4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x76dac4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x76dac4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x76dac4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x76dac4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x76dac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 702 | `0x76dac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x76dac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x76dac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x76dac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x76dac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x76dac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x76dac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x76dac8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x76dac8` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x76dac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x76dacc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 713 | `0x76dacc` | **CBRANCH** | `` | `(ram, 0x76dad8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 714 | `0x76dad4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 715 | `0x76dad4` | **CBRANCH** | `` | `(ram, 0x76daa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 716 | `0x76dad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x76dad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x76dad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x76dad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x76dad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x76dad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x76dad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x76dad8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x76dad8` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x76dadc` | **INT_ADD** | `(unique, 0x100005cb, 8)` | `(unique, 0x100000f3, 8), (const, 0x28, 8)` | Integer addition |
| 726 | `0x76dadc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 727 | `0x76dadc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005cb, 8)` | Type cast without changing bit representation |
| 728 | `0x76dae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 729 | `0x76dae8` | **CBRANCH** | `` | `(ram, 0x76db0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 730 | `0x76db08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 731 | `0x76db08` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 732 | `0x76db08` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 733 | `0x76db0c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 734 | `0x76db0c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 735 | `0x76db0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 5)` | `(stack, 0xffffffffffffff80, 5), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x76db0c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff85, 3), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x76db0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x76db0c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x76db0c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x76db0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x76db0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x76db0c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x76db0c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 744 | `0x76db0c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x76db0c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| INT_LEFT | Left bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar12 | (register, 0x4048, 8) | ? | — | 1023 | 3651 | 2628 |
| uVar11 | (register, 0x4040, 8) | ? | — | 2170 | 3652 | 1482 |
| uVar11 | (register, 0x4040, 8) | ? | — | 1025 | 2170 | 1145 |
| uVar11 | (register, 0x4040, 8) | ? | — | 1040 | 2170 | 1130 |
| uVar11 | (register, 0x4040, 8) | ? | — | 1076 | 2170 | 1094 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 958 | 2488 | 1530 |
| uVar10 | (unique, 0x24300, 4) | ? | — | 972 | 3642 | 2670 |
| uVar10 | (register, 0x4040, 4) | ? | — | 943 | 2488 | 1545 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2487 | 2488 | 1 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2488 | 2489 | 1 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 302 | 3665 | 3363 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 388 | 3603 | 3215 |
| pGVar9 | (register, 0x4040, 8) | ? | — | 327 | 3667 | 3340 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 1018 | 2172 | 1154 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 1098 | 2172 | 1074 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 1035 | 2173 | 1138 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 1052 | 2173 | 1121 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 1070 | 2174 | 1104 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 1090 | 2174 | 1084 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 815 | 892 | 77 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 1022 | 3647 | 2625 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 2173 | 3644 | 1471 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 1064 | 2173 | 1109 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 2174 | 3645 | 1471 |
| pCVar7 | (unique, 0x100004a3, 8) | ? | — | 2221 | 3634 | 1413 |
| pCVar7 | (unique, 0x100004ab, 8) | ? | — | 2221 | 3635 | 1414 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 810 | 812 | 2 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 2221 | 3627 | 1406 |
| file | (register, 0x4000, 8) | ? | — | 139 | 3673 | 3534 |
| iVar6 | (register, 0x4000, 4) | ? | — | 221 | 222 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 234 | 235 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 247 | 248 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 536 | 539 | 3 |
| bVar4 | (unique, 0x10000239, 1) | ? | — | 3551 | 3553 | 2 |
| bVar4 | (unique, 0x1000023c, 1) | ? | — | 3551 | 3554 | 3 |
| bVar4 | (unique, 0x1000023d, 1) | ? | — | 3551 | 3555 | 4 |
| lVar3 | (unique, 0x100000f3, 8) | ? | — | 47 | 1170 | 1123 |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 408 | 2538 | 2130 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 468 | 469 | 1 |
| bVar1 | (unique, 0x10000234, 1) | ? | — | 3435 | 3438 | 3 |
| bVar1 | (unique, 0x10000237, 1) | ? | — | 3435 | 3439 | 4 |
| bVar1 | (unique, 0x10000238, 1) | ? | — | 3435 | 3440 | 5 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2942 | 2942 | 0 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2942 | 2943 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2943 | 2977 | 34 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2759 | 2976 | 217 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2976 | 2977 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2944 | 2977 | 33 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2944 | 2945 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2945 | 2946 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2946 | 2974 | 28 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2973 | 2974 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2947 | 2973 | 26 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2947 | 2973 | 26 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2948 | 2950 | 2 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2950 | 2955 | 5 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2955 | 2972 | 17 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2968 | 2972 | 4 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2968 | 2973 | 5 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2949 | 2973 | 24 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2951 | 2952 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2952 | 2953 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2953 | 2954 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2954 | 2975 | 21 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2956 | 2957 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2957 | 2975 | 18 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2958 | 2975 | 17 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2958 | 2959 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2959 | 2960 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2960 | 2961 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2961 | 2971 | 10 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2962 | 2971 | 9 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2962 | 2969 | 7 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2963 | 2964 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2964 | 2965 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2965 | 2966 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2966 | 2969 | 3 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2969 | 2971 | 2 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2967 | 2970 | 3 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 2967 | 2967 | 0 |
| this | (register, 0x4000, 8) | ? | — | 59 | 3606 | 3547 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2906 | 2906 | 0 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2906 | 2907 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2907 | 2941 | 34 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2762 | 2940 | 178 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2758 | 2940 | 182 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2940 | 2941 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2908 | 2941 | 33 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2908 | 2909 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2909 | 2910 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2910 | 2938 | 28 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2937 | 2938 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2911 | 2937 | 26 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2911 | 2937 | 26 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2912 | 2914 | 2 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2914 | 2919 | 5 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2919 | 2936 | 17 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2932 | 2936 | 4 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2932 | 2937 | 5 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2913 | 2937 | 24 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2915 | 2916 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2916 | 2917 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2917 | 2918 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2918 | 2939 | 21 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2920 | 2921 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2921 | 2939 | 18 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2922 | 2939 | 17 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2922 | 2923 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2923 | 2924 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2924 | 2925 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2925 | 2935 | 10 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2926 | 2935 | 9 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2926 | 2933 | 7 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2927 | 2928 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2928 | 2929 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2929 | 2930 | 1 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2930 | 2933 | 3 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2933 | 2935 | 2 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2931 | 2934 | 3 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | ? | — | 2931 | 2931 | 0 |
| uVar20 | (register, 0x40d8, 4) | ? | — | 915 | 2438 | 1523 |
| uVar19 | (unique, 0x23700, 8) | ? | — | 844 | 2223 | 1379 |
| uVar19 | (register, 0x4048, 8) | ? | — | 844 | 2223 | 1379 |
| uVar19 | (register, 0x4048, 8) | ? | — | 828 | 2223 | 1395 |
| uVar19 | (register, 0x40d0, 8) | ? | — | 208 | 815 | 607 |
| uVar18 | (unique, 0x9700, 4) | ? | — | 943 | 950 | 7 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 924 | 1008 | 84 |
| uVar18 | (register, 0x4058, 4) | ? | — | 440 | 2538 | 2098 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 269 | 2478 | 2209 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 337 | 2529 | 2192 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 440 | 2541 | 2101 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 643 | 2541 | 1898 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 664 | 2541 | 1877 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 685 | 2541 | 1856 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 706 | 2541 | 1835 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 727 | 2541 | 1814 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 748 | 2541 | 1793 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 769 | 2541 | 1772 |
| uVar17 | (unique, 0x50400, 4) | ? | — | 792 | 2541 | 1749 |
| uVar17 | (unique, 0x1000049f, 4) | ? | — | 297 | 3633 | 3336 |
| uVar17 | (register, 0x4050, 4) | ? | — | 337 | 2529 | 2192 |
| uVar17 | (register, 0x4050, 4) | ? | — | 2528 | 2529 | 1 |
| uVar17 | (register, 0x4058, 4) | ? | — | 1498 | 2541 | 1043 |
| uVar17 | (register, 0x4058, 4) | ? | — | 409 | 2541 | 2132 |
| uVar17 | (register, 0x4058, 4) | ? | — | 2541 | 2542 | 1 |
| uVar17 | (register, 0x40d0, 4) | ? | — | 269 | 2478 | 2209 |
| uVar17 | (register, 0x40d0, 4) | ? | — | 2477 | 2478 | 1 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 875 | 2162 | 1287 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 464 | 3637 | 3173 |
| lVar16 | (unique, 0x100004c3, 8) | ? | — | 2271 | 3638 | 1367 |
| lVar16 | (register, 0x4040, 8) | ? | — | 875 | 3624 | 2749 |
| lVar16 | (register, 0x4040, 8) | ? | — | 827 | 2162 | 1335 |
| lVar16 | (register, 0x4050, 8) | ? | — | 2234 | 2271 | 37 |
| lVar16 | (register, 0x4050, 8) | ? | — | 797 | 2271 | 1474 |
| lVar15 | (unique, 0x100004b3, 8) | ? | — | 2270 | 3636 | 1366 |
| lVar15 | (unique, 0x100004bb, 8) | ? | — | 2270 | 3637 | 1367 |
| lVar15 | (register, 0x4050, 8) | ? | — | 449 | 3638 | 3189 |
| pcVar14 | (unique, 0x100004cb, 8) | ? | — | 2280 | 3639 | 1359 |
| pcVar14 | (unique, 0x100004d3, 8) | ? | — | 2280 | 3640 | 1360 |
| pcVar14 | (register, 0x4050, 8) | ? | — | 836 | 3660 | 2824 |
| uVar13 | (unique, 0x78c00, 4) | ? | — | 1000 | 3641 | 2641 |
| uVar13 | (unique, 0x100004db, 4) | ? | — | 2572 | 3641 | 1069 |
| uVar13 | (unique, 0x100004df, 4) | ? | — | 2572 | 3642 | 1070 |
| uVar13 | (register, 0x4050, 4) | ? | — | 1000 | 2572 | 1572 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 2978 | 2930 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2978 | 2979 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2979 | 2980 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2980 | 2981 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2981 | 2982 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2982 | 3010 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3009 | 3010 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2983 | 3009 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2983 | 3009 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2984 | 2986 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2986 | 2991 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2991 | 3008 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3004 | 3008 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3004 | 3009 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2985 | 3009 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2987 | 2988 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2988 | 2989 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2989 | 2990 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2990 | 3011 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2992 | 2993 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2993 | 3011 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2994 | 3011 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2994 | 2995 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2995 | 2996 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2996 | 2997 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2997 | 3007 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2998 | 3007 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2998 | 3005 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2999 | 3000 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3000 | 3001 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3001 | 3002 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3002 | 3005 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3005 | 3007 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 571 | 3006 | 2435 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3003 | 3003 | 0 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2870 | 2870 | 0 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2870 | 2871 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2871 | 2905 | 34 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 1081 | 2904 | 1823 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2761 | 2904 | 143 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2757 | 2904 | 147 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2904 | 2905 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2872 | 2905 | 33 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2872 | 2873 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2873 | 2874 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2874 | 2902 | 28 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2901 | 2902 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2875 | 2901 | 26 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2875 | 2901 | 26 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2876 | 2878 | 2 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2878 | 2883 | 5 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2883 | 2900 | 17 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2896 | 2900 | 4 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2896 | 2901 | 5 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2877 | 2901 | 24 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2879 | 2880 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2880 | 2881 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2881 | 2882 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2882 | 2903 | 21 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2884 | 2885 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2885 | 2903 | 18 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2886 | 2903 | 17 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2886 | 2887 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2887 | 2888 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2888 | 2889 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2889 | 2899 | 10 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2890 | 2899 | 9 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2890 | 2897 | 7 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2891 | 2892 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2892 | 2893 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2893 | 2894 | 1 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2894 | 2897 | 3 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2897 | 2899 | 2 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2895 | 2898 | 3 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | ? | — | 2895 | 2895 | 0 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2798 | 2798 | 0 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2798 | 2799 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2799 | 2832 | 33 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2754 | 2832 | 78 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2800 | 2832 | 32 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2800 | 2801 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2801 | 2802 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2802 | 2830 | 28 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2829 | 2830 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2803 | 2829 | 26 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2803 | 2829 | 26 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2804 | 2806 | 2 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2806 | 2811 | 5 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2811 | 2828 | 17 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2824 | 2828 | 4 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2824 | 2829 | 5 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2805 | 2829 | 24 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2807 | 2808 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2808 | 2809 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2809 | 2810 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2810 | 2831 | 21 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2812 | 2813 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2813 | 2831 | 18 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2814 | 2831 | 17 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2814 | 2815 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2815 | 2816 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2816 | 2817 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2817 | 2827 | 10 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2818 | 2827 | 9 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2818 | 2825 | 7 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2819 | 2820 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2820 | 2821 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2821 | 2822 | 1 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2822 | 2825 | 3 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2825 | 2827 | 2 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2823 | 2826 | 3 |
| local_7b | (stack, 0xffffffffffffff85, 3) | ? | — | 2823 | 2823 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2834 | 2834 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2834 | 2835 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2835 | 2869 | 34 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1084 | 2868 | 1784 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2760 | 2868 | 108 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2756 | 2868 | 112 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2868 | 2869 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2836 | 2869 | 33 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2836 | 2837 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2837 | 2838 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2838 | 2866 | 28 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2865 | 2866 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2839 | 2865 | 26 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2839 | 2865 | 26 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2840 | 2842 | 2 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2842 | 2847 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2847 | 2864 | 17 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2860 | 2864 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2860 | 2865 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2841 | 2865 | 24 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2843 | 2844 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2844 | 2845 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2845 | 2846 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2846 | 2867 | 21 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2848 | 2849 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2849 | 2867 | 18 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2850 | 2867 | 17 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2850 | 2851 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2851 | 2852 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2852 | 2853 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2853 | 2863 | 10 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2854 | 2863 | 9 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2854 | 2861 | 7 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2855 | 2856 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2856 | 2857 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2857 | 2858 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2858 | 2861 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2861 | 2863 | 2 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2859 | 2862 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 2859 | 2859 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2719 | 2719 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2719 | 2720 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2720 | 2721 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2721 | 2722 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2722 | 2723 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2723 | 2751 | 28 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2750 | 2751 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2724 | 2750 | 26 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 208 | 3633 | 3425 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2725 | 2727 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2727 | 2732 | 5 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2732 | 2749 | 17 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2745 | 2749 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 287 | 2750 | 2463 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2726 | 2750 | 24 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2728 | 2729 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2729 | 2730 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2730 | 2731 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2731 | 2750 | 19 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2733 | 2734 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2734 | 2751 | 17 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2763 | 2763 | 0 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2763 | 2764 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2764 | 2797 | 33 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2753 | 2797 | 44 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2765 | 2797 | 32 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2765 | 2766 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2766 | 2767 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2767 | 2795 | 28 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2794 | 2795 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2768 | 2794 | 26 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2768 | 2794 | 26 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2769 | 2771 | 2 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2771 | 2776 | 5 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2776 | 2793 | 17 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2789 | 2793 | 4 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2789 | 2794 | 5 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2770 | 2794 | 24 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2772 | 2773 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2773 | 2774 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2774 | 2775 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2775 | 2796 | 21 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2777 | 2778 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2778 | 2796 | 18 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2779 | 2796 | 17 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2779 | 2780 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2780 | 2781 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2781 | 2782 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2782 | 2792 | 10 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2783 | 2792 | 9 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2783 | 2790 | 7 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2784 | 2785 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2785 | 2786 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2786 | 2787 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2787 | 2790 | 3 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2790 | 2792 | 2 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2788 | 2791 | 3 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | ? | — | 2788 | 2788 | 0 |
| bKeepMissionText | (register, 0x4008, 1) | ? | — | 59 | 508 | 449 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CText * | 1 |
| bKeepMissionText | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (register, 0x4040, 8) | 0x76d6e4 | SUBPIECE@0x76d6e4, CAST@0x76d6e4 |
| uVar10 | (register, 0x4040, 4) | 0x76d838 | INT_AND@0x76d838, INT_ADD@0x76d83c |
| pcVar8 | (register, 0x4040, 8) | 0x76d6d8 | PTRADD@0x76d6d8, CAST@0x76d6dc |
| pcVar8 | (register, 0x4040, 8) | 0x76d6bc | CAST@0x76d6bc |
| pcVar8 | (register, 0x4040, 8) | 0x76d6a0 | CAST@0x76d6a0 |
| pCVar7 | (register, 0x4048, 8) | 0x76d924 | PTRSUB@0x76d924, PTRADD@0x76d930, PTRSUB@0x76d930 |
| bVar4 | (unique, 0x10000239, 1) | 0x76d75c | MULTIEQUAL@0x76d75c, MULTIEQUAL@0x76d75c, MULTIEQUAL@0x76d75c, BOOL_NEGATE@0x76d90c |
| bVar1 | (unique, 0x10000234, 1) | 0x76d748 | BOOL_NEGATE@0x76d8cc |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76d6e4 | MULTIEQUAL@0x76d6e8 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76d6e8 | INDIRECT@0x76d6f4 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76d748 | MULTIEQUAL@0x76d75c |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76d75c | INDIRECT@0x76d768 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76d7b4 | INDIRECT@0x76d7c0 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76d910 | INDIRECT@0x76d944 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76daa0 | INDIRECT@0x76daa4 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76dac8 | MULTIEQUAL@0x76daa0, MULTIEQUAL@0x76dad8, MULTIEQUAL@0x76dad8 |
| uStack_74 | (stack, 0xffffffffffffff8c, 1) | 0x76dad8 | INDIRECT@0x76db0c |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76d6e4 | MULTIEQUAL@0x76d6e8 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76d6e8 | INDIRECT@0x76d6f4 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76d748 | MULTIEQUAL@0x76d75c |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76d75c | INDIRECT@0x76d768 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76d7b4 | INDIRECT@0x76d7c0 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76d910 | INDIRECT@0x76d944 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76daa0 | INDIRECT@0x76daa4 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76dac8 | MULTIEQUAL@0x76daa0, MULTIEQUAL@0x76dad8, MULTIEQUAL@0x76dad8 |
| uStack_75 | (stack, 0xffffffffffffff8b, 1) | 0x76dad8 | INDIRECT@0x76db0c |
| uVar19 | (register, 0x4048, 8) | 0x76d88c | INT_ADD@0x76d894 |
| uVar17 | (register, 0x4050, 4) | 0x76d924 | INT_ADD@0x76d928 |
| uVar17 | (register, 0x4058, 4) | 0x76da28 | SUBPIECE@0x76da28 |
| uVar17 | (register, 0x40d0, 4) | 0x76d7b4 | INT_ADD@0x76d7c8 |
| lVar16 | (register, 0x4040, 8) | 0x76d88c | INT_ADD@0x76d898, INT_ADD@0x76d8a8, INT_ADD@0x76d8b0 |
| lVar16 | (register, 0x4050, 8) | 0x76da44 | SUBPIECE@0x76da50 |
| lVar15 | (register, 0x4050, 8) | 0x76d978 | PTRADD@0x76d978, COPY@0x76d97c, PTRADD@0x76da28, INT_ADD@0x76da30, INT_SLESS@0x76da34 |
| pcVar14 | (register, 0x4050, 8) | 0x76d88c | PTRADD@0x76d88c, PTRADD@0x76d8a0, CAST@0x76d8a0 |
| uVar13 | (register, 0x4050, 4) | 0x76d828 | INT_SUB@0x76d828 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76d748 | MULTIEQUAL@0x76d75c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76d75c | INDIRECT@0x76d768 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76d7b4 | INDIRECT@0x76d7c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76d910 | INDIRECT@0x76d944 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76daa0 | INDIRECT@0x76daa4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76dac8 | MULTIEQUAL@0x76daa0, MULTIEQUAL@0x76dad8, MULTIEQUAL@0x76dad8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76dad8 | INT_NOTEQUAL@0x76dae4, INDIRECT@0x76db0c |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76d6e4 | MULTIEQUAL@0x76d6e8 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76d6e8 | INDIRECT@0x76d6f4 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76d748 | MULTIEQUAL@0x76d75c |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76d75c | INDIRECT@0x76d768 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76d7b4 | INDIRECT@0x76d7c0 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76d910 | INDIRECT@0x76d944 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76daa0 | INDIRECT@0x76daa4 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76dac8 | MULTIEQUAL@0x76daa0, MULTIEQUAL@0x76dad8, MULTIEQUAL@0x76dad8 |
| uStack_76 | (stack, 0xffffffffffffff8a, 1) | 0x76dad8 | INDIRECT@0x76db0c |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76d6e8 | INDIRECT@0x76d6f4 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76d748 | MULTIEQUAL@0x76d75c |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76d75c | INDIRECT@0x76d768 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76d7b4 | INDIRECT@0x76d7c0 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76d910 | INDIRECT@0x76d944 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76daa0 | INDIRECT@0x76daa4 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76dac8 | MULTIEQUAL@0x76daa0, MULTIEQUAL@0x76dad8, MULTIEQUAL@0x76dad8 |
| local_7b | (stack, 0xffffffffffffff85, 3) | 0x76dad8 | INDIRECT@0x76db0c |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76d6e4 | MULTIEQUAL@0x76d6e8 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76d6e8 | INDIRECT@0x76d6f4 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76d748 | MULTIEQUAL@0x76d75c |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76d75c | INDIRECT@0x76d768 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76d7b4 | INDIRECT@0x76d7c0 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76d910 | INDIRECT@0x76d944 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76daa0 | INDIRECT@0x76daa4 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76dac8 | MULTIEQUAL@0x76daa0, MULTIEQUAL@0x76dad8, MULTIEQUAL@0x76dad8 |
| uStack_78 | (stack, 0xffffffffffffff88, 2) | 0x76dad8 | INDIRECT@0x76db0c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x76d748 | MULTIEQUAL@0x76d75c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x76d75c | INDIRECT@0x76d768 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x76d7b4 | INDIRECT@0x76d7c0 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76d6e8 | INDIRECT@0x76d6f4 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76d748 | MULTIEQUAL@0x76d75c |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76d75c | INDIRECT@0x76d768 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76d7b4 | INDIRECT@0x76d7c0 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76d910 | INDIRECT@0x76d944 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76daa0 | INDIRECT@0x76daa4 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76dac8 | MULTIEQUAL@0x76daa0, MULTIEQUAL@0x76dad8, MULTIEQUAL@0x76dad8 |
| uStack_80 | (stack, 0xffffffffffffff80, 5) | 0x76dad8 | INDIRECT@0x76db0c |

### SSA Def-Use Graph

Nodes: 375 | Edges: 931

## Decompiler AST

Nodes: 1566 | Edges: 1565

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d5f4 | — |
| block_1 | BlockNode | B1 | 0x76d6d0 | — |
| block_2 | BlockNode | B2 | 0x76d6b4 | — |
| block_3 | BlockNode | B3 | 0x76d68c | — |
| block_4 | BlockNode | B4 | 0x76d680 | — |
| block_5 | BlockNode | B5 | 0x76d6bc | — |
| block_6 | BlockNode | B6 | 0x76d674 | — |
| block_7 | BlockNode | B7 | 0x76d698 | — |
| block_8 | BlockNode | B8 | 0x76d6a0 | — |
| block_9 | BlockNode | B9 | 0x76d668 | — |
| block_10 | BlockNode | B10 | 0x76d6d8 | — |
| block_11 | BlockNode | B11 | 0x76d6e4 | — |
| block_12 | BlockNode | B12 | 0x76d6e8 | — |
| block_13 | BlockNode | B13 | 0x76d748 | — |
| block_14 | BlockNode | B14 | 0x76d75c | — |
| block_15 | BlockNode | B15 | 0x76d774 | — |
| block_16 | BlockNode | B16 | 0x76d788 | — |
| block_17 | BlockNode | B17 | 0x76d848 | — |
| block_18 | BlockNode | B18 | 0x76d880 | — |
| block_19 | BlockNode | B19 | 0x76d88c | — |
| block_20 | BlockNode | B20 | 0x76d8bc | — |
| block_21 | BlockNode | B21 | 0x76d8d0 | — |
| block_22 | BlockNode | B22 | 0x76d79c | — |
| block_23 | BlockNode | B23 | 0x76d7b0 | — |
| block_24 | BlockNode | B24 | 0x76d7b4 | — |
| block_25 | BlockNode | B25 | 0x76d8d8 | — |
| block_26 | BlockNode | B26 | 0x76d910 | — |
| block_27 | BlockNode | B27 | 0x76d918 | — |
| block_28 | BlockNode | B28 | 0x76d924 | — |
| block_29 | BlockNode | B29 | 0x76d940 | — |
| block_30 | BlockNode | B30 | 0x76da3c | — |
| block_31 | BlockNode | B31 | 0x76d964 | — |
| block_32 | BlockNode | B32 | 0x76d978 | — |
| block_33 | BlockNode | B33 | 0x76d980 | — |
| block_34 | BlockNode | B34 | 0x76d988 | — |
| block_35 | BlockNode | B35 | 0x76d998 | — |
| block_36 | BlockNode | B36 | 0x76d9a8 | — |
| block_37 | BlockNode | B37 | 0x76d9b8 | — |
| block_38 | BlockNode | B38 | 0x76d9c8 | — |
| block_39 | BlockNode | B39 | 0x76d9d8 | — |
| block_40 | BlockNode | B40 | 0x76d9e8 | — |
| block_41 | BlockNode | B41 | 0x76d9f8 | — |
| block_42 | BlockNode | B42 | 0x76da08 | — |
| block_43 | BlockNode | B43 | 0x76da24 | — |
| block_44 | BlockNode | B44 | 0x76da14 | — |
| block_45 | BlockNode | B45 | 0x76da00 | — |
| block_46 | BlockNode | B46 | 0x76d9f0 | — |
| block_47 | BlockNode | B47 | 0x76d9e0 | — |
| block_48 | BlockNode | B48 | 0x76d9d0 | — |
| block_49 | BlockNode | B49 | 0x76d9c0 | — |
| block_50 | BlockNode | B50 | 0x76d9b0 | — |
| block_51 | BlockNode | B51 | 0x76d9a0 | — |
| block_52 | BlockNode | B52 | 0x76d990 | — |
| block_53 | BlockNode | B53 | 0x76da28 | — |
| block_54 | BlockNode | B54 | 0x76da44 | — |
| block_55 | BlockNode | B55 | 0x76da78 | — |
| block_56 | BlockNode | B56 | 0x76da88 | — |
| block_57 | BlockNode | B57 | 0x76daa0 | — |
| block_58 | BlockNode | B58 | 0x76dab0 | — |
| block_59 | BlockNode | B59 | 0x76dac8 | — |
| block_60 | BlockNode | B60 | 0x76dad0 | — |
| block_61 | BlockNode | B61 | 0x76dad8 | — |
| block_62 | BlockNode | B62 | 0x76daec | — |
| block_63 | BlockNode | B63 | 0x76db0c | — |
| block_64 | BlockNode | B64 | 0x76d7d8 | — |
| block_65 | BlockNode | B65 | 0x76d808 | — |
| block_66 | BlockNode | B66 | 0x76d810 | — |
| block_67 | BlockNode | B67 | 0x76d81c | — |
| block_68 | BlockNode | B68 | 0x76d828 | — |
| block_69 | BlockNode | B69 | 0x76d830 | — |
| block_70 | BlockNode | B70 | 0x76d800 | — |
| block_71 | BlockNode | B71 | 0x76d838 | — |
| block_72 | BlockNode | B72 | 0x76d754 | — |
| stmt_0 | StmtNode | call | 0x76d614 | 0 |
| expr_1 | ExprNode | (unique, 0x100000f3, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x76d61c | 1 |
| expr_3 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100000f3, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x76d61c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76d61c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e3, 8) | — | — |
| stmt_8 | StmtNode | store | 0x76d628 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x76d628 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d628 | 6 |
| expr_13 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76d628 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_16 | StmtNode | call | 0x76d630 | 8 |
| expr_17 | ExprNode | None (ram, 0x76db10, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x76d630 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76d630 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76d630 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76d630 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76d630 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76d630 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76d630 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76d630 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x76d630 | 17 |
| expr_35 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x76d630 | 18 |
| expr_37 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | call | 0x76d63c | 19 |
| expr_39 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000246, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76d63c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x76d63c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76d63c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76d63c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76d63c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76d63c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76d63c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76d63c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76d63c | 28 |
| expr_57 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x76d63c | 29 |
| expr_59 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76d63c | 30 |
| expr_61 | ExprNode | (unique, 0x10000246, 8) (const, 0x835106, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x76d664 | 31 |
| expr_63 | ExprNode | None (ram, 0xd1de88, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x76d66c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (const, 0x861280, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x76d670 | 33 |
| expr_67 | ExprNode | None (ram, 0x76d6d8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x76d678 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (const, 0x861298, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x76d67c | 35 |
| expr_71 | ExprNode | None (ram, 0x76d6a0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x76d684 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x8612a3, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x76d688 | 37 |
| expr_75 | ExprNode | None (ram, 0x76d6bc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x76d690 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (const, 0x8612af, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x76d694 | 39 |
| expr_79 | ExprNode | None (ram, 0x76d6bc, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x76d69c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (const, 0x86128d, 8) | — | — |
| stmt_82 | StmtNode | load | 0x76d6a0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004f3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76d6a0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76d6a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100004f3, 8) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76d6a8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff8a, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x76d6ac | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff88, 2) (const, 0x5458, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x76d6b0 | 46 |
| expr_93 | ExprNode | None (ram, 0x76d6e4, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x76d6b8 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (const, 0x8612bb, 8) | — | — |
| stmt_96 | StmtNode | load | 0x76d6bc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004eb, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76d6bc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x76d6bc | 50 |
| expr_101 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76d6c8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 2) (const, 0x5847, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x76d6c8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff8a, 1) (const, 0x54, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x76d6c8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff8b, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x76d6cc | 54 |
| expr_109 | ExprNode | None (ram, 0x76d6e4, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x76d6d4 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (const, 0x8612c7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76d6d8 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | load | 0x76d6d8 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100004fb, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76d6d8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76d6d8 | 59 |
| expr_119 | ExprNode | (unique, 0x100004fb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x76d6dc | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000503, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76d6dc | 61 |
| expr_123 | ExprNode | (unique, 0x10000503, 8) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76d6e0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 2) (unique, 0x10000477, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76d6e0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff8a, 1) (unique, 0x1000047f, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76d6e0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8b, 1) (unique, 0x10000487, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76d6e0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff8c, 1) (unique, 0x1000048f, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76d6e0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000050b, 8), (const, 0x18, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76d6e0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000513, 8), (const, 0x28, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76d6e0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000051b, 8), (const, 0x30, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76d6e0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000523, 8), (const, 0x38, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x76d6e0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76d6e0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000513, 8) (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76d6e0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000051b, 8) (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76d6e0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000523, 8) (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76d6e4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x76d6e4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 5) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x76d6e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff85, 3) (unique, 0x10000497, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76d6e4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x76d6e4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x76d6e4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x76d6e4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x76d6e4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000052b, 8), (const, 0x28, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76d6e4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76d6e8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x76d6e8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x76d6e8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x76d6e8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x76d6e8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x76d6e8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x76d6f0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_180 | StmtNode | call | 0x76d6f4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000053b, 8) (ram, 0x32d730, 8), (unique, 0x10000533, 8), (unique,... | — | — |
| stmt_182 | StmtNode | assignment | 0x76d6f4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x80, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76d6f4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x80, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76d6f4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x80, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76d6f4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x80, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x76d6f4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x80, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x76d6f4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x80, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x76d6f4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x80, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x76d6f4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x76d6f4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76d6f4 | 100 |
| expr_201 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x80, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76d6f4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000024e, 8) (const, 0x83e378, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76d6f4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000533, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76d6f4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (unique, 0x1000053b, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76d6f8 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_210 | StmtNode | call | 0x76d704 | 105 |
| expr_211 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_212 | StmtNode | assignment | 0x76d704 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x76d704 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x8b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x76d704 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x8b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x76d704 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x8b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x76d704 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x8b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76d704 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x8b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76d704 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x8b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x76d704 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x76d704 | 114 |
| expr_229 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x8b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x76d704 | 115 |
| expr_231 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x8b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x76d708 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_234 | StmtNode | call | 0x76d714 | 117 |
| expr_235 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_236 | StmtNode | assignment | 0x76d714 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x96, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x76d714 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0x96, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x76d714 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0x96, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x76d714 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x96, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x76d714 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x96, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x76d714 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x96, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x76d714 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x96, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x76d714 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x76d714 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x96, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x76d714 | 127 |
| expr_255 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x96, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76d728 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76d744 | 129 |
| expr_259 | ExprNode | (unique, 0x10000238, 1) (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x76d748 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x76d748 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x76d748 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x76d748 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x76d748 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x76d748 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x76d748 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x76d748 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x76d748 | 138 |
| expr_277 | ExprNode | (unique, 0x10000234, 1) (unique, 0x10000238, 1), (unique, 0x10000237, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x76d748 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x76d748 | 140 |
| expr_281 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x76d74c | 141 |
| expr_283 | ExprNode | (unique, 0x1000023d, 1) (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x76d750 | 142 |
| expr_285 | ExprNode | None (ram, 0x76d75c, 1) | — | — |
| stmt_286 | StmtNode | store | 0x76d754 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x76d754 | 144 |
| expr_289 | ExprNode | (unique, 0x74a00, 2) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x76d754 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x3c8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x76d754 | 146 |
| expr_293 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x3c8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76d754 | 147 |
| expr_295 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76d754 | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c6, 8), (const, 0x960, 8) | — | — |
| stmt_298 | StmtNode | store | 0x76d758 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x76d758 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x3cb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76d758 | 151 |
| expr_303 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x3cb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76d758 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x76d75c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x76d75c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x76d75c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x76d75c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x76d75c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x76d75c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x76d75c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x76d75c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x76d75c | 161 |
| expr_323 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)... | — | — |
| stmt_324 | StmtNode | assignment | 0x76d75c | 162 |
| expr_325 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)... | — | — |
| stmt_326 | StmtNode | assignment | 0x76d75c | 163 |
| expr_327 | ExprNode | (unique, 0x10000239, 1) (unique, 0x1000023d, 1), (unique, 0x10000239, 1), (un... | — | — |
| stmt_328 | StmtNode | assignment | 0x76d75c | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_330 | StmtNode | call | 0x76d768 | 165 |
| expr_331 | ExprNode | None (ram, 0x31d6f0, 8), (unique, 0x10000543, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x76d768 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xcd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x76d768 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0xcd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x76d768 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0xcd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x76d768 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0xcd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x76d768 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xcd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x76d768 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0xcd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x76d768 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0xcd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x76d768 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcd, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x76d768 | 174 |
| expr_349 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xcd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x76d768 | 175 |
| expr_351 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xcd, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76d768 | 176 |
| expr_353 | ExprNode | (unique, 0x1000049f, 4) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x76d768 | 177 |
| expr_355 | ExprNode | (unique, 0x10000543, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x76d76c | 178 |
| expr_357 | ExprNode | (register, 0x40d0, 8) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76d770 | 179 |
| expr_359 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff7c, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x76d770 | 180 |
| expr_361 | ExprNode | None (ram, 0x76d75c, 1), (unique, 0x31500, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x76d774 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_364 | StmtNode | call | 0x76d780 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_366 | StmtNode | assignment | 0x76d780 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xdd, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x76d780 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0xdd, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76d780 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0xdd, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76d780 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0xdd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76d780 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xdd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76d780 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0xdd, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76d780 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0xdd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76d780 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76d780 | 191 |
| expr_383 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xdd, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76d780 | 192 |
| expr_385 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xdd, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76d780 | 193 |
| expr_387 | ExprNode | (unique, 0x1000026e, 8) (const, 0x8612d4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x76d784 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x76d784 | 195 |
| expr_391 | ExprNode | None (ram, 0x76d7d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x76d788 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_394 | StmtNode | call | 0x76d794 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_396 | StmtNode | assignment | 0x76d794 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xea, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x76d794 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff80, 5) (stack, 0xffffffffffffff80, 5), (const, 0xea, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x76d794 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff85, 3), (const, 0xea, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x76d794 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0xea, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x76d794 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xea, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x76d794 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0xea, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x76d794 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0xea, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76d794 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xea, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x76d794 | 206 |
| expr_413 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xea, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x76d794 | 207 |
| expr_415 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xea, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76d794 | 208 |
| expr_417 | ExprNode | (unique, 0x1000023e, 8) (const, 0x81e7f4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x76d798 | 209 |
| expr_419 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x76d798 | 210 |
| expr_421 | ExprNode | None (ram, 0x76d848, 1), (unique, 0x31500, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x76d79c | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_424 | StmtNode | call | 0x76d7a8 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (const, 0x81e... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d614 | (unique, 0x100000f3, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000f3, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x76d61c | (unique, 0x100004e3, 8) = (unique, 0x100000f3, 8) + (const, 0x28, 8) | (unique, 0x100004e3, 8) | (unique, 0x100000f3, 8), (const, 0x28, 8) | exact |
| 2 | 0x76d61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x76d61c | (unique, 0xc200, 8) = cast((unique, 0x100004e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e3, 8) | inferred |
| 4 | 0x76d628 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x76d628 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x37, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x37, 4) | inferred |
| 6 | 0x76d628 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x37, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x37, 4) | inferred |
| 7 | 0x76d628 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 8 | 0x76d630 | (ram, 0x76db10, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x76db10, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 9 | 0x76d630 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x76d630 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x3b, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x3b, 4) | inferred |
| 11 | 0x76d630 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x3b, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x3b, 4) | inferred |
| 12 | 0x76d630 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x3b, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x3b, 4) | inferred |
| 13 | 0x76d630 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x3b, 4) | inferred |
| 14 | 0x76d630 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x3b, 4) | inferred |
| 15 | 0x76d630 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x3b, 4) | inferred |
| 16 | 0x76d630 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x76d630 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3b, 4) | inferred |
| 18 | 0x76d630 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x3b, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x3b, 4) | inferred |
| 19 | 0x76d63c | (ram, 0x319540, 8)((unique, 0x10000246, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000246, 8) | inferred |
| 20 | 0x76d63c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x45, 4) | inferred |
| 21 | 0x76d63c | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x45, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x45, 4) | inferred |
| 22 | 0x76d63c | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x45, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x45, 4) | inferred |
| 23 | 0x76d63c | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x45, 4) | inferred |
| 24 | 0x76d63c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x45, 4) | inferred |
| 25 | 0x76d63c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x45, 4) | inferred |
| 26 | 0x76d63c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x45, 4) | inferred |
| 27 | 0x76d63c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | inferred |
| 28 | 0x76d63c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x45, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x45, 4) | inferred |
| 29 | 0x76d63c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x45, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x45, 4) | inferred |
| 30 | 0x76d63c | (unique, 0x10000246, 8) = copy((const, 0x835106, 8)) | (unique, 0x10000246, 8) | (const, 0x835106, 8) | inferred |
| 31 | 0x76d664 | goto *((ram, 0xd1de88, 1)) |  | (ram, 0xd1de88, 1) | inferred |
| 32 | 0x76d66c | (unique, 0x23700, 8) = copy((const, 0x861280, 8)) | (unique, 0x23700, 8) | (const, 0x861280, 8) | inferred |
| 33 | 0x76d670 | branch((ram, 0x76d6d8, 1)) |  | (ram, 0x76d6d8, 1) | inferred |
| 34 | 0x76d678 | (unique, 0x23700, 8) = copy((const, 0x861298, 8)) | (unique, 0x23700, 8) | (const, 0x861298, 8) | inferred |
| 35 | 0x76d67c | branch((ram, 0x76d6a0, 1)) |  | (ram, 0x76d6a0, 1) | inferred |
| 36 | 0x76d684 | (register, 0x4040, 8) = copy((const, 0x8612a3, 8)) | (register, 0x4040, 8) | (const, 0x8612a3, 8) | inferred |
| 37 | 0x76d688 | branch((ram, 0x76d6bc, 1)) |  | (ram, 0x76d6bc, 1) | inferred |
| 38 | 0x76d690 | (unique, 0x23700, 8) = copy((const, 0x8612af, 8)) | (unique, 0x23700, 8) | (const, 0x8612af, 8) | inferred |
| 39 | 0x76d694 | branch((ram, 0x76d6bc, 1)) |  | (ram, 0x76d6bc, 1) | inferred |
| 40 | 0x76d69c | (unique, 0x23700, 8) = copy((const, 0x86128d, 8)) | (unique, 0x23700, 8) | (const, 0x86128d, 8) | inferred |
| 41 | 0x76d6a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f3, 8) | exact |
| 42 | 0x76d6a0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x76d6a0 | (unique, 0x100004f3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004f3, 8) | (register, 0x4040, 8) | inferred |
| 44 | 0x76d6a8 | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x76d6ac | (stack, 0xffffffffffffff88, 2) = copy((const, 0x5458, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0x5458, 2) | inferred |
| 46 | 0x76d6b0 | branch((ram, 0x76d6e4, 1)) |  | (ram, 0x76d6e4, 1) | inferred |
| 47 | 0x76d6b8 | (unique, 0x23700, 8) = copy((const, 0x8612bb, 8)) | (unique, 0x23700, 8) | (const, 0x8612bb, 8) | inferred |
| 48 | 0x76d6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004eb, 8) | exact |
| 49 | 0x76d6bc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x76d6bc | (unique, 0x100004eb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004eb, 8) | (register, 0x4040, 8) | inferred |
| 51 | 0x76d6c8 | (stack, 0xffffffffffffff88, 2) = copy((const, 0x5847, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0x5847, 2) | inferred |
| 52 | 0x76d6c8 | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x54, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x54, 1) | inferred |
| 53 | 0x76d6c8 | (stack, 0xffffffffffffff8b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8b, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x76d6cc | branch((ram, 0x76d6e4, 1)) |  | (ram, 0x76d6e4, 1) | inferred |
| 55 | 0x76d6d4 | (unique, 0x23700, 8) = copy((const, 0x8612c7, 8)) | (unique, 0x23700, 8) | (const, 0x8612c7, 8) | inferred |
| 56 | 0x76d6d8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 57 | 0x76d6d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004fb, 8) | exact |
| 58 | 0x76d6d8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x76d6d8 | (unique, 0x100004fb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004fb, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x76d6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 61 | 0x76d6dc | (unique, 0x10000503, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000503, 8) | (register, 0x4040, 8) | inferred |
| 62 | 0x76d6e0 | (stack, 0xffffffffffffff88, 2) = subpiece((unique, 0x10000477, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff88, 2) | (unique, 0x10000477, 8), (const, 0x0, 4) | inferred |
| 63 | 0x76d6e0 | (stack, 0xffffffffffffff8a, 1) = subpiece((unique, 0x1000047f, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8a, 1) | (unique, 0x1000047f, 8), (const, 0x0, 4) | inferred |
| 64 | 0x76d6e0 | (stack, 0xffffffffffffff8b, 1) = subpiece((unique, 0x10000487, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8b, 1) | (unique, 0x10000487, 8), (const, 0x0, 4) | inferred |
| 65 | 0x76d6e0 | (stack, 0xffffffffffffff8c, 1) = subpiece((unique, 0x1000048f, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 1) | (unique, 0x1000048f, 8), (const, 0x0, 4) | inferred |
| 66 | 0x76d6e0 | (unique, 0x10000477, 8) = int_right((unique, 0x1000050b, 8), (const, 0x18, 4)) | (unique, 0x10000477, 8) | (unique, 0x1000050b, 8), (const, 0x18, 4) | inferred |
| 67 | 0x76d6e0 | (unique, 0x1000047f, 8) = int_right((unique, 0x10000513, 8), (const, 0x28, 4)) | (unique, 0x1000047f, 8) | (unique, 0x10000513, 8), (const, 0x28, 4) | inferred |
| 68 | 0x76d6e0 | (unique, 0x10000487, 8) = int_right((unique, 0x1000051b, 8), (const, 0x30, 4)) | (unique, 0x10000487, 8) | (unique, 0x1000051b, 8), (const, 0x30, 4) | inferred |
| 69 | 0x76d6e0 | (unique, 0x1000048f, 8) = int_right((unique, 0x10000523, 8), (const, 0x38, 4)) | (unique, 0x1000048f, 8) | (unique, 0x10000523, 8), (const, 0x38, 4) | inferred |
| 70 | 0x76d6e0 | (unique, 0x1000050b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000050b, 8) | (register, 0x4048, 8) | inferred |
| 71 | 0x76d6e0 | (unique, 0x10000513, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000513, 8) | (register, 0x4048, 8) | inferred |
| 72 | 0x76d6e0 | (unique, 0x1000051b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000051b, 8) | (register, 0x4048, 8) | inferred |
| 73 | 0x76d6e0 | (unique, 0x10000523, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000523, 8) | (register, 0x4048, 8) | inferred |
| 74 | 0x76d6e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 75 | 0x76d6e4 | (stack, 0xffffffffffffff80, 5) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 5) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 76 | 0x76d6e4 | (stack, 0xffffffffffffff85, 3) = subpiece((unique, 0x10000497, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff85, 3) | (unique, 0x10000497, 8), (const, 0x0, 4) | inferred |
| 77 | 0x76d6e4 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (st... | inferred |
| 78 | 0x76d6e4 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (st... | inferred |
| 79 | 0x76d6e4 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (st... | inferred |
| 80 | 0x76d6e4 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (st... | inferred |
| 81 | 0x76d6e4 | (unique, 0x10000497, 8) = int_right((unique, 0x1000052b, 8), (const, 0x28, 4)) | (unique, 0x10000497, 8) | (unique, 0x1000052b, 8), (const, 0x28, 4) | inferred |
| 82 | 0x76d6e4 | (unique, 0x1000052b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000052b, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x76d6e8 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 84 | 0x76d6e8 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 85 | 0x76d6e8 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 86 | 0x76d6e8 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 87 | 0x76d6e8 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 88 | 0x76d6e8 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 89 | 0x76d6f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 90 | 0x76d6f4 | (unique, 0x1000053b, 8) = (ram, 0x32d730, 8)((unique, 0x10000533, 8), (unique, 0x1000024e, 8)) | (unique, 0x1000053b, 8) | (ram, 0x32d730, 8), (unique, 0x10000533, 8), (unique, 0x1000024e, 8) | inferred |
| 91 | 0x76d6f4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x80, 4) | inferred |
| 92 | 0x76d6f4 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x80, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x80, 4) | inferred |
| 93 | 0x76d6f4 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x80, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x80, 4) | inferred |
| 94 | 0x76d6f4 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x80, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x80, 4) | inferred |
| 95 | 0x76d6f4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x80, 4) | inferred |
| 96 | 0x76d6f4 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x80, 4) | inferred |
| 97 | 0x76d6f4 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x80, 4) | inferred |
| 98 | 0x76d6f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | inferred |
| 99 | 0x76d6f4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x80, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x80, 4) | inferred |
| 100 | 0x76d6f4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x80, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x80, 4) | inferred |
| 101 | 0x76d6f4 | (unique, 0x1000024e, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000024e, 8) | (const, 0x83e378, 8) | inferred |
| 102 | 0x76d6f4 | (unique, 0x10000533, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000533, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x76d6f4 | (register, 0x4000, 8) = cast((unique, 0x1000053b, 8)) | (register, 0x4000, 8) | (unique, 0x1000053b, 8) | inferred |
| 104 | 0x76d6f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 105 | 0x76d704 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 106 | 0x76d704 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4) | inferred |
| 107 | 0x76d704 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x8b, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x8b, 4) | inferred |
| 108 | 0x76d704 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x8b, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x8b, 4) | inferred |
| 109 | 0x76d704 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x8b, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x8b, 4) | inferred |
| 110 | 0x76d704 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x8b, 4) | inferred |
| 111 | 0x76d704 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x8b, 4) | inferred |
| 112 | 0x76d704 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x8b, 4) | inferred |
| 113 | 0x76d704 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | inferred |
| 114 | 0x76d704 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x8b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x8b, 4) | inferred |
| 115 | 0x76d704 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x8b, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x8b, 4) | inferred |
| 116 | 0x76d708 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 117 | 0x76d714 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 118 | 0x76d714 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x96, 4) | inferred |
| 119 | 0x76d714 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x96, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x96, 4) | inferred |
| 120 | 0x76d714 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x96, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x96, 4) | inferred |
| 121 | 0x76d714 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x96, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x96, 4) | inferred |
| 122 | 0x76d714 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x96, 4) | inferred |
| 123 | 0x76d714 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x96, 4) | inferred |
| 124 | 0x76d714 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x96, 4) | inferred |
| 125 | 0x76d714 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | inferred |
| 126 | 0x76d714 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x96, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x96, 4) | inferred |
| 127 | 0x76d714 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x96, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x96, 4) | inferred |
| 128 | 0x76d728 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 129 | 0x76d744 | (unique, 0x10000238, 1) = copy((const, 0x1, 1)) | (unique, 0x10000238, 1) | (const, 0x1, 1) | inferred |
| 130 | 0x76d748 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 131 | 0x76d748 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 132 | 0x76d748 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 133 | 0x76d748 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 134 | 0x76d748 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 135 | 0x76d748 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 136 | 0x76d748 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 137 | 0x76d748 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 138 | 0x76d748 | (unique, 0x10000234, 1) = phi((unique, 0x10000238, 1), (unique, 0x10000237, 1)) | (unique, 0x10000234, 1) | (unique, 0x10000238, 1), (unique, 0x10000237, 1) | inferred |
| 139 | 0x76d748 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 140 | 0x76d748 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 141 | 0x76d74c | (unique, 0x1000023d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000023d, 1) | (const, 0x0, 1) | inferred |
| 142 | 0x76d750 | branch((ram, 0x76d75c, 1)) |  | (ram, 0x76d75c, 1) | inferred |
| 143 | 0x76d754 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 144 | 0x76d754 | (unique, 0x74a00, 2) = subpiece((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 145 | 0x76d754 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3c8, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3c8, 4) | inferred |
| 146 | 0x76d754 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x3c8, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x3c8, 4) | inferred |
| 147 | 0x76d754 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 148 | 0x76d754 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x960, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c6, 8), (const, 0x960, 8) | inferred |
| 149 | 0x76d758 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 150 | 0x76d758 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3cb, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3cb, 4) | inferred |
| 151 | 0x76d758 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x3cb, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x3cb, 4) | inferred |
| 152 | 0x76d758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 153 | 0x76d75c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 154 | 0x76d75c | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5), (st... | inferred |
| 155 | 0x76d75c | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3), (st... | inferred |
| 156 | 0x76d75c | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2), (st... | inferred |
| 157 | 0x76d75c | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (st... | inferred |
| 158 | 0x76d75c | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (st... | inferred |
| 159 | 0x76d75c | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (st... | inferred |
| 160 | 0x76d75c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 161 | 0x76d75c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 162 | 0x76d75c | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0... | inferred |
| 163 | 0x76d75c | (unique, 0x10000239, 1) = phi((unique, 0x1000023d, 1), (unique, 0x10000239, 1), (unique, 0x1000023c, 1), (unique, 0x10000239, 1), (unique, 0x10000239, 1)) | (unique, 0x10000239, 1) | (unique, 0x1000023d, 1), (unique, 0x10000239, 1), (unique, 0x100002... | inferred |
| 164 | 0x76d75c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 165 | 0x76d768 | (ram, 0x31d6f0, 8)((unique, 0x10000543, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x31d6f0, 8), (unique, 0x10000543, 8), (unique, 0x23700, 8), ... | inferred |
| 166 | 0x76d768 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xcd, 4) | inferred |
| 167 | 0x76d768 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0xcd, 4) | inferred |
| 168 | 0x76d768 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0xcd, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0xcd, 4) | inferred |
| 169 | 0x76d768 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xcd, 4) | inferred |
| 170 | 0x76d768 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xcd, 4) | inferred |
| 171 | 0x76d768 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xcd, 4) | inferred |
| 172 | 0x76d768 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xcd, 4) | inferred |
| 173 | 0x76d768 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcd, 4) | inferred |
| 174 | 0x76d768 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xcd, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xcd, 4) | inferred |
| 175 | 0x76d768 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xcd, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xcd, 4) | inferred |
| 176 | 0x76d768 | (unique, 0x1000049f, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (unique, 0x1000049f, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 177 | 0x76d768 | (unique, 0x10000543, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000543, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x76d76c | (register, 0x40d0, 8) = int_zext((stack, 0xffffffffffffff7c, 4)) | (register, 0x40d0, 8) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 179 | 0x76d770 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff7c, 4), (const, 0x0, 4) | inferred |
| 180 | 0x76d770 | if ((unique, 0x31500, 1)) goto (ram, 0x76d75c, 1) |  | (ram, 0x76d75c, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x76d774 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 182 | 0x76d780 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x1000026e, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x1000026e, 8), ... | inferred |
| 183 | 0x76d780 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xdd, 4) | inferred |
| 184 | 0x76d780 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0xdd, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0xdd, 4) | inferred |
| 185 | 0x76d780 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0xdd, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0xdd, 4) | inferred |
| 186 | 0x76d780 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xdd, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xdd, 4) | inferred |
| 187 | 0x76d780 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xdd, 4) | inferred |
| 188 | 0x76d780 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xdd, 4) | inferred |
| 189 | 0x76d780 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xdd, 4) | inferred |
| 190 | 0x76d780 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | inferred |
| 191 | 0x76d780 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xdd, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xdd, 4) | inferred |
| 192 | 0x76d780 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xdd, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xdd, 4) | inferred |
| 193 | 0x76d780 | (unique, 0x1000026e, 8) = copy((const, 0x8612d4, 8)) | (unique, 0x1000026e, 8) | (const, 0x8612d4, 8) | inferred |
| 194 | 0x76d784 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x76d784 | if ((unique, 0x31500, 1)) goto (ram, 0x76d7d8, 1) |  | (ram, 0x76d7d8, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x76d788 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 197 | 0x76d794 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x1000023e, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x1000023e, 8), ... | inferred |
| 198 | 0x76d794 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xea, 4) | inferred |
| 199 | 0x76d794 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0xea, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0xea, 4) | inferred |
| 200 | 0x76d794 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0xea, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0xea, 4) | inferred |
| 201 | 0x76d794 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xea, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xea, 4) | inferred |
| 202 | 0x76d794 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xea, 4) | inferred |
| 203 | 0x76d794 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xea, 4) | inferred |
| 204 | 0x76d794 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xea, 4) | inferred |
| 205 | 0x76d794 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xea, 4) | inferred |
| 206 | 0x76d794 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xea, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xea, 4) | inferred |
| 207 | 0x76d794 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xea, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xea, 4) | inferred |
| 208 | 0x76d794 | (unique, 0x1000023e, 8) = copy((const, 0x81e7f4, 8)) | (unique, 0x1000023e, 8) | (const, 0x81e7f4, 8) | inferred |
| 209 | 0x76d798 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 210 | 0x76d798 | if ((unique, 0x31500, 1)) goto (ram, 0x76d848, 1) |  | (ram, 0x76d848, 1), (unique, 0x31500, 1) | inferred |
| 211 | 0x76d79c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 212 | 0x76d7a8 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (const, 0x81e7e0, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (const, 0x81e7e0, 8), (co... | inferred |
| 213 | 0x76d7a8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4) | inferred |
| 214 | 0x76d7a8 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0xf7, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0xf7, 4) | inferred |
| 215 | 0x76d7a8 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0xf7, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0xf7, 4) | inferred |
| 216 | 0x76d7a8 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0xf7, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0xf7, 4) | inferred |
| 217 | 0x76d7a8 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xf7, 4) | inferred |
| 218 | 0x76d7a8 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xf7, 4) | inferred |
| 219 | 0x76d7a8 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xf7, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xf7, 4) | inferred |
| 220 | 0x76d7a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf7, 4) | inferred |
| 221 | 0x76d7a8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xf7, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xf7, 4) | inferred |
| 222 | 0x76d7a8 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xf7, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xf7, 4) | inferred |
| 223 | 0x76d7ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 224 | 0x76d7ac | if ((unique, 0x31500, 1)) goto (ram, 0x76d8d8, 1) |  | (ram, 0x76d8d8, 1), (unique, 0x31500, 1) | inferred |
| 225 | 0x76d7b0 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 226 | 0x76d7b4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 227 | 0x76d7b4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 228 | 0x76d7b4 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 229 | 0x76d7b4 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 230 | 0x76d7b4 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 231 | 0x76d7b4 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 232 | 0x76d7b4 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 233 | 0x76d7b4 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 234 | 0x76d7b4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 235 | 0x76d7b4 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 236 | 0x76d7b4 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 237 | 0x76d7b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 238 | 0x76d7c0 | (ram, 0x31d6f0, 8)((unique, 0x10000583, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (unique, 0x10000583, 8), (unique, 0x23700, 8), ... | inferred |
| 239 | 0x76d7c0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x106, 4) | inferred |
| 240 | 0x76d7c0 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x106, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x106, 4) | inferred |
| 241 | 0x76d7c0 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x106, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x106, 4) | inferred |
| 242 | 0x76d7c0 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x106, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x106, 4) | inferred |
| 243 | 0x76d7c0 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x106, 4) | inferred |
| 244 | 0x76d7c0 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x106, 4) | inferred |
| 245 | 0x76d7c0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x106, 4) | inferred |
| 246 | 0x76d7c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | inferred |
| 247 | 0x76d7c0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x106, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x106, 4) | inferred |
| 248 | 0x76d7c0 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x106, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x106, 4) | inferred |
| 249 | 0x76d7c0 | (unique, 0x10000583, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x76d7c8 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 251 | 0x76d7cc | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 252 | 0x76d7d0 | (unique, 0x1d00, 1) = int_less((unique, 0x9700, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x1d00, 1) | (unique, 0x9700, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 253 | 0x76d7d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d7b4, 1) |  | (ram, 0x76d7b4, 1), (unique, 0x1d00, 1) | inferred |
| 254 | 0x76d7e0 | (register, 0x40d8, 4) = int_div((unique, 0x1000049f, 4), (const, 0xc, 4)) | (register, 0x40d8, 4) | (unique, 0x1000049f, 4), (const, 0xc, 4) | inferred |
| 255 | 0x76d7e4 | (unique, 0x4fd00, 4) = int_mult((register, 0x40d8, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (register, 0x40d8, 4), (const, 0xc, 4) | inferred |
| 256 | 0x76d7f0 | (ram, 0x3254f0, 8)((unique, 0x100005d3, 8), (unique, 0x100005db, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3254f0, 8), (unique, 0x100005d3, 8), (unique, 0x100005db, 8... | inferred |
| 257 | 0x76d7f0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x398, 4) | inferred |
| 258 | 0x76d7f0 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x398, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x398, 4) | inferred |
| 259 | 0x76d7f0 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x398, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x398, 4) | inferred |
| 260 | 0x76d7f0 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x398, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x398, 4) | inferred |
| 261 | 0x76d7f0 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x398, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x398, 4) | inferred |
| 262 | 0x76d7f0 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x398, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x398, 4) | inferred |
| 263 | 0x76d7f0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x398, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x398, 4) | inferred |
| 264 | 0x76d7f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x398, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x398, 4) | inferred |
| 265 | 0x76d7f0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x398, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x398, 4) | inferred |
| 266 | 0x76d7f0 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x398, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x398, 4) | inferred |
| 267 | 0x76d7f0 | (unique, 0x100005d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8) | inferred |
| 268 | 0x76d7f0 | (unique, 0x100005db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005db, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x76d7f4 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 270 | 0x76d7f8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 271 | 0x76d7fc | if ((register, 0x105, 1)) goto (ram, 0x76d808, 1) |  | (ram, 0x76d808, 1), (register, 0x105, 1) | inferred |
| 272 | 0x76d7fc | (register, 0x40d8, 4) = int_div((unique, 0x1000049f, 4), (const, 0xc, 4)) | (register, 0x40d8, 4) | (unique, 0x1000049f, 4), (const, 0xc, 4) | inferred |
| 273 | 0x76d800 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x76d804 | branch((ram, 0x76d838, 1)) |  | (ram, 0x76d838, 1) | inferred |
| 275 | 0x76d808 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3ffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3ffffffe, 4) | inferred |
| 276 | 0x76d80c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 277 | 0x76d80c | if ((unique, 0x31500, 1)) goto (ram, 0x76d838, 1) |  | (ram, 0x76d838, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x76d810 | (unique, 0x10000113, 4) = int_right((unique, 0x1000049f, 4), (const, 0x12, 8)) | (unique, 0x10000113, 4) | (unique, 0x1000049f, 4), (const, 0x12, 8) | inferred |
| 279 | 0x76d818 | (unique, 0x2000, 1) = int_less((const, 0x2, 4), (unique, 0x10000113, 4)) | (unique, 0x2000, 1) | (const, 0x2, 4), (unique, 0x10000113, 4) | inferred |
| 280 | 0x76d818 | if ((unique, 0x2000, 1)) goto (ram, 0x76d824, 1) |  | (ram, 0x76d824, 1), (unique, 0x2000, 1) | inferred |
| 281 | 0x76d818 | (unique, 0x100004df, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100004df, 4) | (unique, 0x24300, 4) | inferred |
| 282 | 0x76d81c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 283 | 0x76d820 | branch((ram, 0x76d838, 1)) |  | (ram, 0x76d838, 1) | inferred |
| 284 | 0x76d828 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 285 | 0x76d828 | (register, 0x4050, 4) = phi((unique, 0x100004db, 4), (unique, 0x100004df, 4)) | (register, 0x4050, 4) | (unique, 0x100004db, 4), (unique, 0x100004df, 4) | inferred |
| 286 | 0x76d82c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 287 | 0x76d82c | if ((unique, 0x31300, 1)) goto (ram, 0x76d828, 1) |  | (ram, 0x76d828, 1), (unique, 0x31300, 1) | inferred |
| 288 | 0x76d82c | (unique, 0x100004db, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100004db, 4) | (unique, 0x78c00, 4) | inferred |
| 289 | 0x76d830 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | inferred |
| 290 | 0x76d834 | if ((register, 0x108, 1)) goto (ram, 0x76d754, 1) |  | (ram, 0x76d754, 1), (register, 0x108, 1) | inferred |
| 291 | 0x76d838 | (unique, 0x9700, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 292 | 0x76d838 | (register, 0x105, 1) = int_lessequal((unique, 0x9700, 4), (register, 0x40d8, 4)) | (register, 0x105, 1) | (unique, 0x9700, 4), (register, 0x40d8, 4) | inferred |
| 293 | 0x76d838 | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (unique, 0x9700, 4) | inferred |
| 294 | 0x76d838 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0x24300, 4), ... | inferred |
| 295 | 0x76d83c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 296 | 0x76d840 | (unique, 0x1d00, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1d00, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 297 | 0x76d840 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d838, 1) |  | (ram, 0x76d838, 1), (unique, 0x1d00, 1) | inferred |
| 298 | 0x76d848 | (unique, 0x82400, 8) = int_zext((unique, 0x10000157, 4)) | (unique, 0x82400, 8) | (unique, 0x10000157, 4) | inferred |
| 299 | 0x76d848 | (unique, 0x10000157, 4) = int_right((unique, 0x1000049f, 4), (const, 0x3, 8)) | (unique, 0x10000157, 4) | (unique, 0x1000049f, 4), (const, 0x3, 8) | inferred |
| 300 | 0x76d84c | (register, 0x4000, 8) = int_left((unique, 0x82400, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x82400, 8), (const, 0x4, 8) | inferred |
| 301 | 0x76d850 | *((unique, 0xc000, 8)) = (unique, 0x10000157, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000157, 4) | exact |
| 302 | 0x76d850 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x328, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x328, 4) | inferred |
| 303 | 0x76d850 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x328, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x328, 4) | inferred |
| 304 | 0x76d850 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x76d850 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000306, 8), (const, 0x8, 8) | inferred |
| 306 | 0x76d854 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x76d854 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x32a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x32a, 4) | inferred |
| 308 | 0x76d854 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x32a, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x32a, 4) | inferred |
| 309 | 0x76d854 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x32a, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x32a, 4) | inferred |
| 310 | 0x76d854 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x32a, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x32a, 4) | inferred |
| 311 | 0x76d854 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x32a, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x32a, 4) | inferred |
| 312 | 0x76d854 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x32a, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x32a, 4) | inferred |
| 313 | 0x76d854 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x32a, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x32a, 4) | inferred |
| 314 | 0x76d854 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x32a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x32a, 4) | inferred |
| 315 | 0x76d854 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x32a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x32a, 4) | inferred |
| 316 | 0x76d854 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x32a, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x32a, 4) | inferred |
| 317 | 0x76d858 | *((unique, 0x100003e7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e7, 8), (register, 0x4000, 8) | exact |
| 318 | 0x76d858 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x32c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x32c, 4) | inferred |
| 319 | 0x76d858 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x32c, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x32c, 4) | inferred |
| 320 | 0x76d858 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x76d858 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 322 | 0x76d860 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40d0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40d0, 8) | inferred |
| 323 | 0x76d860 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x32f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x32f, 4) | inferred |
| 324 | 0x76d860 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x32f, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x32f, 4) | inferred |
| 325 | 0x76d860 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x32f, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x32f, 4) | inferred |
| 326 | 0x76d860 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x32f, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x32f, 4) | inferred |
| 327 | 0x76d860 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x32f, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x32f, 4) | inferred |
| 328 | 0x76d860 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x32f, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x32f, 4) | inferred |
| 329 | 0x76d860 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x32f, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x32f, 4) | inferred |
| 330 | 0x76d860 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x32f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x32f, 4) | inferred |
| 331 | 0x76d860 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x32f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x32f, 4) | inferred |
| 332 | 0x76d860 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x32f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x32f, 4) | inferred |
| 333 | 0x76d874 | (ram, 0x3254f0, 8)((unique, 0x1000054b, 8), (register, 0x4000, 8), (unique, 0x1000049f, 4)) |  | (ram, 0x3254f0, 8), (unique, 0x1000054b, 8), (register, 0x4000, 8),... | inferred |
| 334 | 0x76d874 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x335, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x335, 4) | inferred |
| 335 | 0x76d874 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x335, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x335, 4) | inferred |
| 336 | 0x76d874 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x335, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x335, 4) | inferred |
| 337 | 0x76d874 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x335, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x335, 4) | inferred |
| 338 | 0x76d874 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x335, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x335, 4) | inferred |
| 339 | 0x76d874 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x335, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x335, 4) | inferred |
| 340 | 0x76d874 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x335, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x335, 4) | inferred |
| 341 | 0x76d874 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x335, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x335, 4) | inferred |
| 342 | 0x76d874 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x335, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x335, 4) | inferred |
| 343 | 0x76d874 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x335, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x335, 4) | inferred |
| 344 | 0x76d874 | (unique, 0x1000054b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8) | inferred |
| 345 | 0x76d878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x76d878 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x76d878 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031e, 8), (const, 0x8, 8) | inferred |
| 348 | 0x76d87c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 349 | 0x76d87c | if ((unique, 0x31500, 1)) goto (ram, 0x76d8bc, 1) |  | (ram, 0x76d8bc, 1), (unique, 0x31500, 1) | inferred |
| 350 | 0x76d880 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 351 | 0x76d884 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 352 | 0x76d888 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 353 | 0x76d888 | (unique, 0x100004cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004cb, 8) | (unique, 0x23700, 8) | inferred |
| 354 | 0x76d88c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 355 | 0x76d88c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000553, 8) | exact |
| 356 | 0x76d88c | (register, 0x4058, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4058, 8) | (unique, 0x49100, 4) | inferred |
| 357 | 0x76d88c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 358 | 0x76d88c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 359 | 0x76d88c | (register, 0x4050, 8) = phi((unique, 0x100004cb, 8), (unique, 0x100004d3, 8)) | (register, 0x4050, 8) | (unique, 0x100004cb, 8), (unique, 0x100004d3, 8) | inferred |
| 360 | 0x76d88c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 361 | 0x76d88c | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 362 | 0x76d88c | (unique, 0x10000553, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000553, 8) | (unique, 0xcb00, 8) | inferred |
| 363 | 0x76d890 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100003f7, 8) | exact |
| 364 | 0x76d890 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x76d890 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 366 | 0x76d894 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 367 | 0x76d898 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 368 | 0x76d898 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x355, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x355, 4) | inferred |
| 369 | 0x76d898 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x355, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x355, 4) | inferred |
| 370 | 0x76d898 | (unique, 0x1000042f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 371 | 0x76d898 | (unique, 0x10000563, 8) = (unique, 0x1000055b, 8) + (register, 0x4040, 8) | (unique, 0x10000563, 8) | (unique, 0x1000055b, 8), (register, 0x4040, 8) | exact |
| 372 | 0x76d898 | (unique, 0x1000055b, 8) = cast((unique, 0x1000042f, 8)) | (unique, 0x1000055b, 8) | (unique, 0x1000042f, 8) | inferred |
| 373 | 0x76d898 | (unique, 0xe300, 8) = cast((unique, 0x10000563, 8)) | (unique, 0xe300, 8) | (unique, 0x10000563, 8) | inferred |
| 374 | 0x76d89c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100003ff, 8) | exact |
| 375 | 0x76d89c | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x76d89c | (unique, 0x100003ff, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 377 | 0x76d8a0 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 378 | 0x76d8a0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000056b, 8) | exact |
| 379 | 0x76d8a0 | (unique, 0x1000056b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000056b, 8) | (register, 0x4050, 8) | inferred |
| 380 | 0x76d8a8 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 381 | 0x76d8a8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x364, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x364, 4) | inferred |
| 382 | 0x76d8a8 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x364, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x364, 4) | inferred |
| 383 | 0x76d8a8 | (unique, 0x1000044f, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x1000044f, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 384 | 0x76d8a8 | (unique, 0x1000057b, 8) = (unique, 0x10000573, 8) + (register, 0x4040, 8) | (unique, 0x1000057b, 8) | (unique, 0x10000573, 8), (register, 0x4040, 8) | exact |
| 385 | 0x76d8a8 | (unique, 0x10000573, 8) = cast((unique, 0x1000044f, 8)) | (unique, 0x10000573, 8) | (unique, 0x1000044f, 8) | inferred |
| 386 | 0x76d8a8 | (unique, 0xc000, 8) = cast((unique, 0x1000057b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057b, 8) | inferred |
| 387 | 0x76d8ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x76d8ac | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 389 | 0x76d8ac | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x76d8ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 391 | 0x76d8b0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 392 | 0x76d8b4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 393 | 0x76d8b8 | if ((register, 0x105, 1)) goto (ram, 0x76d88c, 1) |  | (ram, 0x76d88c, 1), (register, 0x105, 1) | inferred |
| 394 | 0x76d8b8 | (unique, 0x100004d3, 8) = copy((register, 0x4050, 8)) | (unique, 0x100004d3, 8) | (register, 0x4050, 8) | inferred |
| 395 | 0x76d8bc | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 396 | 0x76d8bc | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 397 | 0x76d8c0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 398 | 0x76d8c0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x37c, 4) | inferred |
| 399 | 0x76d8c0 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x37c, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x37c, 4) | inferred |
| 400 | 0x76d8c0 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x37c, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x37c, 4) | inferred |
| 401 | 0x76d8c0 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x37c, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x37c, 4) | inferred |
| 402 | 0x76d8c0 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x37c, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x37c, 4) | inferred |
| 403 | 0x76d8c0 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x37c, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x37c, 4) | inferred |
| 404 | 0x76d8c0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x37c, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x37c, 4) | inferred |
| 405 | 0x76d8c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x37c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x37c, 4) | inferred |
| 406 | 0x76d8c0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x37c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x37c, 4) | inferred |
| 407 | 0x76d8c0 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x37c, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x37c, 4) | inferred |
| 408 | 0x76d8cc | if ((unique, 0x10000236, 1)) goto (ram, 0x76d910, 1) |  | (ram, 0x76d910, 1), (unique, 0x10000236, 1) | inferred |
| 409 | 0x76d8cc | (unique, 0x10000236, 1) = bool_negate((unique, 0x10000234, 1)) | (unique, 0x10000236, 1) | (unique, 0x10000234, 1) | inferred |
| 410 | 0x76d8d0 | (unique, 0x1000023c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000023c, 1) | (const, 0x1, 1) | inferred |
| 411 | 0x76d8d4 | branch((ram, 0x76d75c, 1)) |  | (ram, 0x76d75c, 1) | inferred |
| 412 | 0x76d8d8 | (unique, 0x10000173, 4) = int_right((unique, 0x1000049f, 4), (const, 0x1, 8)) | (unique, 0x10000173, 4) | (unique, 0x1000049f, 4), (const, 0x1, 8) | inferred |
| 413 | 0x76d8dc | (unique, 0x24300, 4) = int_and((unique, 0x1000049f, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x1000049f, 4), (const, 0xfffffffe, 4) | inferred |
| 414 | 0x76d8dc | (register, 0x4000, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4000, 8) | (unique, 0x24300, 4) | inferred |
| 415 | 0x76d8e0 | *((unique, 0xc000, 8)) = (unique, 0x10000173, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000173, 4) | exact |
| 416 | 0x76d8e0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x12c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x12c, 4) | inferred |
| 417 | 0x76d8e0 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x12c, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x12c, 4) | inferred |
| 418 | 0x76d8e0 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 419 | 0x76d8e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034e, 8), (const, 0x8, 8) | inferred |
| 420 | 0x76d8e4 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 421 | 0x76d8e4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x12e, 4) | inferred |
| 422 | 0x76d8e4 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x12e, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x12e, 4) | inferred |
| 423 | 0x76d8e4 | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x12e, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x12e, 4) | inferred |
| 424 | 0x76d8e4 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x12e, 4) | inferred |
| 425 | 0x76d8e4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x12e, 4) | inferred |
| 426 | 0x76d8e4 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x12e, 4) | inferred |
| 427 | 0x76d8e4 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x12e, 4) | inferred |
| 428 | 0x76d8e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | inferred |
| 429 | 0x76d8e4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x12e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x12e, 4) | inferred |
| 430 | 0x76d8e4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x12e, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x12e, 4) | inferred |
| 431 | 0x76d8f8 | *((unique, 0x10000366, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000366, 8), (register, 0x4000, 8) | exact |
| 432 | 0x76d8f8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x134, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x134, 4) | inferred |
| 433 | 0x76d8f8 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x134, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x134, 4) | inferred |
| 434 | 0x76d8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 435 | 0x76d8f8 | (unique, 0x10000366, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 436 | 0x76d8fc | (ram, 0x3254f0, 8)((unique, 0x1000058b, 8), (unique, 0x10000593, 8), (unique, 0x1000049f, 4)) |  | (ram, 0x3254f0, 8), (unique, 0x1000058b, 8), (unique, 0x10000593, 8... | inferred |
| 437 | 0x76d8fc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x136, 4) | inferred |
| 438 | 0x76d8fc | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x136, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x136, 4) | inferred |
| 439 | 0x76d8fc | (stack, 0xffffffffffffff85, 3) = indirect((stack, 0xffffffffffffff85, 3), (const, 0x136, 4)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (const, 0x136, 4) | inferred |
| 440 | 0x76d8fc | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x136, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x136, 4) | inferred |
| 441 | 0x76d8fc | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x136, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x136, 4) | inferred |
| 442 | 0x76d8fc | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x136, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x136, 4) | inferred |
| 443 | 0x76d8fc | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x136, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x136, 4) | inferred |
| 444 | 0x76d8fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x136, 4) | inferred |
| 445 | 0x76d8fc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x136, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x136, 4) | inferred |
| 446 | 0x76d8fc | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x136, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x136, 4) | inferred |
| 447 | 0x76d8fc | (unique, 0x1000058b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8) | inferred |
| 448 | 0x76d8fc | (unique, 0x10000593, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000593, 8) | (register, 0x4000, 8) | inferred |
| 449 | 0x76d904 | (unique, 0x10000237, 1) = copy((const, 0x0, 1)) | (unique, 0x10000237, 1) | (const, 0x0, 1) | inferred |
| 450 | 0x76d90c | if ((unique, 0x1000023b, 1)) goto (ram, 0x76d748, 1) |  | (ram, 0x76d748, 1), (unique, 0x1000023b, 1) | inferred |
| 451 | 0x76d90c | (unique, 0x1000023b, 1) = bool_negate((unique, 0x10000239, 1)) | (unique, 0x1000023b, 1) | (unique, 0x10000239, 1) | inferred |
| 452 | 0x76d910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x76d910 | (stack, 0xffffffffffffff80, 5) = phi((stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (stack, 0xffffffffffffff80, 5) | inferred |
| 454 | 0x76d910 | (stack, 0xffffffffffffff85, 3) = phi((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff85, 3) | inferred |
| 455 | 0x76d910 | (stack, 0xffffffffffffff88, 2) = phi((stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 456 | 0x76d910 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 457 | 0x76d910 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 458 | 0x76d910 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 459 | 0x76d910 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 460 | 0x76d910 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 461 | 0x76d910 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 462 | 0x76d910 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x76d910 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036e, 8), (const, 0x8, 8) | inferred |
| 464 | 0x76d914 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 465 | 0x76d914 | if ((unique, 0x31500, 1)) goto (ram, 0x76d940, 1) |  | (ram, 0x76d940, 1), (unique, 0x31500, 1) | inferred |
| 466 | 0x76d918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 467 | 0x76d918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 468 | 0x76d918 | (unique, 0x10000386, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 469 | 0x76d91c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000041f, 8) | exact |
| 470 | 0x76d91c | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x76d91c | (unique, 0x1000041f, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 472 | 0x76d920 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 473 | 0x76d920 | (unique, 0x100004a3, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004a3, 8) | (register, 0x4048, 8) | inferred |
| 474 | 0x76d924 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000045f, 8) | exact |
| 475 | 0x76d924 | (register, 0x4048, 8) = phi((unique, 0x100004a3, 8), (unique, 0x100004ab, 8)) | (register, 0x4048, 8) | (unique, 0x100004a3, 8), (unique, 0x100004ab, 8) | inferred |
| 476 | 0x76d924 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 477 | 0x76d924 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 478 | 0x76d924 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 479 | 0x76d924 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 480 | 0x76d928 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 481 | 0x76d92c | (unique, 0x100005ab, 8) = (unique, 0x1000059b, 8) + (unique, 0x100005a3, 8) | (unique, 0x100005ab, 8) | (unique, 0x1000059b, 8), (unique, 0x100005a3, 8) | exact |
| 482 | 0x76d92c | (unique, 0x1000059b, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000059b, 8) | (register, 0x4058, 8) | inferred |
| 483 | 0x76d92c | (unique, 0x100005a3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005a3, 8) | (register, 0x4040, 8) | inferred |
| 484 | 0x76d92c | (unique, 0x24100, 8) = cast((unique, 0x100005ab, 8)) | (unique, 0x24100, 8) | (unique, 0x100005ab, 8) | inferred |
| 485 | 0x76d930 | *((unique, 0x10000467, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x10000467, 8), (unique, 0x24100, 8) | exact |
| 486 | 0x76d930 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x15f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x15f, 4) | inferred |
| 487 | 0x76d930 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x15f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x15f, 4) | inferred |
| 488 | 0x76d930 | (unique, 0x10000467, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 489 | 0x76d930 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 490 | 0x76d934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x76d934 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x76d934 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039e, 8), (const, 0x8, 8) | inferred |
| 493 | 0x76d938 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 494 | 0x76d93c | if ((register, 0x105, 1)) goto (ram, 0x76d924, 1) |  | (ram, 0x76d924, 1), (register, 0x105, 1) | inferred |
| 495 | 0x76d93c | (unique, 0x100004ab, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004ab, 8) | (register, 0x4048, 8) | inferred |
| 496 | 0x76d940 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 497 | 0x76d940 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 498 | 0x76d944 | (ram, 0x32f800, 8)((unique, 0x100005b3, 8)) |  | (ram, 0x32f800, 8), (unique, 0x100005b3, 8) | inferred |
| 499 | 0x76d944 | (stack, 0xffffffffffffff80, 5) = indirect((stack, 0xffffffffffffff80, 5), (const, 0x170, 4)) | (stack, 0xffffffffffffff80, 5) | (stack, 0xffffffffffffff80, 5), (const, 0x170, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -123 | local_7b | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x76d5f4\n0x76d664"]
    BB1["Block 1\n0x76d6d0\n0x76d6d4"]
    BB2["Block 2\n0x76d6b4\n0x76d6b8"]
    BB3["Block 3\n0x76d68c\n0x76d694"]
    BB4["Block 4\n0x76d680\n0x76d688"]
    BB5["Block 5\n0x76d6bc\n0x76d6cc"]
    BB6["Block 6\n0x76d674\n0x76d67c"]
    BB7["Block 7\n0x76d698\n0x76d69c"]
    BB8["Block 8\n0x76d6a0\n0x76d6b0"]
    BB9["Block 9\n0x76d668\n0x76d670"]
    BB10["Block 10\n0x76d6d8\n0x76d6e0"]
    BB11["Block 11\n0x76d6e4\n0x76d6e4"]
    BB12["Block 12\n0x76d6e8\n0x76d744"]
    BB13["Block 13\n0x76d748\n0x76d750"]
    BB14["Block 14\n0x76d75c\n0x76d770"]
    BB15["Block 15\n0x76d774\n0x76d784"]
    BB16["Block 16\n0x76d788\n0x76d798"]
    BB17["Block 17\n0x76d848\n0x76d87c"]
    BB18["Block 18\n0x76d880\n0x76d888"]
    BB19["Block 19\n0x76d88c\n0x76d8b8"]
    BB20["Block 20\n0x76d8bc\n0x76d8cc"]
    BB21["Block 21\n0x76d8d0\n0x76d8d4"]
    BB22["Block 22\n0x76d79c\n0x76d7ac"]
    BB23["Block 23\n0x76d7b0\n0x76d7b0"]
    BB24["Block 24\n0x76d7b4\n0x76d7d0"]
    BB25["Block 25\n0x76d8d8\n0x76d90c"]
    BB26["Block 26\n0x76d910\n0x76d914"]
    BB27["Block 27\n0x76d918\n0x76d920"]
    BB28["Block 28\n0x76d924\n0x76d93c"]
    BB29["Block 29\n0x76d940\n0x76d960"]
    BB30["Block 30\n0x76da3c\n0x76da40"]
    BB31["Block 31\n0x76d964\n0x76d974"]
    BB32["Block 32\n0x76d978\n0x76d97c"]
    BB33["Block 33\n0x76d980\n0x76d984"]
    BB34["Block 34\n0x76d988\n0x76d98c"]
    BB35["Block 35\n0x76d998\n0x76d99c"]
    BB36["Block 36\n0x76d9a8\n0x76d9ac"]
    BB37["Block 37\n0x76d9b8\n0x76d9bc"]
    BB38["Block 38\n0x76d9c8\n0x76d9cc"]
    BB39["Block 39\n0x76d9d8\n0x76d9dc"]
    BB40["Block 40\n0x76d9e8\n0x76d9ec"]
    BB41["Block 41\n0x76d9f8\n0x76d9fc"]
    BB42["Block 42\n0x76da08\n0x76da10"]
    BB43["Block 43\n0x76da24\n0x76da24"]
    BB44["Block 44\n0x76da14\n0x76da20"]
    BB45["Block 45\n0x76da00\n0x76da04"]
    BB46["Block 46\n0x76d9f0\n0x76d9f4"]
    BB47["Block 47\n0x76d9e0\n0x76d9e4"]
    BB48["Block 48\n0x76d9d0\n0x76d9d4"]
    BB49["Block 49\n0x76d9c0\n0x76d9c4"]
    BB50["Block 50\n0x76d9b0\n0x76d9b4"]
    BB51["Block 51\n0x76d9a0\n0x76d9a4"]
    BB52["Block 52\n0x76d990\n0x76d994"]
    BB53["Block 53\n0x76da28\n0x76da34"]
    BB54["Block 54\n0x76da44\n0x76da74"]
    BB55["Block 55\n0x76da78\n0x76da84"]
    BB56["Block 56\n0x76da88\n0x76da8c"]
    BB57["Block 57\n0x76daa0\n0x76daac"]
    BB58["Block 58\n0x76dab0\n0x76dac4"]
    BB59["Block 59\n0x76dac8\n0x76dacc"]
    BB60["Block 60\n0x76dad0\n0x76dad4"]
    BB61["Block 61\n0x76dad8\n0x76dae8"]
    BB62["Block 62\n0x76daec\n0x76db08"]
    BB63["Block 63\n0x76db0c\n0x76db0c"]
    BB64["Block 64\n0x76d7d8\n0x76d7fc"]
    BB65["Block 65\n0x76d808\n0x76d80c"]
    BB66["Block 66\n0x76d810\n0x76d818"]
    BB67["Block 67\n0x76d81c\n0x76d820"]
    BB68["Block 68\n0x76d828\n0x76d82c"]
    BB69["Block 69\n0x76d830\n0x76d834"]
    BB70["Block 70\n0x76d800\n0x76d804"]
    BB71["Block 71\n0x76d838\n0x76d840"]
    BB72["Block 72\n0x76d754\n0x76d758"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB12
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB64
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"fallthrough"| BB14
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB14
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB13
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB54
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB54
    BB33 -->|"branch false"| BB53
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB52
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB51
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB50
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB49
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB48
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB47
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB46
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB53
    BB44 -->|"fallthrough"| BB53
    BB45 -->|"fallthrough"| BB53
    BB46 -->|"fallthrough"| BB53
    BB47 -->|"fallthrough"| BB53
    BB48 -->|"fallthrough"| BB53
    BB49 -->|"fallthrough"| BB53
    BB50 -->|"fallthrough"| BB53
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB32
    BB54 -->|"branch false"| BB61
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB57
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB70
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB71
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB71
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB68
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB71
    BB72 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d5f4 | 0x76d664 | 0 | 8 |
| 1 | 0x76d6d0 | 0x76d6d4 | 1 | 1 |
| 2 | 0x76d6b4 | 0x76d6b8 | 1 | 1 |
| 3 | 0x76d68c | 0x76d694 | 1 | 1 |
| 4 | 0x76d680 | 0x76d688 | 1 | 1 |
| 5 | 0x76d6bc | 0x76d6cc | 3 | 1 |
| 6 | 0x76d674 | 0x76d67c | 1 | 1 |
| 7 | 0x76d698 | 0x76d69c | 1 | 1 |
| 8 | 0x76d6a0 | 0x76d6b0 | 2 | 1 |
| 9 | 0x76d668 | 0x76d670 | 1 | 1 |
| 10 | 0x76d6d8 | 0x76d6e0 | 2 | 1 |
| 11 | 0x76d6e4 | 0x76d6e4 | 3 | 1 |
| 12 | 0x76d6e8 | 0x76d744 | 2 | 1 |
| 13 | 0x76d748 | 0x76d750 | 2 | 1 |
| 14 | 0x76d75c | 0x76d770 | 5 | 2 |
| 15 | 0x76d774 | 0x76d784 | 1 | 2 |
| 16 | 0x76d788 | 0x76d798 | 1 | 2 |
| 17 | 0x76d848 | 0x76d87c | 1 | 2 |
| 18 | 0x76d880 | 0x76d888 | 1 | 1 |
| 19 | 0x76d88c | 0x76d8b8 | 2 | 2 |
| 20 | 0x76d8bc | 0x76d8cc | 2 | 2 |
| 21 | 0x76d8d0 | 0x76d8d4 | 1 | 1 |
| 22 | 0x76d79c | 0x76d7ac | 1 | 2 |
| 23 | 0x76d7b0 | 0x76d7b0 | 1 | 1 |
| 24 | 0x76d7b4 | 0x76d7d0 | 2 | 2 |
| 25 | 0x76d8d8 | 0x76d90c | 1 | 2 |
| 26 | 0x76d910 | 0x76d914 | 2 | 2 |
| 27 | 0x76d918 | 0x76d920 | 1 | 1 |
| 28 | 0x76d924 | 0x76d93c | 2 | 2 |
| 29 | 0x76d940 | 0x76d960 | 2 | 2 |
| 30 | 0x76da3c | 0x76da40 | 1 | 1 |
| 31 | 0x76d964 | 0x76d974 | 1 | 1 |
| 32 | 0x76d978 | 0x76d97c | 2 | 2 |
| 33 | 0x76d980 | 0x76d984 | 1 | 2 |
| 34 | 0x76d988 | 0x76d98c | 1 | 2 |
| 35 | 0x76d998 | 0x76d99c | 1 | 2 |
| 36 | 0x76d9a8 | 0x76d9ac | 1 | 2 |
| 37 | 0x76d9b8 | 0x76d9bc | 1 | 2 |
| 38 | 0x76d9c8 | 0x76d9cc | 1 | 2 |
| 39 | 0x76d9d8 | 0x76d9dc | 1 | 2 |
| 40 | 0x76d9e8 | 0x76d9ec | 1 | 2 |
| 41 | 0x76d9f8 | 0x76d9fc | 1 | 2 |
| 42 | 0x76da08 | 0x76da10 | 1 | 2 |
| 43 | 0x76da24 | 0x76da24 | 1 | 1 |
| 44 | 0x76da14 | 0x76da20 | 1 | 1 |
| 45 | 0x76da00 | 0x76da04 | 1 | 1 |
| 46 | 0x76d9f0 | 0x76d9f4 | 1 | 1 |
| 47 | 0x76d9e0 | 0x76d9e4 | 1 | 1 |
| 48 | 0x76d9d0 | 0x76d9d4 | 1 | 1 |
| 49 | 0x76d9c0 | 0x76d9c4 | 1 | 1 |
| 50 | 0x76d9b0 | 0x76d9b4 | 1 | 1 |
| 51 | 0x76d9a0 | 0x76d9a4 | 1 | 1 |
| 52 | 0x76d990 | 0x76d994 | 1 | 1 |
| 53 | 0x76da28 | 0x76da34 | 11 | 2 |
| 54 | 0x76da44 | 0x76da74 | 3 | 2 |
| 55 | 0x76da78 | 0x76da84 | 1 | 2 |
| 56 | 0x76da88 | 0x76da8c | 1 | 2 |
| 57 | 0x76daa0 | 0x76daac | 2 | 2 |
| 58 | 0x76dab0 | 0x76dac4 | 1 | 1 |
| 59 | 0x76dac8 | 0x76dacc | 2 | 2 |
| 60 | 0x76dad0 | 0x76dad4 | 1 | 2 |
| 61 | 0x76dad8 | 0x76dae8 | 5 | 2 |
| 62 | 0x76daec | 0x76db08 | 1 | 0 |
| 63 | 0x76db0c | 0x76db0c | 1 | 0 |
| 64 | 0x76d7d8 | 0x76d7fc | 1 | 2 |
| 65 | 0x76d808 | 0x76d80c | 1 | 2 |
| 66 | 0x76d810 | 0x76d818 | 1 | 2 |
| 67 | 0x76d81c | 0x76d820 | 1 | 1 |
| 68 | 0x76d828 | 0x76d82c | 2 | 2 |
| 69 | 0x76d830 | 0x76d834 | 1 | 2 |
| 70 | 0x76d800 | 0x76d804 | 1 | 1 |
| 71 | 0x76d838 | 0x76d840 | 5 | 2 |
| 72 | 0x76d754 | 0x76d758 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 80 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x76d5f4\n0x76d653"]
    BB1["Block 1\n0x76d654\n0x76d663"]
    BB2["Block 2\n0x76d664\n0x76d667"]
    BB3["Block 3\n0x76d668\n0x76d673"]
    BB4["Block 4\n0x76d674\n0x76d67f"]
    BB5["Block 5\n0x76d680\n0x76d68b"]
    BB6["Block 6\n0x76d68c\n0x76d697"]
    BB7["Block 7\n0x76d698\n0x76d69f"]
    BB8["Block 8\n0x76d6a0\n0x76d6b3"]
    BB9["Block 9\n0x76d6b4\n0x76d6bb"]
    BB10["Block 10\n0x76d6bc\n0x76d6cf"]
    BB11["Block 11\n0x76d6d0\n0x76d6d7"]
    BB12["Block 12\n0x76d6d8\n0x76d6e3"]
    BB13["Block 13\n0x76d6e4\n0x76d6e7"]
    BB14["Block 14\n0x76d6e8\n0x76d747"]
    BB15["Block 15\n0x76d748\n0x76d753"]
    BB16["Block 16\n0x76d754\n0x76d75b"]
    BB17["Block 17\n0x76d75c\n0x76d773"]
    BB18["Block 18\n0x76d774\n0x76d787"]
    BB19["Block 19\n0x76d788\n0x76d79b"]
    BB20["Block 20\n0x76d79c\n0x76d7af"]
    BB21["Block 21\n0x76d7b0\n0x76d7b3"]
    BB22["Block 22\n0x76d7b4\n0x76d7d3"]
    BB23["Block 23\n0x76d7d4\n0x76d7d7"]
    BB24["Block 24\n0x76d7d8\n0x76d7ff"]
    BB25["Block 25\n0x76d800\n0x76d807"]
    BB26["Block 26\n0x76d808\n0x76d80f"]
    BB27["Block 27\n0x76d810\n0x76d81b"]
    BB28["Block 28\n0x76d81c\n0x76d823"]
    BB29["Block 29\n0x76d824\n0x76d827"]
    BB30["Block 30\n0x76d828\n0x76d82f"]
    BB31["Block 31\n0x76d830\n0x76d837"]
    BB32["Block 32\n0x76d838\n0x76d843"]
    BB33["Block 33\n0x76d844\n0x76d847"]
    BB34["Block 34\n0x76d848\n0x76d87f"]
    BB35["Block 35\n0x76d880\n0x76d88b"]
    BB36["Block 36\n0x76d88c\n0x76d8bb"]
    BB37["Block 37\n0x76d8bc\n0x76d8cf"]
    BB38["Block 38\n0x76d8d0\n0x76d8d7"]
    BB39["Block 39\n0x76d8d8\n0x76d90f"]
    BB40["Block 40\n0x76d910\n0x76d917"]
    BB41["Block 41\n0x76d918\n0x76d923"]
    BB42["Block 42\n0x76d924\n0x76d93f"]
    BB43["Block 43\n0x76d940\n0x76d963"]
    BB44["Block 44\n0x76d964\n0x76d977"]
    BB45["Block 45\n0x76d978\n0x76d97f"]
    BB46["Block 46\n0x76d980\n0x76d987"]
    BB47["Block 47\n0x76d988\n0x76d98f"]
    BB48["Block 48\n0x76d990\n0x76d997"]
    BB49["Block 49\n0x76d998\n0x76d99f"]
    BB50["Block 50\n0x76d9a0\n0x76d9a7"]
    BB51["Block 51\n0x76d9a8\n0x76d9af"]
    BB52["Block 52\n0x76d9b0\n0x76d9b7"]
    BB53["Block 53\n0x76d9b8\n0x76d9bf"]
    BB54["Block 54\n0x76d9c0\n0x76d9c7"]
    BB55["Block 55\n0x76d9c8\n0x76d9cf"]
    BB56["Block 56\n0x76d9d0\n0x76d9d7"]
    BB57["Block 57\n0x76d9d8\n0x76d9df"]
    BB58["Block 58\n0x76d9e0\n0x76d9e7"]
    BB59["Block 59\n0x76d9e8\n0x76d9ef"]
    BB60["Block 60\n0x76d9f0\n0x76d9f7"]
    BB61["Block 61\n0x76d9f8\n0x76d9ff"]
    BB62["Block 62\n0x76da00\n0x76da07"]
    BB63["Block 63\n0x76da08\n0x76da13"]
    BB64["Block 64\n0x76da14\n0x76da23"]
    BB65["Block 65\n0x76da24\n0x76da27"]
    BB66["Block 66\n0x76da28\n0x76da37"]
    BB67["Block 67\n0x76da38\n0x76da3b"]
    BB68["Block 68\n0x76da3c\n0x76da43"]
    BB69["Block 69\n0x76da44\n0x76da77"]
    BB70["Block 70\n0x76da78\n0x76da87"]
    BB71["Block 71\n0x76da88\n0x76da8f"]
    BB72["Block 72\n0x76da90\n0x76da9f"]
    BB73["Block 73\n0x76daa0\n0x76daaf"]
    BB74["Block 74\n0x76dab0\n0x76dac7"]
    BB75["Block 75\n0x76dac8\n0x76dacf"]
    BB76["Block 76\n0x76dad0\n0x76dad7"]
    BB77["Block 77\n0x76dad8\n0x76daeb"]
    BB78["Block 78\n0x76daec\n0x76db0b"]
    BB79["Block 79\n0x76db0c\n0x76db0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB39
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB17
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB16
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB16
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB17
    BB39 -->|"CONDITIONAL JUMP"| BB15
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB68
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB69
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB66
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB66
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB66
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB66
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB66
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB66
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB66
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB66
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB66
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB45
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"UNCONDITIONAL JUMP"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB77
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB77
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB77
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB73
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d5f4 | 0x76d653 | 24 |
| 1 | 0x76d654 | 0x76d663 | 4 |
| 2 | 0x76d664 | 0x76d667 | 1 |
| 3 | 0x76d668 | 0x76d673 | 3 |
| 4 | 0x76d674 | 0x76d67f | 3 |
| 5 | 0x76d680 | 0x76d68b | 3 |
| 6 | 0x76d68c | 0x76d697 | 3 |
| 7 | 0x76d698 | 0x76d69f | 2 |
| 8 | 0x76d6a0 | 0x76d6b3 | 5 |
| 9 | 0x76d6b4 | 0x76d6bb | 2 |
| 10 | 0x76d6bc | 0x76d6cf | 5 |
| 11 | 0x76d6d0 | 0x76d6d7 | 2 |
| 12 | 0x76d6d8 | 0x76d6e3 | 3 |
| 13 | 0x76d6e4 | 0x76d6e7 | 1 |
| 14 | 0x76d6e8 | 0x76d747 | 24 |
| 15 | 0x76d748 | 0x76d753 | 3 |
| 16 | 0x76d754 | 0x76d75b | 2 |
| 17 | 0x76d75c | 0x76d773 | 6 |
| 18 | 0x76d774 | 0x76d787 | 5 |
| 19 | 0x76d788 | 0x76d79b | 5 |
| 20 | 0x76d79c | 0x76d7af | 5 |
| 21 | 0x76d7b0 | 0x76d7b3 | 1 |
| 22 | 0x76d7b4 | 0x76d7d3 | 8 |
| 23 | 0x76d7d4 | 0x76d7d7 | 1 |
| 24 | 0x76d7d8 | 0x76d7ff | 10 |
| 25 | 0x76d800 | 0x76d807 | 2 |
| 26 | 0x76d808 | 0x76d80f | 2 |
| 27 | 0x76d810 | 0x76d81b | 3 |
| 28 | 0x76d81c | 0x76d823 | 2 |
| 29 | 0x76d824 | 0x76d827 | 1 |
| 30 | 0x76d828 | 0x76d82f | 2 |
| 31 | 0x76d830 | 0x76d837 | 2 |
| 32 | 0x76d838 | 0x76d843 | 3 |
| 33 | 0x76d844 | 0x76d847 | 1 |
| 34 | 0x76d848 | 0x76d87f | 14 |
| 35 | 0x76d880 | 0x76d88b | 3 |
| 36 | 0x76d88c | 0x76d8bb | 12 |
| 37 | 0x76d8bc | 0x76d8cf | 5 |
| 38 | 0x76d8d0 | 0x76d8d7 | 2 |
| 39 | 0x76d8d8 | 0x76d90f | 14 |
| 40 | 0x76d910 | 0x76d917 | 2 |
| 41 | 0x76d918 | 0x76d923 | 3 |
| 42 | 0x76d924 | 0x76d93f | 7 |
| 43 | 0x76d940 | 0x76d963 | 9 |
| 44 | 0x76d964 | 0x76d977 | 5 |
| 45 | 0x76d978 | 0x76d97f | 2 |
| 46 | 0x76d980 | 0x76d987 | 2 |
| 47 | 0x76d988 | 0x76d98f | 2 |
| 48 | 0x76d990 | 0x76d997 | 2 |
| 49 | 0x76d998 | 0x76d99f | 2 |
| 50 | 0x76d9a0 | 0x76d9a7 | 2 |
| 51 | 0x76d9a8 | 0x76d9af | 2 |
| 52 | 0x76d9b0 | 0x76d9b7 | 2 |
| 53 | 0x76d9b8 | 0x76d9bf | 2 |
| 54 | 0x76d9c0 | 0x76d9c7 | 2 |
| 55 | 0x76d9c8 | 0x76d9cf | 2 |
| 56 | 0x76d9d0 | 0x76d9d7 | 2 |
| 57 | 0x76d9d8 | 0x76d9df | 2 |
| 58 | 0x76d9e0 | 0x76d9e7 | 2 |
| 59 | 0x76d9e8 | 0x76d9ef | 2 |
| 60 | 0x76d9f0 | 0x76d9f7 | 2 |
| 61 | 0x76d9f8 | 0x76d9ff | 2 |
| 62 | 0x76da00 | 0x76da07 | 2 |
| 63 | 0x76da08 | 0x76da13 | 3 |
| 64 | 0x76da14 | 0x76da23 | 4 |
| 65 | 0x76da24 | 0x76da27 | 1 |
| 66 | 0x76da28 | 0x76da37 | 4 |
| 67 | 0x76da38 | 0x76da3b | 1 |
| 68 | 0x76da3c | 0x76da43 | 2 |
| 69 | 0x76da44 | 0x76da77 | 13 |
| 70 | 0x76da78 | 0x76da87 | 4 |
| 71 | 0x76da88 | 0x76da8f | 2 |
| 72 | 0x76da90 | 0x76da9f | 4 |
| 73 | 0x76daa0 | 0x76daaf | 4 |
| 74 | 0x76dab0 | 0x76dac7 | 6 |
| 75 | 0x76dac8 | 0x76dacf | 2 |
| 76 | 0x76dad0 | 0x76dad7 | 2 |
| 77 | 0x76dad8 | 0x76daeb | 5 |
| 78 | 0x76daec | 0x76db0b | 8 |
| 79 | 0x76db0c | 0x76db0f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 16 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 16 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 41 | 45 |
| 40 | 46 |
| 39 | 47 |
| 38 | 48 |
| 37 | 49 |
| 36 | 50 |
| 35 | 51 |
| 34 | 52 |
| 33 | 53 |
| 29 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 54 | 61 |
| 61 | 62 |
| 61 | 63 |
| 15 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 64 | 70 |
| 64 | 71 |
| 64 | 72 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 9, 7, 6, 4, 3, 2, 1, 12 | out_edges=8 |
| indirect_branch | 0 | 0x76d664 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CText * |
| parameter | bKeepMissionText | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x76db10, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x3254f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x100003e7, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x3254f0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000366, 8) |
| call_arg | callee: (ram, 0x3254f0, 8) |
| global_write | addr: (unique, 0x10000467, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x76db9c, 8) |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    None_callee[""]
    Load -->|"call"| None_callee
    Unload_callee["Unload"]
    Load -->|"call"| Unload_callee
    SetDir_callee["SetDir"]
    Load -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    Load -->|"call"| OpenFile_callee
    OS_FileRead_callee["OS_FileRead"]
    Load -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Load -->|"call"| OS_FileRead_callee
    ReadBytes_callee["ReadBytes"]
    Load -->|"call"| ReadBytes_callee
    strncmp_callee["strncmp"]
    Load -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    Load -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    Load -->|"call"| strncmp_callee
    ReadBytes_callee["ReadBytes"]
    Load -->|"call"| ReadBytes_callee
    Read_old_callee["Read_old"]
    Load -->|"call"| Read_old_callee
    operator_new___callee["operator.new[]"]
    Load -->|"call"| operator_new___callee
    malloc_callee["malloc"]
    Load -->|"call"| malloc_callee
    Read_old_callee["Read_old"]
    Load -->|"call"| Read_old_callee
    free_callee["free"]
    Load -->|"call"| free_callee
    operator_new___callee["operator.new[]"]
    Load -->|"call"| operator_new___callee
    Read_old_callee["Read_old"]
    Load -->|"call"| Read_old_callee
    CloseFile_callee["CloseFile"]
    Load -->|"call"| CloseFile_callee
    Get_callee["Get"]
    Load -->|"call"| Get_callee
    strcpy_callee["strcpy"]
    Load -->|"call"| strcpy_callee
    SetDir_callee["SetDir"]
    Load -->|"call"| SetDir_callee
    CheckMissionPackValidMenu_callee["CheckMissionPackValidMenu"]
    Load -->|"call"| CheckMissionPackValidMenu_callee
    Suspend_callee["Suspend"]
    Load -->|"call"| Suspend_callee
    LoadMissionPackText_callee["LoadMissionPackText"]
    Load -->|"call"| LoadMissionPackText_callee
    SetDir_callee["SetDir"]
    Load -->|"call"| SetDir_callee
    Resume_callee["Resume"]
    Load -->|"call"| Resume_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CText` | `0x32fce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x76d614` | No | No |  |
| `Unload` | `CText` | `0x76db10` | `0x76d630` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x76d63c` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x76d6f4` | No | Yes | OpenFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x76d704` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x76d714` | No | Yes | OS_FileRead |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76d768` | No | Yes | ReadBytes |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x76d780` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x76d794` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x76d7a8` | No | Yes | strncmp |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76d7c0` | No | Yes | ReadBytes |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76d7f0` | No | Yes | Read_old |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x76d854` | No | Yes | operator.new[] |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x76d860` | No | Yes | malloc |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76d874` | No | Yes | Read_old |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x76d8c0` | No | Yes | free |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x76d8e4` | No | Yes | operator.new[] |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76d8fc` | No | Yes | Read_old |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x76d944` | No | Yes | CloseFile |
| `Get` | `CText` | `0x76db9c` | `0x76d95c` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x76da54` | No | Yes | strcpy |
| `SetDir` | `CFileMgr` | `0x319540` | `0x76da68` | No | Yes | SetDir |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x330180` | `0x76daa4` | No | Yes | CheckMissionPackValidMenu |
| `Suspend` | `CTimer` | `0x326440` | `0x76dab0` | No | Yes | Suspend |
| `LoadMissionPackText` | `CText` | `0x76dd1c` | `0x76dab8` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x76dac0` | No | Yes | SetDir |
| `Resume` | `CTimer` | `0x32f900` | `0x76dac4` | No | Yes | Resume |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x76db0c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f20` | — | — | DATA | No | Yes |
| `0x32fcec` | CText::Load | CText | COMPUTED_CALL | Yes | Yes |
| `0x884820` | — | — | INDIRECTION | No | Yes |
| `0x902458` | — | — | DATA | No | Yes |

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

