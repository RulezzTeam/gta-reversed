# Function: `PopulateSlotInfo`

> **Qualified Name:** `C_PcSave::PopulateSlotInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d44e8` |
| **Signature** | `void PopulateSlotInfo(C_PcSave * this)` |
| **Return Type** | `void` |
| **Namespace** | `C_PcSave` |
| **Class** | `C_PcSave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x6d44e8` .. `0x6d4707` |

## Function Metadata

**Comment:**

PCSave.cpp:191
DWARF DIE: e63dae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PopulateSlotInfo(C_PcSave * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d44e8
 * Qualified namespace: C_PcSave
 * Class / struct (namespace): C_PcSave
 * Signature: void PopulateSlotInfo(C_PcSave * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GenerateGameFilename @ 0x6d444c | C_PcSave
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: GetSavedVersionNumber @ 0x3191b0 | CGenericGameStorage
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: GxtCharToAscii @ 0x31d890 | (global)
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: CheckDataNotCorrupt @ 0x323240 | CGenericGameStorage
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: char * | char
 * TYPE: GxtChar[260] * | GxtChar[260
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: C_PcSave * | C_PcSave
 * TYPE: GxtChar * | GxtChar
 * TYPE: Char * | Char
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: uint32[108] | uint32[108
 */

/* PCSave.cpp:191
   DWARF DIE: e63dae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PopulateSlotInfo(C_PcSave * this) */

void __thiscall C_PcSave::PopulateSlotInfo(C_PcSave *this)

{
  long lVar1;
  int SlotIndex;
  bool bVar2;
  uint32 uVar3;
  int iVar4;
  uint uVar5;
  OSFile file;
  Char *Ident;
  GxtChar *pGVar6;
  C_PcSave *extraout_x0;
  long lVar7;
  GxtChar (*pNewString) [260];
  char *__s1;
  undefined8 uVar8;
  undefined8 uVar9;
  uint32 local_350 [108];
  undefined1[16] local_1a0;
  undefined8 uStack_198;
  undefined1[16] local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  char acStack_16c [260];
  long local_68;
  
                    /* Unresolved local var: char[260] FileToOpen@[DW_OP_breg31(sp): +500]
                       Unresolved local var: GxtChar[24] MissionKeyUnicode@[DW_OP_breg31(sp): +448]
                       Unresolved local var: bool FileDataNotCorrupt@[???]
                       Unresolved local var: u_native FileHandle@[???]
                       Unresolved local var: int SlotIndex@[???]
                       Unresolved local var: char * MissionKeyAscii@[???]
                       Unresolved local var: GxtChar * MissionText@[???]
                       Unresolved local var: GxtChar * TempCorruptedMessage@[???]
                       Unresolved local var: char * TextPointer@[???]
                       Unresolved local var: char[70] SlotTimeAndDateString@[???]
                       Unresolved local var: char * TempSaveDateMonth@[???] */
  lVar1 = tpidr_el0;
  pNewString = CGenericGameStorage::ms_SlotFileName;
  local_68 = *(long *)(lVar1 + 0x28);
  PcSaveHelper.ErrorCode = 0;
  CGenericGameStorage::ms_Slots[8] = 1;
  CGenericGameStorage::ms_SlotFileName[0][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[0][0] = 0;
  CGenericGameStorage::ms_SlotFileName[1][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[1][0] = 0;
  CGenericGameStorage::ms_SlotFileName[2][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[2][0] = 0;
  CGenericGameStorage::ms_SlotFileName[3][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[3][0] = 0;
  CGenericGameStorage::ms_SlotFileName[4][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[4][0] = 0;
  CGenericGameStorage::ms_SlotFileName[5][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[5][0] = 0;
  CGenericGameStorage::ms_SlotFileName[6][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[6][0] = 0;
  CGenericGameStorage::ms_Slots[2] = 1;
  CGenericGameStorage::ms_Slots[3] = 1;
  CGenericGameStorage::ms_Slots[0] = 1;
  CGenericGameStorage::ms_Slots[1] = 1;
  CGenericGameStorage::ms_Slots[6] = 1;
  CGenericGameStorage::ms_Slots[7] = 1;
  CGenericGameStorage::ms_Slots[4] = 1;
  CGenericGameStorage::ms_Slots[5] = 1;
  CGenericGameStorage::ms_SlotFileName[7][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[7][0] = 0;
  CGenericGameStorage::ms_SlotFileName[8][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[8][0] = 0;
  lVar7 = 0;
  __s1 = (char *)((ulong)local_350 | 4);
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CSimpleVariablesSaveStructure slotData@[???]
                       Unresolved local var: char[5] tag@[???] */
    SlotIndex = (int)lVar7;
    GenerateGameFilename(this,SlotIndex,acStack_16c);
    CFileMgr::SetDirMyDocuments();
    file = (OSFile)CFileMgr::OpenFile(acStack_16c,"rb");
    this = (C_PcSave *)0x0;
    if (file != (OSFile)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int m_currentSlotVersionNumber@[???] */
      CFileMgr::Seek((u_native)file,5,0);
                    /* Begin: inline int32 ReadEndian<CSimpleVariablesSaveStructure>(u_native id,
                       CSimpleVariablesSaveStructure * pData, int32 count) */
      OS_FileRead(file,local_350,0x1ac);
      uVar3 = CGenericGameStorage::GetSavedVersionNumber(local_350[0]);
      if ((1 < (int)uVar3) && (iVar4 = strncmp(__s1,TopLineEmptyFile,0x1a), iVar4 != 0)) {
        uStack_188 = *(undefined8 *)(__s1 + 0x18);
        local_190 = *(undefined8 *)(__s1 + 0x10);
        uStack_178 = *(undefined8 *)(__s1 + 0x28);
        uStack_180 = *(undefined8 *)(__s1 + 0x20);
        uStack_198 = *(undefined8 *)(__s1 + 8);
        local_1a0 = *(undefined8 *)__s1;
        CGenericGameStorage::ms_Slots[lVar7] = 0;
        Ident = GxtCharToAscii((GxtChar *)&local_1a0,'\0');
        pGVar6 = CText::Get(&TheText,(char *)Ident);
        uVar8 = *(undefined8 *)(pGVar6 + 0x10);
        *(undefined8 *)(*pNewString + 0x14) = *(undefined8 *)(pGVar6 + 0x14);
        *(undefined8 *)(*pNewString + 0x10) = uVar8;
        uVar8 = *(undefined8 *)(pGVar6 + 8);
        *(undefined8 *)(*pNewString + 0xc) = *(undefined8 *)(pGVar6 + 0xc);
        *(undefined8 *)(*pNewString + 8) = uVar8;
        uVar9 = *(undefined8 *)(pGVar6 + 4);
        uVar8 = *(undefined8 *)pGVar6;
        (*pNewString)[0x18] = 0;
        *(undefined8 *)(*pNewString + 4) = uVar9;
        *(undefined8 *)*pNewString = uVar8;
      }
      uVar5 = CFileMgr::CloseFile((u_native)file);
      this = (C_PcSave *)(ulong)uVar5;
    }
    if (CGenericGameStorage::ms_Slots[lVar7] == 0) {
      bVar2 = CGenericGameStorage::CheckDataNotCorrupt(SlotIndex,acStack_16c);
      this = (C_PcSave *)(ulong)bVar2;
      if (!bVar2) {
        pGVar6 = CText::Get(&TheText,"FEC_SLC");
        CMessages::InsertNumberInString(pGVar6,SlotIndex + 1,-1,-1,-1,-1,-1,*pNewString);
        this = extraout_x0;
      }
    }
    lVar7 = lVar7 + 1;
    pNewString = pNewString + 1;
  } while (lVar7 != 9);
  CFileMgr::SetDir("");
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4508` | **CALLOTHER** | `(unique, 0x10000087, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6d4520` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd994ac, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d452c` | **INT_ADD** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x6d452c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6d452c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 5 | `0x6d4540` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6d4548` | **COPY** | `(ram, 0xd994a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x6d454c` | **COPY** | `(ram, 0xd994ac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x6d4550` | **COPY** | `(ram, 0xd9a900, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 9 | `0x6d4554` | **COPY** | `(ram, 0xd996b4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x6d4558` | **COPY** | `(ram, 0xd9a98c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11 | `0x6d455c` | **COPY** | `(ram, 0xd998bc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x6d4560` | **COPY** | `(ram, 0xd9aa18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x6d4564` | **COPY** | `(ram, 0xd99ac4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x6d4568` | **COPY** | `(ram, 0xd9aaa4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 15 | `0x6d456c` | **COPY** | `(ram, 0xd99ccc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x6d4570` | **COPY** | `(ram, 0xd9ab30, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 17 | `0x6d4574` | **COPY** | `(ram, 0xd99ed4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 18 | `0x6d4578` | **COPY** | `(ram, 0xd9abbc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 19 | `0x6d457c` | **COPY** | `(ram, 0xd9a0dc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 20 | `0x6d4580` | **COPY** | `(ram, 0xd9ac48, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 21 | `0x6d4584` | **PIECE** | `(ram, 0xd99490, 8)` | `(ram, 0xd99494, 4), (ram, 0xd99490, 4)` | Concatenate two values into a larger one |
| 22 | `0x6d4584` | **COPY** | `(ram, 0xd99490, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x6d4584` | **COPY** | `(ram, 0xd99494, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x6d4584` | **PIECE** | `(ram, 0xd99488, 8)` | `(ram, 0xd9948c, 4), (ram, 0xd99488, 4)` | Concatenate two values into a larger one |
| 25 | `0x6d4584` | **COPY** | `(ram, 0xd99488, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x6d4584` | **COPY** | `(ram, 0xd9948c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x6d4584` | **PIECE** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a4, 4), (ram, 0xd994a0, 4)` | Concatenate two values into a larger one |
| 28 | `0x6d4584` | **COPY** | `(ram, 0xd994a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x6d4584` | **COPY** | `(ram, 0xd994a4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x6d4584` | **PIECE** | `(ram, 0xd99498, 8)` | `(ram, 0xd9949c, 4), (ram, 0xd99498, 4)` | Concatenate two values into a larger one |
| 31 | `0x6d4584` | **COPY** | `(ram, 0xd99498, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x6d4584` | **COPY** | `(ram, 0xd9949c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x6d4588` | **COPY** | `(ram, 0xd9a2e4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 34 | `0x6d458c` | **COPY** | `(ram, 0xd9acd4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 35 | `0x6d4590` | **COPY** | `(ram, 0xd9a4ec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 36 | `0x6d4594` | **COPY** | `(ram, 0xd9ad60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 37 | `0x6d45a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d45ac` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x6d45b8` | **INT_OR** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x4, 8)` | Bitwise OR |
| 40 | `0x6d45b8` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x6d45b8` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 42 | `0x6d45bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6d45bc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6d45bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6d45bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6d45bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6d45bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6d45bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6d45bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6d45bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6d45bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6d45bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (ram, 0xd99488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (ram, 0xd99490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (ram, 0xd99498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (ram, 0xd994a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (ram, 0xd994a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (ram, 0xd994ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (ram, 0xd996b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (ram, 0xd998bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (ram, 0xd9a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6d45bc` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6d45bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d45c4` | **CALL** | `` | `(ram, 0x6d444c, 8), (register, 0x4000, 8), (unique, 0x10000107, 4), (...` | Direct function call |
| 79 | `0x6d45c4` | **SUBPIECE** | `(unique, 0x10000107, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x6d45c4` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d45c4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6d45c4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6d45c4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d45c4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d45c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6d45c4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6d45c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6d45c4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6d45c8` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 113 | `0x6d45c8` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d45c8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6d45c8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6d45c8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6d45c8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6d45c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6d45c8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6d45c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6d45c8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6d45cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6d45d4` | **CALL** | `(unique, 0x100002f1, 8)` | `(ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x10000159, 8)` | Direct function call |
| 147 | `0x6d45d4` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6d45d4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6d45d4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6d45d4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d45d4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d45d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d45d4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6d45d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6d45d4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6d45d4` | **COPY** | `(unique, 0x10000159, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 180 | `0x6d45d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 181 | `0x6d45dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x6d45dc` | **CBRANCH** | `` | `(ram, 0x6d4674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6d45dc` | **COPY** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 184 | `0x6d45ec` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x100002f9, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 185 | `0x6d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6d45ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6d45ec` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6d45ec` | **CAST** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 218 | `0x6d45f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6d45fc` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 220 | `0x6d45fc` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6d45fc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6d45fc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6d45fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6d45fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6d45fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6d45fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6d45fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6d45fc` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6d4604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3191b0, 8), (stack, 0xfffffffffffffcb0, 4)` | Direct function call |
| 253 | `0x6d4604` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6d4604` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6d4604` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6d4604` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6d4604` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6d4604` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6d4604` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6d4604` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6d4604` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6d4604` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6d4604` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6d4604` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6d4604` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6d4604` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6d4604` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6d4604` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6d4604` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6d4604` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6d4604` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6d4604` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6d460c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000301, 4)` | Signed integer less-than (<) |
| 286 | `0x6d460c` | **CBRANCH** | `` | `(ram, 0x6d466c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x6d460c` | **CAST** | `(unique, 0x10000301, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 288 | `0x6d461c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40c0, 8), (unique, 0x10000169, 8), (...` | Direct function call |
| 289 | `0x6d461c` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6d461c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6d461c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6d461c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6d461c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6d461c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6d461c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6d461c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6d461c` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6d461c` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6d461c` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6d461c` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6d461c` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6d461c` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6d461c` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6d461c` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6d461c` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6d461c` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6d461c` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6d461c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6d461c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0x98cd10, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6d4620` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 323 | `0x6d4620` | **CBRANCH** | `` | `(ram, 0x6d466c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 324 | `0x6d4624` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x6d4624` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x6d4624` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 327 | `0x6d4624` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 328 | `0x6d4624` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x6d4624` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 330 | `0x6d4624` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 331 | `0x6d4624` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x6d4624` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 333 | `0x6d4624` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 334 | `0x6d4624` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 335 | `0x6d4624` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 336 | `0x6d4628` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 337 | `0x6d4628` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 338 | `0x6d4628` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x6d4628` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 340 | `0x6d4628` | **CAST** | `(unique, 0x1000032d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 341 | `0x6d462c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6d4634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 343 | `0x6d4634` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6d4634` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6d4634` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6d4634` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6d4634` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6d4634` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6d4634` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6d4634` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6d4634` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6d4634` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6d4634` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6d4634` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6d4634` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6d4634` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x6d4640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (unique, 0x10000335, 8), (const, 0x0, 1)` | Direct function call |
| 370 | `0x6d4640` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6d4640` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(register, 0x5040, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6d4640` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(register, 0x5048, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6d4640` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(register, 0x5020, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6d4640` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(register, 0x5028, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6d4640` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(register, 0x5000, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6d4640` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(register, 0x5008, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6d4640` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6d4640` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6d4640` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6d4640` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6d4640` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6d4640` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6d4640` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6d4640` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6d4640` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6d4640` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6d4640` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6d4640` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6d4640` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6d4640` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 403 | `0x6d464c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000181, 8), (unique, 0x1000033d, 8)` | Direct function call |
| 404 | `0x6d464c` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6d464c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6d464c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6d464c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6d464c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6d464c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6d464c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6d464c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6d464c` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6d464c` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6d464c` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6d464c` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6d464c` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6d464c` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6d464c` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6d464c` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6d464c` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6d464c` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6d464c` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6d464c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6d464c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6d464c` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 438 | `0x6d4650` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 439 | `0x6d4650` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 440 | `0x6d4650` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x6d4650` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x6d4650` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 443 | `0x6d4650` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 444 | `0x6d4654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (register, 0x5008, 8)` | Store value to memory address |
| 445 | `0x6d4654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 446 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6d4654` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6d4654` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6d4654` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6d4654` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6d4654` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6d4654` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6d4654` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6d4654` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6d4654` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6d4654` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6d4654` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6d4654` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6d4654` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6d4654` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6d4654` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000231, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x6d4654` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x10000241, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x6d4654` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 499 | `0x6d4654` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 500 | `0x6d4658` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 501 | `0x6d4658` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8)` | Load value from memory address |
| 502 | `0x6d4658` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x6d4658` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x6d4658` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 505 | `0x6d4658` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 506 | `0x6d465c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (register, 0x5008, 8)` | Store value to memory address |
| 507 | `0x6d465c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 508 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6d465c` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6d465c` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6d465c` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6d465c` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6d465c` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6d465c` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6d465c` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6d465c` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6d465c` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6d465c` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6d465c` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6d465c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6d465c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6d465c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6d465c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000251, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x6d465c` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000261, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x6d465c` | **CAST** | `(unique, 0x10000375, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 561 | `0x6d465c` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 562 | `0x6d4660` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 563 | `0x6d4660` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8)` | Load value from memory address |
| 564 | `0x6d4660` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x6d4660` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 566 | `0x6d4660` | **CAST** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 567 | `0x6d4664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 568 | `0x6d4664` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6d4664` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6d4664` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6d4664` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6d4664` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6d4664` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6d4664` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6d4664` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6d4664` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6d4664` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6d4664` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6d4664` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6d4664` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6d4664` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000271, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x6d4668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (register, 0x5008, 8)` | Store value to memory address |
| 595 | `0x6d4668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 596 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6d4668` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6d4668` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6d4668` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6d4668` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6d4668` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6d4668` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6d4668` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6d4668` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6d4668` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6d4668` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6d4668` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6d4668` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6d4668` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6d4668` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6d4668` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000289, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x6d4668` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 648 | `0x6d4668` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 649 | `0x6d466c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6d466c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x6d466c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6d466c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6d466c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6d466c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6d466c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6d466c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (ram, 0xd99488, 8), (ram, 0xd99488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (ram, 0xd99490, 8), (ram, 0xd99490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (ram, 0xd99498, 8), (ram, 0xd99498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (ram, 0xd994a0, 8), (ram, 0xd994a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (ram, 0xd994a8, 4), (ram, 0xd994a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (ram, 0xd994ac, 2), (ram, 0xd994ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (ram, 0xd996b4, 2), (ram, 0xd996b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (ram, 0xd998bc, 2), (ram, 0xd998bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (ram, 0xd9a900, 2), (ram, 0xd9a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6d466c` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x6d4670` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (unique, 0x100003a5, 8)` | Direct function call |
| 682 | `0x6d4670` | **INT_ZEXT** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 683 | `0x6d4670` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6d4670` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6d4670` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6d4670` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6d4670` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6d4670` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6d4670` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6d4670` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6d4670` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6d4670` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6d4670` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6d4670` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6d4670` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6d4670` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6d4670` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6d4670` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6d4670` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6d4670` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6d4670` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6d4670` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6d4670` | **CAST** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 716 | `0x6d4670` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 717 | `0x6d4674` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 718 | `0x6d4674` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000149, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x6d4674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x6d4674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x6d4674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x6d4674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x6d4674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x6d4674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x6d4674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x6d4674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (ram, 0xd99488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (ram, 0xd99490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (ram, 0xd99498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (ram, 0xd994a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (ram, 0xd994a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (ram, 0xd994ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (ram, 0xd996b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (ram, 0xd998bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (ram, 0xd9a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6d4674` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x6d4674` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x6d4674` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x6d4678` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 754 | `0x6d4678` | **CBRANCH** | `` | `(ram, 0x6d46b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 755 | `0x6d467c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x6d4684` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323240, 8), (unique, 0x10000107, 4), (unique, 0x23700, 8)` | Direct function call |
| 757 | `0x6d4684` | **INT_ZEXT** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 758 | `0x6d4684` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6d4684` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6d4684` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6d4684` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6d4684` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6d4684` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6d4684` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6d4684` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6d4684` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6d4684` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6d4684` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6d4684` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6d4684` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6d4684` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6d4684` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6d4684` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6d4684` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6d4684` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6d4684` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6d4684` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6d4684` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003b5, 8)` | Type cast without changing bit representation |
| 791 | `0x6d4688` | **CBRANCH** | `` | `(ram, 0x6d46b8, 1), (unique, 0x10000147, 1)` | Conditional branch based on boolean condition |
| 792 | `0x6d4688` | **BOOL_NEGATE** | `(unique, 0x10000147, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 793 | `0x6d4694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000189, 8), (unique, 0x10000151, 8)` | Direct function call |
| 794 | `0x6d4694` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6d4694` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6d4694` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6d4694` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6d4694` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6d4694` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6d4694` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6d4694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6d4694` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6d4694` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6d4694` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6d4694` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6d4694` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6d4694` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6d4694` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6d4694` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6d4694` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6d4694` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6d4694` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6d4694` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6d4694` | **COPY** | `(unique, 0x10000151, 8)` | `(const, 0x83b3c9, 8)` | Direct copy/assignment of a value |
| 827 | `0x6d4694` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6d4698` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000107, 4), (const, 0x1, 4)` | Integer addition |
| 829 | `0x6d46b4` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 830 | `0x6d46b4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6d46b4` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6d46b4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6d46b4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6d46b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6d46b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6d46b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6d46b4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6d46b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6d46b4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6d46b4` | **COPY** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 864 | `0x6d46b4` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 865 | `0x6d46b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 866 | `0x6d46b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100002d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x6d46b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x6d46b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x6d46b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x6d46b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x6d46b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x6d46b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x6d46b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x6d46b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (ram, 0xd99488, 8), (ram, 0xd99488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (ram, 0xd99490, 8), (ram, 0xd99490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (ram, 0xd99498, 8), (ram, 0xd99498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (ram, 0xd994a0, 8), (ram, 0xd994a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (ram, 0xd994a8, 4), (ram, 0xd994a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (ram, 0xd994ac, 2), (ram, 0xd994ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (ram, 0xd996b4, 2), (ram, 0xd996b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (ram, 0xd998bc, 2), (ram, 0xd998bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (ram, 0xd9a900, 2), (ram, 0xd9a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x6d46b8` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x6d46bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 900 | `0x6d46c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x6d46c4` | **CBRANCH** | `` | `(ram, 0x6d45bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 902 | `0x6d46d0` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000161, 8)` | Direct function call |
| 903 | `0x6d46d0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6d46d0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6d46d0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6d46d0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6d46d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6d46d0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6d46d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6d46d0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6d46d0` | **COPY** | `(unique, 0x10000161, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 935 | `0x6d46d4` | **INT_ADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 936 | `0x6d46d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 937 | `0x6d46d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 938 | `0x6d46dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 939 | `0x6d46e0` | **CBRANCH** | `` | `(ram, 0x6d4704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 940 | `0x6d4700` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 941 | `0x6d4700` | **COPY** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8)` | Direct copy/assignment of a value |
| 942 | `0x6d4700` | **COPY** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8)` | Direct copy/assignment of a value |
| 943 | `0x6d4700` | **COPY** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8)` | Direct copy/assignment of a value |
| 944 | `0x6d4700` | **COPY** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8)` | Direct copy/assignment of a value |
| 945 | `0x6d4700` | **COPY** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4)` | Direct copy/assignment of a value |
| 946 | `0x6d4700` | **COPY** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2)` | Direct copy/assignment of a value |
| 947 | `0x6d4700` | **COPY** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2)` | Direct copy/assignment of a value |
| 948 | `0x6d4700` | **COPY** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2)` | Direct copy/assignment of a value |
| 949 | `0x6d4700` | **COPY** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2)` | Direct copy/assignment of a value |
| 950 | `0x6d4700` | **COPY** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2)` | Direct copy/assignment of a value |
| 951 | `0x6d4700` | **COPY** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2)` | Direct copy/assignment of a value |
| 952 | `0x6d4700` | **COPY** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2)` | Direct copy/assignment of a value |
| 953 | `0x6d4700` | **COPY** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2)` | Direct copy/assignment of a value |
| 954 | `0x6d4700` | **COPY** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2)` | Direct copy/assignment of a value |
| 955 | `0x6d4700` | **COPY** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2)` | Direct copy/assignment of a value |
| 956 | `0x6d4700` | **COPY** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2)` | Direct copy/assignment of a value |
| 957 | `0x6d4700` | **COPY** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2)` | Direct copy/assignment of a value |
| 958 | `0x6d4700` | **COPY** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2)` | Direct copy/assignment of a value |
| 959 | `0x6d4700` | **COPY** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2)` | Direct copy/assignment of a value |
| 960 | `0x6d4700` | **COPY** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2)` | Direct copy/assignment of a value |
| 961 | `0x6d4700` | **COPY** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2)` | Direct copy/assignment of a value |
| 962 | `0x6d4700` | **COPY** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2)` | Direct copy/assignment of a value |
| 963 | `0x6d4700` | **COPY** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2)` | Direct copy/assignment of a value |
| 964 | `0x6d4700` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 965 | `0x6d4704` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 966 | `0x6d4704` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 967 | `0x6d4704` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6d4704` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6d4704` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6d4704` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6d4704` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6d4704` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6d4704` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6d4704` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6d4704` | **COPY** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8)` | Direct copy/assignment of a value |
| 976 | `0x6d4704` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6d4704` | **COPY** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8)` | Direct copy/assignment of a value |
| 978 | `0x6d4704` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6d4704` | **COPY** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8)` | Direct copy/assignment of a value |
| 980 | `0x6d4704` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6d4704` | **COPY** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8)` | Direct copy/assignment of a value |
| 982 | `0x6d4704` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6d4704` | **COPY** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4)` | Direct copy/assignment of a value |
| 984 | `0x6d4704` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x6d4704` | **COPY** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2)` | Direct copy/assignment of a value |
| 986 | `0x6d4704` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6d4704` | **COPY** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2)` | Direct copy/assignment of a value |
| 988 | `0x6d4704` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6d4704` | **COPY** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2)` | Direct copy/assignment of a value |
| 990 | `0x6d4704` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6d4704` | **COPY** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2)` | Direct copy/assignment of a value |
| 992 | `0x6d4704` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x6d4704` | **COPY** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2)` | Direct copy/assignment of a value |
| 994 | `0x6d4704` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x6d4704` | **COPY** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2)` | Direct copy/assignment of a value |
| 996 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6d4704` | **COPY** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2)` | Direct copy/assignment of a value |
| 998 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x6d4704` | **COPY** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2)` | Direct copy/assignment of a value |
| 1000 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x6d4704` | **COPY** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2)` | Direct copy/assignment of a value |
| 1002 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x6d4704` | **COPY** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2)` | Direct copy/assignment of a value |
| 1004 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x6d4704` | **COPY** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2)` | Direct copy/assignment of a value |
| 1006 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x6d4704` | **COPY** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2)` | Direct copy/assignment of a value |
| 1008 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x6d4704` | **COPY** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2)` | Direct copy/assignment of a value |
| 1010 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x6d4704` | **COPY** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2)` | Direct copy/assignment of a value |
| 1012 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6d4704` | **COPY** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2)` | Direct copy/assignment of a value |
| 1014 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6d4704` | **COPY** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2)` | Direct copy/assignment of a value |
| 1016 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6d4704` | **COPY** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2)` | Direct copy/assignment of a value |
| 1018 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x6d4704` | **COPY** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2)` | Direct copy/assignment of a value |
| 1020 | `0x6d4704` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x6d4704` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x5008, 8) | ? | — | 501 | 519 | 18 |
| uVar8 | (register, 0x5000, 8) | ? | — | 496 | 514 | 18 |
| uVar8 | (register, 0x5000, 8) | ? | — | 499 | 517 | 18 |
| uVar8 | (register, 0x5000, 8) | ? | — | 502 | 520 | 18 |
| __s1 | (register, 0x40c0, 8) | ? | — | 244 | 2506 | 2262 |
| pNewString | (unique, 0x23700, 8) | ? | — | 1089 | 2475 | 1386 |
| pNewString | (register, 0x40a0, 8) | ? | — | 1089 | 2524 | 1435 |
| pNewString | (register, 0x40a0, 8) | ? | — | 52 | 1089 | 1037 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 357 | 1088 | 731 |
| lVar7 | (register, 0x4098, 8) | ? | — | 357 | 2459 | 2102 |
| lVar7 | (register, 0x4098, 8) | ? | — | 165 | 1088 | 923 |
| SlotIndex | (unique, 0x10000107, 4) | ? | — | 190 | 1332 | 1142 |
| lVar1 | (unique, 0x10000087, 8) | ? | — | 57 | 491 | 434 |
| uStack_178 | (register, 0x5008, 8) | ? | — | 492 | 1472 | 980 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1482 | 1482 | 0 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1465 | 1482 | 17 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1465 | 1466 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1466 | 1467 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1467 | 1483 | 16 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1468 | 1469 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1469 | 1470 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1470 | 1481 | 11 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1471 | 1481 | 10 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1472 | 1473 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1473 | 1481 | 8 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1474 | 1481 | 7 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1474 | 1483 | 9 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1475 | 1483 | 8 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1475 | 1480 | 5 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1476 | 1477 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1477 | 1480 | 3 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1478 | 1482 | 4 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1478 | 1479 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1479 | 1479 | 0 |
| uStack_180 | (register, 0x5000, 8) | ? | — | 493 | 1453 | 960 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1463 | 1463 | 0 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1446 | 1463 | 17 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1446 | 1447 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1447 | 1448 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1448 | 1464 | 16 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1449 | 1450 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1450 | 1451 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1451 | 1462 | 11 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1452 | 1462 | 10 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1453 | 1454 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1454 | 1462 | 8 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1455 | 1462 | 7 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1455 | 1464 | 9 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1456 | 1464 | 8 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1456 | 1461 | 5 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1457 | 1458 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1458 | 1461 | 3 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1459 | 1463 | 4 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1459 | 1460 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1460 | 1460 | 0 |
| uStack_188 | (register, 0x5028, 8) | ? | — | 522 | 1434 | 912 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1444 | 1444 | 0 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1427 | 1444 | 17 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1427 | 1428 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1428 | 1429 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1429 | 1445 | 16 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1430 | 1431 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1431 | 1432 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1432 | 1443 | 11 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1433 | 1443 | 10 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1434 | 1435 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1435 | 1443 | 8 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1436 | 1443 | 7 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1436 | 1445 | 9 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1437 | 1445 | 8 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1437 | 1442 | 5 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1438 | 1439 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1439 | 1442 | 3 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1440 | 1444 | 4 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1440 | 1441 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1441 | 1441 | 0 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 835 | 2494 | 1659 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 286 | 2518 | 2232 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 338 | 353 | 15 |
| Ident | (register, 0x4000, 8) | ? | — | 282 | 2508 | 2226 |
| file | (register, 0x4000, 8) | ? | — | 204 | 2521 | 2317 |
| uVar5 | (register, 0x4000, 4) | ? | — | 311 | 826 | 515 |
| iVar4 | (register, 0x4000, 4) | ? | — | 244 | 245 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 227 | 2500 | 2273 |
| bVar2 | (register, 0x4000, 1) | ? | — | 329 | 1735 | 1406 |
| this | (unique, 0x10000149, 8) | ? | — | 841 | 1737 | 896 |
| this | (unique, 0x100002d1, 8) | ? | — | 838 | 2494 | 1656 |
| this | (register, 0x4000, 8) | ? | — | 190 | 840 | 650 |
| this | (register, 0x4000, 8) | ? | — | 840 | 840 | 0 |
| this | (register, 0x4000, 8) | ? | — | 838 | 840 | 2 |
| this | (register, 0x4000, 8) | ? | — | 838 | 841 | 3 |
| this | (register, 0x4000, 8) | ? | — | 838 | 2523 | 1685 |
| this | (register, 0x4000, 8) | ? | — | 841 | 2522 | 1681 |
| local_68 | (register, 0x4050, 8) | ? | — | 58 | 1501 | 1443 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1484 | 1501 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1484 | 1485 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1485 | 1486 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1486 | 1502 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1487 | 1488 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1488 | 1489 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1489 | 1500 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1490 | 1500 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1491 | 1492 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1492 | 1500 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1493 | 1500 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1493 | 1502 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1494 | 1502 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1494 | 1499 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1495 | 1496 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1496 | 1499 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1497 | 1501 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 398 | 1498 | 1100 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1498 | 1498 | 0 |
| uStack_198 | (register, 0x5048, 8) | ? | — | 528 | 1396 | 868 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1406 | 1406 | 0 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1389 | 1406 | 17 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1389 | 1390 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1390 | 1391 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1391 | 1407 | 16 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1392 | 1393 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1393 | 1394 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1394 | 1405 | 11 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1395 | 1405 | 10 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1396 | 1397 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1397 | 1405 | 8 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1398 | 1405 | 7 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1398 | 1407 | 9 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1399 | 1407 | 8 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1399 | 1404 | 5 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1400 | 1401 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1401 | 1404 | 3 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1402 | 1406 | 4 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1402 | 1403 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1403 | 1403 | 0 |
| local_190 | (register, 0x5020, 8) | ? | — | 523 | 1415 | 892 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1425 | 1425 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1408 | 1425 | 17 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1408 | 1409 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1409 | 1410 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1410 | 1426 | 16 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1411 | 1412 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1412 | 1413 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1413 | 1424 | 11 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1414 | 1424 | 10 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1415 | 1416 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1416 | 1424 | 8 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1417 | 1424 | 7 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1417 | 1426 | 9 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1418 | 1426 | 8 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1418 | 1423 | 5 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1419 | 1420 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1420 | 1423 | 3 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1421 | 1425 | 4 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1421 | 1422 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1422 | 1422 | 0 |
| local_1a0 | (register, 0x5040, 8) | ? | — | 529 | 1377 | 848 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1387 | 1387 | 0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1370 | 1387 | 17 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1370 | 1371 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1371 | 1372 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1372 | 1388 | 16 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1373 | 1374 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1374 | 1375 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1375 | 1386 | 11 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1376 | 1386 | 10 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1377 | 1378 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1378 | 1386 | 8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1379 | 1386 | 7 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1379 | 1388 | 9 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1380 | 1388 | 8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1380 | 1385 | 5 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1381 | 1382 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1382 | 1385 | 3 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1383 | 1387 | 4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1383 | 1384 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1384 | 1384 | 0 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1368 | 1368 | 0 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1351 | 1368 | 17 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1351 | 1352 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1352 | 1353 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1353 | 1369 | 16 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1354 | 1355 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 227 | 1356 | 1129 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1356 | 1367 | 11 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1357 | 1367 | 10 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1358 | 1359 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1359 | 1367 | 8 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1360 | 1367 | 7 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1360 | 1369 | 9 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1361 | 1369 | 8 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1361 | 1366 | 5 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1362 | 1363 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1363 | 1366 | 3 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1366 | 1368 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C_PcSave * | 8 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pNewString | (register, 0x40a0, 8) | 0x6d45bc | PTRSUB@0x6d4654, PTRSUB@0x6d4654, PTRSUB@0x6d465c, PTRSUB@0x6d465c, PTRSUB@0x6d4664, PT... |
| lVar7 | (register, 0x4098, 8) | 0x6d45bc | SUBPIECE@0x6d45c4, PTRADD@0x6d4634, PTRADD@0x6d4674, INT_ADD@0x6d46b8 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x6d45bc | INDIRECT@0x6d45c4 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x6d466c | INDIRECT@0x6d4670 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x6d4674 | INDIRECT@0x6d4684, MULTIEQUAL@0x6d46b8 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x6d46b8 | MULTIEQUAL@0x6d45bc, INDIRECT@0x6d46d0 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | 0x6d45bc | INDIRECT@0x6d45c4 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | 0x6d466c | INDIRECT@0x6d4670 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | 0x6d4674 | INDIRECT@0x6d4684, MULTIEQUAL@0x6d46b8 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | 0x6d46b8 | MULTIEQUAL@0x6d45bc, INDIRECT@0x6d46d0 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x6d45bc | INDIRECT@0x6d45c4 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x6d466c | INDIRECT@0x6d4670 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x6d4674 | INDIRECT@0x6d4684, MULTIEQUAL@0x6d46b8 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x6d46b8 | MULTIEQUAL@0x6d45bc, INDIRECT@0x6d46d0 |
| this | (register, 0x4000, 8) | 0x6d45bc | CALL@0x6d45c4 |
| this | (register, 0x4000, 8) | 0x6d46b8 | MULTIEQUAL@0x6d45bc |
| this | (register, 0x4000, 8) | 0x6d4674 | MULTIEQUAL@0x6d46b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d45bc | INDIRECT@0x6d45c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d466c | INDIRECT@0x6d4670 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d4674 | INDIRECT@0x6d4684, MULTIEQUAL@0x6d46b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d46b8 | MULTIEQUAL@0x6d45bc, INDIRECT@0x6d46d0 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x6d45bc | INDIRECT@0x6d45c4 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x6d466c | INDIRECT@0x6d4670 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x6d4674 | INDIRECT@0x6d4684, MULTIEQUAL@0x6d46b8 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x6d46b8 | MULTIEQUAL@0x6d45bc, INDIRECT@0x6d46d0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x6d45bc | INDIRECT@0x6d45c4 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x6d466c | INDIRECT@0x6d4670 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x6d4674 | INDIRECT@0x6d4684, MULTIEQUAL@0x6d46b8 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x6d46b8 | MULTIEQUAL@0x6d45bc, INDIRECT@0x6d46d0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6d45bc | INDIRECT@0x6d45c4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6d466c | INDIRECT@0x6d4670 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6d4674 | INDIRECT@0x6d4684, MULTIEQUAL@0x6d46b8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6d46b8 | MULTIEQUAL@0x6d45bc, INDIRECT@0x6d46d0 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | 0x6d45bc | INDIRECT@0x6d45c4 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | 0x6d466c | INDIRECT@0x6d4670 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | 0x6d4674 | INDIRECT@0x6d4684, MULTIEQUAL@0x6d46b8 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | 0x6d46b8 | MULTIEQUAL@0x6d45bc |

### SSA Def-Use Graph

Nodes: 194 | Edges: 446

## Decompiler AST

Nodes: 2058 | Edges: 2057

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d44e8 | — |
| block_1 | BlockNode | B1 | 0x6d45bc | — |
| block_2 | BlockNode | B2 | 0x6d45e0 | — |
| block_3 | BlockNode | B3 | 0x6d4610 | — |
| block_4 | BlockNode | B4 | 0x6d4624 | — |
| block_5 | BlockNode | B5 | 0x6d466c | — |
| block_6 | BlockNode | B6 | 0x6d4674 | — |
| block_7 | BlockNode | B7 | 0x6d467c | — |
| block_8 | BlockNode | B8 | 0x6d468c | — |
| block_9 | BlockNode | B9 | 0x6d46b8 | — |
| block_10 | BlockNode | B10 | 0x6d46c8 | — |
| block_11 | BlockNode | B11 | 0x6d4704 | — |
| block_12 | BlockNode | B12 | 0x6d46e4 | — |
| stmt_0 | StmtNode | call | 0x6d4508 | 0 |
| expr_1 | ExprNode | (unique, 0x10000087, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4520 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xd994ac, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d452c | 2 |
| expr_5 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6d452c | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d452c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4540 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b318, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4548 | 6 |
| expr_13 | ExprNode | (ram, 0xd994a8, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d454c | 7 |
| expr_15 | ExprNode | (ram, 0xd994ac, 2) (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4550 | 8 |
| expr_17 | ExprNode | (ram, 0xd9a900, 2) (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4554 | 9 |
| expr_19 | ExprNode | (ram, 0xd996b4, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4558 | 10 |
| expr_21 | ExprNode | (ram, 0xd9a98c, 2) (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d455c | 11 |
| expr_23 | ExprNode | (ram, 0xd998bc, 2) (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4560 | 12 |
| expr_25 | ExprNode | (ram, 0xd9aa18, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4564 | 13 |
| expr_27 | ExprNode | (ram, 0xd99ac4, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4568 | 14 |
| expr_29 | ExprNode | (ram, 0xd9aaa4, 2) (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d456c | 15 |
| expr_31 | ExprNode | (ram, 0xd99ccc, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4570 | 16 |
| expr_33 | ExprNode | (ram, 0xd9ab30, 2) (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4574 | 17 |
| expr_35 | ExprNode | (ram, 0xd99ed4, 2) (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4578 | 18 |
| expr_37 | ExprNode | (ram, 0xd9abbc, 2) (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d457c | 19 |
| expr_39 | ExprNode | (ram, 0xd9a0dc, 2) (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4580 | 20 |
| expr_41 | ExprNode | (ram, 0xd9ac48, 2) (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4584 | 21 |
| expr_43 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99494, 4), (ram, 0xd99490, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d4584 | 22 |
| expr_45 | ExprNode | (ram, 0xd99490, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d4584 | 23 |
| expr_47 | ExprNode | (ram, 0xd99494, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d4584 | 24 |
| expr_49 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd9948c, 4), (ram, 0xd99488, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4584 | 25 |
| expr_51 | ExprNode | (ram, 0xd99488, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d4584 | 26 |
| expr_53 | ExprNode | (ram, 0xd9948c, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d4584 | 27 |
| expr_55 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a4, 4), (ram, 0xd994a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d4584 | 28 |
| expr_57 | ExprNode | (ram, 0xd994a0, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d4584 | 29 |
| expr_59 | ExprNode | (ram, 0xd994a4, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d4584 | 30 |
| expr_61 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd9949c, 4), (ram, 0xd99498, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d4584 | 31 |
| expr_63 | ExprNode | (ram, 0xd99498, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d4584 | 32 |
| expr_65 | ExprNode | (ram, 0xd9949c, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d4588 | 33 |
| expr_67 | ExprNode | (ram, 0xd9a2e4, 2) (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d458c | 34 |
| expr_69 | ExprNode | (ram, 0xd9acd4, 2) (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d4590 | 35 |
| expr_71 | ExprNode | (ram, 0xd9a4ec, 2) (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d4594 | 36 |
| expr_73 | ExprNode | (ram, 0xd9ad60, 2) (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d45a0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d45ac | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d45b8 | 39 |
| expr_79 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d45b8 | 40 |
| expr_81 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d45b8 | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d45bc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d45bc | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d45bc | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d45bc | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6d45bc | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6d45bc | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x6d45bc | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6d45bc | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6d45bc | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6d45bc | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6d45bc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4050, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6d45bc | 53 |
| expr_107 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (ram, 0xd99488, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d45bc | 54 |
| expr_109 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (ram, 0xd99490, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d45bc | 55 |
| expr_111 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (ram, 0xd99498, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d45bc | 56 |
| expr_113 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (ram, 0xd994a0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d45bc | 57 |
| expr_115 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (ram, 0xd994a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d45bc | 58 |
| expr_117 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (ram, 0xd994ac, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d45bc | 59 |
| expr_119 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (ram, 0xd996b4, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d45bc | 60 |
| expr_121 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (ram, 0xd998bc, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d45bc | 61 |
| expr_123 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d45bc | 62 |
| expr_125 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d45bc | 63 |
| expr_127 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d45bc | 64 |
| expr_129 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d45bc | 65 |
| expr_131 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d45bc | 66 |
| expr_133 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d45bc | 67 |
| expr_135 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (ram, 0xd9a900, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d45bc | 68 |
| expr_137 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d45bc | 69 |
| expr_139 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d45bc | 70 |
| expr_141 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d45bc | 71 |
| expr_143 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d45bc | 72 |
| expr_145 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d45bc | 73 |
| expr_147 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d45bc | 74 |
| expr_149 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d45bc | 75 |
| expr_151 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d45bc | 76 |
| expr_153 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d45bc | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6d45c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x6d444c, 8), (register, 0x4000, 8), (unique, 0x10000107, 4), (uni... | — | — |
| stmt_158 | StmtNode | assignment | 0x6d45c4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000107, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d45c4 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xbe, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d45c4 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xbe, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d45c4 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xbe, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d45c4 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xbe, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d45c4 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xbe, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d45c4 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xbe, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d45c4 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xbe, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d45c4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d45c4 | 88 |
| expr_177 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xbe, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d45c4 | 89 |
| expr_179 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xbe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d45c4 | 90 |
| expr_181 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xbe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d45c4 | 91 |
| expr_183 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xbe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d45c4 | 92 |
| expr_185 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xbe, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d45c4 | 93 |
| expr_187 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xbe, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d45c4 | 94 |
| expr_189 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xbe, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d45c4 | 95 |
| expr_191 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xbe, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d45c4 | 96 |
| expr_193 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xbe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d45c4 | 97 |
| expr_195 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xbe, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d45c4 | 98 |
| expr_197 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xbe, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d45c4 | 99 |
| expr_199 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xbe, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d45c4 | 100 |
| expr_201 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xbe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d45c4 | 101 |
| expr_203 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xbe, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d45c4 | 102 |
| expr_205 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xbe, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d45c4 | 103 |
| expr_207 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (const, 0xbe, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d45c4 | 104 |
| expr_209 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (const, 0xbe, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d45c4 | 105 |
| expr_211 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (const, 0xbe, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d45c4 | 106 |
| expr_213 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (const, 0xbe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d45c4 | 107 |
| expr_215 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (const, 0xbe, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d45c4 | 108 |
| expr_217 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (const, 0xbe, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d45c4 | 109 |
| expr_219 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (const, 0xbe, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d45c4 | 110 |
| expr_221 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (const, 0xbe, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d45c4 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xbe, 4) | — | — |
| stmt_224 | StmtNode | call | 0x6d45c8 | 112 |
| expr_225 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d45c8 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xc0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d45c8 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xc0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d45c8 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xc0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d45c8 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xc0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d45c8 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xc0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d45c8 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xc0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d45c8 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xc0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d45c8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d45c8 | 121 |
| expr_243 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xc0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d45c8 | 122 |
| expr_245 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xc0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d45c8 | 123 |
| expr_247 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xc0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d45c8 | 124 |
| expr_249 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xc0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d45c8 | 125 |
| expr_251 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xc0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d45c8 | 126 |
| expr_253 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xc0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d45c8 | 127 |
| expr_255 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xc0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d45c8 | 128 |
| expr_257 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xc0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d45c8 | 129 |
| expr_259 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xc0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d45c8 | 130 |
| expr_261 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xc0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d45c8 | 131 |
| expr_263 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xc0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d45c8 | 132 |
| expr_265 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xc0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d45c8 | 133 |
| expr_267 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xc0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d45c8 | 134 |
| expr_269 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xc0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d45c8 | 135 |
| expr_271 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xc0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d45c8 | 136 |
| expr_273 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (const, 0xc0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d45c8 | 137 |
| expr_275 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (const, 0xc0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d45c8 | 138 |
| expr_277 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (const, 0xc0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d45c8 | 139 |
| expr_279 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (const, 0xc0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d45c8 | 140 |
| expr_281 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (const, 0xc0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d45c8 | 141 |
| expr_283 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (const, 0xc0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d45c8 | 142 |
| expr_285 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (const, 0xc0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d45c8 | 143 |
| expr_287 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (const, 0xc0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d45c8 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xc0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d45cc | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_292 | StmtNode | call | 0x6d45d4 | 146 |
| expr_293 | ExprNode | (unique, 0x100002f1, 8) (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x6d45d4 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xca, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d45d4 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xca, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d45d4 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xca, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d45d4 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xca, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d45d4 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xca, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d45d4 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xca, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d45d4 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xca, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d45d4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d45d4 | 155 |
| expr_311 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xca, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d45d4 | 156 |
| expr_313 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xca, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d45d4 | 157 |
| expr_315 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xca, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d45d4 | 158 |
| expr_317 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xca, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d45d4 | 159 |
| expr_319 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xca, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d45d4 | 160 |
| expr_321 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xca, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d45d4 | 161 |
| expr_323 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xca, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d45d4 | 162 |
| expr_325 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xca, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d45d4 | 163 |
| expr_327 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xca, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d45d4 | 164 |
| expr_329 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xca, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d45d4 | 165 |
| expr_331 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xca, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d45d4 | 166 |
| expr_333 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xca, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d45d4 | 167 |
| expr_335 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xca, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d45d4 | 168 |
| expr_337 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xca, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d45d4 | 169 |
| expr_339 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xca, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d45d4 | 170 |
| expr_341 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (const, 0xca, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d45d4 | 171 |
| expr_343 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (const, 0xca, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d45d4 | 172 |
| expr_345 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (const, 0xca, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d45d4 | 173 |
| expr_347 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (const, 0xca, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d45d4 | 174 |
| expr_349 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (const, 0xca, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d45d4 | 175 |
| expr_351 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (const, 0xca, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d45d4 | 176 |
| expr_353 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (const, 0xca, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d45d4 | 177 |
| expr_355 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (const, 0xca, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d45d4 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xca, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d45d4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000159, 8) (const, 0x83e378, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d45d4 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d45dc | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x6d45dc | 182 |
| expr_365 | ExprNode | None (ram, 0x6d4674, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d45dc | 183 |
| expr_367 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | call | 0x6d45ec | 184 |
| expr_369 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x100002f9, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_370 | StmtNode | assignment | 0x6d45ec | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xd3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d45ec | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xd3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d45ec | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xd3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d45ec | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xd3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d45ec | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xd3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d45ec | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d45ec | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xd3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d45ec | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d45ec | 193 |
| expr_387 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xd3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d45ec | 194 |
| expr_389 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xd3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d45ec | 195 |
| expr_391 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xd3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d45ec | 196 |
| expr_393 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xd3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d45ec | 197 |
| expr_395 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xd3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d45ec | 198 |
| expr_397 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xd3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d45ec | 199 |
| expr_399 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xd3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d45ec | 200 |
| expr_401 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xd3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d45ec | 201 |
| expr_403 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xd3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d45ec | 202 |
| expr_405 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xd3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d45ec | 203 |
| expr_407 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xd3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d45ec | 204 |
| expr_409 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xd3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d45ec | 205 |
| expr_411 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xd3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d45ec | 206 |
| expr_413 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xd3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d45ec | 207 |
| expr_415 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xd3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d45ec | 208 |
| expr_417 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (const, 0xd3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d45ec | 209 |
| expr_419 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (const, 0xd3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d45ec | 210 |
| expr_421 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (const, 0xd3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d45ec | 211 |
| expr_423 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (const, 0xd3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d45ec | 212 |
| expr_425 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (const, 0xd3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d45ec | 213 |
| expr_427 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (const, 0xd3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6d45ec | 214 |
| expr_429 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (const, 0xd3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6d45ec | 215 |
| expr_431 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (const, 0xd3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d45ec | 216 |
| expr_433 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xd3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d45ec | 217 |
| expr_435 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d45f0 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_438 | StmtNode | call | 0x6d45fc | 219 |
| expr_439 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_440 | StmtNode | assignment | 0x6d45fc | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xde, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6d45fc | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xde, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6d45fc | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xde, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d45fc | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xde, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6d45fc | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xde, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6d45fc | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xde, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6d45fc | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xde, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6d45fc | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6d45fc | 228 |
| expr_457 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xde, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6d45fc | 229 |
| expr_459 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xde, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6d45fc | 230 |
| expr_461 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xde, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6d45fc | 231 |
| expr_463 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xde, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6d45fc | 232 |
| expr_465 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xde, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6d45fc | 233 |
| expr_467 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xde, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6d45fc | 234 |
| expr_469 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xde, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6d45fc | 235 |
| expr_471 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xde, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6d45fc | 236 |
| expr_473 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xde, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6d45fc | 237 |
| expr_475 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xde, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6d45fc | 238 |
| expr_477 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xde, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6d45fc | 239 |
| expr_479 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xde, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6d45fc | 240 |
| expr_481 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xde, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6d45fc | 241 |
| expr_483 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xde, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6d45fc | 242 |
| expr_485 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xde, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4508 | (unique, 0x10000087, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000087, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6d4520 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd994ac, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xd994ac, 8) | inferred |
| 2 | 0x6d452c | (unique, 0x100002d9, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x100002d9, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 3 | 0x6d452c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6d452c | (unique, 0xc200, 8) = cast((unique, 0x100002d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d9, 8) | inferred |
| 5 | 0x6d4540 | (ram, 0xd9b318, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b318, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6d4548 | (ram, 0xd994a8, 4) = copy((const, 0x1, 4)) | (ram, 0xd994a8, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x6d454c | (ram, 0xd994ac, 2) = copy((const, 0x0, 2)) | (ram, 0xd994ac, 2) | (const, 0x0, 2) | inferred |
| 8 | 0x6d4550 | (ram, 0xd9a900, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a900, 2) | (const, 0x0, 2) | inferred |
| 9 | 0x6d4554 | (ram, 0xd996b4, 2) = copy((const, 0x0, 2)) | (ram, 0xd996b4, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x6d4558 | (ram, 0xd9a98c, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a98c, 2) | (const, 0x0, 2) | inferred |
| 11 | 0x6d455c | (ram, 0xd998bc, 2) = copy((const, 0x0, 2)) | (ram, 0xd998bc, 2) | (const, 0x0, 2) | inferred |
| 12 | 0x6d4560 | (ram, 0xd9aa18, 2) = copy((const, 0x0, 2)) | (ram, 0xd9aa18, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x6d4564 | (ram, 0xd99ac4, 2) = copy((const, 0x0, 2)) | (ram, 0xd99ac4, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x6d4568 | (ram, 0xd9aaa4, 2) = copy((const, 0x0, 2)) | (ram, 0xd9aaa4, 2) | (const, 0x0, 2) | inferred |
| 15 | 0x6d456c | (ram, 0xd99ccc, 2) = copy((const, 0x0, 2)) | (ram, 0xd99ccc, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x6d4570 | (ram, 0xd9ab30, 2) = copy((const, 0x0, 2)) | (ram, 0xd9ab30, 2) | (const, 0x0, 2) | inferred |
| 17 | 0x6d4574 | (ram, 0xd99ed4, 2) = copy((const, 0x0, 2)) | (ram, 0xd99ed4, 2) | (const, 0x0, 2) | inferred |
| 18 | 0x6d4578 | (ram, 0xd9abbc, 2) = copy((const, 0x0, 2)) | (ram, 0xd9abbc, 2) | (const, 0x0, 2) | inferred |
| 19 | 0x6d457c | (ram, 0xd9a0dc, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a0dc, 2) | (const, 0x0, 2) | inferred |
| 20 | 0x6d4580 | (ram, 0xd9ac48, 2) = copy((const, 0x0, 2)) | (ram, 0xd9ac48, 2) | (const, 0x0, 2) | inferred |
| 21 | 0x6d4584 | (ram, 0xd99490, 8) = piece((ram, 0xd99494, 4), (ram, 0xd99490, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99494, 4), (ram, 0xd99490, 4) | inferred |
| 22 | 0x6d4584 | (ram, 0xd99490, 4) = copy((const, 0x1, 4)) | (ram, 0xd99490, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x6d4584 | (ram, 0xd99494, 4) = copy((const, 0x1, 4)) | (ram, 0xd99494, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x6d4584 | (ram, 0xd99488, 8) = piece((ram, 0xd9948c, 4), (ram, 0xd99488, 4)) | (ram, 0xd99488, 8) | (ram, 0xd9948c, 4), (ram, 0xd99488, 4) | inferred |
| 25 | 0x6d4584 | (ram, 0xd99488, 4) = copy((const, 0x1, 4)) | (ram, 0xd99488, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x6d4584 | (ram, 0xd9948c, 4) = copy((const, 0x1, 4)) | (ram, 0xd9948c, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x6d4584 | (ram, 0xd994a0, 8) = piece((ram, 0xd994a4, 4), (ram, 0xd994a0, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a4, 4), (ram, 0xd994a0, 4) | inferred |
| 28 | 0x6d4584 | (ram, 0xd994a0, 4) = copy((const, 0x1, 4)) | (ram, 0xd994a0, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x6d4584 | (ram, 0xd994a4, 4) = copy((const, 0x1, 4)) | (ram, 0xd994a4, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x6d4584 | (ram, 0xd99498, 8) = piece((ram, 0xd9949c, 4), (ram, 0xd99498, 4)) | (ram, 0xd99498, 8) | (ram, 0xd9949c, 4), (ram, 0xd99498, 4) | inferred |
| 31 | 0x6d4584 | (ram, 0xd99498, 4) = copy((const, 0x1, 4)) | (ram, 0xd99498, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x6d4584 | (ram, 0xd9949c, 4) = copy((const, 0x1, 4)) | (ram, 0xd9949c, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x6d4588 | (ram, 0xd9a2e4, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a2e4, 2) | (const, 0x0, 2) | inferred |
| 34 | 0x6d458c | (ram, 0xd9acd4, 2) = copy((const, 0x0, 2)) | (ram, 0xd9acd4, 2) | (const, 0x0, 2) | inferred |
| 35 | 0x6d4590 | (ram, 0xd9a4ec, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a4ec, 2) | (const, 0x0, 2) | inferred |
| 36 | 0x6d4594 | (ram, 0xd9ad60, 2) = copy((const, 0x0, 2)) | (ram, 0xd9ad60, 2) | (const, 0x0, 2) | inferred |
| 37 | 0x6d45a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 38 | 0x6d45ac | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x6d45b8 | (unique, 0x100002e9, 8) = int_or((unique, 0x100002e1, 8), (const, 0x4, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6d45b8 | (unique, 0x100002e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e1, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x6d45b8 | (register, 0x40c0, 8) = cast((unique, 0x100002e9, 8)) | (register, 0x40c0, 8) | (unique, 0x100002e9, 8) | inferred |
| 42 | 0x6d45bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6d45bc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x6d45bc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6d45bc | (stack, 0xfffffffffffffcb0, 4) = phi((stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4) | inferred |
| 46 | 0x6d45bc | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 47 | 0x6d45bc | (stack, 0xfffffffffffffe68, 8) = phi((stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8) | inferred |
| 48 | 0x6d45bc | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 49 | 0x6d45bc | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 50 | 0x6d45bc | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 51 | 0x6d45bc | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 52 | 0x6d45bc | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 53 | 0x6d45bc | (ram, 0xd99488, 8) = phi((ram, 0xd99488, 8), (ram, 0xd99488, 8)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (ram, 0xd99488, 8) | inferred |
| 54 | 0x6d45bc | (ram, 0xd99490, 8) = phi((ram, 0xd99490, 8), (ram, 0xd99490, 8)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (ram, 0xd99490, 8) | inferred |
| 55 | 0x6d45bc | (ram, 0xd99498, 8) = phi((ram, 0xd99498, 8), (ram, 0xd99498, 8)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (ram, 0xd99498, 8) | inferred |
| 56 | 0x6d45bc | (ram, 0xd994a0, 8) = phi((ram, 0xd994a0, 8), (ram, 0xd994a0, 8)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (ram, 0xd994a0, 8) | inferred |
| 57 | 0x6d45bc | (ram, 0xd994a8, 4) = phi((ram, 0xd994a8, 4), (ram, 0xd994a8, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (ram, 0xd994a8, 4) | inferred |
| 58 | 0x6d45bc | (ram, 0xd994ac, 2) = phi((ram, 0xd994ac, 2), (ram, 0xd994ac, 2)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (ram, 0xd994ac, 2) | inferred |
| 59 | 0x6d45bc | (ram, 0xd996b4, 2) = phi((ram, 0xd996b4, 2), (ram, 0xd996b4, 2)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (ram, 0xd996b4, 2) | inferred |
| 60 | 0x6d45bc | (ram, 0xd998bc, 2) = phi((ram, 0xd998bc, 2), (ram, 0xd998bc, 2)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (ram, 0xd998bc, 2) | inferred |
| 61 | 0x6d45bc | (ram, 0xd99ac4, 2) = phi((ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2) | inferred |
| 62 | 0x6d45bc | (ram, 0xd99ccc, 2) = phi((ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2) | inferred |
| 63 | 0x6d45bc | (ram, 0xd99ed4, 2) = phi((ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2) | inferred |
| 64 | 0x6d45bc | (ram, 0xd9a0dc, 2) = phi((ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2) | inferred |
| 65 | 0x6d45bc | (ram, 0xd9a2e4, 2) = phi((ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2) | inferred |
| 66 | 0x6d45bc | (ram, 0xd9a4ec, 2) = phi((ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2) | inferred |
| 67 | 0x6d45bc | (ram, 0xd9a900, 2) = phi((ram, 0xd9a900, 2), (ram, 0xd9a900, 2)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (ram, 0xd9a900, 2) | inferred |
| 68 | 0x6d45bc | (ram, 0xd9a98c, 2) = phi((ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2) | inferred |
| 69 | 0x6d45bc | (ram, 0xd9aa18, 2) = phi((ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2) | inferred |
| 70 | 0x6d45bc | (ram, 0xd9aaa4, 2) = phi((ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2) | inferred |
| 71 | 0x6d45bc | (ram, 0xd9ab30, 2) = phi((ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2) | inferred |
| 72 | 0x6d45bc | (ram, 0xd9abbc, 2) = phi((ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2) | inferred |
| 73 | 0x6d45bc | (ram, 0xd9ac48, 2) = phi((ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2) | inferred |
| 74 | 0x6d45bc | (ram, 0xd9acd4, 2) = phi((ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2) | inferred |
| 75 | 0x6d45bc | (ram, 0xd9ad60, 2) = phi((ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2) | inferred |
| 76 | 0x6d45bc | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 77 | 0x6d45bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 78 | 0x6d45c4 | (ram, 0x6d444c, 8)((register, 0x4000, 8), (unique, 0x10000107, 4), (unique, 0x23700, 8)) |  | (ram, 0x6d444c, 8), (register, 0x4000, 8), (unique, 0x10000107, 4),... | inferred |
| 79 | 0x6d45c4 | (unique, 0x10000107, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000107, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 80 | 0x6d45c4 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xbe, 4) | inferred |
| 81 | 0x6d45c4 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xbe, 4) | inferred |
| 82 | 0x6d45c4 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xbe, 4) | inferred |
| 83 | 0x6d45c4 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xbe, 4) | inferred |
| 84 | 0x6d45c4 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xbe, 4) | inferred |
| 85 | 0x6d45c4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xbe, 4) | inferred |
| 86 | 0x6d45c4 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xbe, 4) | inferred |
| 87 | 0x6d45c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | inferred |
| 88 | 0x6d45c4 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xbe, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xbe, 4) | inferred |
| 89 | 0x6d45c4 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xbe, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xbe, 4) | inferred |
| 90 | 0x6d45c4 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xbe, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xbe, 4) | inferred |
| 91 | 0x6d45c4 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xbe, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xbe, 4) | inferred |
| 92 | 0x6d45c4 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xbe, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xbe, 4) | inferred |
| 93 | 0x6d45c4 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xbe, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xbe, 4) | inferred |
| 94 | 0x6d45c4 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xbe, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xbe, 4) | inferred |
| 95 | 0x6d45c4 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xbe, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xbe, 4) | inferred |
| 96 | 0x6d45c4 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xbe, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xbe, 4) | inferred |
| 97 | 0x6d45c4 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xbe, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xbe, 4) | inferred |
| 98 | 0x6d45c4 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xbe, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xbe, 4) | inferred |
| 99 | 0x6d45c4 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xbe, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xbe, 4) | inferred |
| 100 | 0x6d45c4 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xbe, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xbe, 4) | inferred |
| 101 | 0x6d45c4 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xbe, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xbe, 4) | inferred |
| 102 | 0x6d45c4 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xbe, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xbe, 4) | inferred |
| 103 | 0x6d45c4 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xbe, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xbe, 4) | inferred |
| 104 | 0x6d45c4 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xbe, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xbe, 4) | inferred |
| 105 | 0x6d45c4 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xbe, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xbe, 4) | inferred |
| 106 | 0x6d45c4 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xbe, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xbe, 4) | inferred |
| 107 | 0x6d45c4 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xbe, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xbe, 4) | inferred |
| 108 | 0x6d45c4 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xbe, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xbe, 4) | inferred |
| 109 | 0x6d45c4 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xbe, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xbe, 4) | inferred |
| 110 | 0x6d45c4 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xbe, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xbe, 4) | inferred |
| 111 | 0x6d45c4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xbe, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xbe, 4) | inferred |
| 112 | 0x6d45c8 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 113 | 0x6d45c8 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xc0, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xc0, 4) | inferred |
| 114 | 0x6d45c8 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xc0, 4) | inferred |
| 115 | 0x6d45c8 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xc0, 4) | inferred |
| 116 | 0x6d45c8 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xc0, 4) | inferred |
| 117 | 0x6d45c8 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xc0, 4) | inferred |
| 118 | 0x6d45c8 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xc0, 4) | inferred |
| 119 | 0x6d45c8 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xc0, 4) | inferred |
| 120 | 0x6d45c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | inferred |
| 121 | 0x6d45c8 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xc0, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xc0, 4) | inferred |
| 122 | 0x6d45c8 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xc0, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xc0, 4) | inferred |
| 123 | 0x6d45c8 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xc0, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xc0, 4) | inferred |
| 124 | 0x6d45c8 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xc0, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xc0, 4) | inferred |
| 125 | 0x6d45c8 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xc0, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xc0, 4) | inferred |
| 126 | 0x6d45c8 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xc0, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xc0, 4) | inferred |
| 127 | 0x6d45c8 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xc0, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xc0, 4) | inferred |
| 128 | 0x6d45c8 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xc0, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xc0, 4) | inferred |
| 129 | 0x6d45c8 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xc0, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xc0, 4) | inferred |
| 130 | 0x6d45c8 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xc0, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xc0, 4) | inferred |
| 131 | 0x6d45c8 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xc0, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xc0, 4) | inferred |
| 132 | 0x6d45c8 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xc0, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xc0, 4) | inferred |
| 133 | 0x6d45c8 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xc0, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xc0, 4) | inferred |
| 134 | 0x6d45c8 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xc0, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xc0, 4) | inferred |
| 135 | 0x6d45c8 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xc0, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xc0, 4) | inferred |
| 136 | 0x6d45c8 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xc0, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xc0, 4) | inferred |
| 137 | 0x6d45c8 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xc0, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xc0, 4) | inferred |
| 138 | 0x6d45c8 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xc0, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xc0, 4) | inferred |
| 139 | 0x6d45c8 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xc0, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xc0, 4) | inferred |
| 140 | 0x6d45c8 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xc0, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xc0, 4) | inferred |
| 141 | 0x6d45c8 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xc0, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xc0, 4) | inferred |
| 142 | 0x6d45c8 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xc0, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xc0, 4) | inferred |
| 143 | 0x6d45c8 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xc0, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xc0, 4) | inferred |
| 144 | 0x6d45c8 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xc0, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xc0, 4) | inferred |
| 145 | 0x6d45cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 146 | 0x6d45d4 | (unique, 0x100002f1, 8) = (ram, 0x32d730, 8)((unique, 0x23700, 8), (unique, 0x10000159, 8)) | (unique, 0x100002f1, 8) | (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x10000159, 8) | inferred |
| 147 | 0x6d45d4 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xca, 4) | inferred |
| 148 | 0x6d45d4 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xca, 4) | inferred |
| 149 | 0x6d45d4 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xca, 4) | inferred |
| 150 | 0x6d45d4 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xca, 4) | inferred |
| 151 | 0x6d45d4 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xca, 4) | inferred |
| 152 | 0x6d45d4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xca, 4) | inferred |
| 153 | 0x6d45d4 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xca, 4) | inferred |
| 154 | 0x6d45d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | inferred |
| 155 | 0x6d45d4 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xca, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xca, 4) | inferred |
| 156 | 0x6d45d4 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xca, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xca, 4) | inferred |
| 157 | 0x6d45d4 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xca, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xca, 4) | inferred |
| 158 | 0x6d45d4 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xca, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xca, 4) | inferred |
| 159 | 0x6d45d4 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xca, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xca, 4) | inferred |
| 160 | 0x6d45d4 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xca, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xca, 4) | inferred |
| 161 | 0x6d45d4 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xca, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xca, 4) | inferred |
| 162 | 0x6d45d4 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xca, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xca, 4) | inferred |
| 163 | 0x6d45d4 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xca, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xca, 4) | inferred |
| 164 | 0x6d45d4 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xca, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xca, 4) | inferred |
| 165 | 0x6d45d4 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xca, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xca, 4) | inferred |
| 166 | 0x6d45d4 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xca, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xca, 4) | inferred |
| 167 | 0x6d45d4 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xca, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xca, 4) | inferred |
| 168 | 0x6d45d4 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xca, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xca, 4) | inferred |
| 169 | 0x6d45d4 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xca, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xca, 4) | inferred |
| 170 | 0x6d45d4 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xca, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xca, 4) | inferred |
| 171 | 0x6d45d4 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xca, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xca, 4) | inferred |
| 172 | 0x6d45d4 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xca, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xca, 4) | inferred |
| 173 | 0x6d45d4 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xca, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xca, 4) | inferred |
| 174 | 0x6d45d4 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xca, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xca, 4) | inferred |
| 175 | 0x6d45d4 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xca, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xca, 4) | inferred |
| 176 | 0x6d45d4 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xca, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xca, 4) | inferred |
| 177 | 0x6d45d4 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xca, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xca, 4) | inferred |
| 178 | 0x6d45d4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xca, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xca, 4) | inferred |
| 179 | 0x6d45d4 | (unique, 0x10000159, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000159, 8) | (const, 0x83e378, 8) | inferred |
| 180 | 0x6d45d4 | (register, 0x4000, 8) = cast((unique, 0x100002f1, 8)) | (register, 0x4000, 8) | (unique, 0x100002f1, 8) | inferred |
| 181 | 0x6d45dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6d45dc | if ((unique, 0x31600, 1)) goto (ram, 0x6d4674, 1) |  | (ram, 0x6d4674, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x6d45dc | (unique, 0x10000149, 8) = copy((const, 0x0, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8) | inferred |
| 184 | 0x6d45ec | (ram, 0x3268d0, 8)((unique, 0x100002f9, 8), (const, 0x5, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x100002f9, 8), (const, 0x5, 4), (cons... | inferred |
| 185 | 0x6d45ec | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xd3, 4) | inferred |
| 186 | 0x6d45ec | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xd3, 4) | inferred |
| 187 | 0x6d45ec | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xd3, 4) | inferred |
| 188 | 0x6d45ec | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xd3, 4) | inferred |
| 189 | 0x6d45ec | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xd3, 4) | inferred |
| 190 | 0x6d45ec | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4) | inferred |
| 191 | 0x6d45ec | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xd3, 4) | inferred |
| 192 | 0x6d45ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 193 | 0x6d45ec | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xd3, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xd3, 4) | inferred |
| 194 | 0x6d45ec | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xd3, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xd3, 4) | inferred |
| 195 | 0x6d45ec | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xd3, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xd3, 4) | inferred |
| 196 | 0x6d45ec | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xd3, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xd3, 4) | inferred |
| 197 | 0x6d45ec | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xd3, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xd3, 4) | inferred |
| 198 | 0x6d45ec | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xd3, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xd3, 4) | inferred |
| 199 | 0x6d45ec | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xd3, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xd3, 4) | inferred |
| 200 | 0x6d45ec | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xd3, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xd3, 4) | inferred |
| 201 | 0x6d45ec | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xd3, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xd3, 4) | inferred |
| 202 | 0x6d45ec | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xd3, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xd3, 4) | inferred |
| 203 | 0x6d45ec | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xd3, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xd3, 4) | inferred |
| 204 | 0x6d45ec | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xd3, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xd3, 4) | inferred |
| 205 | 0x6d45ec | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xd3, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xd3, 4) | inferred |
| 206 | 0x6d45ec | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xd3, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xd3, 4) | inferred |
| 207 | 0x6d45ec | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xd3, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xd3, 4) | inferred |
| 208 | 0x6d45ec | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xd3, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xd3, 4) | inferred |
| 209 | 0x6d45ec | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xd3, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xd3, 4) | inferred |
| 210 | 0x6d45ec | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xd3, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xd3, 4) | inferred |
| 211 | 0x6d45ec | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xd3, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xd3, 4) | inferred |
| 212 | 0x6d45ec | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xd3, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xd3, 4) | inferred |
| 213 | 0x6d45ec | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xd3, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xd3, 4) | inferred |
| 214 | 0x6d45ec | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xd3, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xd3, 4) | inferred |
| 215 | 0x6d45ec | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xd3, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xd3, 4) | inferred |
| 216 | 0x6d45ec | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xd3, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xd3, 4) | inferred |
| 217 | 0x6d45ec | (unique, 0x100002f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8) | inferred |
| 218 | 0x6d45f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 219 | 0x6d45fc | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1ac, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 220 | 0x6d45fc | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xde, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xde, 4) | inferred |
| 221 | 0x6d45fc | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xde, 4) | inferred |
| 222 | 0x6d45fc | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xde, 4) | inferred |
| 223 | 0x6d45fc | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xde, 4) | inferred |
| 224 | 0x6d45fc | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xde, 4) | inferred |
| 225 | 0x6d45fc | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xde, 4) | inferred |
| 226 | 0x6d45fc | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xde, 4) | inferred |
| 227 | 0x6d45fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | inferred |
| 228 | 0x6d45fc | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xde, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xde, 4) | inferred |
| 229 | 0x6d45fc | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xde, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xde, 4) | inferred |
| 230 | 0x6d45fc | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xde, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xde, 4) | inferred |
| 231 | 0x6d45fc | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xde, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xde, 4) | inferred |
| 232 | 0x6d45fc | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xde, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xde, 4) | inferred |
| 233 | 0x6d45fc | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xde, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xde, 4) | inferred |
| 234 | 0x6d45fc | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xde, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xde, 4) | inferred |
| 235 | 0x6d45fc | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xde, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xde, 4) | inferred |
| 236 | 0x6d45fc | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xde, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xde, 4) | inferred |
| 237 | 0x6d45fc | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xde, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xde, 4) | inferred |
| 238 | 0x6d45fc | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xde, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xde, 4) | inferred |
| 239 | 0x6d45fc | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xde, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xde, 4) | inferred |
| 240 | 0x6d45fc | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xde, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xde, 4) | inferred |
| 241 | 0x6d45fc | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xde, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xde, 4) | inferred |
| 242 | 0x6d45fc | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xde, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xde, 4) | inferred |
| 243 | 0x6d45fc | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xde, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xde, 4) | inferred |
| 244 | 0x6d45fc | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xde, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xde, 4) | inferred |
| 245 | 0x6d45fc | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xde, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xde, 4) | inferred |
| 246 | 0x6d45fc | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xde, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xde, 4) | inferred |
| 247 | 0x6d45fc | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xde, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xde, 4) | inferred |
| 248 | 0x6d45fc | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xde, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xde, 4) | inferred |
| 249 | 0x6d45fc | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xde, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xde, 4) | inferred |
| 250 | 0x6d45fc | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xde, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xde, 4) | inferred |
| 251 | 0x6d45fc | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xde, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xde, 4) | inferred |
| 252 | 0x6d4604 | (register, 0x4000, 4) = (ram, 0x3191b0, 8)((stack, 0xfffffffffffffcb0, 4)) | (register, 0x4000, 4) | (ram, 0x3191b0, 8), (stack, 0xfffffffffffffcb0, 4) | inferred |
| 253 | 0x6d4604 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xe3, 4) | inferred |
| 254 | 0x6d4604 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xe3, 4) | inferred |
| 255 | 0x6d4604 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xe3, 4) | inferred |
| 256 | 0x6d4604 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xe3, 4) | inferred |
| 257 | 0x6d4604 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xe3, 4) | inferred |
| 258 | 0x6d4604 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xe3, 4) | inferred |
| 259 | 0x6d4604 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xe3, 4) | inferred |
| 260 | 0x6d4604 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe3, 4) | inferred |
| 261 | 0x6d4604 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xe3, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xe3, 4) | inferred |
| 262 | 0x6d4604 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xe3, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xe3, 4) | inferred |
| 263 | 0x6d4604 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xe3, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xe3, 4) | inferred |
| 264 | 0x6d4604 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xe3, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xe3, 4) | inferred |
| 265 | 0x6d4604 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xe3, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xe3, 4) | inferred |
| 266 | 0x6d4604 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xe3, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xe3, 4) | inferred |
| 267 | 0x6d4604 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xe3, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xe3, 4) | inferred |
| 268 | 0x6d4604 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xe3, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xe3, 4) | inferred |
| 269 | 0x6d4604 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xe3, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xe3, 4) | inferred |
| 270 | 0x6d4604 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xe3, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xe3, 4) | inferred |
| 271 | 0x6d4604 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xe3, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xe3, 4) | inferred |
| 272 | 0x6d4604 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xe3, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xe3, 4) | inferred |
| 273 | 0x6d4604 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xe3, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xe3, 4) | inferred |
| 274 | 0x6d4604 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xe3, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xe3, 4) | inferred |
| 275 | 0x6d4604 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xe3, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xe3, 4) | inferred |
| 276 | 0x6d4604 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xe3, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xe3, 4) | inferred |
| 277 | 0x6d4604 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xe3, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xe3, 4) | inferred |
| 278 | 0x6d4604 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xe3, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xe3, 4) | inferred |
| 279 | 0x6d4604 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xe3, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xe3, 4) | inferred |
| 280 | 0x6d4604 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xe3, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xe3, 4) | inferred |
| 281 | 0x6d4604 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xe3, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xe3, 4) | inferred |
| 282 | 0x6d4604 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xe3, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xe3, 4) | inferred |
| 283 | 0x6d4604 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xe3, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xe3, 4) | inferred |
| 284 | 0x6d4604 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xe3, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xe3, 4) | inferred |
| 285 | 0x6d460c | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x10000301, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x10000301, 4) | inferred |
| 286 | 0x6d460c | if ((unique, 0x2400, 1)) goto (ram, 0x6d466c, 1) |  | (ram, 0x6d466c, 1), (unique, 0x2400, 1) | inferred |
| 287 | 0x6d460c | (unique, 0x10000301, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000301, 4) | (register, 0x4000, 4) | inferred |
| 288 | 0x6d461c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x40c0, 8), (unique, 0x10000169, 8), (const, 0x1a, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x40c0, 8), (unique, 0x10000169, 8),... | inferred |
| 289 | 0x6d461c | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xf4, 4) | inferred |
| 290 | 0x6d461c | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xf4, 4) | inferred |
| 291 | 0x6d461c | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xf4, 4) | inferred |
| 292 | 0x6d461c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xf4, 4) | inferred |
| 293 | 0x6d461c | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xf4, 4) | inferred |
| 294 | 0x6d461c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xf4, 4) | inferred |
| 295 | 0x6d461c | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xf4, 4) | inferred |
| 296 | 0x6d461c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf4, 4) | inferred |
| 297 | 0x6d461c | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xf4, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xf4, 4) | inferred |
| 298 | 0x6d461c | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xf4, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xf4, 4) | inferred |
| 299 | 0x6d461c | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xf4, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xf4, 4) | inferred |
| 300 | 0x6d461c | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xf4, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xf4, 4) | inferred |
| 301 | 0x6d461c | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xf4, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xf4, 4) | inferred |
| 302 | 0x6d461c | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xf4, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xf4, 4) | inferred |
| 303 | 0x6d461c | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xf4, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xf4, 4) | inferred |
| 304 | 0x6d461c | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xf4, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xf4, 4) | inferred |
| 305 | 0x6d461c | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xf4, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xf4, 4) | inferred |
| 306 | 0x6d461c | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xf4, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xf4, 4) | inferred |
| 307 | 0x6d461c | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xf4, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xf4, 4) | inferred |
| 308 | 0x6d461c | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xf4, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xf4, 4) | inferred |
| 309 | 0x6d461c | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xf4, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xf4, 4) | inferred |
| 310 | 0x6d461c | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xf4, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xf4, 4) | inferred |
| 311 | 0x6d461c | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xf4, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xf4, 4) | inferred |
| 312 | 0x6d461c | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xf4, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xf4, 4) | inferred |
| 313 | 0x6d461c | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xf4, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xf4, 4) | inferred |
| 314 | 0x6d461c | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xf4, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xf4, 4) | inferred |
| 315 | 0x6d461c | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xf4, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xf4, 4) | inferred |
| 316 | 0x6d461c | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xf4, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xf4, 4) | inferred |
| 317 | 0x6d461c | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xf4, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xf4, 4) | inferred |
| 318 | 0x6d461c | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xf4, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xf4, 4) | inferred |
| 319 | 0x6d461c | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xf4, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xf4, 4) | inferred |
| 320 | 0x6d461c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xf4, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xf4, 4) | inferred |
| 321 | 0x6d461c | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0x98cd10, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0x98cd10, 8) | inferred |
| 322 | 0x6d4620 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 323 | 0x6d4620 | if ((unique, 0x31500, 1)) goto (ram, 0x6d466c, 1) |  | (ram, 0x6d466c, 1), (unique, 0x31500, 1) | inferred |
| 324 | 0x6d4624 | (unique, 0xef00, 8) = ptradd((register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x40c0, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 325 | 0x6d4624 | (unique, 0x1a1f00, 8) = ptradd((register, 0x40c0, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x1a1f00, 8) | (register, 0x40c0, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 326 | 0x6d4624 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 327 | 0x6d4624 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 328 | 0x6d4624 | (unique, 0x1000008f, 8) = ptradd((register, 0x40c0, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x1000008f, 8) | (register, 0x40c0, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 329 | 0x6d4624 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 330 | 0x6d4624 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 331 | 0x6d4624 | (unique, 0x100000df, 8) = ptradd((register, 0x40c0, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x100000df, 8) | (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 332 | 0x6d4624 | (unique, 0x10000305, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x10000305, 8) | (unique, 0x100000df, 8) | inferred |
| 333 | 0x6d4624 | (unique, 0x1000030d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000030d, 8) | (unique, 0xef00, 8) | inferred |
| 334 | 0x6d4624 | (unique, 0x10000315, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000008f, 8) | inferred |
| 335 | 0x6d4624 | (unique, 0x1000031d, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1a1f00, 8) | inferred |
| 336 | 0x6d4628 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 337 | 0x6d4628 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 338 | 0x6d4628 | (unique, 0x100000ef, 8) = ptradd((register, 0x40c0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100000ef, 8) | (register, 0x40c0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 339 | 0x6d4628 | (unique, 0x10000325, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0x10000325, 8) | (unique, 0x100000ef, 8) | inferred |
| 340 | 0x6d4628 | (unique, 0x1000032d, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000032d, 8) | (register, 0x40c0, 8) | inferred |
| 341 | 0x6d462c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 342 | 0x6d4634 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 343 | 0x6d4634 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x112, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x112, 4) | inferred |
| 344 | 0x6d4634 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x112, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x112, 4) | inferred |
| 345 | 0x6d4634 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x112, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x112, 4) | inferred |
| 346 | 0x6d4634 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x112, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x112, 4) | inferred |
| 347 | 0x6d4634 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x112, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x112, 4) | inferred |
| 348 | 0x6d4634 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x112, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x112, 4) | inferred |
| 349 | 0x6d4634 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x112, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x112, 4) | inferred |
| 350 | 0x6d4634 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x112, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x112, 4) | inferred |
| 351 | 0x6d4634 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x112, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x112, 4) | inferred |
| 352 | 0x6d4634 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x112, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x112, 4) | inferred |
| 353 | 0x6d4634 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x112, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x112, 4) | inferred |
| 354 | 0x6d4634 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x112, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x112, 4) | inferred |
| 355 | 0x6d4634 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x112, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x112, 4) | inferred |
| 356 | 0x6d4634 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x112, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x112, 4) | inferred |
| 357 | 0x6d4634 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x112, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x112, 4) | inferred |
| 358 | 0x6d4634 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x112, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x112, 4) | inferred |
| 359 | 0x6d4634 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x112, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x112, 4) | inferred |
| 360 | 0x6d4634 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x112, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x112, 4) | inferred |
| 361 | 0x6d4634 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x112, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x112, 4) | inferred |
| 362 | 0x6d4634 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x112, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x112, 4) | inferred |
| 363 | 0x6d4634 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x112, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x112, 4) | inferred |
| 364 | 0x6d4634 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x112, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x112, 4) | inferred |
| 365 | 0x6d4634 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x112, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x112, 4) | inferred |
| 366 | 0x6d4634 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x112, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x112, 4) | inferred |
| 367 | 0x6d4634 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xd99488, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xd99488, 8) | inferred |
| 368 | 0x6d4634 | (unique, 0xe300, 8) = ptradd((unique, 0x10000171, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 369 | 0x6d4640 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((unique, 0x10000335, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (unique, 0x10000335, 8), (const, 0x0, 1) | inferred |
| 370 | 0x6d4640 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0x11a, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0x11a, 4) | inferred |
| 371 | 0x6d4640 | (stack, 0xfffffffffffffe60, 8) = indirect((register, 0x5040, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe60, 8) | (register, 0x5040, 8), (const, 0x11a, 4) | inferred |
| 372 | 0x6d4640 | (stack, 0xfffffffffffffe68, 8) = indirect((register, 0x5048, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe68, 8) | (register, 0x5048, 8), (const, 0x11a, 4) | inferred |
| 373 | 0x6d4640 | (stack, 0xfffffffffffffe70, 8) = indirect((register, 0x5020, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe70, 8) | (register, 0x5020, 8), (const, 0x11a, 4) | inferred |
| 374 | 0x6d4640 | (stack, 0xfffffffffffffe78, 8) = indirect((register, 0x5028, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe78, 8) | (register, 0x5028, 8), (const, 0x11a, 4) | inferred |
| 375 | 0x6d4640 | (stack, 0xfffffffffffffe80, 8) = indirect((register, 0x5000, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe80, 8) | (register, 0x5000, 8), (const, 0x11a, 4) | inferred |
| 376 | 0x6d4640 | (stack, 0xfffffffffffffe88, 8) = indirect((register, 0x5008, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe88, 8) | (register, 0x5008, 8), (const, 0x11a, 4) | inferred |
| 377 | 0x6d4640 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11a, 4) | inferred |
| 378 | 0x6d4640 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x11a, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x11a, 4) | inferred |
| 379 | 0x6d4640 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x11a, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x11a, 4) | inferred |
| 380 | 0x6d4640 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x11a, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x11a, 4) | inferred |
| 381 | 0x6d4640 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x11a, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x11a, 4) | inferred |
| 382 | 0x6d4640 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x11a, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x11a, 4) | inferred |
| 383 | 0x6d4640 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x11a, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x11a, 4) | inferred |
| 384 | 0x6d4640 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x11a, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x11a, 4) | inferred |
| 385 | 0x6d4640 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x11a, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x11a, 4) | inferred |
| 386 | 0x6d4640 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x11a, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x11a, 4) | inferred |
| 387 | 0x6d4640 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x11a, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x11a, 4) | inferred |
| 388 | 0x6d4640 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x11a, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x11a, 4) | inferred |
| 389 | 0x6d4640 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x11a, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x11a, 4) | inferred |
| 390 | 0x6d4640 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x11a, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x11a, 4) | inferred |
| 391 | 0x6d4640 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x11a, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x11a, 4) | inferred |
| 392 | 0x6d4640 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x11a, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x11a, 4) | inferred |
| 393 | 0x6d4640 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x11a, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x11a, 4) | inferred |
| 394 | 0x6d4640 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x11a, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x11a, 4) | inferred |
| 395 | 0x6d4640 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x11a, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x11a, 4) | inferred |
| 396 | 0x6d4640 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x11a, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x11a, 4) | inferred |
| 397 | 0x6d4640 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x11a, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x11a, 4) | inferred |
| 398 | 0x6d4640 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x11a, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x11a, 4) | inferred |
| 399 | 0x6d4640 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x11a, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x11a, 4) | inferred |
| 400 | 0x6d4640 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x11a, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x11a, 4) | inferred |
| 401 | 0x6d4640 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x11a, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x11a, 4) | inferred |
| 402 | 0x6d4640 | (unique, 0x10000335, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000335, 8) | (unique, 0x23700, 8) | inferred |
| 403 | 0x6d464c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000181, 8), (unique, 0x1000033d, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000181, 8), (unique, 0x1000033d, 8) | inferred |
| 404 | 0x6d464c | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0x11e, 4) | inferred |
| 405 | 0x6d464c | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x11e, 4) | inferred |
| 406 | 0x6d464c | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0x11e, 4) | inferred |
| 407 | 0x6d464c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x11e, 4) | inferred |
| 408 | 0x6d464c | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x11e, 4) | inferred |
| 409 | 0x6d464c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x11e, 4) | inferred |
| 410 | 0x6d464c | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x11e, 4) | inferred |
| 411 | 0x6d464c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11e, 4) | inferred |
| 412 | 0x6d464c | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x11e, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x11e, 4) | inferred |
| 413 | 0x6d464c | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x11e, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x11e, 4) | inferred |
| 414 | 0x6d464c | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x11e, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x11e, 4) | inferred |
| 415 | 0x6d464c | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x11e, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x11e, 4) | inferred |
| 416 | 0x6d464c | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x11e, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x11e, 4) | inferred |
| 417 | 0x6d464c | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x11e, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x11e, 4) | inferred |
| 418 | 0x6d464c | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x11e, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x11e, 4) | inferred |
| 419 | 0x6d464c | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x11e, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x11e, 4) | inferred |
| 420 | 0x6d464c | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x11e, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x11e, 4) | inferred |
| 421 | 0x6d464c | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x11e, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x11e, 4) | inferred |
| 422 | 0x6d464c | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x11e, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x11e, 4) | inferred |
| 423 | 0x6d464c | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x11e, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x11e, 4) | inferred |
| 424 | 0x6d464c | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x11e, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x11e, 4) | inferred |
| 425 | 0x6d464c | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x11e, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x11e, 4) | inferred |
| 426 | 0x6d464c | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x11e, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x11e, 4) | inferred |
| 427 | 0x6d464c | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x11e, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x11e, 4) | inferred |
| 428 | 0x6d464c | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x11e, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x11e, 4) | inferred |
| 429 | 0x6d464c | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x11e, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x11e, 4) | inferred |
| 430 | 0x6d464c | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x11e, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x11e, 4) | inferred |
| 431 | 0x6d464c | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x11e, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x11e, 4) | inferred |
| 432 | 0x6d464c | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x11e, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x11e, 4) | inferred |
| 433 | 0x6d464c | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x11e, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x11e, 4) | inferred |
| 434 | 0x6d464c | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x11e, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x11e, 4) | inferred |
| 435 | 0x6d464c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x11e, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x11e, 4) | inferred |
| 436 | 0x6d464c | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 437 | 0x6d464c | (unique, 0x1000033d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8) | inferred |
| 438 | 0x6d4650 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 439 | 0x6d4650 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 440 | 0x6d4650 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 441 | 0x6d4650 | (unique, 0x10000097, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 442 | 0x6d4650 | (unique, 0x10000345, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x10000345, 8) | (unique, 0x10000097, 8) | inferred |
| 443 | 0x6d4650 | (unique, 0x1000034d, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000034d, 8) | (unique, 0xc400, 8) | inferred |
| 444 | 0x6d4654 | *((unique, 0x10000355, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (register, 0x5008, 8) | exact |
| 445 | 0x6d4654 | *((unique, 0x1000035d, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x5000, 8) | exact |
| 446 | 0x6d4654 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x201, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x201, 4) | inferred |
| 447 | 0x6d4654 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x202, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x202, 4) | inferred |
| 448 | 0x6d4654 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x201, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x201, 4) | inferred |
| 449 | 0x6d4654 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x202, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x202, 4) | inferred |
| 450 | 0x6d4654 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x201, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x201, 4) | inferred |
| 451 | 0x6d4654 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x202, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x202, 4) | inferred |
| 452 | 0x6d4654 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x201, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x201, 4) | inferred |
| 453 | 0x6d4654 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x202, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x202, 4) | inferred |
| 454 | 0x6d4654 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x201, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x201, 4) | inferred |
| 455 | 0x6d4654 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x202, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x202, 4) | inferred |
| 456 | 0x6d4654 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x201, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x201, 4) | inferred |
| 457 | 0x6d4654 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x202, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x202, 4) | inferred |
| 458 | 0x6d4654 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x201, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x201, 4) | inferred |
| 459 | 0x6d4654 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x202, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x202, 4) | inferred |
| 460 | 0x6d4654 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x201, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x201, 4) | inferred |
| 461 | 0x6d4654 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x202, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x202, 4) | inferred |
| 462 | 0x6d4654 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x201, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x201, 4) | inferred |
| 463 | 0x6d4654 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x202, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x202, 4) | inferred |
| 464 | 0x6d4654 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x201, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x201, 4) | inferred |
| 465 | 0x6d4654 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x202, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x202, 4) | inferred |
| 466 | 0x6d4654 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x201, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x201, 4) | inferred |
| 467 | 0x6d4654 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x202, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x202, 4) | inferred |
| 468 | 0x6d4654 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x201, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x201, 4) | inferred |
| 469 | 0x6d4654 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x202, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x202, 4) | inferred |
| 470 | 0x6d4654 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x201, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x201, 4) | inferred |
| 471 | 0x6d4654 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x202, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x202, 4) | inferred |
| 472 | 0x6d4654 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x201, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x201, 4) | inferred |
| 473 | 0x6d4654 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x202, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x202, 4) | inferred |
| 474 | 0x6d4654 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x201, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x201, 4) | inferred |
| 475 | 0x6d4654 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x202, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x202, 4) | inferred |
| 476 | 0x6d4654 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x201, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x201, 4) | inferred |
| 477 | 0x6d4654 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x202, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x202, 4) | inferred |
| 478 | 0x6d4654 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x201, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x201, 4) | inferred |
| 479 | 0x6d4654 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x202, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x202, 4) | inferred |
| 480 | 0x6d4654 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x201, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x201, 4) | inferred |
| 481 | 0x6d4654 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x202, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x202, 4) | inferred |
| 482 | 0x6d4654 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x201, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x201, 4) | inferred |
| 483 | 0x6d4654 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x202, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x202, 4) | inferred |
| 484 | 0x6d4654 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x201, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x201, 4) | inferred |
| 485 | 0x6d4654 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x202, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x202, 4) | inferred |
| 486 | 0x6d4654 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x201, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x201, 4) | inferred |
| 487 | 0x6d4654 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x202, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x202, 4) | inferred |
| 488 | 0x6d4654 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x201, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x201, 4) | inferred |
| 489 | 0x6d4654 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x202, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x202, 4) | inferred |
| 490 | 0x6d4654 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x201, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x201, 4) | inferred |
| 491 | 0x6d4654 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x202, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x202, 4) | inferred |
| 492 | 0x6d4654 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x201, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x201, 4) | inferred |
| 493 | 0x6d4654 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x202, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x202, 4) | inferred |
| 494 | 0x6d4654 | (unique, 0x10000231, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 495 | 0x6d4654 | (unique, 0x10000241, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 496 | 0x6d4654 | (unique, 0xc400, 8) = ptradd((unique, 0x10000231, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xc400, 8) | (unique, 0x10000231, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 497 | 0x6d4654 | (unique, 0x100000c7, 8) = ptradd((unique, 0x10000241, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x100000c7, 8) | (unique, 0x10000241, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 498 | 0x6d4654 | (unique, 0x10000355, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x10000355, 8) | (unique, 0x100000c7, 8) | inferred |
| 499 | 0x6d4654 | (unique, 0x1000035d, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000035d, 8) | (unique, 0xc400, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -848 | local_350 | undefined4 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined1[16] | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6d44e8\n0x6d45b8"]
    BB1["Block 1\n0x6d45bc\n0x6d45dc"]
    BB2["Block 2\n0x6d45e0\n0x6d460c"]
    BB3["Block 3\n0x6d4610\n0x6d4620"]
    BB4["Block 4\n0x6d4624\n0x6d4668"]
    BB5["Block 5\n0x6d466c\n0x6d4670"]
    BB6["Block 6\n0x6d4674\n0x6d4678"]
    BB7["Block 7\n0x6d467c\n0x6d4688"]
    BB8["Block 8\n0x6d468c\n0x6d46b4"]
    BB9["Block 9\n0x6d46b8\n0x6d46c4"]
    BB10["Block 10\n0x6d46c8\n0x6d46e0"]
    BB11["Block 11\n0x6d4704\n0x6d4704"]
    BB12["Block 12\n0x6d46e4\n0x6d4700"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d44e8 | 0x6d45b8 | 0 | 1 |
| 1 | 0x6d45bc | 0x6d45dc | 2 | 2 |
| 2 | 0x6d45e0 | 0x6d460c | 1 | 2 |
| 3 | 0x6d4610 | 0x6d4620 | 1 | 2 |
| 4 | 0x6d4624 | 0x6d4668 | 1 | 1 |
| 5 | 0x6d466c | 0x6d4670 | 3 | 1 |
| 6 | 0x6d4674 | 0x6d4678 | 2 | 2 |
| 7 | 0x6d467c | 0x6d4688 | 1 | 2 |
| 8 | 0x6d468c | 0x6d46b4 | 1 | 1 |
| 9 | 0x6d46b8 | 0x6d46c4 | 3 | 2 |
| 10 | 0x6d46c8 | 0x6d46e0 | 1 | 2 |
| 11 | 0x6d4704 | 0x6d4704 | 1 | 0 |
| 12 | 0x6d46e4 | 0x6d4700 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6d44e8\n0x6d45bb"]
    BB1["Block 1\n0x6d45bc\n0x6d45df"]
    BB2["Block 2\n0x6d45e0\n0x6d460f"]
    BB3["Block 3\n0x6d4610\n0x6d4623"]
    BB4["Block 4\n0x6d4624\n0x6d466b"]
    BB5["Block 5\n0x6d466c\n0x6d4673"]
    BB6["Block 6\n0x6d4674\n0x6d467b"]
    BB7["Block 7\n0x6d467c\n0x6d468b"]
    BB8["Block 8\n0x6d468c\n0x6d46b7"]
    BB9["Block 9\n0x6d46b8\n0x6d46c7"]
    BB10["Block 10\n0x6d46c8\n0x6d46e3"]
    BB11["Block 11\n0x6d46e4\n0x6d4703"]
    BB12["Block 12\n0x6d4704\n0x6d4707"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d44e8 | 0x6d45bb | 53 |
| 1 | 0x6d45bc | 0x6d45df | 9 |
| 2 | 0x6d45e0 | 0x6d460f | 12 |
| 3 | 0x6d4610 | 0x6d4623 | 5 |
| 4 | 0x6d4624 | 0x6d466b | 18 |
| 5 | 0x6d466c | 0x6d4673 | 2 |
| 6 | 0x6d4674 | 0x6d467b | 2 |
| 7 | 0x6d467c | 0x6d468b | 4 |
| 8 | 0x6d468c | 0x6d46b7 | 11 |
| 9 | 0x6d46b8 | 0x6d46c7 | 4 |
| 10 | 0x6d46c8 | 0x6d46e3 | 7 |
| 11 | 0x6d46e4 | 0x6d4703 | 8 |
| 12 | 0x6d4704 | 0x6d4707 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C_PcSave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x6d444c, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3191b0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| global_write | addr: (unique, 0x10000355, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| global_write | addr: (unique, 0x10000375, 8) |
| global_write | addr: (unique, 0x1000037d, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000395, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x323240, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x326000, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    PopulateSlotInfo["PopulateSlotInfo"]
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> PopulateSlotInfo
    None_callee[""]
    PopulateSlotInfo -->|"call"| None_callee
    GenerateGameFilename_callee["GenerateGameFilename"]
    PopulateSlotInfo -->|"call"| GenerateGameFilename_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    PopulateSlotInfo -->|"call"| SetDirMyDocuments_callee
    OpenFile_callee["OpenFile"]
    PopulateSlotInfo -->|"call"| OpenFile_callee
    Seek_callee["Seek"]
    PopulateSlotInfo -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    PopulateSlotInfo -->|"call"| OS_FileRead_callee
    GetSavedVersionNumber_callee["GetSavedVersionNumber"]
    PopulateSlotInfo -->|"call"| GetSavedVersionNumber_callee
    strncmp_callee["strncmp"]
    PopulateSlotInfo -->|"call"| strncmp_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    PopulateSlotInfo -->|"call"| GxtCharToAscii_callee
    Get_callee["Get"]
    PopulateSlotInfo -->|"call"| Get_callee
    CloseFile_callee["CloseFile"]
    PopulateSlotInfo -->|"call"| CloseFile_callee
    CheckDataNotCorrupt_callee["CheckDataNotCorrupt"]
    PopulateSlotInfo -->|"call"| CheckDataNotCorrupt_callee
    Get_callee["Get"]
    PopulateSlotInfo -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    PopulateSlotInfo -->|"call"| InsertNumberInString_callee
    SetDir_callee["SetDir"]
    PopulateSlotInfo -->|"call"| SetDir_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    PopulateSlotInfo -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateSlotInfo` | `C_PcSave` | `0x321bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6d4508` | No | No |  |
| `GenerateGameFilename` | `C_PcSave` | `0x6d444c` | `0x6d45c4` | No | No |  |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x6d45c8` | No | Yes | SetDirMyDocuments |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6d45d4` | No | Yes | OpenFile |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x6d45ec` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x6d45fc` | No | Yes | OS_FileRead |
| `GetSavedVersionNumber` | `CGenericGameStorage` | `0x3191b0` | `0x6d4604` | No | Yes | GetSavedVersionNumber |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x6d461c` | No | Yes | strncmp |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x6d4640` | No | Yes | GxtCharToAscii |
| `Get` | `CText` | `0x319730` | `0x6d464c` | No | Yes | Get |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6d4670` | No | Yes | CloseFile |
| `CheckDataNotCorrupt` | `CGenericGameStorage` | `0x323240` | `0x6d4684` | No | Yes | CheckDataNotCorrupt |
| `Get` | `CText` | `0x319730` | `0x6d4694` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x6d46b4` | No | Yes | InsertNumberInString |
| `SetDir` | `CFileMgr` | `0x319540` | `0x6d46d0` | No | Yes | SetDir |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6d4704` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e90` | — | — | DATA | No | Yes |
| `0x321bcc` | C_PcSave::PopulateSlotInfo | C_PcSave | COMPUTED_CALL | Yes | Yes |
| `0x87e810` | — | — | INDIRECTION | No | Yes |
| `0x8e98e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | C_PcSave::PopulateSlotInfo | C_PcSave | WRITE | Yes | Yes |

## Class Context: `C_PcSave`

```mermaid
classDiagram
    class C_PcSave {
        int ErrorCode
        PopulateSlotInfo()
        GenerateGameFilename()
        SaveSlot()
        DeleteSlot()
        SetSaveDirectory()
    }
    note "No inheritance relations found"
```

