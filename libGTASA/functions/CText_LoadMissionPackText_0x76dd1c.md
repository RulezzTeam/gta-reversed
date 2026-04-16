# Function: `LoadMissionPackText`

> **Qualified Name:** `CText::LoadMissionPackText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76dd1c` |
| **Signature** | `void LoadMissionPackText(CText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x76dd1c` .. `0x76dfd3` |

## Function Metadata

**Comment:**

text.cpp:1245
DWARF DIE: 10b36a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadMissionPackText(CText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76dd1c
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void LoadMissionPackText(CText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ClearAllMessagesDisplayedByGame @ 0x331170 | CMessages
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: Read_old @ 0x3254f0 | CFileMgr
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char * | char
 * TYPE: GxtChar * | GxtChar
 * TYPE: CKeyEntry * | CKeyEntry
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: OSFileError | OSFileError
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CText * | CText
 */

/* text.cpp:1245
   DWARF DIE: 10b36a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadMissionPackText(CText * this) */

void __thiscall CText::LoadMissionPackText(CText *this)

{
  long lVar1;
  bool bVar2;
  OSFileError OVar3;
  int32 iVar4;
  int iVar5;
  CKeyEntry *pCVar6;
  GxtChar *pGVar7;
  OSFile file;
  char *pData;
  Bool8 BVar8;
  long lVar9;
  char *pcVar10;
  uint uVar11;
  ulong uVar12;
  bool bVar13;
  undefined1[4] auStack_b0 [4];
  char acStack_ac [4];
  char acStack_a8 [4];
  uint local_a4;
  char acStack_9c [52];
  long local_68;
  
                    /* Unresolved local var: Char[50] Filename@[DW_OP_breg31(sp): +20]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: Bool8 Found@[???]
                       Unresolved local var: Int16 MissionTextIndexToLoad@[???]
                       Unresolved local var: u_native FileId@[???]
                       Unresolved local var: bool ReadTextDataFromMemoryCard@[???]
                       Unresolved local var: Bool8 bReadTextChunk@[???]
                       Unresolved local var: Bool8 bReadKeyChunk@[???]
                       Unresolved local var: UInt32 NumOfCharactersRead@[???]
                       Unresolved local var: UInt16 TempUInt16@[???]
                       Unresolved local var: ChunkHeader Head@[???]
                       Unresolved local var: Char CharacterFromFile@[???]
                       Unresolved local var: Int32 SizeRead@[???]
                       Unresolved local var: UInt16 IgnoreLoop@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  CMessages::ClearAllMessagesDisplayedByGame('\x01');
  CFileMgr::SetDir("");
                    /* Begin: inline void Unload(CKeyArray * this) */
  pCVar6 = (this->MissionTextKeyArray).pBuffer;
  if (pCVar6 != (CKeyEntry *)0x0) {
    operator_delete__(pCVar6);
    (this->MissionTextKeyArray).pBuffer = (CKeyEntry *)0x0;
  }
                    /* Begin: inline void Unload(CData * this) */
  pGVar7 = (this->MissionTextData).pBuffer;
  (this->MissionTextKeyArray).Count = 0;
  if (pGVar7 != (GxtChar *)0x0) {
    operator_delete__(pGVar7);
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
  CFileMgr::SetDirMyDocuments();
  sprintf(acStack_9c,"MPACK//MPACK%d//TEXT.GXT",(uint)CGame::bMissionPackGame);
  file = (OSFile)CFileMgr::OpenFile(acStack_9c,"rb");
                    /* Begin: inline int32 ReadEndian<unsigned_short>(u_native id, unsigned short *
                       pData, int32 count)
                       Unresolved local var: OSFileError err@[???] */
                    /* Begin: inline int32 ReadEndian<unsigned_short>(u_native id, unsigned short *
                       pData, int32 count)
                       Unresolved local var: OSFileError err@[???] */
  if (((file == (OSFile)0x0) || (OVar3 = OS_FileRead(file,auStack_b0,2), OVar3 != OSFE_NoError)) ||
     (OVar3 = OS_FileRead(file,auStack_b0,2), OVar3 != OSFE_NoError)) {
LAB_0076df98:
    BVar8 = '\0';
  }
  else {
    bVar13 = true;
    bVar2 = false;
    do {
      while( true ) {
        do {
                    /* Begin: inline bool8 ReadChunkHeader(CText * this, ChunkHeader * pHead,
                       u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard) */
          CFileMgr::ReadBytes((u_native)file,acStack_a8,8);
          uVar11 = local_a4;
          uVar12 = (ulong)local_a4;
        } while (local_a4 == 0);
        iVar5 = strncmp(acStack_a8,"TKEY",4);
        if (iVar5 == 0) break;
        iVar5 = strncmp(acStack_a8,"TDAT",4);
        if (iVar5 == 0) {
                    /* Begin: inline bool8 Load(CData * this, UInt32 Bytes, u_native FileId, UInt32
                       * pNumCharsRead, bool8 LoadFromMemoryCard) */
          (this->MissionTextData).Count = uVar11 >> 1;
          pGVar7 = operator_new__((ulong)(uVar11 & 0xfffffffe));
          (this->MissionTextData).pBuffer = pGVar7;
          CFileMgr::Read_old((u_native)file,(char *)pGVar7,uVar11);
          bVar13 = false;
          if (bVar2) goto LAB_0076df48;
          bVar2 = false;
        }
        else {
          uVar11 = 0;
          do {
            iVar4 = CFileMgr::ReadBytes((u_native)file,acStack_ac,1);
            if (iVar4 != 1) goto LAB_0076df98;
            uVar11 = uVar11 + 1;
          } while ((uVar11 & 0xffff) < local_a4);
        }
      }
                    /* Begin: inline bool8 Load(CKeyArray * this, UInt32 Bytes, u_native FileId,
                       UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)
                       Unresolved local var: char * tmpBuffer@[???]
                       Unresolved local var: char * pTempMem@[???] */
      (this->MissionTextKeyArray).Count = uVar11 >> 3;
      pCVar6 = operator_new__((ulong)(uVar11 >> 3) << 4);
      (this->MissionTextKeyArray).pBuffer = pCVar6;
      pData = malloc(uVar12);
      CFileMgr::Read_old((u_native)file,pData,uVar11);
                    /* Begin: lexical_block_5_0
                       Unresolved local var: Int32 C@[???] */
      if ((this->MissionTextKeyArray).Count != 0) {
        lVar9 = 0;
        uVar12 = 0;
        pcVar10 = pData + 4;
        do {
          uVar12 = uVar12 + 1;
          *(ulong *)((long)&((this->MissionTextKeyArray).pBuffer)->pData + lVar9) =
               (ulong)*(uint *)(pcVar10 + -4);
          *(undefined4 *)((long)&((this->MissionTextKeyArray).pBuffer)->TextHashKey + lVar9) =
               *(undefined4 *)pcVar10;
          lVar9 = lVar9 + 0x10;
          pcVar10 = pcVar10 + 8;
        } while (uVar12 < (this->MissionTextKeyArray).Count);
      }
      free(pData);
      bVar2 = true;
    } while (bVar13);
LAB_0076df48:
                    /* Begin: inline void Update(CKeyArray * this, GxtChar * pDataBuffer)
                       Unresolved local var: UInt32 I@[???]
                       Unresolved local var: CKeyEntry * p@[???] */
    if ((this->MissionTextKeyArray).Count != 0) {
      pGVar7 = (this->MissionTextData).pBuffer;
      uVar11 = 0;
      pCVar6 = (this->MissionTextKeyArray).pBuffer;
      do {
        uVar11 = uVar11 + 1;
        pCVar6->pData = (GxtChar *)((long)pCVar6->pData + (long)pGVar7);
        pCVar6 = pCVar6 + 1;
      } while (uVar11 < (this->MissionTextKeyArray).Count);
    }
    builtin_memcpy(this->LoadedMissionTextName,"MPNAME",7);
    BVar8 = '\x01';
  }
  this->bMissionTextIsLoaded = BVar8;
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76dd1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76dd1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76dd3c` | **CALLOTHER** | `(unique, 0x100000b4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x76dd40` | **INT_ADD** | `(unique, 0x100004a5, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x76dd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x76dd40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004a5, 8)` | Type cast without changing bit representation |
| 6 | `0x76dd50` | **CALL** | `` | `(ram, 0x331170, 8), (const, 0x1, 1)` | Direct function call |
| 7 | `0x76dd50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x76dd50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x76dd50` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x76dd5c` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000168, 8)` | Direct function call |
| 11 | `0x76dd5c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76dd5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76dd5c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76dd5c` | **COPY** | `(unique, 0x10000168, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 15 | `0x76dd60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 16 | `0x76dd60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76dd60` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x76dd64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x76dd64` | **CBRANCH** | `` | `(ram, 0x76dd70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x76dd68` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x76dd68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x76dd68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x76dd68` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x76dd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x76dd6c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x76dd6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76dd6c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76dd70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 29 | `0x76dd70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x76dd70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x76dd70` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x76dd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76dd70` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x76dd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x76dd74` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x76dd74` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76dd74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76dd78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x76dd78` | **CBRANCH** | `` | `(ram, 0x76dd84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x76dd7c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x76dd7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x76dd7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x76dd7c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x76dd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x76dd80` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x76dd80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76dd80` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76dd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x76dd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x76dd84` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x76dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x76dd88` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x76dd88` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x76dd88` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x76dd88` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x76dd88` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x76dd88` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x76dd88` | **PTRADD** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x76dd88` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x76dd88` | **PTRADD** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x76dd88` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76dd88` | **PTRADD** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x76dd88` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x76dd88` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x76dd88` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76dd88` | **PTRADD** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x76dd88` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76dd88` | **PTRADD** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x76dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x76dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x76dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x76dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x76dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x76dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x76dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x76dd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x76dd8c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x76dd8c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x76dd8c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x76dd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x76dd90` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x76dd90` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x76dd90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x76dd94` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 85 | `0x76dd94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x76dd94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x76dd94` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x76dda8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x76ddb0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000160, 8), (r...` | Direct function call |
| 90 | `0x76ddb0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(ram, 0xcc2410, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x76ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x76ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x76ddb0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x76ddb0` | **COPY** | `(unique, 0x10000160, 8)` | `(const, 0x8543c1, 8)` | Direct copy/assignment of a value |
| 95 | `0x76ddbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x76ddc0` | **CALL** | `(unique, 0x100004ad, 8)` | `(ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x10000158, 8)` | Direct function call |
| 97 | `0x76ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x76ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x76ddc0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x76ddc0` | **COPY** | `(unique, 0x10000158, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 101 | `0x76ddc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004ad, 8)` | Type cast without changing bit representation |
| 102 | `0x76ddc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x76ddc8` | **CBRANCH** | `` | `(ram, 0x76df98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x76ddd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 105 | `0x76ddd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x76ddd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x76ddd8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x76dddc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x76dddc` | **CBRANCH** | `` | `(ram, 0x76df98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x76ddec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 111 | `0x76ddec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x76ddec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x76ddec` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x76ddf0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x76ddf0` | **CBRANCH** | `` | `(ram, 0x76df98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x76de00` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 117 | `0x76de0c` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x76de10` | **BRANCH** | `` | `(ram, 0x76de44, 1)` | Unconditional jump to target address |
| 119 | `0x76de14` | **COPY** | `(unique, 0x10000124, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x76de18` | **BRANCH** | `` | `(ram, 0x76de44, 1)` | Unconditional jump to target address |
| 121 | `0x76de1c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x76de1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x76de1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x76de1c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x76de1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x76de28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d6f0, 8), (unique, 0x1000051d, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 127 | `0x76de28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x76de28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x76de28` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x76de28` | **CAST** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x76de2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 132 | `0x76de30` | **CBRANCH** | `` | `(ram, 0x76df98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x76de38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x76de3c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 135 | `0x76de40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9700, 4), (stack, 0xffffffffffffff5c, 4)` | Unsigned integer less-than (<) |
| 136 | `0x76de40` | **CBRANCH** | `` | `(ram, 0x76de1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x76de44` | **MULTIEQUAL** | `(register, 0x40e0, 1)` | `(register, 0x40e0, 1), (register, 0x40e0, 1), (register, 0x40e0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x76de44` | **MULTIEQUAL** | `(unique, 0x10000121, 1)` | `(unique, 0x10000125, 1), (unique, 0x10000121, 1), (unique, 0x10000121...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x76de44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x76de44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x76de44` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x76de44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x76de50` | **CALL** | `` | `(ram, 0x31d6f0, 8), (unique, 0x100004b5, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 144 | `0x76de50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x76de50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x76de50` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76de50` | **COPY** | `(unique, 0x10000481, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 148 | `0x76de50` | **CAST** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x76de54` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(stack, 0xffffffffffffff5c, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x76de58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x76de58` | **CBRANCH** | `` | `(ram, 0x76de44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x76de5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x76de68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10000150, 8), (c...` | Direct function call |
| 154 | `0x76de68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x76de68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x76de68` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x76de68` | **COPY** | `(unique, 0x10000150, 8)` | `(const, 0x81e7f4, 8)` | Direct copy/assignment of a value |
| 158 | `0x76de6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 159 | `0x76de6c` | **CBRANCH** | `` | `(ram, 0x76de8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x76de70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x76de7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (const, 0x81e7e0, 8), (cons...` | Direct function call |
| 162 | `0x76de7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x76de7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x76de7c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x76de80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x76de80` | **CBRANCH** | `` | `(ram, 0x76df14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x76de84` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x76de88` | **BRANCH** | `` | `(ram, 0x76de1c, 1)` | Unconditional jump to target address |
| 169 | `0x76de8c` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x100000cc, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x76de8c` | **INT_RIGHT** | `(unique, 0x100000cc, 4)` | `(unique, 0x10000481, 4), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 171 | `0x76de90` | **INT_LEFT** | `(register, 0x4000, 8)` | `(unique, 0x82400, 8), (const, 0x4, 8)` | Left bit shift |
| 172 | `0x76de94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cc, 4)` | Store value to memory address |
| 173 | `0x76de94` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x76de94` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x76de94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x76de98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 177 | `0x76de98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x76de98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x76de98` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x76de9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (register, 0x4000, 8)` | Store value to memory address |
| 181 | `0x76de9c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x76de9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x76de9c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x76dea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b8, 8)` | Direct function call |
| 185 | `0x76dea4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76dea4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x76dea4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76deb8` | **CALL** | `` | `(ram, 0x3254f0, 8), (unique, 0x100004bd, 8), (register, 0x4000, 8), (...` | Direct function call |
| 189 | `0x76deb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76deb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76deb8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76deb8` | **CAST** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 193 | `0x76debc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x76debc` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x76debc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x76dec0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x76dec0` | **CBRANCH** | `` | `(ram, 0x76df00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 198 | `0x76dec4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 199 | `0x76dec8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x76decc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x76decc` | **COPY** | `(unique, 0x10000495, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 202 | `0x76ded0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x76ded0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8)` | Load value from memory address |
| 204 | `0x76ded0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x76ded0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x76ded0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x76ded0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000495, 8), (unique, 0x1000049d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x76ded0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x76ded0` | **CAST** | `(unique, 0x100004c5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 210 | `0x76ded4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 211 | `0x76ded4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x76ded4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x76ded8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 214 | `0x76dedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 215 | `0x76dedc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x76dedc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x76dedc` | **INT_ADD** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004cd, 8), (register, 0x4040, 8)` | Integer addition |
| 218 | `0x76dedc` | **CAST** | `(unique, 0x100004cd, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 219 | `0x76dedc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004d5, 8)` | Type cast without changing bit representation |
| 220 | `0x76dee0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 221 | `0x76dee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x76dee0` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x76dee4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x76dee4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8)` | Load value from memory address |
| 225 | `0x76dee4` | **CAST** | `(unique, 0x100004dd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 226 | `0x76deec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 227 | `0x76deec` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x76deec` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x76deec` | **INT_ADD** | `(unique, 0x100004ed, 8)` | `(unique, 0x100004e5, 8), (register, 0x4040, 8)` | Integer addition |
| 230 | `0x76deec` | **CAST** | `(unique, 0x100004e5, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 231 | `0x76deec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004ed, 8)` | Type cast without changing bit representation |
| 232 | `0x76def0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x76def0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 234 | `0x76def0` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x76def0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x76def4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 237 | `0x76def8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 238 | `0x76defc` | **CBRANCH** | `` | `(ram, 0x76ded0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 239 | `0x76defc` | **COPY** | `(unique, 0x1000049d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 240 | `0x76df00` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x76df04` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 242 | `0x76df04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x76df04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x76df04` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x76df08` | **COPY** | `(unique, 0x10000123, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 246 | `0x76df0c` | **CBRANCH** | `` | `(ram, 0x76de44, 1), (register, 0x40e0, 1)` | Conditional branch based on boolean condition |
| 247 | `0x76df14` | **INT_RIGHT** | `(unique, 0x100000ea, 4)` | `(unique, 0x10000481, 4), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 248 | `0x76df18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000481, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 249 | `0x76df18` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x76df1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ea, 4)` | Store value to memory address |
| 251 | `0x76df1c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x76df1c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x76df1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x76df20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 255 | `0x76df20` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x76df20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x76df20` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x76df34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 259 | `0x76df34` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x76df34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x76df34` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x76df38` | **CALL** | `` | `(ram, 0x3254f0, 8), (unique, 0x100004f5, 8), (unique, 0x100004fd, 8),...` | Direct function call |
| 263 | `0x76df38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x76df38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x76df38` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x76df38` | **CAST** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 267 | `0x76df38` | **CAST** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 268 | `0x76df40` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 269 | `0x76df44` | **CBRANCH** | `` | `(ram, 0x76de14, 1), (unique, 0x10000121, 1)` | Conditional branch based on boolean condition |
| 270 | `0x76df48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x76df48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x76df48` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x76df48` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x76df48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x76df4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x76df4c` | **CBRANCH** | `` | `(ram, 0x76df78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 277 | `0x76df50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 278 | `0x76df50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x76df50` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x76df54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 281 | `0x76df54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x76df54` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x76df58` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x76df58` | **COPY** | `(unique, 0x10000485, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 285 | `0x76df5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 286 | `0x76df5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000485, 8), (unique, 0x1000048d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x76df5c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x76df5c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x76df5c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x76df60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 291 | `0x76df64` | **INT_ADD** | `(unique, 0x10000515, 8)` | `(unique, 0x10000505, 8), (unique, 0x1000050d, 8)` | Integer addition |
| 292 | `0x76df64` | **CAST** | `(unique, 0x10000505, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 293 | `0x76df64` | **CAST** | `(unique, 0x1000050d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 294 | `0x76df64` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000515, 8)` | Type cast without changing bit representation |
| 295 | `0x76df68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 296 | `0x76df68` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x76df68` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x76df68` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x76df6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x76df6c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x76df6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x76df70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 303 | `0x76df74` | **CBRANCH** | `` | `(ram, 0x76df5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 304 | `0x76df74` | **COPY** | `(unique, 0x1000048d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 305 | `0x76df78` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x76df84` | **CALLOTHER** | `(unique, 0x10000479, 8)` | `(const, 0x10000000, 4), (const, 0x94f730440076df84, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 307 | `0x76df84` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000439, 8), (unique, 0x10000479,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 308 | `0x76df84` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x76df88` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 310 | `0x76df90` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x76df94` | **BRANCH** | `` | `(ram, 0x76df9c, 1)` | Unconditional jump to target address |
| 312 | `0x76df98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x76df98` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 314 | `0x76df98` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x76df9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4040, 1)` | Store value to memory address |
| 316 | `0x76df9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x76df9c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x76df9c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x76df9c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x76dfa0` | **INT_ADD** | `(unique, 0x10000525, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 321 | `0x76dfa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x76dfa0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000525, 8)` | Type cast without changing bit representation |
| 323 | `0x76dfa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 324 | `0x76dfac` | **CBRANCH** | `` | `(ram, 0x76dfd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x76dfcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 326 | `0x76dfcc` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 327 | `0x76dfd0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 328 | `0x76dfd0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 329 | `0x76dfd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x76dfd0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x76dfd0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1514 | 1514 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1514 | 1515 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1515 | 1540 | 25 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1516 | 1540 | 24 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1517 | 1540 | 23 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1517 | 1539 | 22 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1518 | 1539 | 21 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1518 | 1519 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1519 | 1520 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1520 | 1521 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1521 | 1522 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1522 | 1535 | 13 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1532 | 1536 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 275 | 1536 | 1261 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1523 | 1535 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 196 | 2069 | 1873 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1524 | 1529 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1529 | 1536 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1525 | 1526 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1526 | 1527 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1527 | 1528 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1528 | 1535 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1530 | 1531 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1531 | 1535 | 4 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1541 | 1495 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1541 | 1542 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1542 | 1567 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1543 | 1567 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1544 | 1567 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1544 | 1566 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1545 | 1566 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1545 | 1546 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1546 | 1547 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1547 | 1561 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1548 | 1561 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1549 | 1562 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1559 | 1563 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1559 | 1563 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1550 | 1562 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1550 | 1562 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1551 | 1556 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1556 | 1563 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1552 | 1553 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1553 | 1554 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1554 | 1555 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1555 | 1564 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1557 | 1558 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1558 | 1564 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1564 | 1565 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1561 | 1565 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 290 | 1565 | 1275 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1560 | 1560 | 0 |
| bVar13 | (register, 0x40e0, 1) | ? | — | 536 | 1470 | 934 |
| bVar13 | (register, 0x40e0, 1) | ? | — | 1470 | 1473 | 3 |
| bVar13 | (register, 0x40e0, 1) | ? | — | 1470 | 1471 | 1 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 482 | 1297 | 815 |
| uVar12 | (register, 0x4048, 8) | ? | — | 482 | 1297 | 815 |
| uVar12 | (register, 0x4048, 8) | ? | — | 466 | 1297 | 831 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 196 | 453 | 257 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 513 | 1263 | 750 |
| lVar9 | (register, 0x4040, 8) | ? | — | 513 | 2020 | 1507 |
| lVar9 | (register, 0x4040, 8) | ? | — | 465 | 1263 | 798 |
| BVar8 | (register, 0x4040, 1) | ? | — | 281 | 1901 | 1620 |
| BVar8 | (register, 0x4040, 1) | ? | — | 1899 | 1901 | 2 |
| BVar8 | (register, 0x4040, 1) | ? | — | 1900 | 1901 | 1 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 389 | 1498 | 1109 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 257 | 1452 | 1195 |
| uVar11 | (unique, 0x10000481, 4) | ? | — | 353 | 2069 | 1716 |
| uVar11 | (register, 0x4050, 4) | ? | — | 389 | 1498 | 1109 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1497 | 1498 | 1 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 257 | 1452 | 1195 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 1452 | 1453 | 1 |
| pcVar10 | (unique, 0x10000495, 8) | ? | — | 1334 | 2072 | 738 |
| pcVar10 | (unique, 0x1000049d, 8) | ? | — | 1334 | 2073 | 739 |
| pcVar10 | (register, 0x4050, 8) | ? | — | 474 | 2081 | 1607 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 73 | 80 | 7 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 358 | 2085 | 1727 |
| pGVar7 | (register, 0x4040, 8) | ? | — | 379 | 2087 | 1708 |
| pCVar6 | (unique, 0x10000485, 8) | ? | — | 1295 | 2070 | 775 |
| pCVar6 | (unique, 0x1000048d, 8) | ? | — | 1295 | 2071 | 776 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 64 | 68 | 4 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 448 | 450 | 2 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 1295 | 2026 | 731 |
| pData | (register, 0x4000, 8) | ? | — | 453 | 530 | 77 |
| file | (register, 0x4000, 8) | ? | — | 140 | 2089 | 1949 |
| OVar3 | (register, 0x4000, 4) | ? | — | 146 | 147 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 153 | 154 | 1 |
| bVar2 | (unique, 0x10000121, 1) | ? | — | 372 | 1491 | 1119 |
| bVar2 | (unique, 0x10000123, 1) | ? | — | 1491 | 1493 | 2 |
| bVar2 | (unique, 0x10000124, 1) | ? | — | 1491 | 1494 | 3 |
| bVar2 | (unique, 0x10000125, 1) | ? | — | 1491 | 1495 | 4 |
| iVar5 | (register, 0x4000, 4) | ? | — | 209 | 210 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 222 | 223 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 238 | 244 | 6 |
| this | (register, 0x4000, 8) | ? | — | 1959 | 2055 | 96 |
| lVar1 | (unique, 0x100000b4, 8) | ? | — | 45 | 587 | 542 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CText * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x76dd70 | INDIRECT@0x76dd7c, MULTIEQUAL@0x76dd84 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x76dd84 | INDIRECT@0x76dd94 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x76de1c | INDIRECT@0x76de28 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x76de44 | INDIRECT@0x76de50 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76dd70 | INDIRECT@0x76dd7c, MULTIEQUAL@0x76dd84 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76dd84 | INDIRECT@0x76dd94 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76de1c | INDIRECT@0x76de28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76de44 | INDIRECT@0x76de50 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76df48 | MULTIEQUAL@0x76df9c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76df98 | MULTIEQUAL@0x76df9c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x76df9c | INT_NOTEQUAL@0x76dfa8, INDIRECT@0x76dfd0 |
| bVar13 | (register, 0x40e0, 1) | 0x76de44 | MULTIEQUAL@0x76de44, MULTIEQUAL@0x76de44, MULTIEQUAL@0x76de44, CBRANCH@0x76df0c |
| uVar12 | (register, 0x4048, 8) | 0x76ded0 | INT_ADD@0x76ded8 |
| lVar9 | (register, 0x4040, 8) | 0x76ded0 | INT_ADD@0x76dedc, INT_ADD@0x76deec, INT_ADD@0x76def4 |
| BVar8 | (register, 0x4040, 1) | 0x76df9c | STORE@0x76df9c |
| uVar11 | (register, 0x4050, 4) | 0x76df5c | INT_ADD@0x76df60 |
| uVar11 | (register, 0x40b8, 4) | 0x76de1c | INT_ADD@0x76de38 |
| pcVar10 | (register, 0x4050, 8) | 0x76ded0 | PTRADD@0x76ded0, PTRADD@0x76dee4, CAST@0x76dee4 |
| pCVar6 | (register, 0x4048, 8) | 0x76df5c | PTRSUB@0x76df5c, PTRADD@0x76df68, PTRSUB@0x76df68 |
| bVar2 | (unique, 0x10000121, 1) | 0x76de44 | MULTIEQUAL@0x76de44, MULTIEQUAL@0x76de44, CBRANCH@0x76df44 |

### SSA Def-Use Graph

Nodes: 96 | Edges: 270

## Decompiler AST

Nodes: 693 | Edges: 692

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76dd1c | — |
| block_1 | BlockNode | B1 | 0x76dd68 | — |
| block_2 | BlockNode | B2 | 0x76dd70 | — |
| block_3 | BlockNode | B3 | 0x76dd7c | — |
| block_4 | BlockNode | B4 | 0x76dd84 | — |
| block_5 | BlockNode | B5 | 0x76ddcc | — |
| block_6 | BlockNode | B6 | 0x76dde0 | — |
| block_7 | BlockNode | B7 | 0x76ddf4 | — |
| block_8 | BlockNode | B8 | 0x76de44 | — |
| block_9 | BlockNode | B9 | 0x76de5c | — |
| block_10 | BlockNode | B10 | 0x76de8c | — |
| block_11 | BlockNode | B11 | 0x76dec4 | — |
| block_12 | BlockNode | B12 | 0x76ded0 | — |
| block_13 | BlockNode | B13 | 0x76df00 | — |
| block_14 | BlockNode | B14 | 0x76de70 | — |
| block_15 | BlockNode | B15 | 0x76df14 | — |
| block_16 | BlockNode | B16 | 0x76df48 | — |
| block_17 | BlockNode | B17 | 0x76df50 | — |
| block_18 | BlockNode | B18 | 0x76df5c | — |
| block_19 | BlockNode | B19 | 0x76df78 | — |
| block_20 | BlockNode | B20 | 0x76de14 | — |
| block_21 | BlockNode | B21 | 0x76de84 | — |
| block_22 | BlockNode | B22 | 0x76de1c | — |
| block_23 | BlockNode | B23 | 0x76df98 | — |
| block_24 | BlockNode | B24 | 0x76df9c | — |
| block_25 | BlockNode | B25 | 0x76dfb0 | — |
| block_26 | BlockNode | B26 | 0x76dfd0 | — |
| block_27 | BlockNode | B27 | 0x76de34 | — |
| stmt_0 | StmtNode | assignment | 0x76dd1c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76dd1c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | call | 0x76dd3c | 2 |
| expr_5 | ExprNode | (unique, 0x100000b4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76dd40 | 3 |
| expr_7 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x76dd40 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76dd40 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a5, 8) | — | — |
| stmt_12 | StmtNode | call | 0x76dd50 | 6 |
| expr_13 | ExprNode | None (ram, 0x331170, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x76dd50 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76dd50 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76dd50 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | call | 0x76dd5c | 10 |
| expr_21 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000168, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76dd5c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76dd5c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76dd5c | 13 |
| expr_27 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76dd5c | 14 |
| expr_29 | ExprNode | (unique, 0x10000168, 8) (const, 0x856ffd, 8) | — | — |
| stmt_30 | StmtNode | load | 0x76dd60 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76dd60 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76dd60 | 17 |
| expr_35 | ExprNode | (unique, 0x10000188, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76dd64 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x76dd64 | 19 |
| expr_39 | ExprNode | None (ram, 0x76dd70, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x76dd68 | 20 |
| expr_41 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76dd68 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76dd68 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76dd68 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | store | 0x76dd6c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76dd6c | 25 |
| expr_51 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76dd6c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76dd6c | 27 |
| expr_55 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x76dd70 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76dd70 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x76dd70 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x76dd70 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x76dd70 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76dd70 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x76dd74 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76dd74 | 35 |
| expr_71 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76dd74 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76dd74 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b0, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76dd78 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x76dd78 | 39 |
| expr_79 | ExprNode | None (ram, 0x76dd84, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x76dd7c | 40 |
| expr_81 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76dd7c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76dd7c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76dd7c | 43 |
| expr_87 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | store | 0x76dd80 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76dd80 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76dd80 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76dd80 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76dd84 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x76dd84 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x76dd84 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_102 | StmtNode | store | 0x76dd88 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x76dd88 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x58, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76dd88 | 53 |
| expr_107 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76dd88 | 54 |
| expr_109 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76dd88 | 55 |
| expr_111 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76dd88 | 56 |
| expr_113 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x76dd88 | 57 |
| expr_115 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76dd88 | 58 |
| expr_117 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b9, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | assignment | 0x76dd88 | 59 |
| expr_119 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76dd88 | 60 |
| expr_121 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x76dd88 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76dd88 | 62 |
| expr_125 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x76dd88 | 63 |
| expr_127 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76dd88 | 64 |
| expr_129 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x76dd88 | 65 |
| expr_131 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76dd88 | 66 |
| expr_133 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x76dd88 | 67 |
| expr_135 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76dd88 | 68 |
| expr_137 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | store | 0x76dd88 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | store | 0x76dd88 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | store | 0x76dd88 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x76dd88 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x76dd88 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | store | 0x76dd88 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x76dd88 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x76dd8c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76dd8c | 77 |
| expr_155 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x5c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76dd8c | 78 |
| expr_157 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76dd8c | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x76dd90 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x76dd90 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x60, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76dd90 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76dd90 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | call | 0x76dd94 | 84 |
| expr_169 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76dd94 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x62, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76dd94 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x76dd94 | 87 |
| expr_175 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x62, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76dda8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_178 | StmtNode | call | 0x76ddb0 | 89 |
| expr_179 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000160, 8), (regi... | — | — |
| stmt_180 | StmtNode | assignment | 0x76ddb0 | 90 |
| expr_181 | ExprNode | (register, 0x4010, 4) (ram, 0xcc2410, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x76ddb0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x79, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76ddb0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76ddb0 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x79, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76ddb0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000160, 8) (const, 0x8543c1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76ddbc | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_192 | StmtNode | call | 0x76ddc0 | 96 |
| expr_193 | ExprNode | (unique, 0x100004ad, 8) (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x76ddc0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x8a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x76ddc0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x76ddc0 | 99 |
| expr_199 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x8a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76ddc0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000158, 8) (const, 0x83e378, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76ddc0 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (unique, 0x100004ad, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76ddc8 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x76ddc8 | 103 |
| expr_207 | ExprNode | None (ram, 0x76df98, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | call | 0x76ddd8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x76ddd8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x92, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x76ddd8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x76ddd8 | 107 |
| expr_215 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x92, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x76dddc | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x76dddc | 109 |
| expr_219 | ExprNode | None (ram, 0x76df98, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | call | 0x76ddec | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x76ddec | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x99, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76ddec | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x76ddec | 113 |
| expr_227 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x99, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x76ddf0 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x76ddf0 | 115 |
| expr_231 | ExprNode | None (ram, 0x76df98, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x76de00 | 116 |
| expr_233 | ExprNode | (register, 0x40e0, 1) (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x76de0c | 117 |
| expr_235 | ExprNode | (unique, 0x10000125, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x76de10 | 118 |
| expr_237 | ExprNode | None (ram, 0x76de44, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x76de14 | 119 |
| expr_239 | ExprNode | (unique, 0x10000124, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x76de18 | 120 |
| expr_241 | ExprNode | None (ram, 0x76de44, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x76de1c | 121 |
| expr_243 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x76de1c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x76de1c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x76de1c | 124 |
| expr_249 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x76de1c | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | — | — |
| stmt_252 | StmtNode | call | 0x76de28 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x31d6f0, 8), (unique, 0x1000051d, 8), (unique, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x76de28 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xee, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76de28 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76de28 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xee, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x76de28 | 130 |
| expr_261 | ExprNode | (unique, 0x1000051d, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76de2c | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x76de30 | 132 |
| expr_265 | ExprNode | None (ram, 0x76df98, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x76de38 | 133 |
| expr_267 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x76de3c | 134 |
| expr_269 | ExprNode | (unique, 0x9700, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x76de40 | 135 |
| expr_271 | ExprNode | (unique, 0x1d00, 1) (unique, 0x9700, 4), (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x76de40 | 136 |
| expr_273 | ExprNode | None (ram, 0x76de1c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x76de44 | 137 |
| expr_275 | ExprNode | (register, 0x40e0, 1) (register, 0x40e0, 1), (register, 0x40e0, 1), (register... | — | — |
| stmt_276 | StmtNode | assignment | 0x76de44 | 138 |
| expr_277 | ExprNode | (unique, 0x10000121, 1) (unique, 0x10000125, 1), (unique, 0x10000121, 1), (un... | — | — |
| stmt_278 | StmtNode | assignment | 0x76de44 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x76de44 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x76de44 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)... | — | — |
| stmt_284 | StmtNode | assignment | 0x76de44 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_286 | StmtNode | call | 0x76de50 | 143 |
| expr_287 | ExprNode | None (ram, 0x31d6f0, 8), (unique, 0x100004b5, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x76de50 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x76de50 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x76de50 | 146 |
| expr_293 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xc1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76de50 | 147 |
| expr_295 | ExprNode | (unique, 0x10000481, 4) (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x76de50 | 148 |
| expr_297 | ExprNode | (unique, 0x100004b5, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76de54 | 149 |
| expr_299 | ExprNode | (register, 0x40b8, 8) (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76de58 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff5c, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x76de58 | 151 |
| expr_303 | ExprNode | None (ram, 0x76de44, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x76de5c | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_306 | StmtNode | call | 0x76de68 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_308 | StmtNode | assignment | 0x76de68 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xd1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76de68 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x76de68 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xd1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x76de68 | 157 |
| expr_315 | ExprNode | (unique, 0x10000150, 8) (const, 0x81e7f4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76de6c | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x76de6c | 159 |
| expr_319 | ExprNode | None (ram, 0x76de8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x76de70 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_322 | StmtNode | call | 0x76de7c | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (const, 0x81e... | — | — |
| stmt_324 | StmtNode | assignment | 0x76de7c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xde, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x76de7c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76de7c | 164 |
| expr_329 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xde, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76de80 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x76de80 | 166 |
| expr_333 | ExprNode | None (ram, 0x76df14, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x76de84 | 167 |
| expr_335 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x76de88 | 168 |
| expr_337 | ExprNode | None (ram, 0x76de1c, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x76de8c | 169 |
| expr_339 | ExprNode | (unique, 0x82400, 8) (unique, 0x100000cc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x76de8c | 170 |
| expr_341 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x10000481, 4), (const, 0x3, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x76de90 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (unique, 0x82400, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | store | 0x76de94 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x76de94 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1be, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x76de94 | 174 |
| expr_349 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76de94 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | call | 0x76de98 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x76de98 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1c0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76de98 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76de98 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1c0, 4) | — | — |
| stmt_360 | StmtNode | store | 0x76de9c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000248, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x76de9c | 181 |
| expr_363 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1c2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76de9c | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x76de9c | 183 |
| expr_367 | ExprNode | (unique, 0x10000248, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | call | 0x76dea4 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x76dea4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1c5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76dea4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76dea4 | 187 |
| expr_375 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1c5, 4) | — | — |
| stmt_376 | StmtNode | call | 0x76deb8 | 188 |
| expr_377 | ExprNode | None (ram, 0x3254f0, 8), (unique, 0x100004bd, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_378 | StmtNode | assignment | 0x76deb8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1cb, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76deb8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1cb, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76deb8 | 191 |
| expr_383 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1cb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76deb8 | 192 |
| expr_385 | ExprNode | (unique, 0x100004bd, 8) (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | load | 0x76debc | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x76debc | 194 |
| expr_389 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x76debc | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x76dec0 | 196 |
| expr_393 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x76dec0 | 197 |
| expr_395 | ExprNode | None (ram, 0x76df00, 1), (unique, 0x31500, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x76dec4 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x76dec8 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x76decc | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76decc | 201 |
| expr_403 | ExprNode | (unique, 0x10000495, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x76ded0 | 202 |
| expr_405 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_406 | StmtNode | load | 0x76ded0 | 203 |
| expr_407 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100004c5, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x76ded0 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (unique, 0x49100, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76ded0 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x76ded0 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x76ded0 | 207 |
| expr_415 | ExprNode | (register, 0x4050, 8) (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x76ded0 | 208 |
| expr_417 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x76ded0 | 209 |
| expr_419 | ExprNode | (unique, 0x100004c5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_420 | StmtNode | load | 0x76ded4 | 210 |
| expr_421 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x76ded4 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x76ded4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x76ded8 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | store | 0x76dedc | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x76dedc | 215 |
| expr_431 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1eb, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x76dedc | 216 |
| expr_433 | ExprNode | (unique, 0x10000339, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x76dedc | 217 |
| expr_435 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100004cd, 8), (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x76dedc | 218 |
| expr_437 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x10000339, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x76dedc | 219 |
| expr_439 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004d5, 8) | — | — |
| stmt_440 | StmtNode | load | 0x76dee0 | 220 |
| expr_441 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x76dee0 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x76dee0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000278, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x76dee4 | 223 |
| expr_447 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | load | 0x76dee4 | 224 |
| expr_449 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100004dd, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x76dee4 | 225 |
| expr_451 | ExprNode | (unique, 0x100004dd, 8) (register, 0x4050, 8) | — | — |
| stmt_452 | StmtNode | store | 0x76deec | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76deec | 227 |
| expr_455 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1fa, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x76deec | 228 |
| expr_457 | ExprNode | (unique, 0x10000359, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x76deec | 229 |
| expr_459 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100004e5, 8), (register, 0x4040, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x76deec | 230 |
| expr_461 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x10000359, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x76deec | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ed, 8) | — | — |
| stmt_464 | StmtNode | load | 0x76def0 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x76def0 | 233 |
| expr_467 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x76def0 | 234 |
| expr_469 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x76def0 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76dd1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x76dd1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x76dd3c | (unique, 0x100000b4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000b4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x76dd40 | (unique, 0x100004a5, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x100004a5, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 4 | 0x76dd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x76dd40 | (unique, 0xc200, 8) = cast((unique, 0x100004a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a5, 8) | inferred |
| 6 | 0x76dd50 | (ram, 0x331170, 8)((const, 0x1, 1)) |  | (ram, 0x331170, 8), (const, 0x1, 1) | inferred |
| 7 | 0x76dd50 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x34, 4) | inferred |
| 8 | 0x76dd50 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x34, 4) | inferred |
| 9 | 0x76dd50 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x34, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x34, 4) | inferred |
| 10 | 0x76dd5c | (ram, 0x319540, 8)((unique, 0x10000168, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000168, 8) | inferred |
| 11 | 0x76dd5c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x76dd5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3e, 4) | inferred |
| 13 | 0x76dd5c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3e, 4) | inferred |
| 14 | 0x76dd5c | (unique, 0x10000168, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000168, 8) | (const, 0x856ffd, 8) | inferred |
| 15 | 0x76dd60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 16 | 0x76dd60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x76dd60 | (unique, 0x10000188, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 18 | 0x76dd64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x76dd64 | if ((unique, 0x31600, 1)) goto (ram, 0x76dd70, 1) |  | (ram, 0x76dd70, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x76dd68 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x76dd68 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x44, 4) | inferred |
| 22 | 0x76dd68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x44, 4) | inferred |
| 23 | 0x76dd68 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x44, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x44, 4) | inferred |
| 24 | 0x76dd6c | *((unique, 0x10000198, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8) | exact |
| 25 | 0x76dd6c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x47, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x47, 4) | inferred |
| 26 | 0x76dd6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x76dd6c | (unique, 0x10000198, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 28 | 0x76dd70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 29 | 0x76dd70 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 30 | 0x76dd70 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 31 | 0x76dd70 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 32 | 0x76dd70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x76dd70 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 34 | 0x76dd74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 35 | 0x76dd74 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4c, 4) | inferred |
| 36 | 0x76dd74 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x76dd74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b0, 8), (const, 0x8, 8) | inferred |
| 38 | 0x76dd78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x76dd78 | if ((unique, 0x31600, 1)) goto (ram, 0x76dd84, 1) |  | (ram, 0x76dd84, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x76dd7c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x76dd7c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x50, 4) | inferred |
| 42 | 0x76dd7c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x50, 4) | inferred |
| 43 | 0x76dd7c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x50, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x50, 4) | inferred |
| 44 | 0x76dd80 | *((unique, 0x100001c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 8) | exact |
| 45 | 0x76dd80 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x53, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x53, 4) | inferred |
| 46 | 0x76dd80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x76dd80 | (unique, 0x100001c8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 48 | 0x76dd84 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 49 | 0x76dd84 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 50 | 0x76dd84 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 51 | 0x76dd88 | *((unique, 0x100003a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x0, 1) | exact |
| 52 | 0x76dd88 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x58, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x58, 4) | inferred |
| 53 | 0x76dd88 | (register, 0x40d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 54 | 0x76dd88 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 55 | 0x76dd88 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 56 | 0x76dd88 | (unique, 0x100003b1, 8) = ptradd((unique, 0x100003a9, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 57 | 0x76dd88 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 58 | 0x76dd88 | (unique, 0x100003c1, 8) = ptradd((unique, 0x100003b9, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x76dd88 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 60 | 0x76dd88 | (unique, 0x100003d1, 8) = ptradd((unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 61 | 0x76dd88 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 62 | 0x76dd88 | (unique, 0x100003e1, 8) = ptradd((unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 63 | 0x76dd88 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 64 | 0x76dd88 | (unique, 0x100003f1, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x76dd88 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 66 | 0x76dd88 | (unique, 0x10000401, 8) = ptradd((unique, 0x100003f9, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 67 | 0x76dd88 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 68 | 0x76dd88 | (unique, 0x10000411, 8) = ptradd((unique, 0x10000409, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 69 | 0x76dd88 | *((unique, 0x100003b1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 1) | exact |
| 70 | 0x76dd88 | *((unique, 0x100003c1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x0, 1) | exact |
| 71 | 0x76dd88 | *((unique, 0x100003d1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x0, 1) | exact |
| 72 | 0x76dd88 | *((unique, 0x100003e1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 1) | exact |
| 73 | 0x76dd88 | *((unique, 0x100003f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 1) | exact |
| 74 | 0x76dd88 | *((unique, 0x10000401, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 1) | exact |
| 75 | 0x76dd88 | *((unique, 0x10000411, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 1) | exact |
| 76 | 0x76dd8c | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 77 | 0x76dd8c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x5c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x5c, 4) | inferred |
| 78 | 0x76dd8c | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 79 | 0x76dd8c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 80 | 0x76dd90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x76dd90 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x60, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x60, 4) | inferred |
| 82 | 0x76dd90 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 83 | 0x76dd90 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 84 | 0x76dd94 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 85 | 0x76dd94 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x62, 4) | inferred |
| 86 | 0x76dd94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | inferred |
| 87 | 0x76dd94 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x62, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x62, 4) | inferred |
| 88 | 0x76dda8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 89 | 0x76ddb0 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000160, 8), (register, 0x4010, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000160, 8), ... | inferred |
| 90 | 0x76ddb0 | (register, 0x4010, 4) = int_zext((ram, 0xcc2410, 1)) | (register, 0x4010, 4) | (ram, 0xcc2410, 1) | inferred |
| 91 | 0x76ddb0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x79, 4) | inferred |
| 92 | 0x76ddb0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | inferred |
| 93 | 0x76ddb0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x79, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x79, 4) | inferred |
| 94 | 0x76ddb0 | (unique, 0x10000160, 8) = copy((const, 0x8543c1, 8)) | (unique, 0x10000160, 8) | (const, 0x8543c1, 8) | inferred |
| 95 | 0x76ddbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 96 | 0x76ddc0 | (unique, 0x100004ad, 8) = (ram, 0x32d730, 8)((unique, 0x23700, 8), (unique, 0x10000158, 8)) | (unique, 0x100004ad, 8) | (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x10000158, 8) | inferred |
| 97 | 0x76ddc0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8a, 4) | inferred |
| 98 | 0x76ddc0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8a, 4) | inferred |
| 99 | 0x76ddc0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x8a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x8a, 4) | inferred |
| 100 | 0x76ddc0 | (unique, 0x10000158, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000158, 8) | (const, 0x83e378, 8) | inferred |
| 101 | 0x76ddc0 | (register, 0x4000, 8) = cast((unique, 0x100004ad, 8)) | (register, 0x4000, 8) | (unique, 0x100004ad, 8) | inferred |
| 102 | 0x76ddc8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x76ddc8 | if ((unique, 0x31600, 1)) goto (ram, 0x76df98, 1) |  | (ram, 0x76df98, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x76ddd8 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 105 | 0x76ddd8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x92, 4) | inferred |
| 106 | 0x76ddd8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | inferred |
| 107 | 0x76ddd8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x92, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x92, 4) | inferred |
| 108 | 0x76dddc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 109 | 0x76dddc | if ((unique, 0x31300, 1)) goto (ram, 0x76df98, 1) |  | (ram, 0x76df98, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x76ddec | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 111 | 0x76ddec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x99, 4) | inferred |
| 112 | 0x76ddec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | inferred |
| 113 | 0x76ddec | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x99, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x99, 4) | inferred |
| 114 | 0x76ddf0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 115 | 0x76ddf0 | if ((unique, 0x31300, 1)) goto (ram, 0x76df98, 1) |  | (ram, 0x76df98, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x76de00 | (register, 0x40e0, 1) = copy((const, 0x1, 1)) | (register, 0x40e0, 1) | (const, 0x1, 1) | inferred |
| 117 | 0x76de0c | (unique, 0x10000125, 1) = copy((const, 0x0, 1)) | (unique, 0x10000125, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x76de10 | branch((ram, 0x76de44, 1)) |  | (ram, 0x76de44, 1) | inferred |
| 119 | 0x76de14 | (unique, 0x10000124, 1) = copy((const, 0x0, 1)) | (unique, 0x10000124, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x76de18 | branch((ram, 0x76de44, 1)) |  | (ram, 0x76de44, 1) | inferred |
| 121 | 0x76de1c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 122 | 0x76de1c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 123 | 0x76de1c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 124 | 0x76de1c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 125 | 0x76de1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 126 | 0x76de28 | (register, 0x4000, 4) = (ram, 0x31d6f0, 8)((unique, 0x1000051d, 8), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31d6f0, 8), (unique, 0x1000051d, 8), (unique, 0x23700, 8), ... | inferred |
| 127 | 0x76de28 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xee, 4) | inferred |
| 128 | 0x76de28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | inferred |
| 129 | 0x76de28 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xee, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xee, 4) | inferred |
| 130 | 0x76de28 | (unique, 0x1000051d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000051d, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x76de2c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 132 | 0x76de30 | if ((register, 0x108, 1)) goto (ram, 0x76df98, 1) |  | (ram, 0x76df98, 1), (register, 0x108, 1) | inferred |
| 133 | 0x76de38 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 134 | 0x76de3c | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 135 | 0x76de40 | (unique, 0x1d00, 1) = int_less((unique, 0x9700, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x1d00, 1) | (unique, 0x9700, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 136 | 0x76de40 | if ((unique, 0x1d00, 1)) goto (ram, 0x76de1c, 1) |  | (ram, 0x76de1c, 1), (unique, 0x1d00, 1) | inferred |
| 137 | 0x76de44 | (register, 0x40e0, 1) = phi((register, 0x40e0, 1), (register, 0x40e0, 1), (register, 0x40e0, 1), (register, 0x40e0, 1), (register, 0x40e0, 1)) | (register, 0x40e0, 1) | (register, 0x40e0, 1), (register, 0x40e0, 1), (register, 0x40e0, 1)... | inferred |
| 138 | 0x76de44 | (unique, 0x10000121, 1) = phi((unique, 0x10000125, 1), (unique, 0x10000121, 1), (unique, 0x10000121, 1), (unique, 0x10000124, 1), (unique, 0x10000123, 1)) | (unique, 0x10000121, 1) | (unique, 0x10000125, 1), (unique, 0x10000121, 1), (unique, 0x100001... | inferred |
| 139 | 0x76de44 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 140 | 0x76de44 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 141 | 0x76de44 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 142 | 0x76de44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 143 | 0x76de50 | (ram, 0x31d6f0, 8)((unique, 0x100004b5, 8), (unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x31d6f0, 8), (unique, 0x100004b5, 8), (unique, 0x23700, 8), ... | inferred |
| 144 | 0x76de50 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc1, 4) | inferred |
| 145 | 0x76de50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc1, 4) | inferred |
| 146 | 0x76de50 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xc1, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xc1, 4) | inferred |
| 147 | 0x76de50 | (unique, 0x10000481, 4) = copy((stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000481, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 148 | 0x76de50 | (unique, 0x100004b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x76de54 | (register, 0x40b8, 8) = int_zext((stack, 0xffffffffffffff5c, 4)) | (register, 0x40b8, 8) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 150 | 0x76de58 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff5c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff5c, 4), (const, 0x0, 4) | inferred |
| 151 | 0x76de58 | if ((unique, 0x31500, 1)) goto (ram, 0x76de44, 1) |  | (ram, 0x76de44, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x76de5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 153 | 0x76de68 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x10000150, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10000150, 8), ... | inferred |
| 154 | 0x76de68 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd1, 4) | inferred |
| 155 | 0x76de68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd1, 4) | inferred |
| 156 | 0x76de68 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xd1, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xd1, 4) | inferred |
| 157 | 0x76de68 | (unique, 0x10000150, 8) = copy((const, 0x81e7f4, 8)) | (unique, 0x10000150, 8) | (const, 0x81e7f4, 8) | inferred |
| 158 | 0x76de6c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 159 | 0x76de6c | if ((unique, 0x31500, 1)) goto (ram, 0x76de8c, 1) |  | (ram, 0x76de8c, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x76de70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 161 | 0x76de7c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (const, 0x81e7e0, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (const, 0x81e7e0, 8), (co... | inferred |
| 162 | 0x76de7c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xde, 4) | inferred |
| 163 | 0x76de7c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | inferred |
| 164 | 0x76de7c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xde, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xde, 4) | inferred |
| 165 | 0x76de80 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 166 | 0x76de80 | if ((unique, 0x31500, 1)) goto (ram, 0x76df14, 1) |  | (ram, 0x76df14, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x76de84 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x76de88 | branch((ram, 0x76de1c, 1)) |  | (ram, 0x76de1c, 1) | inferred |
| 169 | 0x76de8c | (unique, 0x82400, 8) = int_zext((unique, 0x100000cc, 4)) | (unique, 0x82400, 8) | (unique, 0x100000cc, 4) | inferred |
| 170 | 0x76de8c | (unique, 0x100000cc, 4) = int_right((unique, 0x10000481, 4), (const, 0x3, 8)) | (unique, 0x100000cc, 4) | (unique, 0x10000481, 4), (const, 0x3, 8) | inferred |
| 171 | 0x76de90 | (register, 0x4000, 8) = int_left((unique, 0x82400, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x82400, 8), (const, 0x4, 8) | inferred |
| 172 | 0x76de94 | *((unique, 0xc000, 8)) = (unique, 0x100000cc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cc, 4) | exact |
| 173 | 0x76de94 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1be, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1be, 4) | inferred |
| 174 | 0x76de94 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 175 | 0x76de94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x8, 8) | inferred |
| 176 | 0x76de98 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x76de98 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1c0, 4) | inferred |
| 178 | 0x76de98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4) | inferred |
| 179 | 0x76de98 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1c0, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1c0, 4) | inferred |
| 180 | 0x76de9c | *((unique, 0x10000248, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (register, 0x4000, 8) | exact |
| 181 | 0x76de9c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1c2, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1c2, 4) | inferred |
| 182 | 0x76de9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 183 | 0x76de9c | (unique, 0x10000248, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 184 | 0x76dea4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b8, 8) | inferred |
| 185 | 0x76dea4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1c5, 4) | inferred |
| 186 | 0x76dea4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4) | inferred |
| 187 | 0x76dea4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1c5, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1c5, 4) | inferred |
| 188 | 0x76deb8 | (ram, 0x3254f0, 8)((unique, 0x100004bd, 8), (register, 0x4000, 8), (unique, 0x10000481, 4)) |  | (ram, 0x3254f0, 8), (unique, 0x100004bd, 8), (register, 0x4000, 8),... | inferred |
| 189 | 0x76deb8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1cb, 4) | inferred |
| 190 | 0x76deb8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1cb, 4) | inferred |
| 191 | 0x76deb8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1cb, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1cb, 4) | inferred |
| 192 | 0x76deb8 | (unique, 0x100004bd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8) | inferred |
| 193 | 0x76debc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x76debc | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 195 | 0x76debc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 196 | 0x76dec0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 197 | 0x76dec0 | if ((unique, 0x31500, 1)) goto (ram, 0x76df00, 1) |  | (ram, 0x76df00, 1), (unique, 0x31500, 1) | inferred |
| 198 | 0x76dec4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 199 | 0x76dec8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x76decc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 201 | 0x76decc | (unique, 0x10000495, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000495, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x76ded0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 203 | 0x76ded0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100004c5, 8) | exact |
| 204 | 0x76ded0 | (register, 0x4058, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4058, 8) | (unique, 0x49100, 4) | inferred |
| 205 | 0x76ded0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x76ded0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x76ded0 | (register, 0x4050, 8) = phi((unique, 0x10000495, 8), (unique, 0x1000049d, 8)) | (register, 0x4050, 8) | (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | inferred |
| 208 | 0x76ded0 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 209 | 0x76ded0 | (unique, 0x100004c5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004c5, 8) | (unique, 0xcb00, 8) | inferred |
| 210 | 0x76ded4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 211 | 0x76ded4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 212 | 0x76ded4 | (unique, 0x10000268, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 213 | 0x76ded8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 214 | 0x76dedc | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 215 | 0x76dedc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1eb, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1eb, 4) | inferred |
| 216 | 0x76dedc | (unique, 0x10000339, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 217 | 0x76dedc | (unique, 0x100004d5, 8) = (unique, 0x100004cd, 8) + (register, 0x4040, 8) | (unique, 0x100004d5, 8) | (unique, 0x100004cd, 8), (register, 0x4040, 8) | exact |
| 218 | 0x76dedc | (unique, 0x100004cd, 8) = cast((unique, 0x10000339, 8)) | (unique, 0x100004cd, 8) | (unique, 0x10000339, 8) | inferred |
| 219 | 0x76dedc | (unique, 0xe300, 8) = cast((unique, 0x100004d5, 8)) | (unique, 0xe300, 8) | (unique, 0x100004d5, 8) | inferred |
| 220 | 0x76dee0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 221 | 0x76dee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 222 | 0x76dee0 | (unique, 0x10000278, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 223 | 0x76dee4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 224 | 0x76dee4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100004dd, 8) | exact |
| 225 | 0x76dee4 | (unique, 0x100004dd, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004dd, 8) | (register, 0x4050, 8) | inferred |
| 226 | 0x76deec | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 227 | 0x76deec | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1fa, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1fa, 4) | inferred |
| 228 | 0x76deec | (unique, 0x10000359, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000359, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 229 | 0x76deec | (unique, 0x100004ed, 8) = (unique, 0x100004e5, 8) + (register, 0x4040, 8) | (unique, 0x100004ed, 8) | (unique, 0x100004e5, 8), (register, 0x4040, 8) | exact |
| 230 | 0x76deec | (unique, 0x100004e5, 8) = cast((unique, 0x10000359, 8)) | (unique, 0x100004e5, 8) | (unique, 0x10000359, 8) | inferred |
| 231 | 0x76deec | (unique, 0xc000, 8) = cast((unique, 0x100004ed, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ed, 8) | inferred |
| 232 | 0x76def0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x76def0 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 234 | 0x76def0 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 235 | 0x76def0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 236 | 0x76def4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 237 | 0x76def8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 238 | 0x76defc | if ((register, 0x105, 1)) goto (ram, 0x76ded0, 1) |  | (ram, 0x76ded0, 1), (register, 0x105, 1) | inferred |
| 239 | 0x76defc | (unique, 0x1000049d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000049d, 8) | (register, 0x4050, 8) | inferred |
| 240 | 0x76df00 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 241 | 0x76df04 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x76df04 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x212, 4) | inferred |
| 243 | 0x76df04 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x212, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x212, 4) | inferred |
| 244 | 0x76df04 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x212, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x212, 4) | inferred |
| 245 | 0x76df08 | (unique, 0x10000123, 1) = copy((const, 0x1, 1)) | (unique, 0x10000123, 1) | (const, 0x1, 1) | inferred |
| 246 | 0x76df0c | if ((register, 0x40e0, 1)) goto (ram, 0x76de44, 1) |  | (ram, 0x76de44, 1), (register, 0x40e0, 1) | inferred |
| 247 | 0x76df14 | (unique, 0x100000ea, 4) = int_right((unique, 0x10000481, 4), (const, 0x1, 8)) | (unique, 0x100000ea, 4) | (unique, 0x10000481, 4), (const, 0x1, 8) | inferred |
| 248 | 0x76df18 | (unique, 0x24300, 4) = int_and((unique, 0x10000481, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x10000481, 4), (const, 0xfffffffe, 4) | inferred |
| 249 | 0x76df18 | (register, 0x4000, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4000, 8) | (unique, 0x24300, 4) | inferred |
| 250 | 0x76df1c | *((unique, 0xc000, 8)) = (unique, 0x100000ea, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ea, 4) | exact |
| 251 | 0x76df1c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x164, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x164, 4) | inferred |
| 252 | 0x76df1c | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 253 | 0x76df1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 254 | 0x76df20 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 255 | 0x76df20 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x166, 4) | inferred |
| 256 | 0x76df20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x166, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x166, 4) | inferred |
| 257 | 0x76df20 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x166, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x166, 4) | inferred |
| 258 | 0x76df34 | *((unique, 0x100002a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (register, 0x4000, 8) | exact |
| 259 | 0x76df34 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x16c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x16c, 4) | inferred |
| 260 | 0x76df34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 261 | 0x76df34 | (unique, 0x100002a8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 262 | 0x76df38 | (ram, 0x3254f0, 8)((unique, 0x100004f5, 8), (unique, 0x100004fd, 8), (unique, 0x10000481, 4)) |  | (ram, 0x3254f0, 8), (unique, 0x100004f5, 8), (unique, 0x100004fd, 8... | inferred |
| 263 | 0x76df38 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x16e, 4) | inferred |
| 264 | 0x76df38 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16e, 4) | inferred |
| 265 | 0x76df38 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x16e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x16e, 4) | inferred |
| 266 | 0x76df38 | (unique, 0x100004f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8) | inferred |
| 267 | 0x76df38 | (unique, 0x100004fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8) | inferred |
| 268 | 0x76df40 | (register, 0x40e0, 1) = copy((const, 0x0, 1)) | (register, 0x40e0, 1) | (const, 0x0, 1) | inferred |
| 269 | 0x76df44 | if ((unique, 0x10000121, 1)) goto (ram, 0x76de14, 1) |  | (ram, 0x76de14, 1), (unique, 0x10000121, 1) | inferred |
| 270 | 0x76df48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x76df48 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 272 | 0x76df48 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 273 | 0x76df48 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 274 | 0x76df48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b0, 8), (const, 0x8, 8) | inferred |
| 275 | 0x76df4c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 276 | 0x76df4c | if ((unique, 0x31500, 1)) goto (ram, 0x76df78, 1) |  | (ram, 0x76df78, 1), (unique, 0x31500, 1) | inferred |
| 277 | 0x76df50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 278 | 0x76df50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 279 | 0x76df50 | (unique, 0x100002c8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 280 | 0x76df54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 281 | 0x76df54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 282 | 0x76df54 | (unique, 0x100002d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 283 | 0x76df58 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x76df58 | (unique, 0x10000485, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000485, 8) | (register, 0x4048, 8) | inferred |
| 285 | 0x76df5c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 286 | 0x76df5c | (register, 0x4048, 8) = phi((unique, 0x10000485, 8), (unique, 0x1000048d, 8)) | (register, 0x4048, 8) | (unique, 0x10000485, 8), (unique, 0x1000048d, 8) | inferred |
| 287 | 0x76df5c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 288 | 0x76df5c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 289 | 0x76df5c | (unique, 0x10000381, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 290 | 0x76df60 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 291 | 0x76df64 | (unique, 0x10000515, 8) = (unique, 0x10000505, 8) + (unique, 0x1000050d, 8) | (unique, 0x10000515, 8) | (unique, 0x10000505, 8), (unique, 0x1000050d, 8) | exact |
| 292 | 0x76df64 | (unique, 0x10000505, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000505, 8) | (register, 0x4058, 8) | inferred |
| 293 | 0x76df64 | (unique, 0x1000050d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000050d, 8) | (register, 0x4040, 8) | inferred |
| 294 | 0x76df64 | (unique, 0x24100, 8) = cast((unique, 0x10000515, 8)) | (unique, 0x24100, 8) | (unique, 0x10000515, 8) | inferred |
| 295 | 0x76df68 | *((unique, 0x10000389, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x24100, 8) | exact |
| 296 | 0x76df68 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x193, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x193, 4) | inferred |
| 297 | 0x76df68 | (unique, 0x10000389, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 298 | 0x76df68 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 299 | 0x76df6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x76df6c | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 301 | 0x76df6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 302 | 0x76df70 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 303 | 0x76df74 | if ((register, 0x105, 1)) goto (ram, 0x76df5c, 1) |  | (ram, 0x76df5c, 1), (register, 0x105, 1) | inferred |
| 304 | 0x76df74 | (unique, 0x1000048d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000048d, 8) | (register, 0x4048, 8) | inferred |
| 305 | 0x76df78 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 306 | 0x76df84 | (unique, 0x10000479, 8) = (const, 0x10000000, 4)((const, 0x94f730440076df84, 8)) | (unique, 0x10000479, 8) | (const, 0x10000000, 4), (const, 0x94f730440076df84, 8) | inferred |
| 307 | 0x76df84 | (const, 0x10000003, 4)((unique, 0x10000439, 8), (unique, 0x10000479, 8), (const, 0x7, 4)) |  | (const, 0x10000003, 4), (unique, 0x10000439, 8), (unique, 0x1000047... | inferred |
| 308 | 0x76df84 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x813, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x813, 4) | inferred |
| 309 | 0x76df88 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 310 | 0x76df90 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 311 | 0x76df94 | branch((ram, 0x76df9c, 1)) |  | (ram, 0x76df9c, 1) | inferred |
| 312 | 0x76df98 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 313 | 0x76df98 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 314 | 0x76df98 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 315 | 0x76df9c | *((register, 0x40d0, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4040, 1) | exact |
| 316 | 0x76df9c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 317 | 0x76df9c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 318 | 0x76df9c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x119, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x119, 4) | inferred |
| 319 | 0x76df9c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 320 | 0x76dfa0 | (unique, 0x10000525, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x10000525, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 321 | 0x76dfa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x76dfa0 | (unique, 0xc200, 8) = cast((unique, 0x10000525, 8)) | (unique, 0xc200, 8) | (unique, 0x10000525, 8) | inferred |
| 323 | 0x76dfa8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 324 | 0x76dfac | if ((register, 0x108, 1)) goto (ram, 0x76dfd0, 1) |  | (ram, 0x76dfd0, 1), (register, 0x108, 1) | inferred |
| 325 | 0x76dfcc | return  |  | (const, 0x0, 8) | inferred |
| 326 | 0x76dfcc | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 327 | 0x76dfd0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 328 | 0x76dfd0 | return  |  | (const, 0x1, 4) | inferred |
| 329 | 0x76dfd0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x157, 4) | inferred |
| 330 | 0x76dfd0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x157, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x157, 4) | inferred |
| 331 | 0x76dfd0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x76dd1c\n0x76dd64"]
    BB1["Block 1\n0x76dd68\n0x76dd6c"]
    BB2["Block 2\n0x76dd70\n0x76dd78"]
    BB3["Block 3\n0x76dd7c\n0x76dd80"]
    BB4["Block 4\n0x76dd84\n0x76ddc8"]
    BB5["Block 5\n0x76ddcc\n0x76dddc"]
    BB6["Block 6\n0x76dde0\n0x76ddf0"]
    BB7["Block 7\n0x76ddf4\n0x76de10"]
    BB8["Block 8\n0x76de44\n0x76de58"]
    BB9["Block 9\n0x76de5c\n0x76de6c"]
    BB10["Block 10\n0x76de8c\n0x76dec0"]
    BB11["Block 11\n0x76dec4\n0x76decc"]
    BB12["Block 12\n0x76ded0\n0x76defc"]
    BB13["Block 13\n0x76df00\n0x76df0c"]
    BB14["Block 14\n0x76de70\n0x76de80"]
    BB15["Block 15\n0x76df14\n0x76df44"]
    BB16["Block 16\n0x76df48\n0x76df4c"]
    BB17["Block 17\n0x76df50\n0x76df58"]
    BB18["Block 18\n0x76df5c\n0x76df74"]
    BB19["Block 19\n0x76df78\n0x76df94"]
    BB20["Block 20\n0x76de14\n0x76de18"]
    BB21["Block 21\n0x76de84\n0x76de88"]
    BB22["Block 22\n0x76de1c\n0x76de30"]
    BB23["Block 23\n0x76df98\n0x76df98"]
    BB24["Block 24\n0x76df9c\n0x76dfac"]
    BB25["Block 25\n0x76dfb0\n0x76dfcc"]
    BB26["Block 26\n0x76dfd0\n0x76dfd0"]
    BB27["Block 27\n0x76de34\n0x76de40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB23
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB23
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB8
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"fallthrough"| BB8
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB8
    BB27 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76dd1c | 0x76dd64 | 0 | 2 |
| 1 | 0x76dd68 | 0x76dd6c | 1 | 1 |
| 2 | 0x76dd70 | 0x76dd78 | 2 | 2 |
| 3 | 0x76dd7c | 0x76dd80 | 1 | 1 |
| 4 | 0x76dd84 | 0x76ddc8 | 2 | 2 |
| 5 | 0x76ddcc | 0x76dddc | 1 | 2 |
| 6 | 0x76dde0 | 0x76ddf0 | 1 | 2 |
| 7 | 0x76ddf4 | 0x76de10 | 1 | 1 |
| 8 | 0x76de44 | 0x76de58 | 5 | 2 |
| 9 | 0x76de5c | 0x76de6c | 1 | 2 |
| 10 | 0x76de8c | 0x76dec0 | 1 | 2 |
| 11 | 0x76dec4 | 0x76decc | 1 | 1 |
| 12 | 0x76ded0 | 0x76defc | 2 | 2 |
| 13 | 0x76df00 | 0x76df0c | 2 | 2 |
| 14 | 0x76de70 | 0x76de80 | 1 | 2 |
| 15 | 0x76df14 | 0x76df44 | 1 | 2 |
| 16 | 0x76df48 | 0x76df4c | 2 | 2 |
| 17 | 0x76df50 | 0x76df58 | 1 | 1 |
| 18 | 0x76df5c | 0x76df74 | 2 | 2 |
| 19 | 0x76df78 | 0x76df94 | 2 | 1 |
| 20 | 0x76de14 | 0x76de18 | 1 | 1 |
| 21 | 0x76de84 | 0x76de88 | 1 | 1 |
| 22 | 0x76de1c | 0x76de30 | 2 | 2 |
| 23 | 0x76df98 | 0x76df98 | 4 | 1 |
| 24 | 0x76df9c | 0x76dfac | 2 | 2 |
| 25 | 0x76dfb0 | 0x76dfcc | 1 | 0 |
| 26 | 0x76dfd0 | 0x76dfd0 | 1 | 0 |
| 27 | 0x76de34 | 0x76de40 | 1 | 2 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x76dd1c\n0x76dd67"]
    BB1["Block 1\n0x76dd68\n0x76dd6f"]
    BB2["Block 2\n0x76dd70\n0x76dd7b"]
    BB3["Block 3\n0x76dd7c\n0x76dd83"]
    BB4["Block 4\n0x76dd84\n0x76ddaf"]
    BB5["Block 5\n0x76ddb0\n0x76ddcb"]
    BB6["Block 6\n0x76ddcc\n0x76dddf"]
    BB7["Block 7\n0x76dde0\n0x76ddf3"]
    BB8["Block 8\n0x76ddf4\n0x76de13"]
    BB9["Block 9\n0x76de14\n0x76de1b"]
    BB10["Block 10\n0x76de1c\n0x76de33"]
    BB11["Block 11\n0x76de34\n0x76de43"]
    BB12["Block 12\n0x76de44\n0x76de5b"]
    BB13["Block 13\n0x76de5c\n0x76de6f"]
    BB14["Block 14\n0x76de70\n0x76de83"]
    BB15["Block 15\n0x76de84\n0x76de8b"]
    BB16["Block 16\n0x76de8c\n0x76dec3"]
    BB17["Block 17\n0x76dec4\n0x76decf"]
    BB18["Block 18\n0x76ded0\n0x76deff"]
    BB19["Block 19\n0x76df00\n0x76df0f"]
    BB20["Block 20\n0x76df10\n0x76df13"]
    BB21["Block 21\n0x76df14\n0x76df47"]
    BB22["Block 22\n0x76df48\n0x76df4f"]
    BB23["Block 23\n0x76df50\n0x76df5b"]
    BB24["Block 24\n0x76df5c\n0x76df77"]
    BB25["Block 25\n0x76df78\n0x76df97"]
    BB26["Block 26\n0x76df98\n0x76df9b"]
    BB27["Block 27\n0x76df9c\n0x76dfaf"]
    BB28["Block 28\n0x76dfb0\n0x76dfcf"]
    BB29["Block 29\n0x76dfd0\n0x76dfd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB10
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"CONDITIONAL JUMP"| BB9
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76dd1c | 0x76dd67 | 19 |
| 1 | 0x76dd68 | 0x76dd6f | 2 |
| 2 | 0x76dd70 | 0x76dd7b | 3 |
| 3 | 0x76dd7c | 0x76dd83 | 2 |
| 4 | 0x76dd84 | 0x76ddaf | 11 |
| 5 | 0x76ddb0 | 0x76ddcb | 7 |
| 6 | 0x76ddcc | 0x76dddf | 5 |
| 7 | 0x76dde0 | 0x76ddf3 | 5 |
| 8 | 0x76ddf4 | 0x76de13 | 8 |
| 9 | 0x76de14 | 0x76de1b | 2 |
| 10 | 0x76de1c | 0x76de33 | 6 |
| 11 | 0x76de34 | 0x76de43 | 4 |
| 12 | 0x76de44 | 0x76de5b | 6 |
| 13 | 0x76de5c | 0x76de6f | 5 |
| 14 | 0x76de70 | 0x76de83 | 5 |
| 15 | 0x76de84 | 0x76de8b | 2 |
| 16 | 0x76de8c | 0x76dec3 | 14 |
| 17 | 0x76dec4 | 0x76decf | 3 |
| 18 | 0x76ded0 | 0x76deff | 12 |
| 19 | 0x76df00 | 0x76df0f | 4 |
| 20 | 0x76df10 | 0x76df13 | 1 |
| 21 | 0x76df14 | 0x76df47 | 13 |
| 22 | 0x76df48 | 0x76df4f | 2 |
| 23 | 0x76df50 | 0x76df5b | 3 |
| 24 | 0x76df5c | 0x76df77 | 7 |
| 25 | 0x76df78 | 0x76df97 | 8 |
| 26 | 0x76df98 | 0x76df9b | 1 |
| 27 | 0x76df9c | 0x76dfaf | 5 |
| 28 | 0x76dfb0 | 0x76dfcf | 8 |
| 29 | 0x76dfd0 | 0x76dfd3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 9 | 14 |
| 14 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 15 | 20 |
| 14 | 21 |
| 21 | 22 |
| 4 | 23 |
| 4 | 24 |
| 24 | 25 |
| 24 | 26 |
| 22 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x331170, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100003a1, 8) |
| global_write | addr: (unique, 0x100003b1, 8) |
| global_write | addr: (unique, 0x100003c1, 8) |
| global_write | addr: (unique, 0x100003d1, 8) |
| global_write | addr: (unique, 0x100003e1, 8) |
| global_write | addr: (unique, 0x100003f1, 8) |
| global_write | addr: (unique, 0x10000401, 8) |
| global_write | addr: (unique, 0x10000411, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000248, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadMissionPackText["LoadMissionPackText"]
    Load_caller["Load"]
    Load_caller --> LoadMissionPackText
    None_callee[""]
    LoadMissionPackText -->|"call"| None_callee
    ClearAllMessagesDisplayedByGame_callee["ClearAllMessagesDisplayedByGame"]
    LoadMissionPackText -->|"call"| ClearAllMessagesDisplayedByGame_callee
    SetDir_callee["SetDir"]
    LoadMissionPackText -->|"call"| SetDir_callee
    operator_delete___callee["operator.delete[]"]
    LoadMissionPackText -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    LoadMissionPackText -->|"call"| operator_delete___callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    LoadMissionPackText -->|"call"| SetDirMyDocuments_callee
    sprintf_callee["sprintf"]
    LoadMissionPackText -->|"call"| sprintf_callee
    OpenFile_callee["OpenFile"]
    LoadMissionPackText -->|"call"| OpenFile_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadMissionPackText -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadMissionPackText -->|"call"| OS_FileRead_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionPackText -->|"call"| ReadBytes_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionPackText -->|"call"| ReadBytes_callee
    strncmp_callee["strncmp"]
    LoadMissionPackText -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadMissionPackText -->|"call"| strncmp_callee
    operator_new___callee["operator.new[]"]
    LoadMissionPackText -->|"call"| operator_new___callee
    malloc_callee["malloc"]
    LoadMissionPackText -->|"call"| malloc_callee
    Read_old_callee["Read_old"]
    LoadMissionPackText -->|"call"| Read_old_callee
    free_callee["free"]
    LoadMissionPackText -->|"call"| free_callee
    operator_new___callee["operator.new[]"]
    LoadMissionPackText -->|"call"| operator_new___callee
    Read_old_callee["Read_old"]
    LoadMissionPackText -->|"call"| Read_old_callee
    None_callee[""]
    LoadMissionPackText -->|"call"| None_callee
    None_callee[""]
    LoadMissionPackText -->|"call"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadMissionPackText -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CText` | `0x76d5f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x76dd3c` | No | No |  |
| `ClearAllMessagesDisplayedByGame` | `CMessages` | `0x331170` | `0x76dd50` | No | Yes | ClearAllMessagesDisplayedByGame |
| `SetDir` | `CFileMgr` | `0x319540` | `0x76dd5c` | No | Yes | SetDir |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76dd68` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x76dd7c` | No | Yes | operator.delete[] |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x76dd94` | No | Yes | SetDirMyDocuments |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x76ddb0` | No | Yes | sprintf |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x76ddc0` | No | Yes | OpenFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x76ddd8` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x76ddec` | No | Yes | OS_FileRead |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76de28` | No | Yes | ReadBytes |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x76de50` | No | Yes | ReadBytes |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x76de68` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x76de7c` | No | Yes | strncmp |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x76de98` | No | Yes | operator.new[] |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x76dea4` | No | Yes | malloc |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76deb8` | No | Yes | Read_old |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x76df04` | No | Yes | free |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x76df20` | No | Yes | operator.new[] |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76df38` | No | Yes | Read_old |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x76df84` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x76df84` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x76dfd0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884838` | — | — | INDIRECTION | No | Yes |
| `0x9024c8` | — | — | DATA | No | Yes |
| `0x76dab8` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |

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

