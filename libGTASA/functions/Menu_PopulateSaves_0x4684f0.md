# Function: `Menu_PopulateSaves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4684f0` |
| **Signature** | `void Menu_PopulateSaves(bool ForceUpdate)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x4684f0` .. `0x468717` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:681
DWARF DIE: 2e6d63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4684f0
 * Signature: void Menu_PopulateSaves(bool ForceUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GenerateGameFilename @ 0x326e60 | C_PcSave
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
 * TYPE: Char * | Char
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: uint32[108] | uint32[108
 * TYPE: long | long
 * TYPE: GxtChar * | GxtChar
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 * TYPE: GxtChar[260] * | GxtChar[260
 */

/* MobileMenuImpl.cpp:681
   DWARF DIE: 2e6d63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_PopulateSaves(bool ForceUpdate)

{
  long lVar1;
  int SlotIndex;
  bool bVar2;
  uint32 uVar3;
  int iVar4;
  OSFile file;
  Char *Ident;
  GxtChar *pGVar5;
  long lVar6;
  GxtChar (*pNewString) [260];
  char *__s1;
  undefined8 uVar7;
  undefined8 uVar8;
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
                    /* Begin: inline void Menu_ClearSlots(void) */
  pNewString = CGenericGameStorage::ms_SlotFileName;
  local_68 = *(long *)(lVar1 + 0x28);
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
  lVar6 = 0;
  __s1 = (char *)((ulong)local_350 | 4);
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CSimpleVariablesSaveStructure slotData@[???]
                       Unresolved local var: char[5] tag@[???] */
    SlotIndex = (int)lVar6;
    C_PcSave::GenerateGameFilename(&PcSaveHelper,SlotIndex,acStack_16c);
    CFileMgr::SetDirMyDocuments();
    file = (OSFile)CFileMgr::OpenFile(acStack_16c,"rb");
    if (file != (OSFile)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int currentSlotVersionNumber@[???] */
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
        CGenericGameStorage::ms_Slots[lVar6] = 0;
        Ident = GxtCharToAscii((GxtChar *)&local_1a0,'\0');
        pGVar5 = CText::Get(&TheText,(char *)Ident);
        uVar7 = *(undefined8 *)(pGVar5 + 0x10);
        *(undefined8 *)(*pNewString + 0x14) = *(undefined8 *)(pGVar5 + 0x14);
        *(undefined8 *)(*pNewString + 0x10) = uVar7;
        uVar7 = *(undefined8 *)(pGVar5 + 8);
        *(undefined8 *)(*pNewString + 0xc) = *(undefined8 *)(pGVar5 + 0xc);
        *(undefined8 *)(*pNewString + 8) = uVar7;
        uVar8 = *(undefined8 *)(pGVar5 + 4);
        uVar7 = *(undefined8 *)pGVar5;
        (*pNewString)[0x18] = 0;
        *(undefined8 *)(*pNewString + 4) = uVar8;
        *(undefined8 *)*pNewString = uVar7;
      }
      CFileMgr::CloseFile((u_native)file);
    }
    if (CGenericGameStorage::ms_Slots[lVar6] == 0) {
      bVar2 = CGenericGameStorage::CheckDataNotCorrupt(SlotIndex,acStack_16c);
      if (!bVar2) {
        pGVar5 = CText::Get(&TheText,"FEC_SLC");
        CMessages::InsertNumberInString(pGVar5,SlotIndex + 1,-1,-1,-1,-1,-1,*pNewString);
      }
    }
    lVar6 = lVar6 + 1;
    pNewString = pNewString + 1;
  } while (lVar6 != 9);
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
| 0 | `0x468510` | **CALLOTHER** | `(unique, 0x10000087, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x468520` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd994ac, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x468530` | **INT_ADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x468530` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x468530` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e1, 8)` | Type cast without changing bit representation |
| 5 | `0x468550` | **COPY** | `(ram, 0xd994a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x468554` | **COPY** | `(ram, 0xd994ac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 7 | `0x468558` | **COPY** | `(ram, 0xd9a900, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x46855c` | **COPY** | `(ram, 0xd996b4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 9 | `0x468560` | **COPY** | `(ram, 0xd9a98c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x468564` | **COPY** | `(ram, 0xd998bc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11 | `0x468568` | **COPY** | `(ram, 0xd9aa18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x46856c` | **COPY** | `(ram, 0xd99ac4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x468570` | **COPY** | `(ram, 0xd9aaa4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x468574` | **COPY** | `(ram, 0xd99ccc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 15 | `0x468578` | **COPY** | `(ram, 0xd9ab30, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x46857c` | **COPY** | `(ram, 0xd99ed4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 17 | `0x468580` | **COPY** | `(ram, 0xd9abbc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 18 | `0x468584` | **COPY** | `(ram, 0xd9a0dc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 19 | `0x468588` | **COPY** | `(ram, 0xd9ac48, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 20 | `0x46858c` | **PIECE** | `(ram, 0xd99490, 8)` | `(ram, 0xd99494, 4), (ram, 0xd99490, 4)` | Concatenate two values into a larger one |
| 21 | `0x46858c` | **COPY** | `(ram, 0xd99490, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x46858c` | **COPY** | `(ram, 0xd99494, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x46858c` | **PIECE** | `(ram, 0xd99488, 8)` | `(ram, 0xd9948c, 4), (ram, 0xd99488, 4)` | Concatenate two values into a larger one |
| 24 | `0x46858c` | **COPY** | `(ram, 0xd99488, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x46858c` | **COPY** | `(ram, 0xd9948c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x46858c` | **PIECE** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a4, 4), (ram, 0xd994a0, 4)` | Concatenate two values into a larger one |
| 27 | `0x46858c` | **COPY** | `(ram, 0xd994a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x46858c` | **COPY** | `(ram, 0xd994a4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x46858c` | **PIECE** | `(ram, 0xd99498, 8)` | `(ram, 0xd9949c, 4), (ram, 0xd99498, 4)` | Concatenate two values into a larger one |
| 30 | `0x46858c` | **COPY** | `(ram, 0xd99498, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x46858c` | **COPY** | `(ram, 0xd9949c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x468590` | **COPY** | `(ram, 0xd9a2e4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 33 | `0x468594` | **COPY** | `(ram, 0xd9acd4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 34 | `0x468598` | **COPY** | `(ram, 0xd9a4ec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 35 | `0x46859c` | **COPY** | `(ram, 0xd9ad60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 36 | `0x4685a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4685b4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x4685c0` | **INT_OR** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x4, 8)` | Bitwise OR |
| 39 | `0x4685c0` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x4685c0` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 41 | `0x4685c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4685c4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4685c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4685c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4685c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4685c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4685c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4685c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4685c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4685c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (ram, 0xd99488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (ram, 0xd99490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (ram, 0xd99498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (ram, 0xd994a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (ram, 0xd994a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (ram, 0xd994ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (ram, 0xd996b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (ram, 0xd998bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (ram, 0xd9a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4685c4` | **MULTIEQUAL** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4685c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4685d0` | **CALL** | `` | `(ram, 0x326e60, 8), (unique, 0x10000189, 8), (unique, 0x1000010f, 4),...` | Direct function call |
| 76 | `0x4685d0` | **SUBPIECE** | `(unique, 0x1000010f, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x4685d0` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4685d0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4685d0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4685d0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4685d0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4685d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4685d0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4685d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4685d0` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4685d0` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4685d0` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4685d0` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4685d0` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4685d0` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4685d0` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4685d0` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4685d0` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4685d0` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4685d0` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4685d0` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4685d0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4685d4` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 110 | `0x4685d4` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4685d4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4685d4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4685d4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4685d4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4685d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4685d4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4685d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4685d4` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4685d4` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4685d4` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4685d4` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4685d4` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4685d4` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4685d4` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4685d4` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4685d4` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4685d4` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4685d4` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4685d4` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4685d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4685e0` | **CALL** | `(unique, 0x100002f9, 8)` | `(ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x10000161, 8)` | Direct function call |
| 143 | `0x4685e0` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4685e0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4685e0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4685e0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4685e0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4685e0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4685e0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4685e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4685e0` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4685e0` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4685e0` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4685e0` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4685e0` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4685e0` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4685e0` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4685e0` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4685e0` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4685e0` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4685e0` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4685e0` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4685e0` | **COPY** | `(unique, 0x10000161, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 175 | `0x4685e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 176 | `0x4685e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x4685e8` | **CBRANCH** | `` | `(ram, 0x468680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4685f8` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x10000301, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 179 | `0x4685f8` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4685f8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4685f8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4685f8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4685f8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4685f8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4685f8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4685f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4685f8` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4685f8` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4685f8` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4685f8` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4685f8` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4685f8` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4685f8` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4685f8` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4685f8` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4685f8` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4685f8` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4685f8` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4685f8` | **CAST** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 211 | `0x4685fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x468608` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 213 | `0x468608` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x468608` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x468608` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x468608` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x468608` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x468608` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x468608` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x468608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x468608` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x468608` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x468608` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x468608` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x468608` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x468608` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x468608` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x468608` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x468608` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x468608` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x468608` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x468608` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x468608` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x468608` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x468608` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x468608` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x468608` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x468608` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x468608` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x468608` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x468608` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x468608` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x468608` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x468610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3191b0, 8), (stack, 0xfffffffffffffcb0, 4)` | Direct function call |
| 245 | `0x468610` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x468610` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x468610` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x468610` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x468610` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x468610` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x468610` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x468610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x468610` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x468610` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x468610` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x468610` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x468610` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x468610` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x468610` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x468610` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x468610` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x468610` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x468610` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x468610` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x468610` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x468610` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x468610` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x468610` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x468610` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x468610` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x468610` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x468610` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x468610` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x468610` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x468610` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x468618` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000309, 4)` | Signed integer less-than (<) |
| 277 | `0x468618` | **CBRANCH** | `` | `(ram, 0x468678, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 278 | `0x468618` | **CAST** | `(unique, 0x10000309, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 279 | `0x468628` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40c8, 8), (unique, 0x10000171, 8), (...` | Direct function call |
| 280 | `0x468628` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x468628` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x468628` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x468628` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x468628` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x468628` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x468628` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x468628` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x468628` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x468628` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x468628` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x468628` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x468628` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x468628` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x468628` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x468628` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x468628` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x468628` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x468628` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x468628` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x468628` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x468628` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x468628` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x468628` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x468628` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x468628` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x468628` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x468628` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x468628` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x468628` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x468628` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x468628` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x98cd10, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x46862c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 313 | `0x46862c` | **CBRANCH** | `` | `(ram, 0x468678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 314 | `0x468630` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x468630` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x468630` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 317 | `0x468630` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 318 | `0x468630` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x468630` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 320 | `0x468630` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 321 | `0x468630` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x468630` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 323 | `0x468630` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 324 | `0x468630` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 325 | `0x468630` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 326 | `0x468634` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 327 | `0x468634` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 328 | `0x468634` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x468634` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 330 | `0x468634` | **CAST** | `(unique, 0x10000335, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 331 | `0x468638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x468640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x468640` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x468640` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x468640` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x468640` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x468640` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x468640` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x468640` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x468640` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x468640` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x468640` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x468640` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x468640` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x468640` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x468640` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x468640` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x468640` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x468640` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x468640` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x468640` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x468640` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x468640` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x468640` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x468640` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x468640` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x468640` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x46864c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (unique, 0x1000033d, 8), (const, 0x0, 1)` | Direct function call |
| 359 | `0x46864c` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x46864c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(register, 0x5040, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x46864c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(register, 0x5048, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x46864c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(register, 0x5020, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x46864c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(register, 0x5028, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x46864c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(register, 0x5000, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x46864c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(register, 0x5008, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x46864c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x46864c` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x46864c` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x46864c` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x46864c` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x46864c` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x46864c` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x46864c` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x46864c` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x46864c` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x46864c` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x46864c` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x46864c` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x46864c` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x46864c` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x46864c` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x46864c` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x46864c` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x46864c` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x46864c` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x46864c` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x46864c` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x46864c` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x46864c` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x46864c` | **CAST** | `(unique, 0x1000033d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 391 | `0x468658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000191, 8), (unique, 0x10000345, 8)` | Direct function call |
| 392 | `0x468658` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x468658` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x468658` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x468658` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x468658` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x468658` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x468658` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x468658` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x468658` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x468658` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x468658` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x468658` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x468658` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x468658` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x468658` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x468658` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x468658` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x468658` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x468658` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x468658` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x468658` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x468658` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x468658` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x468658` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x468658` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x468658` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x468658` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x468658` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x468658` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x468658` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x468658` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x468658` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x468658` | **CAST** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 425 | `0x46865c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 426 | `0x46865c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 427 | `0x46865c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x46865c` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x46865c` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 430 | `0x46865c` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 431 | `0x468660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 432 | `0x468660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000365, 8), (register, 0x5000, 8)` | Store value to memory address |
| 433 | `0x468660` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x468660` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x468660` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x468660` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x468660` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x468660` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x468660` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x468660` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x468660` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x468660` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x468660` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x468660` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x468660` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x468660` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x468660` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x468660` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x468660` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x468660` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x468660` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x468660` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x468660` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x468660` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x468660` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x468660` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x468660` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x468660` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x468660` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x468660` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x468660` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x468660` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x468660` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x468660` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x468660` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x468660` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x468660` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x468660` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x468660` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x468660` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x468660` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x468660` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x468660` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x468660` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x468660` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x468660` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x468660` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x468660` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x468660` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x468660` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x468660` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000241, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x468660` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x10000251, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x468660` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 484 | `0x468660` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 485 | `0x468664` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8)` | Load value from memory address |
| 486 | `0x468664` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000375, 8)` | Load value from memory address |
| 487 | `0x468664` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x468664` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x468664` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 490 | `0x468664` | **CAST** | `(unique, 0x10000375, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 491 | `0x468668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 492 | `0x468668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000385, 8), (register, 0x5000, 8)` | Store value to memory address |
| 493 | `0x468668` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x468668` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x468668` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x468668` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x468668` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x468668` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x468668` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x468668` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x468668` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x468668` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x468668` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x468668` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x468668` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x468668` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x468668` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x468668` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x468668` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x468668` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x468668` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x468668` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x468668` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x468668` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x468668` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x468668` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x468668` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x468668` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x468668` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x468668` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x468668` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x468668` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x468668` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x468668` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x468668` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x468668` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x468668` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x468668` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x468668` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x468668` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x468668` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x468668` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x468668` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x468668` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x468668` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x468668` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x468668` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x468668` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x468668` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x468668` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x468668` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000261, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x468668` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000271, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x468668` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 544 | `0x468668` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 545 | `0x46866c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8)` | Load value from memory address |
| 546 | `0x46866c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 547 | `0x46866c` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x46866c` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 549 | `0x46866c` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 550 | `0x468670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 551 | `0x468670` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x468670` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x468670` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x468670` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x468670` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x468670` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x468670` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x468670` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x468670` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x468670` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x468670` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x468670` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x468670` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x468670` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x468670` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x468670` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x468670` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x468670` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x468670` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x468670` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x468670` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x468670` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x468670` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x468670` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x468670` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000281, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x468674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 577 | `0x468674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x5000, 8)` | Store value to memory address |
| 578 | `0x468674` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x468674` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x468674` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x468674` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x468674` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x468674` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x468674` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x468674` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x468674` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x468674` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x468674` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x468674` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x468674` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x468674` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x468674` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x468674` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x468674` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x468674` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x468674` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x468674` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x468674` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x468674` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x468674` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x468674` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x468674` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x468674` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x468674` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x468674` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x468674` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x468674` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x468674` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x468674` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x468674` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x468674` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x468674` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x468674` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x468674` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x468674` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x468674` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x468674` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x468674` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x468674` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x468674` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x468674` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x468674` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x468674` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x468674` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x468674` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x468674` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000299, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x468674` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 628 | `0x468674` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000291, 8)` | Type cast without changing bit representation |
| 629 | `0x468678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x468678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x468678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x468678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x468678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x468678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x468678` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x468678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (ram, 0xd99488, 8), (ram, 0xd99488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (ram, 0xd99490, 8), (ram, 0xd99490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (ram, 0xd99498, 8), (ram, 0xd99498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (ram, 0xd994a0, 8), (ram, 0xd994a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (ram, 0xd994a8, 4), (ram, 0xd994a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (ram, 0xd994ac, 2), (ram, 0xd994ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (ram, 0xd996b4, 2), (ram, 0xd996b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (ram, 0xd998bc, 2), (ram, 0xd998bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (ram, 0xd9a900, 2), (ram, 0xd9a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x468678` | **MULTIEQUAL** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x46867c` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100003ad, 8)` | Direct function call |
| 661 | `0x46867c` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x46867c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x46867c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x46867c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x46867c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x46867c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x46867c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x46867c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x46867c` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x46867c` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x46867c` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x46867c` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x46867c` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x46867c` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x46867c` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x46867c` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x46867c` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x46867c` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x46867c` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x46867c` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x46867c` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x46867c` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x46867c` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x46867c` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x46867c` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x46867c` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x46867c` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x46867c` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x46867c` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x46867c` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x46867c` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x46867c` | **CAST** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 693 | `0x468680` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 694 | `0x468680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x468680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x468680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x468680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x468680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x468680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x468680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x468680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (ram, 0xd99488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (ram, 0xd99490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (ram, 0xd99498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (ram, 0xd994a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (ram, 0xd994a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (ram, 0xd994ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (ram, 0xd996b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (ram, 0xd998bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (ram, 0xd9a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x468680` | **MULTIEQUAL** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x468680` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x468680` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x468684` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 728 | `0x468684` | **CBRANCH** | `` | `(ram, 0x4686c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 729 | `0x468688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x468690` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323240, 8), (unique, 0x1000010f, 4), (unique, 0x23700, 8)` | Direct function call |
| 731 | `0x468690` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x468690` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x468690` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x468690` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x468690` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x468690` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x468690` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x468690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x468690` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x468690` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x468690` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x468690` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x468690` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x468690` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x468690` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x468690` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x468690` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x468690` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x468690` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x468690` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x468690` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x468690` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x468690` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x468690` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x468690` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x468690` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x468690` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x468690` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x468690` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x468690` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x468690` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x468694` | **CBRANCH** | `` | `(ram, 0x4686c4, 1), (unique, 0x10000157, 1)` | Conditional branch based on boolean condition |
| 763 | `0x468694` | **BOOL_NEGATE** | `(unique, 0x10000157, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 764 | `0x4686a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000199, 8), (unique, 0x10000159, 8)` | Direct function call |
| 765 | `0x4686a0` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4686a0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4686a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4686a0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4686a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4686a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4686a0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4686a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4686a0` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4686a0` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4686a0` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4686a0` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4686a0` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4686a0` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4686a0` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4686a0` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4686a0` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4686a0` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4686a0` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4686a0` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4686a0` | **COPY** | `(unique, 0x10000159, 8)` | `(const, 0x83b3c9, 8)` | Direct copy/assignment of a value |
| 797 | `0x4686a0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4686a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000010f, 4), (const, 0x1, 4)` | Integer addition |
| 799 | `0x4686c0` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 800 | `0x4686c0` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4686c0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4686c0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4686c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4686c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4686c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4686c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4686c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4686c0` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4686c0` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4686c0` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4686c0` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4686c0` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4686c0` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4686c0` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4686c0` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4686c0` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4686c0` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4686c0` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4686c0` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4686c0` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 832 | `0x4686c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 833 | `0x4686c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x4686c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4686c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x4686c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x4686c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4686c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4686c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4686c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (ram, 0xd99488, 8), (ram, 0xd99488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (ram, 0xd99490, 8), (ram, 0xd99490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (ram, 0xd99498, 8), (ram, 0xd99498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (ram, 0xd994a0, 8), (ram, 0xd994a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (ram, 0xd994a8, 4), (ram, 0xd994a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (ram, 0xd994ac, 2), (ram, 0xd994ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (ram, 0xd996b4, 2), (ram, 0xd996b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (ram, 0xd998bc, 2), (ram, 0xd998bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (ram, 0xd9a900, 2), (ram, 0xd9a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4686c4` | **MULTIEQUAL** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x4686c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 865 | `0x4686cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x4686d0` | **CBRANCH** | `` | `(ram, 0x4685c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 867 | `0x4686dc` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000169, 8)` | Direct function call |
| 868 | `0x4686dc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4686dc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4686dc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4686dc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4686dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4686dc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4686dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4686dc` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4686dc` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4686dc` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4686dc` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4686dc` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4686dc` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4686dc` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4686dc` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4686dc` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4686dc` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4686dc` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4686dc` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4686dc` | **COPY** | `(unique, 0x10000169, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 899 | `0x4686e4` | **INT_ADD** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 900 | `0x4686e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 901 | `0x4686e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003bd, 8)` | Type cast without changing bit representation |
| 902 | `0x4686ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 903 | `0x4686f0` | **CBRANCH** | `` | `(ram, 0x468714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 904 | `0x468710` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 905 | `0x468710` | **COPY** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8)` | Direct copy/assignment of a value |
| 906 | `0x468710` | **COPY** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8)` | Direct copy/assignment of a value |
| 907 | `0x468710` | **COPY** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8)` | Direct copy/assignment of a value |
| 908 | `0x468710` | **COPY** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8)` | Direct copy/assignment of a value |
| 909 | `0x468710` | **COPY** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4)` | Direct copy/assignment of a value |
| 910 | `0x468710` | **COPY** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2)` | Direct copy/assignment of a value |
| 911 | `0x468710` | **COPY** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2)` | Direct copy/assignment of a value |
| 912 | `0x468710` | **COPY** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2)` | Direct copy/assignment of a value |
| 913 | `0x468710` | **COPY** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2)` | Direct copy/assignment of a value |
| 914 | `0x468710` | **COPY** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2)` | Direct copy/assignment of a value |
| 915 | `0x468710` | **COPY** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2)` | Direct copy/assignment of a value |
| 916 | `0x468710` | **COPY** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2)` | Direct copy/assignment of a value |
| 917 | `0x468710` | **COPY** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2)` | Direct copy/assignment of a value |
| 918 | `0x468710` | **COPY** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2)` | Direct copy/assignment of a value |
| 919 | `0x468710` | **COPY** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2)` | Direct copy/assignment of a value |
| 920 | `0x468710` | **COPY** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2)` | Direct copy/assignment of a value |
| 921 | `0x468710` | **COPY** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2)` | Direct copy/assignment of a value |
| 922 | `0x468710` | **COPY** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2)` | Direct copy/assignment of a value |
| 923 | `0x468710` | **COPY** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2)` | Direct copy/assignment of a value |
| 924 | `0x468710` | **COPY** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2)` | Direct copy/assignment of a value |
| 925 | `0x468710` | **COPY** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2)` | Direct copy/assignment of a value |
| 926 | `0x468710` | **COPY** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2)` | Direct copy/assignment of a value |
| 927 | `0x468710` | **COPY** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2)` | Direct copy/assignment of a value |
| 928 | `0x468714` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 929 | `0x468714` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 930 | `0x468714` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x468714` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x468714` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x468714` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x468714` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x468714` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x468714` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x468714` | **INDIRECT** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x468714` | **COPY** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8)` | Direct copy/assignment of a value |
| 939 | `0x468714` | **INDIRECT** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x468714` | **COPY** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8)` | Direct copy/assignment of a value |
| 941 | `0x468714` | **INDIRECT** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x468714` | **COPY** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8)` | Direct copy/assignment of a value |
| 943 | `0x468714` | **INDIRECT** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x468714` | **COPY** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8)` | Direct copy/assignment of a value |
| 945 | `0x468714` | **INDIRECT** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x468714` | **COPY** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4)` | Direct copy/assignment of a value |
| 947 | `0x468714` | **INDIRECT** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x468714` | **COPY** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2)` | Direct copy/assignment of a value |
| 949 | `0x468714` | **INDIRECT** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x468714` | **COPY** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2)` | Direct copy/assignment of a value |
| 951 | `0x468714` | **INDIRECT** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x468714` | **COPY** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2)` | Direct copy/assignment of a value |
| 953 | `0x468714` | **INDIRECT** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x468714` | **COPY** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2)` | Direct copy/assignment of a value |
| 955 | `0x468714` | **INDIRECT** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x468714` | **COPY** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2)` | Direct copy/assignment of a value |
| 957 | `0x468714` | **INDIRECT** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x468714` | **COPY** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2)` | Direct copy/assignment of a value |
| 959 | `0x468714` | **INDIRECT** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x468714` | **COPY** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2)` | Direct copy/assignment of a value |
| 961 | `0x468714` | **INDIRECT** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x468714` | **COPY** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2)` | Direct copy/assignment of a value |
| 963 | `0x468714` | **INDIRECT** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x468714` | **COPY** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2)` | Direct copy/assignment of a value |
| 965 | `0x468714` | **INDIRECT** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x468714` | **COPY** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2)` | Direct copy/assignment of a value |
| 967 | `0x468714` | **INDIRECT** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x468714` | **COPY** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2)` | Direct copy/assignment of a value |
| 969 | `0x468714` | **INDIRECT** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x468714` | **COPY** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2)` | Direct copy/assignment of a value |
| 971 | `0x468714` | **INDIRECT** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x468714` | **COPY** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2)` | Direct copy/assignment of a value |
| 973 | `0x468714` | **INDIRECT** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x468714` | **COPY** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2)` | Direct copy/assignment of a value |
| 975 | `0x468714` | **INDIRECT** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x468714` | **COPY** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2)` | Direct copy/assignment of a value |
| 977 | `0x468714` | **INDIRECT** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x468714` | **COPY** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2)` | Direct copy/assignment of a value |
| 979 | `0x468714` | **INDIRECT** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x468714` | **COPY** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2)` | Direct copy/assignment of a value |
| 981 | `0x468714` | **INDIRECT** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x468714` | **COPY** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Ident | (register, 0x4000, 8) | ? | — | 282 | 2484 | 2202 |
| file | (register, 0x4000, 8) | ? | — | 204 | 2497 | 2293 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1374 | 1374 | 0 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1357 | 1374 | 17 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1357 | 1358 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1358 | 1359 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1359 | 1375 | 16 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1360 | 1361 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 227 | 1362 | 1135 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1362 | 1373 | 11 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1363 | 1373 | 10 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1364 | 1365 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1365 | 1373 | 8 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1366 | 1373 | 7 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1366 | 1375 | 9 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1367 | 1375 | 8 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1367 | 1372 | 5 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1368 | 1369 | 1 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1369 | 1372 | 3 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 1372 | 1374 | 2 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 357 | 1073 | 716 |
| lVar6 | (register, 0x4098, 8) | ? | — | 357 | 2436 | 2079 |
| lVar6 | (register, 0x4098, 8) | ? | — | 164 | 1073 | 909 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 286 | 2494 | 2208 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 338 | 353 | 15 |
| bVar2 | (register, 0x4000, 1) | ? | — | 329 | 1741 | 1412 |
| local_68 | (register, 0x4050, 8) | ? | — | 57 | 1507 | 1450 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1490 | 1507 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1490 | 1491 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1491 | 1492 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1492 | 1508 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1493 | 1494 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1494 | 1495 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1495 | 1506 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1496 | 1506 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1497 | 1498 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1498 | 1506 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1499 | 1506 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1499 | 1508 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1500 | 1508 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1500 | 1505 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1501 | 1502 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1502 | 1505 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1503 | 1507 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 400 | 1504 | 1104 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1504 | 1504 | 0 |
| SlotIndex | (unique, 0x1000010f, 4) | ? | — | 190 | 1318 | 1128 |
| iVar4 | (register, 0x4000, 4) | ? | — | 244 | 245 | 1 |
| local_1a0 | (register, 0x5040, 8) | ? | — | 532 | 1383 | 851 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1393 | 1393 | 0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1376 | 1393 | 17 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1376 | 1377 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1377 | 1378 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1378 | 1394 | 16 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1379 | 1380 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1380 | 1381 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1381 | 1392 | 11 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1382 | 1392 | 10 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1383 | 1384 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1384 | 1392 | 8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1385 | 1392 | 7 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1385 | 1394 | 9 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1386 | 1394 | 8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1386 | 1391 | 5 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1387 | 1388 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1388 | 1391 | 3 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1389 | 1393 | 4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1389 | 1390 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 1390 | 1390 | 0 |
| ForceUpdate | (register, 0x4000, 1) | ? | — | — | — | — |
| local_190 | (register, 0x5020, 8) | ? | — | 526 | 1421 | 895 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1431 | 1431 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1414 | 1431 | 17 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1414 | 1415 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1415 | 1416 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1416 | 1432 | 16 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1417 | 1418 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1418 | 1419 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1419 | 1430 | 11 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1420 | 1430 | 10 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1421 | 1422 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1422 | 1430 | 8 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1423 | 1430 | 7 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1423 | 1432 | 9 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1424 | 1432 | 8 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1424 | 1429 | 5 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1425 | 1426 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1426 | 1429 | 3 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1427 | 1431 | 4 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1427 | 1428 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 1428 | 1428 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 227 | 2476 | 2249 |
| uStack_178 | (register, 0x5008, 8) | ? | — | 495 | 1478 | 983 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1488 | 1488 | 0 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1471 | 1488 | 17 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1471 | 1472 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1472 | 1473 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1473 | 1489 | 16 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1474 | 1475 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1475 | 1476 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1476 | 1487 | 11 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1477 | 1487 | 10 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1478 | 1479 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1479 | 1487 | 8 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1480 | 1487 | 7 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1480 | 1489 | 9 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1481 | 1489 | 8 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1481 | 1486 | 5 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1482 | 1483 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1483 | 1486 | 3 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1484 | 1488 | 4 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1484 | 1485 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1485 | 1485 | 0 |
| lVar1 | (unique, 0x10000087, 8) | ? | — | 56 | 494 | 438 |
| uStack_198 | (register, 0x5048, 8) | ? | — | 531 | 1402 | 871 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1412 | 1412 | 0 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1395 | 1412 | 17 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1395 | 1396 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1396 | 1397 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1397 | 1413 | 16 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1398 | 1399 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1399 | 1400 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1400 | 1411 | 11 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1401 | 1411 | 10 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1402 | 1403 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1403 | 1411 | 8 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1404 | 1411 | 7 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1404 | 1413 | 9 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1405 | 1413 | 8 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1405 | 1410 | 5 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1406 | 1407 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1407 | 1410 | 3 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1408 | 1412 | 4 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1408 | 1409 | 1 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 1409 | 1409 | 0 |
| uStack_180 | (register, 0x5000, 8) | ? | — | 496 | 1459 | 963 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1469 | 1469 | 0 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1452 | 1469 | 17 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1452 | 1453 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1453 | 1454 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1454 | 1470 | 16 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1455 | 1456 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1456 | 1457 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1457 | 1468 | 11 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1458 | 1468 | 10 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1459 | 1460 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1460 | 1468 | 8 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1461 | 1468 | 7 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1461 | 1470 | 9 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1462 | 1470 | 8 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1462 | 1467 | 5 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1463 | 1464 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1464 | 1467 | 3 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1465 | 1469 | 4 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1465 | 1466 | 1 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1466 | 1466 | 0 |
| uStack_188 | (register, 0x5028, 8) | ? | — | 525 | 1440 | 915 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1450 | 1450 | 0 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1433 | 1450 | 17 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1433 | 1434 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1434 | 1435 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1435 | 1451 | 16 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1436 | 1437 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1437 | 1438 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1438 | 1449 | 11 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1439 | 1449 | 10 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1440 | 1441 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1441 | 1449 | 8 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1442 | 1449 | 7 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1442 | 1451 | 9 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1443 | 1451 | 8 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1443 | 1448 | 5 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1444 | 1445 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1445 | 1448 | 3 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1446 | 1450 | 4 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1446 | 1447 | 1 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | ? | — | 1447 | 1447 | 0 |
| __s1 | (register, 0x40c8, 8) | ? | — | 244 | 2482 | 2238 |
| pNewString | (unique, 0x23700, 8) | ? | — | 1074 | 2452 | 1378 |
| pNewString | (register, 0x40a0, 8) | ? | — | 1074 | 2498 | 1424 |
| pNewString | (register, 0x40a0, 8) | ? | — | 49 | 1074 | 1025 |
| uVar8 | (register, 0x5008, 8) | ? | — | 504 | 522 | 18 |
| uVar7 | (register, 0x5000, 8) | ? | — | 499 | 517 | 18 |
| uVar7 | (register, 0x5000, 8) | ? | — | 502 | 520 | 18 |
| uVar7 | (register, 0x5000, 8) | ? | — | 505 | 523 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ForceUpdate | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | 0x4685c4 | INDIRECT@0x4685d0 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | 0x468678 | INDIRECT@0x46867c |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | 0x468680 | INDIRECT@0x468690, MULTIEQUAL@0x4686c4 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | 0x4686c4 | MULTIEQUAL@0x4685c4 |
| lVar6 | (register, 0x4098, 8) | 0x4685c4 | SUBPIECE@0x4685d0, PTRADD@0x468640, PTRADD@0x468680, INT_ADD@0x4686c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4685c4 | INDIRECT@0x4685d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x468678 | INDIRECT@0x46867c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x468680 | INDIRECT@0x468690, MULTIEQUAL@0x4686c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4686c4 | MULTIEQUAL@0x4685c4, INDIRECT@0x4686dc |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x4685c4 | INDIRECT@0x4685d0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x468678 | INDIRECT@0x46867c |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x468680 | INDIRECT@0x468690, MULTIEQUAL@0x4686c4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x4686c4 | MULTIEQUAL@0x4685c4, INDIRECT@0x4686dc |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4685c4 | INDIRECT@0x4685d0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x468678 | INDIRECT@0x46867c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x468680 | INDIRECT@0x468690, MULTIEQUAL@0x4686c4 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4686c4 | MULTIEQUAL@0x4685c4, INDIRECT@0x4686dc |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4685c4 | INDIRECT@0x4685d0 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x468678 | INDIRECT@0x46867c |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x468680 | INDIRECT@0x468690, MULTIEQUAL@0x4686c4 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4686c4 | MULTIEQUAL@0x4685c4, INDIRECT@0x4686dc |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x4685c4 | INDIRECT@0x4685d0 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x468678 | INDIRECT@0x46867c |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x468680 | INDIRECT@0x468690, MULTIEQUAL@0x4686c4 |
| uStack_198 | (stack, 0xfffffffffffffe68, 8) | 0x4686c4 | MULTIEQUAL@0x4685c4, INDIRECT@0x4686dc |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | 0x4685c4 | INDIRECT@0x4685d0 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | 0x468678 | INDIRECT@0x46867c |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | 0x468680 | INDIRECT@0x468690, MULTIEQUAL@0x4686c4 |
| uStack_180 | (stack, 0xfffffffffffffe80, 8) | 0x4686c4 | MULTIEQUAL@0x4685c4, INDIRECT@0x4686dc |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4685c4 | INDIRECT@0x4685d0 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x468678 | INDIRECT@0x46867c |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x468680 | INDIRECT@0x468690, MULTIEQUAL@0x4686c4 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4686c4 | MULTIEQUAL@0x4685c4, INDIRECT@0x4686dc |
| pNewString | (register, 0x40a0, 8) | 0x4685c4 | PTRSUB@0x468660, PTRSUB@0x468660, PTRSUB@0x468668, PTRSUB@0x468668, PTRSUB@0x468670, PT... |

### SSA Def-Use Graph

Nodes: 185 | Edges: 426

## Decompiler AST

Nodes: 1980 | Edges: 1979

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4684f0 | — |
| block_1 | BlockNode | B1 | 0x4685c4 | — |
| block_2 | BlockNode | B2 | 0x4685ec | — |
| block_3 | BlockNode | B3 | 0x46861c | — |
| block_4 | BlockNode | B4 | 0x468630 | — |
| block_5 | BlockNode | B5 | 0x468678 | — |
| block_6 | BlockNode | B6 | 0x468680 | — |
| block_7 | BlockNode | B7 | 0x468688 | — |
| block_8 | BlockNode | B8 | 0x468698 | — |
| block_9 | BlockNode | B9 | 0x4686c4 | — |
| block_10 | BlockNode | B10 | 0x4686d4 | — |
| block_11 | BlockNode | B11 | 0x468714 | — |
| block_12 | BlockNode | B12 | 0x4686f4 | — |
| stmt_0 | StmtNode | call | 0x468510 | 0 |
| expr_1 | ExprNode | (unique, 0x10000087, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x468520 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xd994ac, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x468530 | 2 |
| expr_5 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x468530 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x468530 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x468550 | 5 |
| expr_11 | ExprNode | (ram, 0xd994a8, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x468554 | 6 |
| expr_13 | ExprNode | (ram, 0xd994ac, 2) (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x468558 | 7 |
| expr_15 | ExprNode | (ram, 0xd9a900, 2) (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x46855c | 8 |
| expr_17 | ExprNode | (ram, 0xd996b4, 2) (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x468560 | 9 |
| expr_19 | ExprNode | (ram, 0xd9a98c, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x468564 | 10 |
| expr_21 | ExprNode | (ram, 0xd998bc, 2) (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x468568 | 11 |
| expr_23 | ExprNode | (ram, 0xd9aa18, 2) (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x46856c | 12 |
| expr_25 | ExprNode | (ram, 0xd99ac4, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x468570 | 13 |
| expr_27 | ExprNode | (ram, 0xd9aaa4, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x468574 | 14 |
| expr_29 | ExprNode | (ram, 0xd99ccc, 2) (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x468578 | 15 |
| expr_31 | ExprNode | (ram, 0xd9ab30, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x46857c | 16 |
| expr_33 | ExprNode | (ram, 0xd99ed4, 2) (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x468580 | 17 |
| expr_35 | ExprNode | (ram, 0xd9abbc, 2) (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x468584 | 18 |
| expr_37 | ExprNode | (ram, 0xd9a0dc, 2) (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x468588 | 19 |
| expr_39 | ExprNode | (ram, 0xd9ac48, 2) (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x46858c | 20 |
| expr_41 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99494, 4), (ram, 0xd99490, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46858c | 21 |
| expr_43 | ExprNode | (ram, 0xd99490, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46858c | 22 |
| expr_45 | ExprNode | (ram, 0xd99494, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x46858c | 23 |
| expr_47 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd9948c, 4), (ram, 0xd99488, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46858c | 24 |
| expr_49 | ExprNode | (ram, 0xd99488, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46858c | 25 |
| expr_51 | ExprNode | (ram, 0xd9948c, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46858c | 26 |
| expr_53 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a4, 4), (ram, 0xd994a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46858c | 27 |
| expr_55 | ExprNode | (ram, 0xd994a0, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46858c | 28 |
| expr_57 | ExprNode | (ram, 0xd994a4, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46858c | 29 |
| expr_59 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd9949c, 4), (ram, 0xd99498, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46858c | 30 |
| expr_61 | ExprNode | (ram, 0xd99498, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46858c | 31 |
| expr_63 | ExprNode | (ram, 0xd9949c, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x468590 | 32 |
| expr_65 | ExprNode | (ram, 0xd9a2e4, 2) (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x468594 | 33 |
| expr_67 | ExprNode | (ram, 0xd9acd4, 2) (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x468598 | 34 |
| expr_69 | ExprNode | (ram, 0xd9a4ec, 2) (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x46859c | 35 |
| expr_71 | ExprNode | (ram, 0xd9ad60, 2) (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x4685a8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4685b4 | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4685c0 | 38 |
| expr_77 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4685c0 | 39 |
| expr_79 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4685c0 | 40 |
| expr_81 | ExprNode | (register, 0x40c8, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4685c4 | 41 |
| expr_83 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4685c4 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4685c4 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x4685c4 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x4685c4 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x4685c4 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x4685c4 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x4685c4 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x4685c4 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x4685c4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4050, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x4685c4 | 51 |
| expr_103 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (ram, 0xd99488, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4685c4 | 52 |
| expr_105 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (ram, 0xd99490, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4685c4 | 53 |
| expr_107 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (ram, 0xd99498, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4685c4 | 54 |
| expr_109 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (ram, 0xd994a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4685c4 | 55 |
| expr_111 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (ram, 0xd994a8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4685c4 | 56 |
| expr_113 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (ram, 0xd994ac, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4685c4 | 57 |
| expr_115 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (ram, 0xd996b4, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x4685c4 | 58 |
| expr_117 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (ram, 0xd998bc, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x4685c4 | 59 |
| expr_119 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4685c4 | 60 |
| expr_121 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x4685c4 | 61 |
| expr_123 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x4685c4 | 62 |
| expr_125 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4685c4 | 63 |
| expr_127 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4685c4 | 64 |
| expr_129 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x4685c4 | 65 |
| expr_131 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (ram, 0xd9a900, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4685c4 | 66 |
| expr_133 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4685c4 | 67 |
| expr_135 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4685c4 | 68 |
| expr_137 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4685c4 | 69 |
| expr_139 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4685c4 | 70 |
| expr_141 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4685c4 | 71 |
| expr_143 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x4685c4 | 72 |
| expr_145 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x4685c4 | 73 |
| expr_147 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4685c4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_150 | StmtNode | call | 0x4685d0 | 75 |
| expr_151 | ExprNode | None (ram, 0x326e60, 8), (unique, 0x10000189, 8), (unique, 0x1000010f, 4), (u... | — | — |
| stmt_152 | StmtNode | assignment | 0x4685d0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000010f, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4685d0 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xbe, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4685d0 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xbe, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4685d0 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xbe, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4685d0 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xbe, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4685d0 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xbe, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4685d0 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xbe, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4685d0 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xbe, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4685d0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4685d0 | 85 |
| expr_171 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xbe, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4685d0 | 86 |
| expr_173 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xbe, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4685d0 | 87 |
| expr_175 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xbe, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4685d0 | 88 |
| expr_177 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xbe, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4685d0 | 89 |
| expr_179 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xbe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4685d0 | 90 |
| expr_181 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xbe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4685d0 | 91 |
| expr_183 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xbe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4685d0 | 92 |
| expr_185 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xbe, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4685d0 | 93 |
| expr_187 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xbe, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4685d0 | 94 |
| expr_189 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xbe, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4685d0 | 95 |
| expr_191 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xbe, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4685d0 | 96 |
| expr_193 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xbe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4685d0 | 97 |
| expr_195 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xbe, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4685d0 | 98 |
| expr_197 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xbe, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4685d0 | 99 |
| expr_199 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xbe, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4685d0 | 100 |
| expr_201 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (const, 0xbe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4685d0 | 101 |
| expr_203 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (const, 0xbe, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4685d0 | 102 |
| expr_205 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (const, 0xbe, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4685d0 | 103 |
| expr_207 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (const, 0xbe, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4685d0 | 104 |
| expr_209 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (const, 0xbe, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4685d0 | 105 |
| expr_211 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (const, 0xbe, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4685d0 | 106 |
| expr_213 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (const, 0xbe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4685d0 | 107 |
| expr_215 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (const, 0xbe, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4685d0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_218 | StmtNode | call | 0x4685d4 | 109 |
| expr_219 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4685d4 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xc0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4685d4 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xc0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4685d4 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xc0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4685d4 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xc0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4685d4 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xc0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4685d4 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xc0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4685d4 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xc0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4685d4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4685d4 | 118 |
| expr_237 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xc0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4685d4 | 119 |
| expr_239 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xc0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4685d4 | 120 |
| expr_241 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xc0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4685d4 | 121 |
| expr_243 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xc0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4685d4 | 122 |
| expr_245 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xc0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4685d4 | 123 |
| expr_247 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xc0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4685d4 | 124 |
| expr_249 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xc0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4685d4 | 125 |
| expr_251 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xc0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4685d4 | 126 |
| expr_253 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xc0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4685d4 | 127 |
| expr_255 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xc0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4685d4 | 128 |
| expr_257 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xc0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4685d4 | 129 |
| expr_259 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xc0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4685d4 | 130 |
| expr_261 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xc0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4685d4 | 131 |
| expr_263 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xc0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4685d4 | 132 |
| expr_265 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xc0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4685d4 | 133 |
| expr_267 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (const, 0xc0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4685d4 | 134 |
| expr_269 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (const, 0xc0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4685d4 | 135 |
| expr_271 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (const, 0xc0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4685d4 | 136 |
| expr_273 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (const, 0xc0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4685d4 | 137 |
| expr_275 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (const, 0xc0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4685d4 | 138 |
| expr_277 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (const, 0xc0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4685d4 | 139 |
| expr_279 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (const, 0xc0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4685d4 | 140 |
| expr_281 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (const, 0xc0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4685d8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_284 | StmtNode | call | 0x4685e0 | 142 |
| expr_285 | ExprNode | (unique, 0x100002f9, 8) (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x4685e0 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xca, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4685e0 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xca, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4685e0 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xca, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4685e0 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xca, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4685e0 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xca, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4685e0 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xca, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4685e0 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xca, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4685e0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4685e0 | 151 |
| expr_303 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xca, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4685e0 | 152 |
| expr_305 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xca, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4685e0 | 153 |
| expr_307 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xca, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4685e0 | 154 |
| expr_309 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xca, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4685e0 | 155 |
| expr_311 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xca, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4685e0 | 156 |
| expr_313 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xca, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4685e0 | 157 |
| expr_315 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xca, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4685e0 | 158 |
| expr_317 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xca, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4685e0 | 159 |
| expr_319 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xca, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4685e0 | 160 |
| expr_321 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xca, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4685e0 | 161 |
| expr_323 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xca, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4685e0 | 162 |
| expr_325 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xca, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4685e0 | 163 |
| expr_327 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xca, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4685e0 | 164 |
| expr_329 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xca, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4685e0 | 165 |
| expr_331 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xca, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4685e0 | 166 |
| expr_333 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (const, 0xca, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4685e0 | 167 |
| expr_335 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (const, 0xca, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4685e0 | 168 |
| expr_337 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (const, 0xca, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4685e0 | 169 |
| expr_339 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (const, 0xca, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4685e0 | 170 |
| expr_341 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (const, 0xca, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4685e0 | 171 |
| expr_343 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (const, 0xca, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4685e0 | 172 |
| expr_345 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (const, 0xca, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4685e0 | 173 |
| expr_347 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (const, 0xca, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4685e0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000161, 8) (const, 0x83e378, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4685e0 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f9, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4685e8 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x4685e8 | 177 |
| expr_355 | ExprNode | None (ram, 0x468680, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | call | 0x4685f8 | 178 |
| expr_357 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x10000301, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x4685f8 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xd3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4685f8 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xd3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4685f8 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xd3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4685f8 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xd3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4685f8 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xd3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4685f8 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4685f8 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xd3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4685f8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4685f8 | 187 |
| expr_375 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xd3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4685f8 | 188 |
| expr_377 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xd3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4685f8 | 189 |
| expr_379 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xd3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4685f8 | 190 |
| expr_381 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xd3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4685f8 | 191 |
| expr_383 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xd3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4685f8 | 192 |
| expr_385 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xd3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4685f8 | 193 |
| expr_387 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xd3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4685f8 | 194 |
| expr_389 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xd3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4685f8 | 195 |
| expr_391 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xd3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4685f8 | 196 |
| expr_393 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xd3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4685f8 | 197 |
| expr_395 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xd3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4685f8 | 198 |
| expr_397 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xd3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4685f8 | 199 |
| expr_399 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xd3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4685f8 | 200 |
| expr_401 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xd3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4685f8 | 201 |
| expr_403 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xd3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4685f8 | 202 |
| expr_405 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (const, 0xd3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4685f8 | 203 |
| expr_407 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (const, 0xd3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4685f8 | 204 |
| expr_409 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (const, 0xd3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4685f8 | 205 |
| expr_411 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (const, 0xd3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4685f8 | 206 |
| expr_413 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (const, 0xd3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4685f8 | 207 |
| expr_415 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (const, 0xd3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4685f8 | 208 |
| expr_417 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (const, 0xd3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4685f8 | 209 |
| expr_419 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2), (const, 0xd3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4685f8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000301, 8) (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4685fc | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_424 | StmtNode | call | 0x468608 | 212 |
| expr_425 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_426 | StmtNode | assignment | 0x468608 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (stack, 0xfffffffffffffcb0, 4), (const, 0xde, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x468608 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xde, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x468608 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (const, 0xde, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x468608 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0xde, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x468608 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0xde, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x468608 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xde, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x468608 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0xde, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x468608 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x468608 | 221 |
| expr_443 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8), (const, 0xde, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x468608 | 222 |
| expr_445 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8), (const, 0xde, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x468608 | 223 |
| expr_447 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8), (const, 0xde, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x468608 | 224 |
| expr_449 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8), (const, 0xde, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x468608 | 225 |
| expr_451 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4), (const, 0xde, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x468608 | 226 |
| expr_453 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2), (const, 0xde, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x468608 | 227 |
| expr_455 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2), (const, 0xde, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x468608 | 228 |
| expr_457 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2), (const, 0xde, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x468608 | 229 |
| expr_459 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2), (const, 0xde, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x468608 | 230 |
| expr_461 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2), (const, 0xde, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x468608 | 231 |
| expr_463 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2), (const, 0xde, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x468608 | 232 |
| expr_465 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2), (const, 0xde, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x468608 | 233 |
| expr_467 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2), (const, 0xde, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x468608 | 234 |
| expr_469 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2), (const, 0xde, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x468608 | 235 |
| expr_471 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2), (const, 0xde, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x468608 | 236 |
| expr_473 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2), (const, 0xde, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x468608 | 237 |
| expr_475 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2), (const, 0xde, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x468608 | 238 |
| expr_477 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2), (const, 0xde, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x468608 | 239 |
| expr_479 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2), (const, 0xde, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x468608 | 240 |
| expr_481 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2), (const, 0xde, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x468608 | 241 |
| expr_483 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2), (const, 0xde, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x468608 | 242 |
| expr_485 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2), (const, 0xde, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468510 | (unique, 0x10000087, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000087, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x468520 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd994ac, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xd994ac, 8) | inferred |
| 2 | 0x468530 | (unique, 0x100002e1, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x100002e1, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 3 | 0x468530 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x468530 | (unique, 0xc200, 8) = cast((unique, 0x100002e1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e1, 8) | inferred |
| 5 | 0x468550 | (ram, 0xd994a8, 4) = copy((const, 0x1, 4)) | (ram, 0xd994a8, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x468554 | (ram, 0xd994ac, 2) = copy((const, 0x0, 2)) | (ram, 0xd994ac, 2) | (const, 0x0, 2) | inferred |
| 7 | 0x468558 | (ram, 0xd9a900, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a900, 2) | (const, 0x0, 2) | inferred |
| 8 | 0x46855c | (ram, 0xd996b4, 2) = copy((const, 0x0, 2)) | (ram, 0xd996b4, 2) | (const, 0x0, 2) | inferred |
| 9 | 0x468560 | (ram, 0xd9a98c, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a98c, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x468564 | (ram, 0xd998bc, 2) = copy((const, 0x0, 2)) | (ram, 0xd998bc, 2) | (const, 0x0, 2) | inferred |
| 11 | 0x468568 | (ram, 0xd9aa18, 2) = copy((const, 0x0, 2)) | (ram, 0xd9aa18, 2) | (const, 0x0, 2) | inferred |
| 12 | 0x46856c | (ram, 0xd99ac4, 2) = copy((const, 0x0, 2)) | (ram, 0xd99ac4, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x468570 | (ram, 0xd9aaa4, 2) = copy((const, 0x0, 2)) | (ram, 0xd9aaa4, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x468574 | (ram, 0xd99ccc, 2) = copy((const, 0x0, 2)) | (ram, 0xd99ccc, 2) | (const, 0x0, 2) | inferred |
| 15 | 0x468578 | (ram, 0xd9ab30, 2) = copy((const, 0x0, 2)) | (ram, 0xd9ab30, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x46857c | (ram, 0xd99ed4, 2) = copy((const, 0x0, 2)) | (ram, 0xd99ed4, 2) | (const, 0x0, 2) | inferred |
| 17 | 0x468580 | (ram, 0xd9abbc, 2) = copy((const, 0x0, 2)) | (ram, 0xd9abbc, 2) | (const, 0x0, 2) | inferred |
| 18 | 0x468584 | (ram, 0xd9a0dc, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a0dc, 2) | (const, 0x0, 2) | inferred |
| 19 | 0x468588 | (ram, 0xd9ac48, 2) = copy((const, 0x0, 2)) | (ram, 0xd9ac48, 2) | (const, 0x0, 2) | inferred |
| 20 | 0x46858c | (ram, 0xd99490, 8) = piece((ram, 0xd99494, 4), (ram, 0xd99490, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99494, 4), (ram, 0xd99490, 4) | inferred |
| 21 | 0x46858c | (ram, 0xd99490, 4) = copy((const, 0x1, 4)) | (ram, 0xd99490, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x46858c | (ram, 0xd99494, 4) = copy((const, 0x1, 4)) | (ram, 0xd99494, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x46858c | (ram, 0xd99488, 8) = piece((ram, 0xd9948c, 4), (ram, 0xd99488, 4)) | (ram, 0xd99488, 8) | (ram, 0xd9948c, 4), (ram, 0xd99488, 4) | inferred |
| 24 | 0x46858c | (ram, 0xd99488, 4) = copy((const, 0x1, 4)) | (ram, 0xd99488, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x46858c | (ram, 0xd9948c, 4) = copy((const, 0x1, 4)) | (ram, 0xd9948c, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x46858c | (ram, 0xd994a0, 8) = piece((ram, 0xd994a4, 4), (ram, 0xd994a0, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a4, 4), (ram, 0xd994a0, 4) | inferred |
| 27 | 0x46858c | (ram, 0xd994a0, 4) = copy((const, 0x1, 4)) | (ram, 0xd994a0, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x46858c | (ram, 0xd994a4, 4) = copy((const, 0x1, 4)) | (ram, 0xd994a4, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x46858c | (ram, 0xd99498, 8) = piece((ram, 0xd9949c, 4), (ram, 0xd99498, 4)) | (ram, 0xd99498, 8) | (ram, 0xd9949c, 4), (ram, 0xd99498, 4) | inferred |
| 30 | 0x46858c | (ram, 0xd99498, 4) = copy((const, 0x1, 4)) | (ram, 0xd99498, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x46858c | (ram, 0xd9949c, 4) = copy((const, 0x1, 4)) | (ram, 0xd9949c, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x468590 | (ram, 0xd9a2e4, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a2e4, 2) | (const, 0x0, 2) | inferred |
| 33 | 0x468594 | (ram, 0xd9acd4, 2) = copy((const, 0x0, 2)) | (ram, 0xd9acd4, 2) | (const, 0x0, 2) | inferred |
| 34 | 0x468598 | (ram, 0xd9a4ec, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a4ec, 2) | (const, 0x0, 2) | inferred |
| 35 | 0x46859c | (ram, 0xd9ad60, 2) = copy((const, 0x0, 2)) | (ram, 0xd9ad60, 2) | (const, 0x0, 2) | inferred |
| 36 | 0x4685a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 37 | 0x4685b4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x4685c0 | (unique, 0x100002f1, 8) = int_or((unique, 0x100002e9, 8), (const, 0x4, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4685c0 | (unique, 0x100002e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e9, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x4685c0 | (register, 0x40c8, 8) = cast((unique, 0x100002f1, 8)) | (register, 0x40c8, 8) | (unique, 0x100002f1, 8) | inferred |
| 41 | 0x4685c4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x4685c4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x4685c4 | (stack, 0xfffffffffffffcb0, 4) = phi((stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb0, 4) | inferred |
| 44 | 0x4685c4 | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 45 | 0x4685c4 | (stack, 0xfffffffffffffe68, 8) = phi((stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8) | inferred |
| 46 | 0x4685c4 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 47 | 0x4685c4 | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 48 | 0x4685c4 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 49 | 0x4685c4 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 50 | 0x4685c4 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 51 | 0x4685c4 | (ram, 0xd99488, 8) = phi((ram, 0xd99488, 8), (ram, 0xd99488, 8)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (ram, 0xd99488, 8) | inferred |
| 52 | 0x4685c4 | (ram, 0xd99490, 8) = phi((ram, 0xd99490, 8), (ram, 0xd99490, 8)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (ram, 0xd99490, 8) | inferred |
| 53 | 0x4685c4 | (ram, 0xd99498, 8) = phi((ram, 0xd99498, 8), (ram, 0xd99498, 8)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (ram, 0xd99498, 8) | inferred |
| 54 | 0x4685c4 | (ram, 0xd994a0, 8) = phi((ram, 0xd994a0, 8), (ram, 0xd994a0, 8)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (ram, 0xd994a0, 8) | inferred |
| 55 | 0x4685c4 | (ram, 0xd994a8, 4) = phi((ram, 0xd994a8, 4), (ram, 0xd994a8, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (ram, 0xd994a8, 4) | inferred |
| 56 | 0x4685c4 | (ram, 0xd994ac, 2) = phi((ram, 0xd994ac, 2), (ram, 0xd994ac, 2)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (ram, 0xd994ac, 2) | inferred |
| 57 | 0x4685c4 | (ram, 0xd996b4, 2) = phi((ram, 0xd996b4, 2), (ram, 0xd996b4, 2)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (ram, 0xd996b4, 2) | inferred |
| 58 | 0x4685c4 | (ram, 0xd998bc, 2) = phi((ram, 0xd998bc, 2), (ram, 0xd998bc, 2)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (ram, 0xd998bc, 2) | inferred |
| 59 | 0x4685c4 | (ram, 0xd99ac4, 2) = phi((ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (ram, 0xd99ac4, 2) | inferred |
| 60 | 0x4685c4 | (ram, 0xd99ccc, 2) = phi((ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (ram, 0xd99ccc, 2) | inferred |
| 61 | 0x4685c4 | (ram, 0xd99ed4, 2) = phi((ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (ram, 0xd99ed4, 2) | inferred |
| 62 | 0x4685c4 | (ram, 0xd9a0dc, 2) = phi((ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (ram, 0xd9a0dc, 2) | inferred |
| 63 | 0x4685c4 | (ram, 0xd9a2e4, 2) = phi((ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (ram, 0xd9a2e4, 2) | inferred |
| 64 | 0x4685c4 | (ram, 0xd9a4ec, 2) = phi((ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (ram, 0xd9a4ec, 2) | inferred |
| 65 | 0x4685c4 | (ram, 0xd9a900, 2) = phi((ram, 0xd9a900, 2), (ram, 0xd9a900, 2)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (ram, 0xd9a900, 2) | inferred |
| 66 | 0x4685c4 | (ram, 0xd9a98c, 2) = phi((ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (ram, 0xd9a98c, 2) | inferred |
| 67 | 0x4685c4 | (ram, 0xd9aa18, 2) = phi((ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (ram, 0xd9aa18, 2) | inferred |
| 68 | 0x4685c4 | (ram, 0xd9aaa4, 2) = phi((ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (ram, 0xd9aaa4, 2) | inferred |
| 69 | 0x4685c4 | (ram, 0xd9ab30, 2) = phi((ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (ram, 0xd9ab30, 2) | inferred |
| 70 | 0x4685c4 | (ram, 0xd9abbc, 2) = phi((ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (ram, 0xd9abbc, 2) | inferred |
| 71 | 0x4685c4 | (ram, 0xd9ac48, 2) = phi((ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (ram, 0xd9ac48, 2) | inferred |
| 72 | 0x4685c4 | (ram, 0xd9acd4, 2) = phi((ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (ram, 0xd9acd4, 2) | inferred |
| 73 | 0x4685c4 | (ram, 0xd9ad60, 2) = phi((ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (ram, 0xd9ad60, 2) | inferred |
| 74 | 0x4685c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 75 | 0x4685d0 | (ram, 0x326e60, 8)((unique, 0x10000189, 8), (unique, 0x1000010f, 4), (unique, 0x23700, 8)) |  | (ram, 0x326e60, 8), (unique, 0x10000189, 8), (unique, 0x1000010f, 4... | inferred |
| 76 | 0x4685d0 | (unique, 0x1000010f, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000010f, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 77 | 0x4685d0 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xbe, 4) | inferred |
| 78 | 0x4685d0 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xbe, 4) | inferred |
| 79 | 0x4685d0 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xbe, 4) | inferred |
| 80 | 0x4685d0 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xbe, 4) | inferred |
| 81 | 0x4685d0 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xbe, 4) | inferred |
| 82 | 0x4685d0 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xbe, 4) | inferred |
| 83 | 0x4685d0 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xbe, 4) | inferred |
| 84 | 0x4685d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | inferred |
| 85 | 0x4685d0 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xbe, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xbe, 4) | inferred |
| 86 | 0x4685d0 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xbe, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xbe, 4) | inferred |
| 87 | 0x4685d0 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xbe, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xbe, 4) | inferred |
| 88 | 0x4685d0 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xbe, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xbe, 4) | inferred |
| 89 | 0x4685d0 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xbe, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xbe, 4) | inferred |
| 90 | 0x4685d0 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xbe, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xbe, 4) | inferred |
| 91 | 0x4685d0 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xbe, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xbe, 4) | inferred |
| 92 | 0x4685d0 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xbe, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xbe, 4) | inferred |
| 93 | 0x4685d0 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xbe, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xbe, 4) | inferred |
| 94 | 0x4685d0 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xbe, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xbe, 4) | inferred |
| 95 | 0x4685d0 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xbe, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xbe, 4) | inferred |
| 96 | 0x4685d0 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xbe, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xbe, 4) | inferred |
| 97 | 0x4685d0 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xbe, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xbe, 4) | inferred |
| 98 | 0x4685d0 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xbe, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xbe, 4) | inferred |
| 99 | 0x4685d0 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xbe, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xbe, 4) | inferred |
| 100 | 0x4685d0 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xbe, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xbe, 4) | inferred |
| 101 | 0x4685d0 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xbe, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xbe, 4) | inferred |
| 102 | 0x4685d0 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xbe, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xbe, 4) | inferred |
| 103 | 0x4685d0 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xbe, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xbe, 4) | inferred |
| 104 | 0x4685d0 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xbe, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xbe, 4) | inferred |
| 105 | 0x4685d0 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xbe, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xbe, 4) | inferred |
| 106 | 0x4685d0 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xbe, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xbe, 4) | inferred |
| 107 | 0x4685d0 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xbe, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xbe, 4) | inferred |
| 108 | 0x4685d0 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 109 | 0x4685d4 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 110 | 0x4685d4 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xc0, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xc0, 4) | inferred |
| 111 | 0x4685d4 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xc0, 4) | inferred |
| 112 | 0x4685d4 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xc0, 4) | inferred |
| 113 | 0x4685d4 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xc0, 4) | inferred |
| 114 | 0x4685d4 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xc0, 4) | inferred |
| 115 | 0x4685d4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xc0, 4) | inferred |
| 116 | 0x4685d4 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xc0, 4) | inferred |
| 117 | 0x4685d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc0, 4) | inferred |
| 118 | 0x4685d4 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xc0, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xc0, 4) | inferred |
| 119 | 0x4685d4 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xc0, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xc0, 4) | inferred |
| 120 | 0x4685d4 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xc0, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xc0, 4) | inferred |
| 121 | 0x4685d4 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xc0, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xc0, 4) | inferred |
| 122 | 0x4685d4 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xc0, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xc0, 4) | inferred |
| 123 | 0x4685d4 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xc0, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xc0, 4) | inferred |
| 124 | 0x4685d4 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xc0, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xc0, 4) | inferred |
| 125 | 0x4685d4 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xc0, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xc0, 4) | inferred |
| 126 | 0x4685d4 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xc0, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xc0, 4) | inferred |
| 127 | 0x4685d4 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xc0, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xc0, 4) | inferred |
| 128 | 0x4685d4 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xc0, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xc0, 4) | inferred |
| 129 | 0x4685d4 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xc0, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xc0, 4) | inferred |
| 130 | 0x4685d4 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xc0, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xc0, 4) | inferred |
| 131 | 0x4685d4 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xc0, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xc0, 4) | inferred |
| 132 | 0x4685d4 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xc0, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xc0, 4) | inferred |
| 133 | 0x4685d4 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xc0, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xc0, 4) | inferred |
| 134 | 0x4685d4 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xc0, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xc0, 4) | inferred |
| 135 | 0x4685d4 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xc0, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xc0, 4) | inferred |
| 136 | 0x4685d4 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xc0, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xc0, 4) | inferred |
| 137 | 0x4685d4 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xc0, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xc0, 4) | inferred |
| 138 | 0x4685d4 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xc0, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xc0, 4) | inferred |
| 139 | 0x4685d4 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xc0, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xc0, 4) | inferred |
| 140 | 0x4685d4 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xc0, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xc0, 4) | inferred |
| 141 | 0x4685d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 142 | 0x4685e0 | (unique, 0x100002f9, 8) = (ram, 0x32d730, 8)((unique, 0x23700, 8), (unique, 0x10000161, 8)) | (unique, 0x100002f9, 8) | (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x10000161, 8) | inferred |
| 143 | 0x4685e0 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xca, 4) | inferred |
| 144 | 0x4685e0 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xca, 4) | inferred |
| 145 | 0x4685e0 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xca, 4) | inferred |
| 146 | 0x4685e0 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xca, 4) | inferred |
| 147 | 0x4685e0 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xca, 4) | inferred |
| 148 | 0x4685e0 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xca, 4) | inferred |
| 149 | 0x4685e0 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xca, 4) | inferred |
| 150 | 0x4685e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | inferred |
| 151 | 0x4685e0 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xca, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xca, 4) | inferred |
| 152 | 0x4685e0 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xca, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xca, 4) | inferred |
| 153 | 0x4685e0 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xca, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xca, 4) | inferred |
| 154 | 0x4685e0 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xca, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xca, 4) | inferred |
| 155 | 0x4685e0 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xca, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xca, 4) | inferred |
| 156 | 0x4685e0 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xca, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xca, 4) | inferred |
| 157 | 0x4685e0 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xca, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xca, 4) | inferred |
| 158 | 0x4685e0 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xca, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xca, 4) | inferred |
| 159 | 0x4685e0 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xca, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xca, 4) | inferred |
| 160 | 0x4685e0 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xca, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xca, 4) | inferred |
| 161 | 0x4685e0 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xca, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xca, 4) | inferred |
| 162 | 0x4685e0 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xca, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xca, 4) | inferred |
| 163 | 0x4685e0 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xca, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xca, 4) | inferred |
| 164 | 0x4685e0 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xca, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xca, 4) | inferred |
| 165 | 0x4685e0 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xca, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xca, 4) | inferred |
| 166 | 0x4685e0 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xca, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xca, 4) | inferred |
| 167 | 0x4685e0 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xca, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xca, 4) | inferred |
| 168 | 0x4685e0 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xca, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xca, 4) | inferred |
| 169 | 0x4685e0 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xca, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xca, 4) | inferred |
| 170 | 0x4685e0 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xca, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xca, 4) | inferred |
| 171 | 0x4685e0 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xca, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xca, 4) | inferred |
| 172 | 0x4685e0 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xca, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xca, 4) | inferred |
| 173 | 0x4685e0 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xca, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xca, 4) | inferred |
| 174 | 0x4685e0 | (unique, 0x10000161, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000161, 8) | (const, 0x83e378, 8) | inferred |
| 175 | 0x4685e0 | (register, 0x4000, 8) = cast((unique, 0x100002f9, 8)) | (register, 0x4000, 8) | (unique, 0x100002f9, 8) | inferred |
| 176 | 0x4685e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4685e8 | if ((unique, 0x31600, 1)) goto (ram, 0x468680, 1) |  | (ram, 0x468680, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x4685f8 | (ram, 0x3268d0, 8)((unique, 0x10000301, 8), (const, 0x5, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x10000301, 8), (const, 0x5, 4), (cons... | inferred |
| 179 | 0x4685f8 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xd3, 4) | inferred |
| 180 | 0x4685f8 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xd3, 4) | inferred |
| 181 | 0x4685f8 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xd3, 4) | inferred |
| 182 | 0x4685f8 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xd3, 4) | inferred |
| 183 | 0x4685f8 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xd3, 4) | inferred |
| 184 | 0x4685f8 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xd3, 4) | inferred |
| 185 | 0x4685f8 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xd3, 4) | inferred |
| 186 | 0x4685f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 187 | 0x4685f8 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xd3, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xd3, 4) | inferred |
| 188 | 0x4685f8 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xd3, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xd3, 4) | inferred |
| 189 | 0x4685f8 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xd3, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xd3, 4) | inferred |
| 190 | 0x4685f8 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xd3, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xd3, 4) | inferred |
| 191 | 0x4685f8 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xd3, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xd3, 4) | inferred |
| 192 | 0x4685f8 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xd3, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xd3, 4) | inferred |
| 193 | 0x4685f8 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xd3, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xd3, 4) | inferred |
| 194 | 0x4685f8 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xd3, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xd3, 4) | inferred |
| 195 | 0x4685f8 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xd3, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xd3, 4) | inferred |
| 196 | 0x4685f8 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xd3, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xd3, 4) | inferred |
| 197 | 0x4685f8 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xd3, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xd3, 4) | inferred |
| 198 | 0x4685f8 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xd3, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xd3, 4) | inferred |
| 199 | 0x4685f8 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xd3, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xd3, 4) | inferred |
| 200 | 0x4685f8 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xd3, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xd3, 4) | inferred |
| 201 | 0x4685f8 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xd3, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xd3, 4) | inferred |
| 202 | 0x4685f8 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xd3, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xd3, 4) | inferred |
| 203 | 0x4685f8 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xd3, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xd3, 4) | inferred |
| 204 | 0x4685f8 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xd3, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xd3, 4) | inferred |
| 205 | 0x4685f8 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xd3, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xd3, 4) | inferred |
| 206 | 0x4685f8 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xd3, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xd3, 4) | inferred |
| 207 | 0x4685f8 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xd3, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xd3, 4) | inferred |
| 208 | 0x4685f8 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xd3, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xd3, 4) | inferred |
| 209 | 0x4685f8 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xd3, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xd3, 4) | inferred |
| 210 | 0x4685f8 | (unique, 0x10000301, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8) | inferred |
| 211 | 0x4685fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 212 | 0x468608 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1ac, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 213 | 0x468608 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xde, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xde, 4) | inferred |
| 214 | 0x468608 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xde, 4) | inferred |
| 215 | 0x468608 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xde, 4) | inferred |
| 216 | 0x468608 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xde, 4) | inferred |
| 217 | 0x468608 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xde, 4) | inferred |
| 218 | 0x468608 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xde, 4) | inferred |
| 219 | 0x468608 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xde, 4) | inferred |
| 220 | 0x468608 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | inferred |
| 221 | 0x468608 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xde, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xde, 4) | inferred |
| 222 | 0x468608 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xde, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xde, 4) | inferred |
| 223 | 0x468608 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xde, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xde, 4) | inferred |
| 224 | 0x468608 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xde, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xde, 4) | inferred |
| 225 | 0x468608 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xde, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xde, 4) | inferred |
| 226 | 0x468608 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xde, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xde, 4) | inferred |
| 227 | 0x468608 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xde, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xde, 4) | inferred |
| 228 | 0x468608 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xde, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xde, 4) | inferred |
| 229 | 0x468608 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xde, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xde, 4) | inferred |
| 230 | 0x468608 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xde, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xde, 4) | inferred |
| 231 | 0x468608 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xde, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xde, 4) | inferred |
| 232 | 0x468608 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xde, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xde, 4) | inferred |
| 233 | 0x468608 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xde, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xde, 4) | inferred |
| 234 | 0x468608 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xde, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xde, 4) | inferred |
| 235 | 0x468608 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xde, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xde, 4) | inferred |
| 236 | 0x468608 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xde, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xde, 4) | inferred |
| 237 | 0x468608 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xde, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xde, 4) | inferred |
| 238 | 0x468608 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xde, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xde, 4) | inferred |
| 239 | 0x468608 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xde, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xde, 4) | inferred |
| 240 | 0x468608 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xde, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xde, 4) | inferred |
| 241 | 0x468608 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xde, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xde, 4) | inferred |
| 242 | 0x468608 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xde, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xde, 4) | inferred |
| 243 | 0x468608 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xde, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xde, 4) | inferred |
| 244 | 0x468610 | (register, 0x4000, 4) = (ram, 0x3191b0, 8)((stack, 0xfffffffffffffcb0, 4)) | (register, 0x4000, 4) | (ram, 0x3191b0, 8), (stack, 0xfffffffffffffcb0, 4) | inferred |
| 245 | 0x468610 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xe3, 4) | inferred |
| 246 | 0x468610 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xe3, 4) | inferred |
| 247 | 0x468610 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xe3, 4) | inferred |
| 248 | 0x468610 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xe3, 4) | inferred |
| 249 | 0x468610 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xe3, 4) | inferred |
| 250 | 0x468610 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xe3, 4) | inferred |
| 251 | 0x468610 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xe3, 4) | inferred |
| 252 | 0x468610 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe3, 4) | inferred |
| 253 | 0x468610 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xe3, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xe3, 4) | inferred |
| 254 | 0x468610 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xe3, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xe3, 4) | inferred |
| 255 | 0x468610 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xe3, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xe3, 4) | inferred |
| 256 | 0x468610 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xe3, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xe3, 4) | inferred |
| 257 | 0x468610 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xe3, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xe3, 4) | inferred |
| 258 | 0x468610 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xe3, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xe3, 4) | inferred |
| 259 | 0x468610 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xe3, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xe3, 4) | inferred |
| 260 | 0x468610 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xe3, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xe3, 4) | inferred |
| 261 | 0x468610 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xe3, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xe3, 4) | inferred |
| 262 | 0x468610 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xe3, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xe3, 4) | inferred |
| 263 | 0x468610 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xe3, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xe3, 4) | inferred |
| 264 | 0x468610 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xe3, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xe3, 4) | inferred |
| 265 | 0x468610 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xe3, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xe3, 4) | inferred |
| 266 | 0x468610 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xe3, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xe3, 4) | inferred |
| 267 | 0x468610 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xe3, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xe3, 4) | inferred |
| 268 | 0x468610 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xe3, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xe3, 4) | inferred |
| 269 | 0x468610 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xe3, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xe3, 4) | inferred |
| 270 | 0x468610 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xe3, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xe3, 4) | inferred |
| 271 | 0x468610 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xe3, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xe3, 4) | inferred |
| 272 | 0x468610 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xe3, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xe3, 4) | inferred |
| 273 | 0x468610 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xe3, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xe3, 4) | inferred |
| 274 | 0x468610 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xe3, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xe3, 4) | inferred |
| 275 | 0x468610 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xe3, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xe3, 4) | inferred |
| 276 | 0x468618 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x10000309, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x10000309, 4) | inferred |
| 277 | 0x468618 | if ((unique, 0x2400, 1)) goto (ram, 0x468678, 1) |  | (ram, 0x468678, 1), (unique, 0x2400, 1) | inferred |
| 278 | 0x468618 | (unique, 0x10000309, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000309, 4) | (register, 0x4000, 4) | inferred |
| 279 | 0x468628 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x40c8, 8), (unique, 0x10000171, 8), (const, 0x1a, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x40c8, 8), (unique, 0x10000171, 8),... | inferred |
| 280 | 0x468628 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0xf4, 4) | inferred |
| 281 | 0x468628 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xf4, 4) | inferred |
| 282 | 0x468628 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0xf4, 4) | inferred |
| 283 | 0x468628 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xf4, 4) | inferred |
| 284 | 0x468628 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0xf4, 4) | inferred |
| 285 | 0x468628 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xf4, 4) | inferred |
| 286 | 0x468628 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0xf4, 4) | inferred |
| 287 | 0x468628 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf4, 4) | inferred |
| 288 | 0x468628 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0xf4, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0xf4, 4) | inferred |
| 289 | 0x468628 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0xf4, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0xf4, 4) | inferred |
| 290 | 0x468628 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0xf4, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0xf4, 4) | inferred |
| 291 | 0x468628 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0xf4, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0xf4, 4) | inferred |
| 292 | 0x468628 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0xf4, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0xf4, 4) | inferred |
| 293 | 0x468628 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0xf4, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0xf4, 4) | inferred |
| 294 | 0x468628 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0xf4, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0xf4, 4) | inferred |
| 295 | 0x468628 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0xf4, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0xf4, 4) | inferred |
| 296 | 0x468628 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0xf4, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0xf4, 4) | inferred |
| 297 | 0x468628 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0xf4, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0xf4, 4) | inferred |
| 298 | 0x468628 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0xf4, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0xf4, 4) | inferred |
| 299 | 0x468628 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0xf4, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0xf4, 4) | inferred |
| 300 | 0x468628 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0xf4, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0xf4, 4) | inferred |
| 301 | 0x468628 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0xf4, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0xf4, 4) | inferred |
| 302 | 0x468628 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0xf4, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0xf4, 4) | inferred |
| 303 | 0x468628 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0xf4, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0xf4, 4) | inferred |
| 304 | 0x468628 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0xf4, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0xf4, 4) | inferred |
| 305 | 0x468628 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0xf4, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0xf4, 4) | inferred |
| 306 | 0x468628 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0xf4, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0xf4, 4) | inferred |
| 307 | 0x468628 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0xf4, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0xf4, 4) | inferred |
| 308 | 0x468628 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0xf4, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0xf4, 4) | inferred |
| 309 | 0x468628 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0xf4, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0xf4, 4) | inferred |
| 310 | 0x468628 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0xf4, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0xf4, 4) | inferred |
| 311 | 0x468628 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0x98cd10, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0x98cd10, 8) | inferred |
| 312 | 0x46862c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 313 | 0x46862c | if ((unique, 0x31500, 1)) goto (ram, 0x468678, 1) |  | (ram, 0x468678, 1), (unique, 0x31500, 1) | inferred |
| 314 | 0x468630 | (unique, 0xef00, 8) = ptradd((register, 0x40c8, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 315 | 0x468630 | (unique, 0x1a1f00, 8) = ptradd((register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x1a1f00, 8) | (register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 316 | 0x468630 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 317 | 0x468630 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 318 | 0x468630 | (unique, 0x1000008f, 8) = ptradd((register, 0x40c8, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x1000008f, 8) | (register, 0x40c8, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 319 | 0x468630 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 320 | 0x468630 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 321 | 0x468630 | (unique, 0x100000df, 8) = ptradd((register, 0x40c8, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x100000df, 8) | (register, 0x40c8, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 322 | 0x468630 | (unique, 0x1000030d, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100000df, 8) | inferred |
| 323 | 0x468630 | (unique, 0x10000315, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000315, 8) | (unique, 0xef00, 8) | inferred |
| 324 | 0x468630 | (unique, 0x1000031d, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000008f, 8) | inferred |
| 325 | 0x468630 | (unique, 0x10000325, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x10000325, 8) | (unique, 0x1a1f00, 8) | inferred |
| 326 | 0x468634 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 327 | 0x468634 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 328 | 0x468634 | (unique, 0x100000ef, 8) = ptradd((register, 0x40c8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100000ef, 8) | (register, 0x40c8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 329 | 0x468634 | (unique, 0x1000032d, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100000ef, 8) | inferred |
| 330 | 0x468634 | (unique, 0x10000335, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000335, 8) | (register, 0x40c8, 8) | inferred |
| 331 | 0x468638 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 332 | 0x468640 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 333 | 0x468640 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x112, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x112, 4) | inferred |
| 334 | 0x468640 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x112, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x112, 4) | inferred |
| 335 | 0x468640 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x112, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x112, 4) | inferred |
| 336 | 0x468640 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x112, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x112, 4) | inferred |
| 337 | 0x468640 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x112, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x112, 4) | inferred |
| 338 | 0x468640 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x112, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x112, 4) | inferred |
| 339 | 0x468640 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x112, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x112, 4) | inferred |
| 340 | 0x468640 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x112, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x112, 4) | inferred |
| 341 | 0x468640 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x112, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x112, 4) | inferred |
| 342 | 0x468640 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x112, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x112, 4) | inferred |
| 343 | 0x468640 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x112, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x112, 4) | inferred |
| 344 | 0x468640 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x112, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x112, 4) | inferred |
| 345 | 0x468640 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x112, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x112, 4) | inferred |
| 346 | 0x468640 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x112, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x112, 4) | inferred |
| 347 | 0x468640 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x112, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x112, 4) | inferred |
| 348 | 0x468640 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x112, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x112, 4) | inferred |
| 349 | 0x468640 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x112, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x112, 4) | inferred |
| 350 | 0x468640 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x112, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x112, 4) | inferred |
| 351 | 0x468640 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x112, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x112, 4) | inferred |
| 352 | 0x468640 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x112, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x112, 4) | inferred |
| 353 | 0x468640 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x112, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x112, 4) | inferred |
| 354 | 0x468640 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x112, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x112, 4) | inferred |
| 355 | 0x468640 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x112, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x112, 4) | inferred |
| 356 | 0x468640 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xd99488, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xd99488, 8) | inferred |
| 357 | 0x468640 | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 358 | 0x46864c | (register, 0x4000, 8) = (ram, 0x31d890, 8)((unique, 0x1000033d, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (unique, 0x1000033d, 8), (const, 0x0, 1) | inferred |
| 359 | 0x46864c | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0x11a, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0x11a, 4) | inferred |
| 360 | 0x46864c | (stack, 0xfffffffffffffe60, 8) = indirect((register, 0x5040, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe60, 8) | (register, 0x5040, 8), (const, 0x11a, 4) | inferred |
| 361 | 0x46864c | (stack, 0xfffffffffffffe68, 8) = indirect((register, 0x5048, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe68, 8) | (register, 0x5048, 8), (const, 0x11a, 4) | inferred |
| 362 | 0x46864c | (stack, 0xfffffffffffffe70, 8) = indirect((register, 0x5020, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe70, 8) | (register, 0x5020, 8), (const, 0x11a, 4) | inferred |
| 363 | 0x46864c | (stack, 0xfffffffffffffe78, 8) = indirect((register, 0x5028, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe78, 8) | (register, 0x5028, 8), (const, 0x11a, 4) | inferred |
| 364 | 0x46864c | (stack, 0xfffffffffffffe80, 8) = indirect((register, 0x5000, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe80, 8) | (register, 0x5000, 8), (const, 0x11a, 4) | inferred |
| 365 | 0x46864c | (stack, 0xfffffffffffffe88, 8) = indirect((register, 0x5008, 8), (const, 0x11a, 4)) | (stack, 0xfffffffffffffe88, 8) | (register, 0x5008, 8), (const, 0x11a, 4) | inferred |
| 366 | 0x46864c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11a, 4) | inferred |
| 367 | 0x46864c | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x11a, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x11a, 4) | inferred |
| 368 | 0x46864c | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x11a, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x11a, 4) | inferred |
| 369 | 0x46864c | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x11a, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x11a, 4) | inferred |
| 370 | 0x46864c | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x11a, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x11a, 4) | inferred |
| 371 | 0x46864c | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x11a, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x11a, 4) | inferred |
| 372 | 0x46864c | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x11a, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x11a, 4) | inferred |
| 373 | 0x46864c | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x11a, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x11a, 4) | inferred |
| 374 | 0x46864c | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x11a, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x11a, 4) | inferred |
| 375 | 0x46864c | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x11a, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x11a, 4) | inferred |
| 376 | 0x46864c | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x11a, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x11a, 4) | inferred |
| 377 | 0x46864c | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x11a, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x11a, 4) | inferred |
| 378 | 0x46864c | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x11a, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x11a, 4) | inferred |
| 379 | 0x46864c | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x11a, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x11a, 4) | inferred |
| 380 | 0x46864c | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x11a, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x11a, 4) | inferred |
| 381 | 0x46864c | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x11a, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x11a, 4) | inferred |
| 382 | 0x46864c | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x11a, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x11a, 4) | inferred |
| 383 | 0x46864c | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x11a, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x11a, 4) | inferred |
| 384 | 0x46864c | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x11a, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x11a, 4) | inferred |
| 385 | 0x46864c | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x11a, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x11a, 4) | inferred |
| 386 | 0x46864c | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x11a, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x11a, 4) | inferred |
| 387 | 0x46864c | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x11a, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x11a, 4) | inferred |
| 388 | 0x46864c | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x11a, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x11a, 4) | inferred |
| 389 | 0x46864c | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x11a, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x11a, 4) | inferred |
| 390 | 0x46864c | (unique, 0x1000033d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033d, 8) | (unique, 0x23700, 8) | inferred |
| 391 | 0x468658 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000191, 8), (unique, 0x10000345, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000191, 8), (unique, 0x10000345, 8) | inferred |
| 392 | 0x468658 | (stack, 0xfffffffffffffcb0, 4) = indirect((stack, 0xfffffffffffffcb0, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffcb0, 4) | (stack, 0xfffffffffffffcb0, 4), (const, 0x11e, 4) | inferred |
| 393 | 0x468658 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x11e, 4) | inferred |
| 394 | 0x468658 | (stack, 0xfffffffffffffe68, 8) = indirect((stack, 0xfffffffffffffe68, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (const, 0x11e, 4) | inferred |
| 395 | 0x468658 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x11e, 4) | inferred |
| 396 | 0x468658 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x11e, 4) | inferred |
| 397 | 0x468658 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x11e, 4) | inferred |
| 398 | 0x468658 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x11e, 4) | inferred |
| 399 | 0x468658 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11e, 4) | inferred |
| 400 | 0x468658 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x11e, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x11e, 4) | inferred |
| 401 | 0x468658 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x11e, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x11e, 4) | inferred |
| 402 | 0x468658 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x11e, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x11e, 4) | inferred |
| 403 | 0x468658 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x11e, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x11e, 4) | inferred |
| 404 | 0x468658 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x11e, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x11e, 4) | inferred |
| 405 | 0x468658 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x11e, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x11e, 4) | inferred |
| 406 | 0x468658 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x11e, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x11e, 4) | inferred |
| 407 | 0x468658 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x11e, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x11e, 4) | inferred |
| 408 | 0x468658 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x11e, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x11e, 4) | inferred |
| 409 | 0x468658 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x11e, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x11e, 4) | inferred |
| 410 | 0x468658 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x11e, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x11e, 4) | inferred |
| 411 | 0x468658 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x11e, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x11e, 4) | inferred |
| 412 | 0x468658 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x11e, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x11e, 4) | inferred |
| 413 | 0x468658 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x11e, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x11e, 4) | inferred |
| 414 | 0x468658 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x11e, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x11e, 4) | inferred |
| 415 | 0x468658 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x11e, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x11e, 4) | inferred |
| 416 | 0x468658 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x11e, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x11e, 4) | inferred |
| 417 | 0x468658 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x11e, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x11e, 4) | inferred |
| 418 | 0x468658 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x11e, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x11e, 4) | inferred |
| 419 | 0x468658 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x11e, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x11e, 4) | inferred |
| 420 | 0x468658 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x11e, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x11e, 4) | inferred |
| 421 | 0x468658 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x11e, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x11e, 4) | inferred |
| 422 | 0x468658 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x11e, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x11e, 4) | inferred |
| 423 | 0x468658 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 424 | 0x468658 | (unique, 0x10000345, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8) | inferred |
| 425 | 0x46865c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 426 | 0x46865c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 427 | 0x46865c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 428 | 0x46865c | (unique, 0x10000097, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 429 | 0x46865c | (unique, 0x1000034d, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000097, 8) | inferred |
| 430 | 0x46865c | (unique, 0x10000355, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000355, 8) | (unique, 0xc400, 8) | inferred |
| 431 | 0x468660 | *((unique, 0x1000035d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x5008, 8) | exact |
| 432 | 0x468660 | *((unique, 0x10000365, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000365, 8), (register, 0x5000, 8) | exact |
| 433 | 0x468660 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x204, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x204, 4) | inferred |
| 434 | 0x468660 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x205, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x205, 4) | inferred |
| 435 | 0x468660 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x204, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x204, 4) | inferred |
| 436 | 0x468660 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x205, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x205, 4) | inferred |
| 437 | 0x468660 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x204, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x204, 4) | inferred |
| 438 | 0x468660 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x205, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x205, 4) | inferred |
| 439 | 0x468660 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x204, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x204, 4) | inferred |
| 440 | 0x468660 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x205, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x205, 4) | inferred |
| 441 | 0x468660 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x204, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x204, 4) | inferred |
| 442 | 0x468660 | (ram, 0xd994a8, 4) = indirect((ram, 0xd994a8, 4), (const, 0x205, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4), (const, 0x205, 4) | inferred |
| 443 | 0x468660 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x204, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x204, 4) | inferred |
| 444 | 0x468660 | (ram, 0xd994ac, 2) = indirect((ram, 0xd994ac, 2), (const, 0x205, 4)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2), (const, 0x205, 4) | inferred |
| 445 | 0x468660 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x204, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x204, 4) | inferred |
| 446 | 0x468660 | (ram, 0xd996b4, 2) = indirect((ram, 0xd996b4, 2), (const, 0x205, 4)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2), (const, 0x205, 4) | inferred |
| 447 | 0x468660 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x204, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x204, 4) | inferred |
| 448 | 0x468660 | (ram, 0xd998bc, 2) = indirect((ram, 0xd998bc, 2), (const, 0x205, 4)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2), (const, 0x205, 4) | inferred |
| 449 | 0x468660 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x204, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x204, 4) | inferred |
| 450 | 0x468660 | (ram, 0xd99ac4, 2) = indirect((ram, 0xd99ac4, 2), (const, 0x205, 4)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2), (const, 0x205, 4) | inferred |
| 451 | 0x468660 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x204, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x204, 4) | inferred |
| 452 | 0x468660 | (ram, 0xd99ccc, 2) = indirect((ram, 0xd99ccc, 2), (const, 0x205, 4)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2), (const, 0x205, 4) | inferred |
| 453 | 0x468660 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x204, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x204, 4) | inferred |
| 454 | 0x468660 | (ram, 0xd99ed4, 2) = indirect((ram, 0xd99ed4, 2), (const, 0x205, 4)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2), (const, 0x205, 4) | inferred |
| 455 | 0x468660 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x204, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x204, 4) | inferred |
| 456 | 0x468660 | (ram, 0xd9a0dc, 2) = indirect((ram, 0xd9a0dc, 2), (const, 0x205, 4)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2), (const, 0x205, 4) | inferred |
| 457 | 0x468660 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x204, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x204, 4) | inferred |
| 458 | 0x468660 | (ram, 0xd9a2e4, 2) = indirect((ram, 0xd9a2e4, 2), (const, 0x205, 4)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2), (const, 0x205, 4) | inferred |
| 459 | 0x468660 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x204, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x204, 4) | inferred |
| 460 | 0x468660 | (ram, 0xd9a4ec, 2) = indirect((ram, 0xd9a4ec, 2), (const, 0x205, 4)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2), (const, 0x205, 4) | inferred |
| 461 | 0x468660 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x204, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x204, 4) | inferred |
| 462 | 0x468660 | (ram, 0xd9a900, 2) = indirect((ram, 0xd9a900, 2), (const, 0x205, 4)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2), (const, 0x205, 4) | inferred |
| 463 | 0x468660 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x204, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x204, 4) | inferred |
| 464 | 0x468660 | (ram, 0xd9a98c, 2) = indirect((ram, 0xd9a98c, 2), (const, 0x205, 4)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2), (const, 0x205, 4) | inferred |
| 465 | 0x468660 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x204, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x204, 4) | inferred |
| 466 | 0x468660 | (ram, 0xd9aa18, 2) = indirect((ram, 0xd9aa18, 2), (const, 0x205, 4)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2), (const, 0x205, 4) | inferred |
| 467 | 0x468660 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x204, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x204, 4) | inferred |
| 468 | 0x468660 | (ram, 0xd9aaa4, 2) = indirect((ram, 0xd9aaa4, 2), (const, 0x205, 4)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2), (const, 0x205, 4) | inferred |
| 469 | 0x468660 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x204, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x204, 4) | inferred |
| 470 | 0x468660 | (ram, 0xd9ab30, 2) = indirect((ram, 0xd9ab30, 2), (const, 0x205, 4)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2), (const, 0x205, 4) | inferred |
| 471 | 0x468660 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x204, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x204, 4) | inferred |
| 472 | 0x468660 | (ram, 0xd9abbc, 2) = indirect((ram, 0xd9abbc, 2), (const, 0x205, 4)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2), (const, 0x205, 4) | inferred |
| 473 | 0x468660 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x204, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x204, 4) | inferred |
| 474 | 0x468660 | (ram, 0xd9ac48, 2) = indirect((ram, 0xd9ac48, 2), (const, 0x205, 4)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2), (const, 0x205, 4) | inferred |
| 475 | 0x468660 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x204, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x204, 4) | inferred |
| 476 | 0x468660 | (ram, 0xd9acd4, 2) = indirect((ram, 0xd9acd4, 2), (const, 0x205, 4)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2), (const, 0x205, 4) | inferred |
| 477 | 0x468660 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x204, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x204, 4) | inferred |
| 478 | 0x468660 | (ram, 0xd9ad60, 2) = indirect((ram, 0xd9ad60, 2), (const, 0x205, 4)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2), (const, 0x205, 4) | inferred |
| 479 | 0x468660 | (unique, 0x10000241, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 480 | 0x468660 | (unique, 0x10000251, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 481 | 0x468660 | (unique, 0xc400, 8) = ptradd((unique, 0x10000241, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xc400, 8) | (unique, 0x10000241, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 482 | 0x468660 | (unique, 0x100000c7, 8) = ptradd((unique, 0x10000251, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x100000c7, 8) | (unique, 0x10000251, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 483 | 0x468660 | (unique, 0x1000035d, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x1000035d, 8) | (unique, 0x100000c7, 8) | inferred |
| 484 | 0x468660 | (unique, 0x10000365, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000365, 8) | (unique, 0xc400, 8) | inferred |
| 485 | 0x468664 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000036d, 8) | exact |
| 486 | 0x468664 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000375, 8) | exact |
| 487 | 0x468664 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 488 | 0x468664 | (unique, 0x1000009f, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 489 | 0x468664 | (unique, 0x1000036d, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000009f, 8) | inferred |
| 490 | 0x468664 | (unique, 0x10000375, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000375, 8) | (unique, 0xc400, 8) | inferred |
| 491 | 0x468668 | *((unique, 0x1000037d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037d, 8), (register, 0x5008, 8) | exact |
| 492 | 0x468668 | *((unique, 0x10000385, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000385, 8), (register, 0x5000, 8) | exact |
| 493 | 0x468668 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x207, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x207, 4) | inferred |
| 494 | 0x468668 | (ram, 0xd99488, 8) = indirect((ram, 0xd99488, 8), (const, 0x208, 4)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8), (const, 0x208, 4) | inferred |
| 495 | 0x468668 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x207, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x207, 4) | inferred |
| 496 | 0x468668 | (ram, 0xd99490, 8) = indirect((ram, 0xd99490, 8), (const, 0x208, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8), (const, 0x208, 4) | inferred |
| 497 | 0x468668 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x207, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x207, 4) | inferred |
| 498 | 0x468668 | (ram, 0xd99498, 8) = indirect((ram, 0xd99498, 8), (const, 0x208, 4)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8), (const, 0x208, 4) | inferred |
| 499 | 0x468668 | (ram, 0xd994a0, 8) = indirect((ram, 0xd994a0, 8), (const, 0x207, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8), (const, 0x207, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -856 | local_358 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x4684f0\n0x4685c0"]
    BB1["Block 1\n0x4685c4\n0x4685e8"]
    BB2["Block 2\n0x4685ec\n0x468618"]
    BB3["Block 3\n0x46861c\n0x46862c"]
    BB4["Block 4\n0x468630\n0x468674"]
    BB5["Block 5\n0x468678\n0x46867c"]
    BB6["Block 6\n0x468680\n0x468684"]
    BB7["Block 7\n0x468688\n0x468694"]
    BB8["Block 8\n0x468698\n0x4686c0"]
    BB9["Block 9\n0x4686c4\n0x4686d0"]
    BB10["Block 10\n0x4686d4\n0x4686f0"]
    BB11["Block 11\n0x468714\n0x468714"]
    BB12["Block 12\n0x4686f4\n0x468710"]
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
| 0 | 0x4684f0 | 0x4685c0 | 0 | 1 |
| 1 | 0x4685c4 | 0x4685e8 | 2 | 2 |
| 2 | 0x4685ec | 0x468618 | 1 | 2 |
| 3 | 0x46861c | 0x46862c | 1 | 2 |
| 4 | 0x468630 | 0x468674 | 1 | 1 |
| 5 | 0x468678 | 0x46867c | 3 | 1 |
| 6 | 0x468680 | 0x468684 | 2 | 2 |
| 7 | 0x468688 | 0x468694 | 1 | 2 |
| 8 | 0x468698 | 0x4686c0 | 1 | 1 |
| 9 | 0x4686c4 | 0x4686d0 | 3 | 2 |
| 10 | 0x4686d4 | 0x4686f0 | 1 | 2 |
| 11 | 0x468714 | 0x468714 | 1 | 0 |
| 12 | 0x4686f4 | 0x468710 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4684f0\n0x4685c3"]
    BB1["Block 1\n0x4685c4\n0x4685eb"]
    BB2["Block 2\n0x4685ec\n0x46861b"]
    BB3["Block 3\n0x46861c\n0x46862f"]
    BB4["Block 4\n0x468630\n0x468677"]
    BB5["Block 5\n0x468678\n0x46867f"]
    BB6["Block 6\n0x468680\n0x468687"]
    BB7["Block 7\n0x468688\n0x468697"]
    BB8["Block 8\n0x468698\n0x4686c3"]
    BB9["Block 9\n0x4686c4\n0x4686d3"]
    BB10["Block 10\n0x4686d4\n0x4686f3"]
    BB11["Block 11\n0x4686f4\n0x468713"]
    BB12["Block 12\n0x468714\n0x468717"]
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
| 0 | 0x4684f0 | 0x4685c3 | 53 |
| 1 | 0x4685c4 | 0x4685eb | 10 |
| 2 | 0x4685ec | 0x46861b | 12 |
| 3 | 0x46861c | 0x46862f | 5 |
| 4 | 0x468630 | 0x468677 | 18 |
| 5 | 0x468678 | 0x46867f | 2 |
| 6 | 0x468680 | 0x468687 | 2 |
| 7 | 0x468688 | 0x468697 | 4 |
| 8 | 0x468698 | 0x4686c3 | 11 |
| 9 | 0x4686c4 | 0x4686d3 | 4 |
| 10 | 0x4686d4 | 0x4686f3 | 8 |
| 11 | 0x4686f4 | 0x468713 | 8 |
| 12 | 0x468714 | 0x468717 | 1 |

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
| parameter | ForceUpdate | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x326e60, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3191b0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| global_write | addr: (unique, 0x10000365, 8) |
| global_write | addr: (unique, 0x1000037d, 8) |
| global_write | addr: (unique, 0x10000385, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0x100003a5, 8) |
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
    Menu_PopulateSaves["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> Menu_PopulateSaves
    None_callee[""]
    Menu_PopulateSaves -->|"call"| None_callee
    GenerateGameFilename_callee["GenerateGameFilename"]
    Menu_PopulateSaves -->|"call"| GenerateGameFilename_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    Menu_PopulateSaves -->|"call"| SetDirMyDocuments_callee
    OpenFile_callee["OpenFile"]
    Menu_PopulateSaves -->|"call"| OpenFile_callee
    Seek_callee["Seek"]
    Menu_PopulateSaves -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    Menu_PopulateSaves -->|"call"| OS_FileRead_callee
    GetSavedVersionNumber_callee["GetSavedVersionNumber"]
    Menu_PopulateSaves -->|"call"| GetSavedVersionNumber_callee
    strncmp_callee["strncmp"]
    Menu_PopulateSaves -->|"call"| strncmp_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    Menu_PopulateSaves -->|"call"| GxtCharToAscii_callee
    Get_callee["Get"]
    Menu_PopulateSaves -->|"call"| Get_callee
    CloseFile_callee["CloseFile"]
    Menu_PopulateSaves -->|"call"| CloseFile_callee
    CheckDataNotCorrupt_callee["CheckDataNotCorrupt"]
    Menu_PopulateSaves -->|"call"| CheckDataNotCorrupt_callee
    Get_callee["Get"]
    Menu_PopulateSaves -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    Menu_PopulateSaves -->|"call"| InsertNumberInString_callee
    SetDir_callee["SetDir"]
    Menu_PopulateSaves -->|"call"| SetDir_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Menu_PopulateSaves -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_PopulateSaves` | `—` | `0x31da70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x468510` | No | No |  |
| `GenerateGameFilename` | `C_PcSave` | `0x326e60` | `0x4685d0` | No | Yes | GenerateGameFilename |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x4685d4` | No | Yes | SetDirMyDocuments |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x4685e0` | No | Yes | OpenFile |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x4685f8` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x468608` | No | Yes | OS_FileRead |
| `GetSavedVersionNumber` | `CGenericGameStorage` | `0x3191b0` | `0x468610` | No | Yes | GetSavedVersionNumber |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x468628` | No | Yes | strncmp |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x46864c` | No | Yes | GxtCharToAscii |
| `Get` | `CText` | `0x319730` | `0x468658` | No | Yes | Get |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x46867c` | No | Yes | CloseFile |
| `CheckDataNotCorrupt` | `CGenericGameStorage` | `0x323240` | `0x468690` | No | Yes | CheckDataNotCorrupt |
| `Get` | `CText` | `0x319730` | `0x4686a0` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x4686c0` | No | Yes | InsertNumberInString |
| `SetDir` | `CFileMgr` | `0x319540` | `0x4686dc` | No | Yes | SetDir |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x468714` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fde8` | — | — | DATA | No | Yes |
| `0x31da7c` | Menu_PopulateSaves | — | COMPUTED_CALL | Yes | Yes |
| `0x86f020` | — | — | INDIRECTION | No | Yes |
| `0x8a9500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | Menu_PopulateSaves | — | WRITE | Yes | Yes |
