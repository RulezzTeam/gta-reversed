# Function: `SaveMappingsToDisk`

> **Qualified Name:** `CHIDKeyboard::SaveMappingsToDisk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450fe4` |
| **Signature** | `void SaveMappingsToDisk(CHIDKeyboard * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x450fe4` .. `0x45124f` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:539
DWARF DIE: 2b7e29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SaveMappingsToDisk(CHIDKeyboard * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450fe4
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void SaveMappingsToDisk(CHIDKeyboard * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: OpenFileForWriting @ 0x328fa0 | CFileMgr
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: ulong[32] | ulong[32
 * TYPE: char[528] | char[528
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: ulong | ulong
 * TYPE: KeyboardButtonMapping * | KeyboardButtonMapping
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

/* HIDKeyboard.cpp:539
   DWARF DIE: 2b7e29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SaveMappingsToDisk(CHIDKeyboard * this) */

void __thiscall CHIDKeyboard::SaveMappingsToDisk(CHIDKeyboard *this)

{
  long lVar1;
  u_native id;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  KeyboardButtonMapping *pKVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_370 [32];
  char local_270 [528];
  
                    /* Unresolved local var: char[512] szLine@[DW_OP_breg31(sp): +288]
                       Unresolved local var: u_native fid@[???] */
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  CFileMgr::SetDirMyDocuments();
  id = CFileMgr::OpenFileForWriting("KeyboardMappings.cfg");
  builtin_strncpy(local_270,"; Key, Mapping, Negate (used internally)\n",0x2a);
  sVar2 = strlen(local_270);
  CFileMgr::Write(id,local_270,(int32)sVar2);
  builtin_strncpy(local_270,";-----------------------------------\n",0x26);
  sVar2 = strlen(local_270);
  CFileMgr::Write(id,local_270,(int32)sVar2);
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  if ((this->m_Mappings).numEntries != 0) {
    uVar7 = 0;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: char[256] szTag@[DW_OP_breg31(sp): +32] */
      pKVar5 = (this->m_Mappings).dataPtr;
      if (pKVar5[uVar7].key != KK_MAX) {
                    /* Begin: inline char * GetTagName(OSKeyboardKey key)
                       Begin: lexical_block_0_1_1_0
                       Unresolved local var: int ndx@[???] */
        if (m_KeyPairs.numEntries != 0) {
          uVar6 = 0;
          pcVar3 = (m_KeyPairs.dataPtr)->m_szTag;
          do {
            if (((KeyPair *)(pcVar3 + -4))->m_key == pKVar5[uVar7].key) goto LAB_0045114c;
            uVar6 = uVar6 + 1;
            pcVar3 = pcVar3 + 0xc;
          } while (uVar6 < m_KeyPairs.numEntries);
        }
        pcVar3 = "KEY_UNK";
LAB_0045114c:
        strcpy((char *)local_370,pcVar3);
        pKVar5 = (this->m_Mappings).dataPtr;
        goto switchD_00451100_default;
      }
      switch(pKVar5[uVar7].MouseButton) {
      case LEFT_MOUSE_BUTTON:
        local_370[0] = 0x4d4c5f59454b;
        break;
      case RIGHT_MOUSE_BUTTON:
        local_370[0] = 0x4d525f59454b;
        break;
      case MIDDLE_MOUSE_BUTTON:
        local_370[0] = 0x4d4d5f59454b;
        break;
      case MOUSE_WHEEL_FORWARD:
        local_370[0] = 0x46575f59454b;
        goto LAB_004511a0;
      case MOUSE_WHEEL_BACKWARD:
        local_370[0] = 0x42575f59454b;
LAB_004511a0:
        local_370[0] = local_370[0] | 0x44000000000000;
      default:
        goto switchD_00451100_default;
      }
      local_370[0] = local_370[0] | 0x42000000000000;
switchD_00451100_default:
                    /* Begin: inline char * GetMappingName(HIDMapping Mapping)
                       Begin: inline MappingPair * operator[](OSArray<MappingPair> * this, uint
                       index) */
      pcVar3 = "YES";
      if (pKVar5[uVar7].bNegate == false) {
        pcVar3 = "NO";
      }
      sprintf(local_270,"%s %s %s\n",(char *)local_370,
              CHID::m_MappingPairs.dataPtr[pKVar5[uVar7].mapping].m_szMapping,pcVar3);
      sVar2 = strlen(local_270);
      CFileMgr::Write(id,local_270,(int32)sVar2);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (this->m_Mappings).numEntries);
  }
  CFileMgr::CloseFile(id);
  CFileMgr::SetDir("");
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x451004` | **CALLOTHER** | `(unique, 0x10000075, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x45100c` | **INT_ADD** | `(unique, 0x100002da, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x45100c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x45100c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 4 | `0x45101c` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 5 | `0x45101c` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45101c` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45101c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45101c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x451028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328fa0, 8), (unique, 0x10000159, 8)` | Direct function call |
| 10 | `0x451028` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x451028` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x451028` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x451028` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x451028` | **COPY** | `(unique, 0x10000159, 8)` | `(const, 0x83aaa3, 8)` | Direct copy/assignment of a value |
| 15 | `0x451040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x451044` | **CALLOTHER** | `(unique, 0x100002ba, 8)` | `(const, 0x10000000, 4), (const, 0x36f89b2b00451044, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x451044` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100002c2, 8), (unique, 0x100002ba,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x451044` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x451044` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(const, 0x0, 2), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x451044` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(const, 0x0, 2), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x451044` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(const, 0x0, 2), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x451044` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(const, 0x0, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x451044` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(const, 0x0, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x451044` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(const, 0x0, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x451044` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(const, 0x0, 8), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x451044` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(const, 0x0, 8), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x451044` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(const, 0x0, 8), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x45104c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x45104c` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x45104c` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x45104c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x45104c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x451054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x45105c` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 44 | `0x45105c` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x45105c` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x45105c` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x45105c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x45105c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x451070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x451074` | **CALLOTHER** | `(unique, 0x100002aa, 8)` | `(const, 0x10000000, 4), (const, 0x1d8bac4f00451074, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x451074` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100002b2, 8), (unique, 0x100002aa,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x451074` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x451074` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(const, 0x0, 2), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x451074` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(const, 0x0, 2), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x451074` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(const, 0x0, 2), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x451074` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(const, 0x0, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x451074` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(const, 0x0, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x451074` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(const, 0x0, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x451074` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(const, 0x0, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x451074` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(const, 0x0, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x45107c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 71 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x45107c` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x45107c` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x45107c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x45107c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x451084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x45108c` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 86 | `0x45108c` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x45108c` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x45108c` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x45108c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x45108c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x451090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x451090` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x451090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x451094` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x451094` | **CBRANCH** | `` | `(ram, 0x451204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4510b4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x4510c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b2d1, 8)` | Direct copy/assignment of a value |
| 107 | `0x4510c4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b2d8, 8)` | Direct copy/assignment of a value |
| 108 | `0x4510cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x4510cc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (stack, 0xfffffffffffffc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4510cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4510cc` | **MULTIEQUAL** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (ram, 0x9be720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4510cc` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4510cc` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4510cc` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4510cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4510d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 126 | `0x4510d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4510d4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4510d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 129 | `0x4510dc` | **CBRANCH** | `` | `(ram, 0x451114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4510e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x4510e4` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4510e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x451100` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 134 | `0x45110c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4d4c5f59454b, 8)` | Direct copy/assignment of a value |
| 135 | `0x451110` | **BRANCH** | `` | `(ram, 0x451178, 1)` | Unconditional jump to target address |
| 136 | `0x451114` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be734, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x451118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be734, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x451118` | **CBRANCH** | `` | `(ram, 0x451144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x451120` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x451124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9be738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x451128` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x451128` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 143 | `0x451128` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x451128` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x451128` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x451128` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 147 | `0x45112c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 148 | `0x451130` | **CBRANCH** | `` | `(ram, 0x45114c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x451134` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 150 | `0x451138` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 151 | `0x45113c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x451140` | **CBRANCH** | `` | `(ram, 0x451128, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 153 | `0x451148` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 154 | `0x45114c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x45114c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc90, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x451150` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100002ea, 8), (register, 0x4008, 8)` | Direct function call |
| 157 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x451150` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x451150` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x451150` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x451150` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x451150` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 171 | `0x451154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x451154` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x451154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x451158` | **BRANCH** | `` | `(ram, 0x4511ac, 1)` | Unconditional jump to target address |
| 175 | `0x451164` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4d525f59454b, 8)` | Direct copy/assignment of a value |
| 176 | `0x451168` | **BRANCH** | `` | `(ram, 0x451178, 1)` | Unconditional jump to target address |
| 177 | `0x451174` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4d4d5f59454b, 8)` | Direct copy/assignment of a value |
| 178 | `0x451178` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x42000000000000, 8)` | Bitwise OR |
| 179 | `0x451178` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x451180` | **BRANCH** | `` | `(ram, 0x4511ac, 1)` | Unconditional jump to target address |
| 181 | `0x45118c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x46575f59454b, 8)` | Direct copy/assignment of a value |
| 182 | `0x451190` | **BRANCH** | `` | `(ram, 0x4511a0, 1)` | Unconditional jump to target address |
| 183 | `0x45119c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x42575f59454b, 8)` | Direct copy/assignment of a value |
| 184 | `0x4511a0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x44000000000000, 8)` | Bitwise OR |
| 185 | `0x4511a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4511ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (stack, 0xfffffffffffffc90, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4511ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4511ac` | **MULTIEQUAL** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (ram, 0x9be720, 8), (ram, 0x9be720, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4511ac` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4511ac` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4511b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x4511b4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x4511b4` | **PTRADD** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4511b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4511b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x4511b8` | **PTRADD** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4511b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4511bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4511c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc90, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4511c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 210 | `0x4511cc` | **PTRADD** | `(unique, 0x10000259, 8)` | `(ram, 0x9be720, 8), (register, 0x4050, 8), (const, 0x84, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4511cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000259, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4511d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4511d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ca, 8), (unique, 0x100002d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4511d0` | **COPY** | `(unique, 0x100002ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 215 | `0x4511d0` | **COPY** | `(unique, 0x100002d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 216 | `0x4511d8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000161, 8), (u...` | Direct function call |
| 217 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4511d8` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4511d8` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4511d8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4511d8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4511d8` | **COPY** | `(unique, 0x10000161, 8)` | `(const, 0x83ab08, 8)` | Direct copy/assignment of a value |
| 231 | `0x4511d8` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 232 | `0x4511dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4511e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 234 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4511e0` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4511e0` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4511e0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4511e0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4511e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4511f0` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 249 | `0x4511f0` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4511f0` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4511f0` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4511f0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4511f0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4511f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x4511f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 265 | `0x4511f4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4511f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4511f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 268 | `0x4511fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 269 | `0x451200` | **CBRANCH** | `` | `(ram, 0x4510cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 270 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (stack, 0xfffffffffffffc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x451204` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x451204` | **MULTIEQUAL** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (ram, 0x9be720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x451204` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x451204` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x451208` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 284 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x451208` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x451208` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x451208` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x451208` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x451214` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000169, 8)` | Direct function call |
| 298 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x451214` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x451214` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x451214` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x451214` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x451214` | **COPY** | `(unique, 0x10000169, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 312 | `0x45121c` | **INT_ADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 313 | `0x45121c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x45121c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002fa, 8)` | Type cast without changing bit representation |
| 315 | `0x451224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 316 | `0x451228` | **CBRANCH** | `` | `(ram, 0x45124c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x451248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x451248` | **COPY** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 319 | `0x451248` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 320 | `0x451248` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 321 | `0x45124c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 322 | `0x45124c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 323 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 8)` | `(stack, 0xfffffffffffffda0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 2)` | `(stack, 0xfffffffffffffda8, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffdaa, 4)` | `(stack, 0xfffffffffffffdaa, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffdae, 2)` | `(stack, 0xfffffffffffffdae, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 2)` | `(stack, 0xfffffffffffffdb0, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffdb2, 4)` | `(stack, 0xfffffffffffffdb2, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x45124c` | **INDIRECT** | `(stack, 0xfffffffffffffdb6, 4)` | `(stack, 0xfffffffffffffdb6, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x45124c` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x45124c` | **COPY** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 335 | `0x45124c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x45124c` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 337 | `0x45124c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x45124c` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000075, 8) | ? | — | 47 | 576 | 529 |
| local_370 | (register, 0x4048, 8) | ? | — | 514 | 1328 | 814 |
| local_370 | (register, 0x4048, 8) | ? | — | 529 | 1328 | 799 |
| local_370 | (register, 0x4048, 8) | ? | — | 514 | 1017 | 503 |
| local_370 | (register, 0x4048, 8) | ? | — | 512 | 1017 | 505 |
| local_370 | (register, 0x4048, 8) | ? | — | 521 | 1017 | 496 |
| local_370 | (register, 0x4048, 8) | ? | — | 529 | 1018 | 489 |
| local_370 | (register, 0x4048, 8) | ? | — | 527 | 1018 | 491 |
| local_370 | (register, 0x4048, 8) | ? | — | 537 | 1018 | 481 |
| local_370 | (register, 0x4048, 8) | ? | — | 543 | 1018 | 475 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1315 | 1315 | 0 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1315 | 1316 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1316 | 1317 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1317 | 1318 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1318 | 1319 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1319 | 1320 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1320 | 1330 | 10 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1321 | 1330 | 9 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1321 | 1328 | 7 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1322 | 1328 | 6 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1322 | 1323 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1323 | 1324 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1324 | 1330 | 6 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1325 | 1329 | 4 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1325 | 1326 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1326 | 1327 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 1327 | 1327 | 0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1333 | 1946 | 613 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1333 | 1334 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1334 | 1334 | 0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1335 | 1934 | 599 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1335 | 1336 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1336 | 1345 | 9 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1337 | 1346 | 9 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1337 | 1346 | 9 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1338 | 1346 | 8 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1338 | 1339 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1339 | 1340 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1340 | 1345 | 5 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1341 | 1344 | 3 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1341 | 1342 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1342 | 1343 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1343 | 1343 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1746 | 1775 | 29 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 466 | 1035 | 569 |
| uVar6 | (register, 0x4050, 8) | ? | — | 466 | 1035 | 569 |
| uVar6 | (register, 0x4050, 8) | ? | — | 442 | 1035 | 593 |
| pKVar5 | (register, 0x4040, 8) | ? | — | 993 | 1766 | 773 |
| pKVar5 | (register, 0x4040, 8) | ? | — | 202 | 1753 | 1551 |
| pKVar5 | (register, 0x4040, 8) | ? | — | 506 | 993 | 487 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 340 | 1065 | 725 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 340 | 1766 | 1426 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 177 | 1065 | 888 |
| sVar2 | (register, 0x4000, 8) | ? | — | 106 | 922 | 816 |
| sVar2 | (register, 0x4000, 8) | ? | — | 151 | 923 | 772 |
| sVar2 | (register, 0x4000, 8) | ? | — | 322 | 924 | 602 |
| id | (register, 0x4000, 8) | ? | — | 70 | 357 | 287 |
| lVar4 | (register, 0x4040, 8) | ? | — | 48 | 378 | 330 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 917 | 1755 | 838 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 482 | 917 | 435 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 492 | 918 | 426 |
| pcVar3 | (unique, 0x3b500, 8) | ? | — | 313 | 687 | 374 |
| pcVar3 | (unique, 0x100002ca, 8) | ? | — | 687 | 1948 | 1261 |
| pcVar3 | (unique, 0x100002d2, 8) | ? | — | 687 | 1949 | 1262 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 504 | 918 | 414 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 450 | 918 | 468 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_370 | (register, 0x4048, 8) | 0x4511a0 | INT_OR@0x4511a0 |
| local_370 | (register, 0x4048, 8) | 0x451178 | INT_OR@0x451178 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | 0x4510cc | INDIRECT@0x451150, MULTIEQUAL@0x4511ac |
| local_370 | (stack, 0xfffffffffffffc90, 8) | 0x4511ac | INDIRECT@0x4511d8 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | 0x451204 | INDIRECT@0x451208 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x4510cc | INDIRECT@0x451150, MULTIEQUAL@0x4511ac, MULTIEQUAL@0x4511ac, MULTIEQUAL@0x4511ac |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x4511ac | INDIRECT@0x4511d8 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x451204 | INDIRECT@0x451208 |
| uVar6 | (register, 0x4050, 8) | 0x451128 | INT_ADD@0x451134 |
| pKVar5 | (register, 0x4040, 8) | 0x4511ac | PTRADD@0x4511b4, PTRADD@0x4511b8 |
| uVar7 | (register, 0x40b8, 8) | 0x4510cc | PTRADD@0x4510d4, PTRADD@0x4510e4, PTRADD@0x4511b4, PTRADD@0x4511b8, INT_ADD@0x4511f8 |
| pcVar3 | (unique, 0x3b500, 8) | 0x4511d0 | CALL@0x4511d8 |
| pcVar3 | (register, 0x4008, 8) | 0x45114c | CALL@0x451150 |
| pcVar3 | (register, 0x4008, 8) | 0x451128 | PTRADD@0x451128, PTRADD@0x45113c, MULTIEQUAL@0x45114c |

### SSA Def-Use Graph

Nodes: 66 | Edges: 155

## Decompiler AST

Nodes: 702 | Edges: 701

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450fe4 | — |
| block_1 | BlockNode | B1 | 0x451098 | — |
| block_2 | BlockNode | B2 | 0x4510cc | — |
| block_3 | BlockNode | B3 | 0x451114 | — |
| block_4 | BlockNode | B4 | 0x45111c | — |
| block_5 | BlockNode | B5 | 0x451128 | — |
| block_6 | BlockNode | B6 | 0x451134 | — |
| block_7 | BlockNode | B7 | 0x451144 | — |
| block_8 | BlockNode | B8 | 0x45114c | — |
| block_9 | BlockNode | B9 | 0x4510e0 | — |
| block_10 | BlockNode | B10 | 0x451194 | — |
| block_11 | BlockNode | B11 | 0x451184 | — |
| block_12 | BlockNode | B12 | 0x4511a0 | — |
| block_13 | BlockNode | B13 | 0x45116c | — |
| block_14 | BlockNode | B14 | 0x45115c | — |
| block_15 | BlockNode | B15 | 0x451104 | — |
| block_16 | BlockNode | B16 | 0x451178 | — |
| block_17 | BlockNode | B17 | 0x4511ac | — |
| block_18 | BlockNode | B18 | 0x4511d0 | — |
| block_19 | BlockNode | B19 | 0x4511d0 | — |
| block_20 | BlockNode | B20 | 0x451204 | — |
| block_21 | BlockNode | B21 | 0x45122c | — |
| block_22 | BlockNode | B22 | 0x45124c | — |
| stmt_0 | StmtNode | call | 0x451004 | 0 |
| expr_1 | ExprNode | (unique, 0x10000075, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x45100c | 1 |
| expr_3 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x45100c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45100c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002da, 8) | — | — |
| stmt_8 | StmtNode | call | 0x45101c | 4 |
| expr_9 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45101c | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45101c | 6 |
| expr_13 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45101c | 7 |
| expr_15 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45101c | 8 |
| expr_17 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | call | 0x451028 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x328fa0, 8), (unique, 0x10000159, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x451028 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x451028 | 11 |
| expr_23 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x451028 | 12 |
| expr_25 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x451028 | 13 |
| expr_27 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x451028 | 14 |
| expr_29 | ExprNode | (unique, 0x10000159, 8) (const, 0x83aaa3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x451040 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_32 | StmtNode | call | 0x451044 | 16 |
| expr_33 | ExprNode | (unique, 0x100002ba, 8) (const, 0x10000000, 4), (const, 0x36f89b2b00451044, 8) | — | — |
| stmt_34 | StmtNode | call | 0x451044 | 17 |
| expr_35 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100002c2, 8), (unique, 0x100002ba, 8)... | — | — |
| stmt_36 | StmtNode | assignment | 0x451044 | 18 |
| expr_37 | ExprNode | (unique, 0x100002c2, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x451044 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (const, 0x0, 2), (const, 0x791, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x451044 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffda8, 2) (const, 0x0, 2), (const, 0x791, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x451044 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffdae, 2) (const, 0x0, 2), (const, 0x791, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x451044 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (const, 0x0, 4), (const, 0x791, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x451044 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffdb6, 4) (const, 0x0, 4), (const, 0x791, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x451044 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (const, 0x0, 4), (const, 0x791, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x451044 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffd98, 8) (const, 0x0, 8), (const, 0x791, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x451044 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffd90, 8) (const, 0x0, 8), (const, 0x791, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x451044 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffda0, 8) (const, 0x0, 8), (const, 0x791, 4) | — | — |
| stmt_56 | StmtNode | call | 0x45104c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45104c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x6a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45104c | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x6a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45104c | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0x6a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45104c | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffda0, 8) (stack, 0xfffffffffffffda0, 8), (const, 0x6a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45104c | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffda8, 2) (stack, 0xfffffffffffffda8, 2), (const, 0x6a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45104c | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (stack, 0xfffffffffffffdaa, 4), (const, 0x6a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45104c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffdae, 2) (stack, 0xfffffffffffffdae, 2), (const, 0x6a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45104c | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (stack, 0xfffffffffffffdb0, 2), (const, 0x6a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45104c | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (stack, 0xfffffffffffffdb2, 4), (const, 0x6a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45104c | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffdb6, 4) (stack, 0xfffffffffffffdb6, 4), (const, 0x6a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x45104c | 39 |
| expr_79 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (const, 0x6a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45104c | 40 |
| expr_81 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45104c | 41 |
| expr_83 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x451054 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_86 | StmtNode | call | 0x45105c | 43 |
| expr_87 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_88 | StmtNode | assignment | 0x45105c | 44 |
| expr_89 | ExprNode | (register, 0x4010, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x45105c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x75, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x45105c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x75, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45105c | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0x75, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x45105c | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffda0, 8) (stack, 0xfffffffffffffda0, 8), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45105c | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffda8, 2) (stack, 0xfffffffffffffda8, 2), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x45105c | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (stack, 0xfffffffffffffdaa, 4), (const, 0x75, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x45105c | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffdae, 2) (stack, 0xfffffffffffffdae, 2), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x45105c | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (stack, 0xfffffffffffffdb0, 2), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x45105c | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (stack, 0xfffffffffffffdb2, 4), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x45105c | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffdb6, 4) (stack, 0xfffffffffffffdb6, 4), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x45105c | 55 |
| expr_111 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (const, 0x75, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x45105c | 56 |
| expr_113 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x75, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x45105c | 57 |
| expr_115 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x75, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x451070 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_118 | StmtNode | call | 0x451074 | 59 |
| expr_119 | ExprNode | (unique, 0x100002aa, 8) (const, 0x10000000, 4), (const, 0x1d8bac4f00451074, 8) | — | — |
| stmt_120 | StmtNode | call | 0x451074 | 60 |
| expr_121 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100002b2, 8), (unique, 0x100002aa, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x451074 | 61 |
| expr_123 | ExprNode | (unique, 0x100002b2, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x451074 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (const, 0x0, 2), (const, 0x786, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x451074 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffda8, 2) (const, 0x0, 2), (const, 0x786, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x451074 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffdae, 2) (const, 0x0, 2), (const, 0x786, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x451074 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (const, 0x0, 4), (const, 0x786, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x451074 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (const, 0x0, 4), (const, 0x786, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x451074 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffd98, 8) (const, 0x0, 8), (const, 0x786, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x451074 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffd90, 8) (const, 0x0, 8), (const, 0x786, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x451074 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffda0, 8) (const, 0x0, 8), (const, 0x786, 4) | — | — |
| stmt_140 | StmtNode | call | 0x45107c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x45107c | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x97, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x45107c | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x97, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x45107c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0x97, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x45107c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffda0, 8) (stack, 0xfffffffffffffda0, 8), (const, 0x97, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x45107c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffda8, 2) (stack, 0xfffffffffffffda8, 2), (const, 0x97, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45107c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (stack, 0xfffffffffffffdaa, 4), (const, 0x97, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x45107c | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffdae, 2) (stack, 0xfffffffffffffdae, 2), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x45107c | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (stack, 0xfffffffffffffdb0, 2), (const, 0x97, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x45107c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (stack, 0xfffffffffffffdb2, 4), (const, 0x97, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x45107c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffdb6, 4) (stack, 0xfffffffffffffdb6, 4), (const, 0x97, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x45107c | 81 |
| expr_163 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (const, 0x97, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x45107c | 82 |
| expr_165 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x97, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x45107c | 83 |
| expr_167 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x97, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x451084 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_170 | StmtNode | call | 0x45108c | 85 |
| expr_171 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_172 | StmtNode | assignment | 0x45108c | 86 |
| expr_173 | ExprNode | (register, 0x4010, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x45108c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0xa2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x45108c | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xa2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x45108c | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0xa2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x45108c | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffda0, 8) (stack, 0xfffffffffffffda0, 8), (const, 0xa2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x45108c | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffda8, 2) (stack, 0xfffffffffffffda8, 2), (const, 0xa2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x45108c | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (stack, 0xfffffffffffffdaa, 4), (const, 0xa2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x45108c | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffdae, 2) (stack, 0xfffffffffffffdae, 2), (const, 0xa2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x45108c | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (stack, 0xfffffffffffffdb0, 2), (const, 0xa2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x45108c | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (stack, 0xfffffffffffffdb2, 4), (const, 0xa2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x45108c | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffdb6, 4) (stack, 0xfffffffffffffdb6, 4), (const, 0xa2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x45108c | 97 |
| expr_195 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (const, 0xa2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45108c | 98 |
| expr_197 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0xa2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45108c | 99 |
| expr_199 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0xa2, 4) | — | — |
| stmt_200 | StmtNode | load | 0x451090 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x451090 | 101 |
| expr_203 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x451090 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x451094 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x451094 | 104 |
| expr_209 | ExprNode | None (ram, 0x451204, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4510b4 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4510c0 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (const, 0x83b2d1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4510c4 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (const, 0x83b2d8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4510cc | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4510cc | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4510cc | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x4510cc | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x4510cc | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x4510cc | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffda0, 8) (stack, 0xfffffffffffffda0, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x4510cc | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffda8, 2) (stack, 0xfffffffffffffda8, 2), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x4510cc | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (stack, 0xfffffffffffffdaa, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x4510cc | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffdae, 2) (stack, 0xfffffffffffffdae, 2), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x4510cc | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (stack, 0xfffffffffffffdb0, 2), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x4510cc | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (stack, 0xfffffffffffffdb2, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x4510cc | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffdb6, 4) (stack, 0xfffffffffffffdb6, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x4510cc | 120 |
| expr_241 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (ram, 0x9be720, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4510cc | 121 |
| expr_243 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4510cc | 122 |
| expr_245 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4510cc | 123 |
| expr_247 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4510cc | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x4510d4 | 125 |
| expr_251 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4510d4 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_254 | StmtNode | assignment | 0x4510d4 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4510d8 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x64, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4510dc | 129 |
| expr_259 | ExprNode | None (ram, 0x451114, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | load | 0x4510e4 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4510e4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x4510e4 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x451100 | 133 |
| expr_267 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x45110c | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x4d4c5f59454b, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x451110 | 135 |
| expr_271 | ExprNode | None (ram, 0x451178, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x451114 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (ram, 0x9be734, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x451118 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be734, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x451118 | 138 |
| expr_277 | ExprNode | None (ram, 0x451144, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x451120 | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x451124 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be738, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x451128 | 141 |
| expr_283 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4008, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_284 | StmtNode | load | 0x451128 | 142 |
| expr_285 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x451128 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x451128 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x451128 | 145 |
| expr_291 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x451128 | 146 |
| expr_293 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x45112c | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x49a00, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x451130 | 148 |
| expr_297 | ExprNode | None (ram, 0x45114c, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x451134 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x451138 | 150 |
| expr_301 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x45113c | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x451140 | 152 |
| expr_305 | ExprNode | None (ram, 0x451128, 1), (register, 0x105, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x451148 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (const, 0x83aa73, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x45114c | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x45114c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc90, 8) | — | — |
| stmt_312 | StmtNode | call | 0x451150 | 156 |
| expr_313 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100002ea, 8), (register, 0x4008, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x451150 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x1f8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x451150 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x1f8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x451150 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0x1f8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x451150 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffda0, 8) (stack, 0xfffffffffffffda0, 8), (const, 0x1f8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x451150 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffda8, 2) (stack, 0xfffffffffffffda8, 2), (const, 0x1f8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x451150 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (stack, 0xfffffffffffffdaa, 4), (const, 0x1f8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x451150 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffdae, 2) (stack, 0xfffffffffffffdae, 2), (const, 0x1f8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x451150 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (stack, 0xfffffffffffffdb0, 2), (const, 0x1f8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x451150 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (stack, 0xfffffffffffffdb2, 4), (const, 0x1f8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x451150 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffdb6, 4) (stack, 0xfffffffffffffdb6, 4), (const, 0x1f8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x451150 | 167 |
| expr_335 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (const, 0x1f8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x451150 | 168 |
| expr_337 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1f8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x451150 | 169 |
| expr_339 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1f8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x451150 | 170 |
| expr_341 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | load | 0x451154 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x451154 | 172 |
| expr_345 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x451154 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x451158 | 174 |
| expr_349 | ExprNode | None (ram, 0x4511ac, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x451164 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (const, 0x4d525f59454b, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x451168 | 176 |
| expr_353 | ExprNode | None (ram, 0x451178, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x451174 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (const, 0x4d4d5f59454b, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x451178 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x42000000000000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x451178 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_360 | StmtNode | branch | 0x451180 | 180 |
| expr_361 | ExprNode | None (ram, 0x4511ac, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x45118c | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (const, 0x46575f59454b, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x451190 | 182 |
| expr_365 | ExprNode | None (ram, 0x4511a0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x45119c | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (const, 0x42575f59454b, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4511a0 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x44000000000000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4511a0 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4511ac | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_374 | StmtNode | assignment | 0x4511ac | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x4511ac | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x4511ac | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x4511ac | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffda0, 8) (stack, 0xfffffffffffffda0, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x4511ac | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffda8, 2) (stack, 0xfffffffffffffda8, 2), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x4511ac | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (stack, 0xfffffffffffffdaa, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x4511ac | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffdae, 2) (stack, 0xfffffffffffffdae, 2), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x4511ac | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (stack, 0xfffffffffffffdb0, 2), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x4511ac | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (stack, 0xfffffffffffffdb2, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x4511ac | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffdb6, 4) (stack, 0xfffffffffffffdb6, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x4511ac | 197 |
| expr_395 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (ram, 0x9be720, 8), (ram, 0x9be720, 8)... | — | — |
| stmt_396 | StmtNode | assignment | 0x4511ac | 198 |
| expr_397 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)... | — | — |
| stmt_398 | StmtNode | assignment | 0x4511ac | 199 |
| expr_399 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8)... | — | — |
| stmt_400 | StmtNode | load | 0x4511b4 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4511b4 | 201 |
| expr_403 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4511b4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000221, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_406 | StmtNode | assignment | 0x4511b4 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | load | 0x4511b8 | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4511b8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_412 | StmtNode | assignment | 0x4511b8 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4511bc | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4511c0 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc90, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4511c8 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4511cc | 210 |
| expr_421 | ExprNode | (unique, 0x10000259, 8) (ram, 0x9be720, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_422 | StmtNode | assignment | 0x4511cc | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000259, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x4511d0 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4511d0 | 213 |
| expr_427 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ca, 8), (unique, 0x100002d2, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4511d0 | 214 |
| expr_429 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4511d0 | 215 |
| expr_431 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | call | 0x4511d8 | 216 |
| expr_433 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000161, 8), (uniq... | — | — |
| stmt_434 | StmtNode | assignment | 0x4511d8 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x139, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4511d8 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x139, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4511d8 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0x139, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4511d8 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffda0, 8) (stack, 0xfffffffffffffda0, 8), (const, 0x139, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4511d8 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffda8, 2) (stack, 0xfffffffffffffda8, 2), (const, 0x139, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4511d8 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffdaa, 4) (stack, 0xfffffffffffffdaa, 4), (const, 0x139, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4511d8 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffdae, 2) (stack, 0xfffffffffffffdae, 2), (const, 0x139, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4511d8 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffdb0, 2) (stack, 0xfffffffffffffdb0, 2), (const, 0x139, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4511d8 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffdb2, 4) (stack, 0xfffffffffffffdb2, 4), (const, 0x139, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4511d8 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffdb6, 4) (stack, 0xfffffffffffffdb6, 4), (const, 0x139, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4511d8 | 227 |
| expr_455 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (const, 0x139, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4511d8 | 228 |
| expr_457 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x139, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4511d8 | 229 |
| expr_459 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x139, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4511d8 | 230 |
| expr_461 | ExprNode | (unique, 0x10000161, 8) (const, 0x83ab08, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4511d8 | 231 |
| expr_463 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4511dc | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_466 | StmtNode | call | 0x4511e0 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4511e0 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x142, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4511e0 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x142, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4511e0 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0x142, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4511e0 | 237 |
| expr_475 | ExprNode | (stack, 0xfffffffffffffda0, 8) (stack, 0xfffffffffffffda0, 8), (const, 0x142, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x451004 | (unique, 0x10000075, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000075, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x45100c | (unique, 0x100002da, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x100002da, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 2 | 0x45100c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x45100c | (unique, 0xc200, 8) = cast((unique, 0x100002da, 8)) | (unique, 0xc200, 8) | (unique, 0x100002da, 8) | inferred |
| 4 | 0x45101c | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 5 | 0x45101c | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x3c, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x3c, 4) | inferred |
| 6 | 0x45101c | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x3c, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x3c, 4) | inferred |
| 7 | 0x45101c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x3c, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x45101c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x3c, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x3c, 4) | inferred |
| 9 | 0x451028 | (register, 0x4000, 8) = (ram, 0x328fa0, 8)((unique, 0x10000159, 8)) | (register, 0x4000, 8) | (ram, 0x328fa0, 8), (unique, 0x10000159, 8) | inferred |
| 10 | 0x451028 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x46, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x46, 4) | inferred |
| 11 | 0x451028 | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x46, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x46, 4) | inferred |
| 12 | 0x451028 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x46, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x46, 4) | inferred |
| 13 | 0x451028 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x46, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x46, 4) | inferred |
| 14 | 0x451028 | (unique, 0x10000159, 8) = copy((const, 0x83aaa3, 8)) | (unique, 0x10000159, 8) | (const, 0x83aaa3, 8) | inferred |
| 15 | 0x451040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 16 | 0x451044 | (unique, 0x100002ba, 8) = (const, 0x10000000, 4)((const, 0x36f89b2b00451044, 8)) | (unique, 0x100002ba, 8) | (const, 0x10000000, 4), (const, 0x36f89b2b00451044, 8) | inferred |
| 17 | 0x451044 | (const, 0x10000004, 4)((unique, 0x100002c2, 8), (unique, 0x100002ba, 8), (const, 0x2a, 4)) |  | (const, 0x10000004, 4), (unique, 0x100002c2, 8), (unique, 0x100002b... | inferred |
| 18 | 0x451044 | (unique, 0x100002c2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x100002c2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 19 | 0x451044 | (stack, 0xfffffffffffffdb0, 2) = indirect((const, 0x0, 2), (const, 0x791, 4)) | (stack, 0xfffffffffffffdb0, 2) | (const, 0x0, 2), (const, 0x791, 4) | inferred |
| 20 | 0x451044 | (stack, 0xfffffffffffffda8, 2) = indirect((const, 0x0, 2), (const, 0x791, 4)) | (stack, 0xfffffffffffffda8, 2) | (const, 0x0, 2), (const, 0x791, 4) | inferred |
| 21 | 0x451044 | (stack, 0xfffffffffffffdae, 2) = indirect((const, 0x0, 2), (const, 0x791, 4)) | (stack, 0xfffffffffffffdae, 2) | (const, 0x0, 2), (const, 0x791, 4) | inferred |
| 22 | 0x451044 | (stack, 0xfffffffffffffdb2, 4) = indirect((const, 0x0, 4), (const, 0x791, 4)) | (stack, 0xfffffffffffffdb2, 4) | (const, 0x0, 4), (const, 0x791, 4) | inferred |
| 23 | 0x451044 | (stack, 0xfffffffffffffdb6, 4) = indirect((const, 0x0, 4), (const, 0x791, 4)) | (stack, 0xfffffffffffffdb6, 4) | (const, 0x0, 4), (const, 0x791, 4) | inferred |
| 24 | 0x451044 | (stack, 0xfffffffffffffdaa, 4) = indirect((const, 0x0, 4), (const, 0x791, 4)) | (stack, 0xfffffffffffffdaa, 4) | (const, 0x0, 4), (const, 0x791, 4) | inferred |
| 25 | 0x451044 | (stack, 0xfffffffffffffd98, 8) = indirect((const, 0x0, 8), (const, 0x791, 4)) | (stack, 0xfffffffffffffd98, 8) | (const, 0x0, 8), (const, 0x791, 4) | inferred |
| 26 | 0x451044 | (stack, 0xfffffffffffffd90, 8) = indirect((const, 0x0, 8), (const, 0x791, 4)) | (stack, 0xfffffffffffffd90, 8) | (const, 0x0, 8), (const, 0x791, 4) | inferred |
| 27 | 0x451044 | (stack, 0xfffffffffffffda0, 8) = indirect((const, 0x0, 8), (const, 0x791, 4)) | (stack, 0xfffffffffffffda0, 8) | (const, 0x0, 8), (const, 0x791, 4) | inferred |
| 28 | 0x45104c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x45104c | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x6a, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x6a, 4) | inferred |
| 30 | 0x45104c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x6a, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x6a, 4) | inferred |
| 31 | 0x45104c | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x6a, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x6a, 4) | inferred |
| 32 | 0x45104c | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x6a, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x6a, 4) | inferred |
| 33 | 0x45104c | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x6a, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x6a, 4) | inferred |
| 34 | 0x45104c | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x6a, 4) | inferred |
| 35 | 0x45104c | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x6a, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x6a, 4) | inferred |
| 36 | 0x45104c | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x6a, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x6a, 4) | inferred |
| 37 | 0x45104c | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x6a, 4) | inferred |
| 38 | 0x45104c | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x6a, 4) | inferred |
| 39 | 0x45104c | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x6a, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x6a, 4) | inferred |
| 40 | 0x45104c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x6a, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x6a, 4) | inferred |
| 41 | 0x45104c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x6a, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x6a, 4) | inferred |
| 42 | 0x451054 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 43 | 0x45105c | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 44 | 0x45105c | (register, 0x4010, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x45105c | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x75, 4) | inferred |
| 46 | 0x45105c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x75, 4) | inferred |
| 47 | 0x45105c | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x75, 4) | inferred |
| 48 | 0x45105c | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x75, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x75, 4) | inferred |
| 49 | 0x45105c | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x75, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x75, 4) | inferred |
| 50 | 0x45105c | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x75, 4) | inferred |
| 51 | 0x45105c | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x75, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x75, 4) | inferred |
| 52 | 0x45105c | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x75, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x75, 4) | inferred |
| 53 | 0x45105c | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x75, 4) | inferred |
| 54 | 0x45105c | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x75, 4) | inferred |
| 55 | 0x45105c | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x75, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x75, 4) | inferred |
| 56 | 0x45105c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x75, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x75, 4) | inferred |
| 57 | 0x45105c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x75, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x75, 4) | inferred |
| 58 | 0x451070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 59 | 0x451074 | (unique, 0x100002aa, 8) = (const, 0x10000000, 4)((const, 0x1d8bac4f00451074, 8)) | (unique, 0x100002aa, 8) | (const, 0x10000000, 4), (const, 0x1d8bac4f00451074, 8) | inferred |
| 60 | 0x451074 | (const, 0x10000004, 4)((unique, 0x100002b2, 8), (unique, 0x100002aa, 8), (const, 0x26, 4)) |  | (const, 0x10000004, 4), (unique, 0x100002b2, 8), (unique, 0x100002a... | inferred |
| 61 | 0x451074 | (unique, 0x100002b2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x100002b2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 62 | 0x451074 | (stack, 0xfffffffffffffdb0, 2) = indirect((const, 0x0, 2), (const, 0x786, 4)) | (stack, 0xfffffffffffffdb0, 2) | (const, 0x0, 2), (const, 0x786, 4) | inferred |
| 63 | 0x451074 | (stack, 0xfffffffffffffda8, 2) = indirect((const, 0x0, 2), (const, 0x786, 4)) | (stack, 0xfffffffffffffda8, 2) | (const, 0x0, 2), (const, 0x786, 4) | inferred |
| 64 | 0x451074 | (stack, 0xfffffffffffffdae, 2) = indirect((const, 0x0, 2), (const, 0x786, 4)) | (stack, 0xfffffffffffffdae, 2) | (const, 0x0, 2), (const, 0x786, 4) | inferred |
| 65 | 0x451074 | (stack, 0xfffffffffffffdb2, 4) = indirect((const, 0x0, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffdb2, 4) | (const, 0x0, 4), (const, 0x786, 4) | inferred |
| 66 | 0x451074 | (stack, 0xfffffffffffffdaa, 4) = indirect((const, 0x0, 4), (const, 0x786, 4)) | (stack, 0xfffffffffffffdaa, 4) | (const, 0x0, 4), (const, 0x786, 4) | inferred |
| 67 | 0x451074 | (stack, 0xfffffffffffffd98, 8) = indirect((const, 0x0, 8), (const, 0x786, 4)) | (stack, 0xfffffffffffffd98, 8) | (const, 0x0, 8), (const, 0x786, 4) | inferred |
| 68 | 0x451074 | (stack, 0xfffffffffffffd90, 8) = indirect((const, 0x0, 8), (const, 0x786, 4)) | (stack, 0xfffffffffffffd90, 8) | (const, 0x0, 8), (const, 0x786, 4) | inferred |
| 69 | 0x451074 | (stack, 0xfffffffffffffda0, 8) = indirect((const, 0x0, 8), (const, 0x786, 4)) | (stack, 0xfffffffffffffda0, 8) | (const, 0x0, 8), (const, 0x786, 4) | inferred |
| 70 | 0x45107c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x45107c | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x97, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x97, 4) | inferred |
| 72 | 0x45107c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x97, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x97, 4) | inferred |
| 73 | 0x45107c | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x97, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x97, 4) | inferred |
| 74 | 0x45107c | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x97, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x97, 4) | inferred |
| 75 | 0x45107c | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x97, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x97, 4) | inferred |
| 76 | 0x45107c | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x97, 4) | inferred |
| 77 | 0x45107c | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x97, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x97, 4) | inferred |
| 78 | 0x45107c | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x97, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x97, 4) | inferred |
| 79 | 0x45107c | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x97, 4) | inferred |
| 80 | 0x45107c | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x97, 4) | inferred |
| 81 | 0x45107c | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x97, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x97, 4) | inferred |
| 82 | 0x45107c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x97, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x97, 4) | inferred |
| 83 | 0x45107c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x97, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x97, 4) | inferred |
| 84 | 0x451084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 85 | 0x45108c | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 86 | 0x45108c | (register, 0x4010, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 87 | 0x45108c | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0xa2, 4) | inferred |
| 88 | 0x45108c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xa2, 4) | inferred |
| 89 | 0x45108c | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0xa2, 4) | inferred |
| 90 | 0x45108c | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0xa2, 4) | inferred |
| 91 | 0x45108c | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0xa2, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0xa2, 4) | inferred |
| 92 | 0x45108c | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0xa2, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0xa2, 4) | inferred |
| 93 | 0x45108c | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0xa2, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0xa2, 4) | inferred |
| 94 | 0x45108c | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0xa2, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0xa2, 4) | inferred |
| 95 | 0x45108c | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0xa2, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0xa2, 4) | inferred |
| 96 | 0x45108c | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0xa2, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0xa2, 4) | inferred |
| 97 | 0x45108c | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0xa2, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0xa2, 4) | inferred |
| 98 | 0x45108c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xa2, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xa2, 4) | inferred |
| 99 | 0x45108c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xa2, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xa2, 4) | inferred |
| 100 | 0x451090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x451090 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 102 | 0x451090 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x4, 8) | inferred |
| 103 | 0x451094 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x451094 | if ((unique, 0x31500, 1)) goto (ram, 0x451204, 1) |  | (ram, 0x451204, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x4510b4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x4510c0 | (unique, 0x23700, 8) = copy((const, 0x83b2d1, 8)) | (unique, 0x23700, 8) | (const, 0x83b2d1, 8) | inferred |
| 107 | 0x4510c4 | (unique, 0x23700, 8) = copy((const, 0x83b2d8, 8)) | (unique, 0x23700, 8) | (const, 0x83b2d8, 8) | inferred |
| 108 | 0x4510cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x4510cc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x4510cc | (stack, 0xfffffffffffffc90, 8) = phi((stack, 0xfffffffffffffc90, 8), (stack, 0xfffffffffffffc90, 8)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (stack, 0xfffffffffffffc90, 8) | inferred |
| 111 | 0x4510cc | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 112 | 0x4510cc | (stack, 0xfffffffffffffd98, 8) = phi((stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8) | inferred |
| 113 | 0x4510cc | (stack, 0xfffffffffffffda0, 8) = phi((stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8) | inferred |
| 114 | 0x4510cc | (stack, 0xfffffffffffffda8, 2) = phi((stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2) | inferred |
| 115 | 0x4510cc | (stack, 0xfffffffffffffdaa, 4) = phi((stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4) | inferred |
| 116 | 0x4510cc | (stack, 0xfffffffffffffdae, 2) = phi((stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2) | inferred |
| 117 | 0x4510cc | (stack, 0xfffffffffffffdb0, 2) = phi((stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2) | inferred |
| 118 | 0x4510cc | (stack, 0xfffffffffffffdb2, 4) = phi((stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4) | inferred |
| 119 | 0x4510cc | (stack, 0xfffffffffffffdb6, 4) = phi((stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4) | inferred |
| 120 | 0x4510cc | (ram, 0x9be720, 8) = phi((ram, 0x9be720, 8), (ram, 0x9be720, 8)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (ram, 0x9be720, 8) | inferred |
| 121 | 0x4510cc | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 122 | 0x4510cc | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 123 | 0x4510cc | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 124 | 0x4510cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 125 | 0x4510d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 126 | 0x4510d4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 127 | 0x4510d4 | (unique, 0x100001b9, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4510d8 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x64, 4) | inferred |
| 129 | 0x4510dc | if ((register, 0x108, 1)) goto (ram, 0x451114, 1) |  | (ram, 0x451114, 1), (register, 0x108, 1) | inferred |
| 130 | 0x4510e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x4510e4 | (unique, 0x100001c9, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 132 | 0x4510e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8), (const, 0xc, 8) | inferred |
| 133 | 0x451100 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 134 | 0x45110c | (register, 0x4048, 8) = copy((const, 0x4d4c5f59454b, 8)) | (register, 0x4048, 8) | (const, 0x4d4c5f59454b, 8) | inferred |
| 135 | 0x451110 | branch((ram, 0x451178, 1)) |  | (ram, 0x451178, 1) | inferred |
| 136 | 0x451114 | (register, 0x4040, 8) = int_zext((ram, 0x9be734, 4)) | (register, 0x4040, 8) | (ram, 0x9be734, 4) | inferred |
| 137 | 0x451118 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be734, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be734, 4), (const, 0x0, 4) | inferred |
| 138 | 0x451118 | if ((unique, 0x31500, 1)) goto (ram, 0x451144, 1) |  | (ram, 0x451144, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x451120 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x451124 | (unique, 0x23700, 8) = ptrsub((ram, 0x9be738, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0x9be738, 8), (const, 0x4, 8) | inferred |
| 141 | 0x451128 | (unique, 0x100002e2, 8) = ptradd((register, 0x4008, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x100002e2, 8) | (register, 0x4008, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 142 | 0x451128 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 143 | 0x451128 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x451128 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x451128 | (unique, 0x100001e1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 146 | 0x451128 | (unique, 0xcb00, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e2, 8) | inferred |
| 147 | 0x45112c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x49a00, 4) | inferred |
| 148 | 0x451130 | if ((register, 0x108, 1)) goto (ram, 0x45114c, 1) |  | (ram, 0x45114c, 1), (register, 0x108, 1) | inferred |
| 149 | 0x451134 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 150 | 0x451138 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 151 | 0x45113c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 152 | 0x451140 | if ((register, 0x105, 1)) goto (ram, 0x451128, 1) |  | (ram, 0x451128, 1), (register, 0x105, 1) | inferred |
| 153 | 0x451148 | (unique, 0x23700, 8) = copy((const, 0x83aa73, 8)) | (unique, 0x23700, 8) | (const, 0x83aa73, 8) | inferred |
| 154 | 0x45114c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x45114c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc90, 8) | inferred |
| 156 | 0x451150 | (ram, 0x32b850, 8)((unique, 0x100002ea, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100002ea, 8), (register, 0x4008, 8) | inferred |
| 157 | 0x451150 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x1f8, 4) | inferred |
| 158 | 0x451150 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x1f8, 4) | inferred |
| 159 | 0x451150 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x1f8, 4) | inferred |
| 160 | 0x451150 | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x1f8, 4) | inferred |
| 161 | 0x451150 | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x1f8, 4) | inferred |
| 162 | 0x451150 | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x1f8, 4) | inferred |
| 163 | 0x451150 | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x1f8, 4) | inferred |
| 164 | 0x451150 | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x1f8, 4) | inferred |
| 165 | 0x451150 | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x1f8, 4) | inferred |
| 166 | 0x451150 | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x1f8, 4) | inferred |
| 167 | 0x451150 | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x1f8, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x1f8, 4) | inferred |
| 168 | 0x451150 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1f8, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1f8, 4) | inferred |
| 169 | 0x451150 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1f8, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1f8, 4) | inferred |
| 170 | 0x451150 | (unique, 0x100002ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ea, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x451154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x451154 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 173 | 0x451154 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 174 | 0x451158 | branch((ram, 0x4511ac, 1)) |  | (ram, 0x4511ac, 1) | inferred |
| 175 | 0x451164 | (register, 0x4048, 8) = copy((const, 0x4d525f59454b, 8)) | (register, 0x4048, 8) | (const, 0x4d525f59454b, 8) | inferred |
| 176 | 0x451168 | branch((ram, 0x451178, 1)) |  | (ram, 0x451178, 1) | inferred |
| 177 | 0x451174 | (register, 0x4048, 8) = copy((const, 0x4d4d5f59454b, 8)) | (register, 0x4048, 8) | (const, 0x4d4d5f59454b, 8) | inferred |
| 178 | 0x451178 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x42000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x42000000000000, 8) | inferred |
| 179 | 0x451178 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 180 | 0x451180 | branch((ram, 0x4511ac, 1)) |  | (ram, 0x4511ac, 1) | inferred |
| 181 | 0x45118c | (register, 0x4048, 8) = copy((const, 0x46575f59454b, 8)) | (register, 0x4048, 8) | (const, 0x46575f59454b, 8) | inferred |
| 182 | 0x451190 | branch((ram, 0x4511a0, 1)) |  | (ram, 0x4511a0, 1) | inferred |
| 183 | 0x45119c | (register, 0x4048, 8) = copy((const, 0x42575f59454b, 8)) | (register, 0x4048, 8) | (const, 0x42575f59454b, 8) | inferred |
| 184 | 0x4511a0 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x44000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x44000000000000, 8) | inferred |
| 185 | 0x4511a0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 186 | 0x4511ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 187 | 0x4511ac | (stack, 0xfffffffffffffc90, 8) = phi((stack, 0xfffffffffffffc90, 8), (stack, 0xfffffffffffffc90, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (stack, 0xfffffffffffffc90, 8), (re... | inferred |
| 188 | 0x4511ac | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (st... | inferred |
| 189 | 0x4511ac | (stack, 0xfffffffffffffd98, 8) = phi((stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (st... | inferred |
| 190 | 0x4511ac | (stack, 0xfffffffffffffda0, 8) = phi((stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8), (st... | inferred |
| 191 | 0x4511ac | (stack, 0xfffffffffffffda8, 2) = phi((stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2), (st... | inferred |
| 192 | 0x4511ac | (stack, 0xfffffffffffffdaa, 4) = phi((stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4), (st... | inferred |
| 193 | 0x4511ac | (stack, 0xfffffffffffffdae, 2) = phi((stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2), (st... | inferred |
| 194 | 0x4511ac | (stack, 0xfffffffffffffdb0, 2) = phi((stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2), (st... | inferred |
| 195 | 0x4511ac | (stack, 0xfffffffffffffdb2, 4) = phi((stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4), (st... | inferred |
| 196 | 0x4511ac | (stack, 0xfffffffffffffdb6, 4) = phi((stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4), (st... | inferred |
| 197 | 0x4511ac | (ram, 0x9be720, 8) = phi((ram, 0x9be720, 8), (ram, 0x9be720, 8), (ram, 0x9be720, 8), (ram, 0x9be720, 8)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (ram, 0x9be720, 8), (ram, 0x9be720, 8), (ram, 0... | inferred |
| 198 | 0x4511ac | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0... | inferred |
| 199 | 0x4511ac | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0... | inferred |
| 200 | 0x4511b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x4511b4 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 202 | 0x4511b4 | (unique, 0x10000221, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000221, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 203 | 0x4511b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0x4, 8) | inferred |
| 204 | 0x4511b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x4511b8 | (unique, 0x10000231, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000231, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 206 | 0x4511b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 207 | 0x4511bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 208 | 0x4511c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc90, 8) | inferred |
| 209 | 0x4511c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 210 | 0x4511cc | (unique, 0x10000259, 8) = ptradd((ram, 0x9be720, 8), (register, 0x4050, 8), (const, 0x84, 8)) | (unique, 0x10000259, 8) | (ram, 0x9be720, 8), (register, 0x4050, 8), (const, 0x84, 8) | inferred |
| 211 | 0x4511cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000259, 8), (const, 0x4, 8) | inferred |
| 212 | 0x4511d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 213 | 0x4511d0 | (unique, 0x3b500, 8) = phi((unique, 0x100002ca, 8), (unique, 0x100002d2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ca, 8), (unique, 0x100002d2, 8) | inferred |
| 214 | 0x4511d0 | (unique, 0x100002ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ca, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x4511d0 | (unique, 0x100002d2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d2, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x4511d8 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000161, 8), (unique, 0x100002f2, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000161, 8), ... | inferred |
| 217 | 0x4511d8 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x139, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x139, 4) | inferred |
| 218 | 0x4511d8 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x139, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x139, 4) | inferred |
| 219 | 0x4511d8 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x139, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x139, 4) | inferred |
| 220 | 0x4511d8 | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x139, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x139, 4) | inferred |
| 221 | 0x4511d8 | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x139, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x139, 4) | inferred |
| 222 | 0x4511d8 | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x139, 4) | inferred |
| 223 | 0x4511d8 | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x139, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x139, 4) | inferred |
| 224 | 0x4511d8 | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x139, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x139, 4) | inferred |
| 225 | 0x4511d8 | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x139, 4) | inferred |
| 226 | 0x4511d8 | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x139, 4) | inferred |
| 227 | 0x4511d8 | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x139, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x139, 4) | inferred |
| 228 | 0x4511d8 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x139, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x139, 4) | inferred |
| 229 | 0x4511d8 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x139, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x139, 4) | inferred |
| 230 | 0x4511d8 | (unique, 0x10000161, 8) = copy((const, 0x83ab08, 8)) | (unique, 0x10000161, 8) | (const, 0x83ab08, 8) | inferred |
| 231 | 0x4511d8 | (unique, 0x100002f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f2, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x4511dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 233 | 0x4511e0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 234 | 0x4511e0 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x142, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x142, 4) | inferred |
| 235 | 0x4511e0 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x142, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x142, 4) | inferred |
| 236 | 0x4511e0 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x142, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x142, 4) | inferred |
| 237 | 0x4511e0 | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x142, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x142, 4) | inferred |
| 238 | 0x4511e0 | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x142, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x142, 4) | inferred |
| 239 | 0x4511e0 | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x142, 4) | inferred |
| 240 | 0x4511e0 | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x142, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x142, 4) | inferred |
| 241 | 0x4511e0 | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x142, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x142, 4) | inferred |
| 242 | 0x4511e0 | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x142, 4) | inferred |
| 243 | 0x4511e0 | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x142, 4) | inferred |
| 244 | 0x4511e0 | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x142, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x142, 4) | inferred |
| 245 | 0x4511e0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x142, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x142, 4) | inferred |
| 246 | 0x4511e0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x142, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x142, 4) | inferred |
| 247 | 0x4511e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 248 | 0x4511f0 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 249 | 0x4511f0 | (register, 0x4010, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 250 | 0x4511f0 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x14d, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x14d, 4) | inferred |
| 251 | 0x4511f0 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x14d, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x14d, 4) | inferred |
| 252 | 0x4511f0 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x14d, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x14d, 4) | inferred |
| 253 | 0x4511f0 | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x14d, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x14d, 4) | inferred |
| 254 | 0x4511f0 | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x14d, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x14d, 4) | inferred |
| 255 | 0x4511f0 | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x14d, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x14d, 4) | inferred |
| 256 | 0x4511f0 | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x14d, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x14d, 4) | inferred |
| 257 | 0x4511f0 | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x14d, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x14d, 4) | inferred |
| 258 | 0x4511f0 | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x14d, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x14d, 4) | inferred |
| 259 | 0x4511f0 | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x14d, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x14d, 4) | inferred |
| 260 | 0x4511f0 | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x14d, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x14d, 4) | inferred |
| 261 | 0x4511f0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x14d, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x14d, 4) | inferred |
| 262 | 0x4511f0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x14d, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x14d, 4) | inferred |
| 263 | 0x4511f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x4511f4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 265 | 0x4511f4 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 266 | 0x4511f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 267 | 0x4511f8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 268 | 0x4511fc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 269 | 0x451200 | if ((register, 0x105, 1)) goto (ram, 0x4510cc, 1) |  | (ram, 0x4510cc, 1), (register, 0x105, 1) | inferred |
| 270 | 0x451204 | (stack, 0xfffffffffffffc90, 8) = phi((stack, 0xfffffffffffffc90, 8), (stack, 0xfffffffffffffc90, 8)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (stack, 0xfffffffffffffc90, 8) | inferred |
| 271 | 0x451204 | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 272 | 0x451204 | (stack, 0xfffffffffffffd98, 8) = phi((stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8) | inferred |
| 273 | 0x451204 | (stack, 0xfffffffffffffda0, 8) = phi((stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (stack, 0xfffffffffffffda0, 8) | inferred |
| 274 | 0x451204 | (stack, 0xfffffffffffffda8, 2) = phi((stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (stack, 0xfffffffffffffda8, 2) | inferred |
| 275 | 0x451204 | (stack, 0xfffffffffffffdaa, 4) = phi((stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (stack, 0xfffffffffffffdaa, 4) | inferred |
| 276 | 0x451204 | (stack, 0xfffffffffffffdae, 2) = phi((stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (stack, 0xfffffffffffffdae, 2) | inferred |
| 277 | 0x451204 | (stack, 0xfffffffffffffdb0, 2) = phi((stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (stack, 0xfffffffffffffdb0, 2) | inferred |
| 278 | 0x451204 | (stack, 0xfffffffffffffdb2, 4) = phi((stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (stack, 0xfffffffffffffdb2, 4) | inferred |
| 279 | 0x451204 | (stack, 0xfffffffffffffdb6, 4) = phi((stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (stack, 0xfffffffffffffdb6, 4) | inferred |
| 280 | 0x451204 | (ram, 0x9be720, 8) = phi((ram, 0x9be720, 8), (ram, 0x9be720, 8)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (ram, 0x9be720, 8) | inferred |
| 281 | 0x451204 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 282 | 0x451204 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 283 | 0x451208 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 284 | 0x451208 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x165, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x165, 4) | inferred |
| 285 | 0x451208 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x165, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x165, 4) | inferred |
| 286 | 0x451208 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x165, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x165, 4) | inferred |
| 287 | 0x451208 | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x165, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x165, 4) | inferred |
| 288 | 0x451208 | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x165, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x165, 4) | inferred |
| 289 | 0x451208 | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x165, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x165, 4) | inferred |
| 290 | 0x451208 | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x165, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x165, 4) | inferred |
| 291 | 0x451208 | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x165, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x165, 4) | inferred |
| 292 | 0x451208 | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x165, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x165, 4) | inferred |
| 293 | 0x451208 | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x165, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x165, 4) | inferred |
| 294 | 0x451208 | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x165, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x165, 4) | inferred |
| 295 | 0x451208 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x165, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x165, 4) | inferred |
| 296 | 0x451208 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x165, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x165, 4) | inferred |
| 297 | 0x451214 | (ram, 0x319540, 8)((unique, 0x10000169, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000169, 8) | inferred |
| 298 | 0x451214 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x16f, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x16f, 4) | inferred |
| 299 | 0x451214 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x16f, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x16f, 4) | inferred |
| 300 | 0x451214 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x16f, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x16f, 4) | inferred |
| 301 | 0x451214 | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x16f, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x16f, 4) | inferred |
| 302 | 0x451214 | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x16f, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x16f, 4) | inferred |
| 303 | 0x451214 | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x16f, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x16f, 4) | inferred |
| 304 | 0x451214 | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x16f, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x16f, 4) | inferred |
| 305 | 0x451214 | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x16f, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x16f, 4) | inferred |
| 306 | 0x451214 | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x16f, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x16f, 4) | inferred |
| 307 | 0x451214 | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x16f, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x16f, 4) | inferred |
| 308 | 0x451214 | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x16f, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x16f, 4) | inferred |
| 309 | 0x451214 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x16f, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x16f, 4) | inferred |
| 310 | 0x451214 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x16f, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x16f, 4) | inferred |
| 311 | 0x451214 | (unique, 0x10000169, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000169, 8) | (const, 0x856ffd, 8) | inferred |
| 312 | 0x45121c | (unique, 0x100002fa, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x100002fa, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 313 | 0x45121c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x45121c | (unique, 0xc200, 8) = cast((unique, 0x100002fa, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fa, 8) | inferred |
| 315 | 0x451224 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 316 | 0x451228 | if ((register, 0x108, 1)) goto (ram, 0x45124c, 1) |  | (ram, 0x45124c, 1), (register, 0x108, 1) | inferred |
| 317 | 0x451248 | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x451248 | (ram, 0x9be720, 8) = copy((ram, 0x9be720, 8)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8) | inferred |
| 319 | 0x451248 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 320 | 0x451248 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 321 | 0x45124c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 322 | 0x45124c | return  |  | (const, 0x1, 4) | inferred |
| 323 | 0x45124c | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x1b0, 4) | inferred |
| 324 | 0x45124c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x1b0, 4) | inferred |
| 325 | 0x45124c | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x1b0, 4) | inferred |
| 326 | 0x45124c | (stack, 0xfffffffffffffda0, 8) = indirect((stack, 0xfffffffffffffda0, 8), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffda0, 8) | (stack, 0xfffffffffffffda0, 8), (const, 0x1b0, 4) | inferred |
| 327 | 0x45124c | (stack, 0xfffffffffffffda8, 2) = indirect((stack, 0xfffffffffffffda8, 2), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffda8, 2) | (stack, 0xfffffffffffffda8, 2), (const, 0x1b0, 4) | inferred |
| 328 | 0x45124c | (stack, 0xfffffffffffffdaa, 4) = indirect((stack, 0xfffffffffffffdaa, 4), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffdaa, 4) | (stack, 0xfffffffffffffdaa, 4), (const, 0x1b0, 4) | inferred |
| 329 | 0x45124c | (stack, 0xfffffffffffffdae, 2) = indirect((stack, 0xfffffffffffffdae, 2), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffdae, 2) | (stack, 0xfffffffffffffdae, 2), (const, 0x1b0, 4) | inferred |
| 330 | 0x45124c | (stack, 0xfffffffffffffdb0, 2) = indirect((stack, 0xfffffffffffffdb0, 2), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffdb0, 2) | (stack, 0xfffffffffffffdb0, 2), (const, 0x1b0, 4) | inferred |
| 331 | 0x45124c | (stack, 0xfffffffffffffdb2, 4) = indirect((stack, 0xfffffffffffffdb2, 4), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffdb2, 4) | (stack, 0xfffffffffffffdb2, 4), (const, 0x1b0, 4) | inferred |
| 332 | 0x45124c | (stack, 0xfffffffffffffdb6, 4) = indirect((stack, 0xfffffffffffffdb6, 4), (const, 0x1b0, 4)) | (stack, 0xfffffffffffffdb6, 4) | (stack, 0xfffffffffffffdb6, 4), (const, 0x1b0, 4) | inferred |
| 333 | 0x45124c | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x1b0, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x1b0, 4) | inferred |
| 334 | 0x45124c | (ram, 0x9be720, 8) = copy((ram, 0x9be720, 8)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8) | inferred |
| 335 | 0x45124c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1b0, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1b0, 4) | inferred |
| 336 | 0x45124c | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 337 | 0x45124c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1b0, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1b0, 4) | inferred |
| 338 | 0x45124c | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -896 | local_380 | undefined8 | local | 0 | 0 | 0 |
| -888 | local_378 | undefined8 | local | 0 | 0 | 0 |
| -880 | local_370 | undefined8 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined1[16] | local | 0 | 0 | 0 |
| -598 | local_256 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x450fe4\n0x451094"]
    BB1["Block 1\n0x451098\n0x4510c8"]
    BB2["Block 2\n0x4510cc\n0x4510dc"]
    BB3["Block 3\n0x451114\n0x451118"]
    BB4["Block 4\n0x45111c\n0x451124"]
    BB5["Block 5\n0x451128\n0x451130"]
    BB6["Block 6\n0x451134\n0x451140"]
    BB7["Block 7\n0x451144\n0x451148"]
    BB8["Block 8\n0x45114c\n0x451158"]
    BB9["Block 9\n0x4510e0\n0x451100"]
    BB10["Block 10\n0x451194\n0x45119c"]
    BB11["Block 11\n0x451184\n0x451190"]
    BB12["Block 12\n0x4511a0\n0x4511a4"]
    BB13["Block 13\n0x45116c\n0x451174"]
    BB14["Block 14\n0x45115c\n0x451168"]
    BB15["Block 15\n0x451104\n0x451110"]
    BB16["Block 16\n0x451178\n0x451180"]
    BB17["Block 17\n0x4511ac\n0x4511d0"]
    BB18["Block 18\n0x4511d0\n0x4511d0"]
    BB19["Block 19\n0x4511d0\n0x451200"]
    BB20["Block 20\n0x451204\n0x451228"]
    BB21["Block 21\n0x45122c\n0x451248"]
    BB22["Block 22\n0x45124c\n0x45124c"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB9 -->|"switch case"| BB17
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB2
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450fe4 | 0x451094 | 0 | 2 |
| 1 | 0x451098 | 0x4510c8 | 1 | 1 |
| 2 | 0x4510cc | 0x4510dc | 2 | 2 |
| 3 | 0x451114 | 0x451118 | 1 | 2 |
| 4 | 0x45111c | 0x451124 | 1 | 1 |
| 5 | 0x451128 | 0x451130 | 2 | 2 |
| 6 | 0x451134 | 0x451140 | 1 | 2 |
| 7 | 0x451144 | 0x451148 | 2 | 1 |
| 8 | 0x45114c | 0x451158 | 2 | 1 |
| 9 | 0x4510e0 | 0x451100 | 1 | 6 |
| 10 | 0x451194 | 0x45119c | 1 | 1 |
| 11 | 0x451184 | 0x451190 | 1 | 1 |
| 12 | 0x4511a0 | 0x4511a4 | 2 | 1 |
| 13 | 0x45116c | 0x451174 | 1 | 1 |
| 14 | 0x45115c | 0x451168 | 1 | 1 |
| 15 | 0x451104 | 0x451110 | 1 | 1 |
| 16 | 0x451178 | 0x451180 | 3 | 1 |
| 17 | 0x4511ac | 0x4511d0 | 4 | 2 |
| 18 | 0x4511d0 | 0x4511d0 | 1 | 1 |
| 19 | 0x4511d0 | 0x451200 | 2 | 2 |
| 20 | 0x451204 | 0x451228 | 2 | 2 |
| 21 | 0x45122c | 0x451248 | 1 | 0 |
| 22 | 0x45124c | 0x45124c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x450fe4\n0x451097"]
    BB1["Block 1\n0x451098\n0x4510cb"]
    BB2["Block 2\n0x4510cc\n0x4510df"]
    BB3["Block 3\n0x4510e0\n0x4510ef"]
    BB4["Block 4\n0x4510f0\n0x4510ff"]
    BB5["Block 5\n0x451100\n0x451103"]
    BB6["Block 6\n0x451104\n0x451113"]
    BB7["Block 7\n0x451114\n0x45111b"]
    BB8["Block 8\n0x45111c\n0x451127"]
    BB9["Block 9\n0x451128\n0x451133"]
    BB10["Block 10\n0x451134\n0x451143"]
    BB11["Block 11\n0x451144\n0x45114b"]
    BB12["Block 12\n0x45114c\n0x45115b"]
    BB13["Block 13\n0x45115c\n0x45116b"]
    BB14["Block 14\n0x45116c\n0x451177"]
    BB15["Block 15\n0x451178\n0x451183"]
    BB16["Block 16\n0x451184\n0x451193"]
    BB17["Block 17\n0x451194\n0x45119f"]
    BB18["Block 18\n0x4511a0\n0x4511ab"]
    BB19["Block 19\n0x4511ac\n0x4511d7"]
    BB20["Block 20\n0x4511d8\n0x451203"]
    BB21["Block 21\n0x451204\n0x45122b"]
    BB22["Block 22\n0x45122c\n0x45124b"]
    BB23["Block 23\n0x45124c\n0x45124f"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB16
    BB5 -->|"COMPUTED JUMP"| BB17
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450fe4 | 0x451097 | 45 |
| 1 | 0x451098 | 0x4510cb | 13 |
| 2 | 0x4510cc | 0x4510df | 5 |
| 3 | 0x4510e0 | 0x4510ef | 4 |
| 4 | 0x4510f0 | 0x4510ff | 4 |
| 5 | 0x451100 | 0x451103 | 1 |
| 6 | 0x451104 | 0x451113 | 4 |
| 7 | 0x451114 | 0x45111b | 2 |
| 8 | 0x45111c | 0x451127 | 3 |
| 9 | 0x451128 | 0x451133 | 3 |
| 10 | 0x451134 | 0x451143 | 4 |
| 11 | 0x451144 | 0x45114b | 2 |
| 12 | 0x45114c | 0x45115b | 4 |
| 13 | 0x45115c | 0x45116b | 4 |
| 14 | 0x45116c | 0x451177 | 3 |
| 15 | 0x451178 | 0x451183 | 3 |
| 16 | 0x451184 | 0x451193 | 4 |
| 17 | 0x451194 | 0x45119f | 3 |
| 18 | 0x4511a0 | 0x4511ab | 3 |
| 19 | 0x4511ac | 0x4511d7 | 11 |
| 20 | 0x4511d8 | 0x451203 | 11 |
| 21 | 0x451204 | 0x45122b | 10 |
| 22 | 0x45122c | 0x45124b | 8 |
| 23 | 0x45124c | 0x45124f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 9 | 13 |
| 9 | 14 |
| 9 | 15 |
| 9 | 16 |
| 2 | 17 |
| 20 | 21 |
| 20 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 6 | 0..5 | 15, 14, 13, 11, 10, 17 | out_edges=6 |
| jump_table_candidate | 9 | 0x451100 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x328fa0, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SaveMappingsToDisk["SaveMappingsToDisk"]
    SaveMappingsToDisk_caller["SaveMappingsToDisk"]
    SaveMappingsToDisk_caller --> SaveMappingsToDisk
    None_callee[""]
    SaveMappingsToDisk -->|"call"| None_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    SaveMappingsToDisk -->|"call"| SetDirMyDocuments_callee
    OpenFileForWriting_callee["OpenFileForWriting"]
    SaveMappingsToDisk -->|"call"| OpenFileForWriting_callee
    None_callee[""]
    SaveMappingsToDisk -->|"call"| None_callee
    None_callee[""]
    SaveMappingsToDisk -->|"call"| None_callee
    strlen_callee["strlen"]
    SaveMappingsToDisk -->|"call"| strlen_callee
    Write_callee["Write"]
    SaveMappingsToDisk -->|"call"| Write_callee
    None_callee[""]
    SaveMappingsToDisk -->|"call"| None_callee
    None_callee[""]
    SaveMappingsToDisk -->|"call"| None_callee
    strlen_callee["strlen"]
    SaveMappingsToDisk -->|"call"| strlen_callee
    Write_callee["Write"]
    SaveMappingsToDisk -->|"call"| Write_callee
    strcpy_callee["strcpy"]
    SaveMappingsToDisk -->|"call"| strcpy_callee
    sprintf_callee["sprintf"]
    SaveMappingsToDisk -->|"call"| sprintf_callee
    strlen_callee["strlen"]
    SaveMappingsToDisk -->|"call"| strlen_callee
    Write_callee["Write"]
    SaveMappingsToDisk -->|"call"| Write_callee
    CloseFile_callee["CloseFile"]
    SaveMappingsToDisk -->|"call"| CloseFile_callee
    SetDir_callee["SetDir"]
    SaveMappingsToDisk -->|"call"| SetDir_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SaveMappingsToDisk -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x31efb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x451004` | No | No |  |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x45101c` | No | Yes | SetDirMyDocuments |
| `OpenFileForWriting` | `CFileMgr` | `0x328fa0` | `0x451028` | No | Yes | OpenFileForWriting |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x451044` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x451044` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x45104c` | No | Yes | strlen |
| `Write` | `CFileMgr` | `0x31d510` | `0x45105c` | No | Yes | Write |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x451074` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x451074` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x45107c` | No | Yes | strlen |
| `Write` | `CFileMgr` | `0x31d510` | `0x45108c` | No | Yes | Write |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x451150` | No | Yes | strcpy |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4511d8` | No | Yes | sprintf |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4511e0` | No | Yes | strlen |
| `Write` | `CFileMgr` | `0x31d510` | `0x4511f0` | No | Yes | Write |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x451208` | No | Yes | CloseFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x451214` | No | Yes | SetDir |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x45124c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940888` | — | — | DATA | No | Yes |
| `0x31efbc` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | COMPUTED_CALL | Yes | Yes |
| `0x86e620` | — | — | INDIRECTION | No | Yes |
| `0x8a6ad8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | WRITE | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
