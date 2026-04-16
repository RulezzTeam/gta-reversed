# Function: `LoadMappingsFromDisk`

> **Qualified Name:** `CHIDKeyboard::LoadMappingsFromDisk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x451250` |
| **Signature** | `bool LoadMappingsFromDisk(CHIDKeyboard * this, bool bUserStorage)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x451250` .. `0x451543` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:589
DWARF DIE: 2b8031
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LoadMappingsFromDisk(CHIDKeyboard * this, bool bUserStorage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x451250
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: bool LoadMappingsFromDisk(CHIDKeyboard * this, bool bUserStorage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: GetMappingByName @ 0x32cc20 | CHID
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: KeyboardButtonMapping * | KeyboardButtonMapping
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: HIDMapping | HIDMapping
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: ulong | ulong
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: MouseButtons | MouseButtons
 * TYPE: uint | uint
 */

/* HIDKeyboard.cpp:589
   DWARF DIE: 2b8031
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LoadMappingsFromDisk(CHIDKeyboard * this, bool bUserStorage) */

bool __thiscall CHIDKeyboard::LoadMappingsFromDisk(CHIDKeyboard *this,bool bUserStorage)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  HIDMapping HVar5;
  u_native fid;
  char *pcVar6;
  char *pcVar7;
  KeyboardButtonMapping *pKVar8;
  MouseButtons MVar9;
  long lVar10;
  ulong uVar11;
  OSKeyboardKey OVar12;
  ulong uVar13;
  KeyboardButtonMapping *__src;
  ushort local_36c;
  byte local_36a;
  char acStack_368 [256];
  char acStack_268 [256];
  char acStack_168 [264];
  
                    /* Unresolved local var: u_native nFileID@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar2 = tpidr_el0;
  lVar10 = *(long *)(lVar2 + 0x28);
  if (bUserStorage) {
    CFileMgr::SetDirMyDocuments();
  }
  else {
    CFileMgr::SetDir("data");
  }
  fid = CFileMgr::OpenFile("KeyboardMappings.cfg","rb");
  if (fid == 0) {
    CFileMgr::SetDir("");
    bVar3 = false;
  }
  else {
    (this->m_Mappings).numEntries = 0;
    pcVar6 = CFileLoader::LoadLine(fid);
    while (pcVar6 != (char *)0x0) {
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
      if ((*pcVar6 != '\0') && (pcVar7 = strchr(pcVar6,0x3b), pcVar7 == (char *)0x0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: char[256] szTag@[DW_OP_breg31(sp): +552]
                       Unresolved local var: char[256] szMapping@[DW_OP_breg31(sp): +296]
                       Unresolved local var: char[256] szNegate@[DW_OP_breg31(sp): +40]
                       Unresolved local var: OSKeyboardKey Key@[???]
                       Unresolved local var: int nMouseButton@[???]
                       Unresolved local var: HIDMapping Mapping@[???] */
        sscanf(pcVar6,"%s %s %s",acStack_168,acStack_268,acStack_368);
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int ndx@[???] */
        uVar11 = (ulong)m_KeyPairs.numEntries;
        if (m_KeyPairs.numEntries != 0) {
          uVar13 = 0;
          pcVar6 = (m_KeyPairs.dataPtr)->m_szTag;
          do {
            iVar4 = strcasecmp(acStack_168,pcVar6);
            if (iVar4 == 0) {
              OVar12 = ((KeyPair *)(pcVar6 + -4))->m_key;
              goto LAB_00451358;
            }
            uVar13 = uVar13 + 1;
            pcVar6 = pcVar6 + 0xc;
          } while (uVar13 < uVar11);
        }
        OVar12 = KK_MAX;
LAB_00451358:
        iVar4 = strcasecmp(acStack_168,"KEY_LMB");
        if (iVar4 == 0) {
          MVar9 = LEFT_MOUSE_BUTTON;
        }
        else {
          iVar4 = strcasecmp(acStack_168,"KEY_RMB");
          if (iVar4 == 0) {
            MVar9 = RIGHT_MOUSE_BUTTON;
          }
          else {
            iVar4 = strcasecmp(acStack_168,"KEY_MMB");
            if (iVar4 == 0) {
              MVar9 = MIDDLE_MOUSE_BUTTON;
            }
            else {
              iVar4 = strcasecmp(acStack_168,"KEY_WFD");
              if (iVar4 == 0) {
                MVar9 = MOUSE_WHEEL_FORWARD;
              }
              else {
                iVar4 = strcasecmp(acStack_168,"KEY_WBD");
                MVar9 = MOUSE_WHEEL_BACKWARD;
                if (iVar4 != 0) {
                  MVar9 = ~LEFT_MOUSE_BUTTON;
                }
              }
            }
          }
        }
        HVar5 = CHID::GetMappingByName(acStack_268);
        if (HVar5 != HID_MAPPING_UNKNOWN) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: bool bNegate@[???] */
          iVar4 = strcasecmp(acStack_368,"YES");
                    /* Begin: inline void AddMapping(CHIDKeyboard * this, OSKeyboardKey key,
                       HIDMapping Mapping, bool bNegate, MouseButtons MouseButton)
                       Begin: inline uint Add(OSArray<KeyboardButtonMapping> * this,
                       KeyboardButtonMapping * Item) */
          uVar1 = (this->m_Mappings).numEntries;
          uVar11 = (ulong)uVar1;
          uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<KeyboardButtonMapping> * this, uint
                       neededSize) */
          if ((this->m_Mappings).numAlloced < uVar1) {
            uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyboardButtonMapping> * this, uint
                       newSize)
                       Unresolved local var: KeyboardButtonMapping * newPtr@[???] */
            pKVar8 = malloc((ulong)uVar1 * 0x14);
            __src = (this->m_Mappings).dataPtr;
            if (__src != (KeyboardButtonMapping *)0x0) {
              memcpy(pKVar8,__src,uVar11 * 0x14);
              free(__src);
              uVar11 = (ulong)(this->m_Mappings).numEntries;
            }
            (this->m_Mappings).numAlloced = uVar1;
            (this->m_Mappings).dataPtr = pKVar8;
          }
          else {
            pKVar8 = (this->m_Mappings).dataPtr;
          }
          pKVar8 = pKVar8 + uVar11;
          pKVar8->key = OVar12;
          pKVar8->mapping = HVar5;
          pKVar8->bNegate = iVar4 == 0;
          pKVar8->field_0xb = local_36a;
          *(undefined2 *)&pKVar8->field_0x9 = local_36c;
          pKVar8->MouseButton = MVar9;
          pKVar8->fLastReleaseTime = 0.0;
          (this->m_Mappings).numEntries = (this->m_Mappings).numEntries + 1;
        }
      }
      pcVar6 = CFileLoader::LoadLine(fid);
    }
    CFileMgr::SetDir("");
    CFileMgr::CloseFile(fid);
    bVar3 = true;
  }
  if (*(long *)(lVar2 + 0x28) == lVar10) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x451270` | **CALLOTHER** | `(unique, 0x100000c6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x451274` | **INT_ADD** | `(unique, 0x1000033a, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x451274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x451274` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033a, 8)` | Type cast without changing bit representation |
| 4 | `0x451284` | **CBRANCH** | `` | `(ram, 0x451290, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 5 | `0x451288` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 6 | `0x451288` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x451288` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45128c` | **BRANCH** | `` | `(ram, 0x45129c, 1)` | Unconditional jump to target address |
| 9 | `0x451298` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000133, 8)` | Direct function call |
| 10 | `0x451298` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x451298` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x451298` | **COPY** | `(unique, 0x10000133, 8)` | `(const, 0x815ab2, 8)` | Direct copy/assignment of a value |
| 13 | `0x45129c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x45129c` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4512ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000163, 8), (unique, 0x10000173, 8)` | Direct function call |
| 16 | `0x4512ac` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4512ac` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4512ac` | **COPY** | `(unique, 0x10000163, 8)` | `(const, 0x83aaa3, 8)` | Direct copy/assignment of a value |
| 19 | `0x4512ac` | **COPY** | `(unique, 0x10000173, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 20 | `0x4512b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x4512b4` | **CBRANCH** | `` | `(ram, 0x451500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4512c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x4512c0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4512c0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4512c0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4512c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4512c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x4512c4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4512c4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4512cc` | **INT_NOTEQUAL** | `(unique, 0x100002e3, 1)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4512cc` | **CBRANCH** | `` | `(ram, 0x4514dc, 1), (unique, 0x100002e3, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4512cc` | **MULTIEQUAL** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4512cc` | **MULTIEQUAL** | `(unique, 0x100002ec, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4512cc` | **MULTIEQUAL** | `(unique, 0x100002f0, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4512e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 36 | `0x4512ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x4512ec` | **CBRANCH** | `` | `(ram, 0x4514cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4512f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (unique, 0x100002e4, 8), (const, 0x3b, 4)` | Direct function call |
| 39 | `0x4512f8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100002ec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4512f8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(unique, 0x100002f0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4512fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x4512fc` | **CBRANCH** | `` | `(ram, 0x4514cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x451300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x451304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x451308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x451314` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x100002e4, 8), (unique, 0x10000193, 8),...` | Direct function call |
| 47 | `0x451314` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x451314` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x451314` | **COPY** | `(unique, 0x10000193, 8)` | `(const, 0x857c6b, 8)` | Direct copy/assignment of a value |
| 50 | `0x451318` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(ram, 0x9be734, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x45131c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be734, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x45131c` | **CBRANCH** | `` | `(ram, 0x45134c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x451324` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x451328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9be738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x45132c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x45132c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x45132c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x45132c` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x45132c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x451334` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x40d8, 8)` | Direct function call |
| 61 | `0x451334` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x451334` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x451338` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x451338` | **CBRANCH** | `` | `(ram, 0x451354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x45133c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x451340` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 67 | `0x451344` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x451348` | **CBRANCH** | `` | `(ram, 0x45132c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 69 | `0x45134c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 70 | `0x45134c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x45134c` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x451350` | **BRANCH** | `` | `(ram, 0x451358, 1)` | Unconditional jump to target address |
| 73 | `0x451354` | **PTRADD** | `(unique, 0x10000342, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x451354` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 75 | `0x451354` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x451354` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 77 | `0x451358` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x49100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x451358` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x451358` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x451358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x451360` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000013b, 8)` | Direct function call |
| 82 | `0x451360` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x451360` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x451360` | **COPY** | `(unique, 0x1000013b, 8)` | `(const, 0x83aa7b, 8)` | Direct copy/assignment of a value |
| 85 | `0x451364` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x451364` | **CBRANCH** | `` | `(ram, 0x4513c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x45136c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x451374` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000143, 8)` | Direct function call |
| 89 | `0x451374` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x451374` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x451374` | **COPY** | `(unique, 0x10000143, 8)` | `(const, 0x83aa83, 8)` | Direct copy/assignment of a value |
| 92 | `0x451378` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x451378` | **CBRANCH** | `` | `(ram, 0x4513cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x451380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x451388` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000014b, 8)` | Direct function call |
| 96 | `0x451388` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x451388` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x451388` | **COPY** | `(unique, 0x1000014b, 8)` | `(const, 0x83aa8b, 8)` | Direct copy/assignment of a value |
| 99 | `0x45138c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x45138c` | **CBRANCH** | `` | `(ram, 0x4513d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x451394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x45139c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000153, 8)` | Direct function call |
| 103 | `0x45139c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x45139c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x45139c` | **COPY** | `(unique, 0x10000153, 8)` | `(const, 0x83aa93, 8)` | Direct copy/assignment of a value |
| 106 | `0x4513a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x4513a0` | **CBRANCH** | `` | `(ram, 0x4513dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4513a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4513b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000015b, 8)` | Direct function call |
| 110 | `0x4513b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4513b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4513b0` | **COPY** | `(unique, 0x1000015b, 8)` | `(const, 0x83aa9b, 8)` | Direct copy/assignment of a value |
| 113 | `0x4513b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x4513bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4513bc` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 116 | `0x4513bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 117 | `0x4513c4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x4513c8` | **BRANCH** | `` | `(ram, 0x4513e0, 1)` | Unconditional jump to target address |
| 119 | `0x4513cc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 120 | `0x4513d0` | **BRANCH** | `` | `(ram, 0x4513e0, 1)` | Unconditional jump to target address |
| 121 | `0x4513d4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 122 | `0x4513d8` | **BRANCH** | `` | `(ram, 0x4513e0, 1)` | Unconditional jump to target address |
| 123 | `0x4513dc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 124 | `0x4513e0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4513e0` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4513e0` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4513e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4513e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cc20, 8), (unique, 0x23700, 8)` | Direct function call |
| 129 | `0x4513e4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4513e4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4513ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x4513ec` | **CBRANCH** | `` | `(ram, 0x4514cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4513f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x451404` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 135 | `0x451404` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x451404` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x451404` | **COPY** | `(unique, 0x1000016b, 8)` | `(const, 0x83b2d8, 8)` | Direct copy/assignment of a value |
| 138 | `0x451408` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 139 | `0x451408` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 140 | `0x451408` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x451408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x451408` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x451408` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x451408` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x45140c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x451414` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x451418` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 148 | `0x45141c` | **CBRANCH** | `` | `(ram, 0x451494, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 149 | `0x451424` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 150 | `0x451438` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 151 | `0x451438` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 152 | `0x451440` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x451440` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x14, 8)` | Integer multiplication |
| 154 | `0x451444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x451444` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x451444` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x451448` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x451448` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x451448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x451450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x451450` | **CBRANCH** | `` | `(ram, 0x451474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x451458` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x14, 8)` | Integer multiplication |
| 163 | `0x451464` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 164 | `0x451464` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x451464` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x45146c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40d0, 8)` | Direct function call |
| 167 | `0x45146c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x45146c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x451470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x451470` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x451470` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x451470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x451474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 174 | `0x451474` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x48200, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x451474` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x451474` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x451474` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x451474` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x451474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x451474` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x451478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 182 | `0x451478` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x451478` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x451478` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x451478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x451490` | **BRANCH** | `` | `(ram, 0x451498, 1)` | Unconditional jump to target address |
| 187 | `0x451494` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x451494` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x451494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x451498` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x451498` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x4000, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x451498` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x451498` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x45149c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40d8, 8), (register, 0x40c8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4514a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 196 | `0x4514a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 197 | `0x4514a0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4514a0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4514a0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4514a0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4514a0` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4514a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4514a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 204 | `0x4514a4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4514a4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4514a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4514ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffc96, 1)` | Store value to memory address |
| 208 | `0x4514ac` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4514ac` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4514ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4514b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (stack, 0xfffffffffffffc9...` | Store value to memory address |
| 212 | `0x4514b4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4514b4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4514b4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4514b4` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 216 | `0x4514bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 217 | `0x4514bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x4514bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4514bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4514bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4514bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4514bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4514bc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4514c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x4514c0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4514c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4514c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 228 | `0x4514c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 229 | `0x4514c8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4514c8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4514c8` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4514c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4514cc` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(unique, 0x100002ec, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4514cc` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(unique, 0x100002f0, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4514d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 236 | `0x4514d0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4514d0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4514e4` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000017b, 8)` | Direct function call |
| 239 | `0x4514e4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(unique, 0x100002ec, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4514e4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(unique, 0x100002f0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4514e4` | **COPY** | `(unique, 0x1000017b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 242 | `0x4514ec` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 243 | `0x4514ec` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4514ec` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4514f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 246 | `0x4514fc` | **BRANCH** | `` | `(ram, 0x451510, 1)` | Unconditional jump to target address |
| 247 | `0x451508` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000183, 8)` | Direct function call |
| 248 | `0x451508` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x451508` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x451508` | **COPY** | `(unique, 0x10000183, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 251 | `0x45150c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 252 | `0x451510` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 253 | `0x451510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x451510` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x451510` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x451510` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x451510` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 258 | `0x451518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 259 | `0x45151c` | **CBRANCH** | `` | `(ram, 0x451540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x45153c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 261 | `0x45153c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 262 | `0x45153c` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 263 | `0x45153c` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 264 | `0x451540` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 265 | `0x451540` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 266 | `0x451540` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x451540` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 268 | `0x451540` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x451540` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pKVar8 | (register, 0x4000, 8) | ? | — | 400 | 1564 | 1164 |
| pKVar8 | (register, 0x4040, 8) | ? | — | 2352 | 2359 | 7 |
| pKVar8 | (register, 0x40d8, 8) | ? | — | 1564 | 2352 | 788 |
| pKVar8 | (register, 0x40d8, 8) | ? | — | 586 | 1564 | 978 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 124 | 125 | 1 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1567 | 2328 | 761 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 198 | 1567 | 1369 |
| pcVar6 | (unique, 0x100002e4, 8) | ? | — | 95 | 2365 | 2270 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 93 | 2365 | 2272 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 492 | 2365 | 1873 |
| pcVar6 | (register, 0x40d8, 8) | ? | — | 176 | 1567 | 1391 |
| fid | (register, 0x4000, 8) | ? | — | 82 | 508 | 426 |
| HVar5 | (register, 0x4000, 4) | ? | — | 317 | 452 | 135 |
| local_36c | (stack, 0xfffffffffffffc94, 2) | ? | — | 467 | 467 | 0 |
| iVar4 | (register, 0x4000, 4) | ? | — | 176 | 177 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 215 | 216 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 234 | 235 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 253 | 254 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 272 | 273 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 291 | 297 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 340 | 354 | 14 |
| local_36a | (stack, 0xfffffffffffffc96, 1) | ? | — | 461 | 461 | 0 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1225 | 2217 | 992 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2215 | 2217 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2216 | 2217 | 1 |
| lVar2 | (unique, 0x100000c6, 8) | ? | — | 45 | 677 | 632 |
| this | (register, 0x4000, 8) | ? | — | 2323 | 2362 | 39 |
| __src | (register, 0x40d0, 8) | ? | — | 402 | 421 | 19 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 182 | 1533 | 1351 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 182 | 1533 | 1351 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 159 | 1533 | 1374 |
| OVar12 | (unique, 0x49100, 4) | ? | — | 598 | 1595 | 997 |
| OVar12 | (register, 0x40b0, 4) | ? | — | 450 | 1595 | 1145 |
| OVar12 | (register, 0x40b0, 4) | ? | — | 1595 | 1596 | 1 |
| uVar11 | (unique, 0x48200, 8) | ? | — | 346 | 1554 | 1208 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 154 | 186 | 32 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 1554 | 2352 | 798 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 1553 | 1554 | 1 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 424 | 1553 | 1129 |
| lVar10 | (register, 0x4040, 8) | ? | — | 46 | 528 | 482 |
| MVar9 | (unique, 0x3cc00, 4) | ? | — | 306 | 1609 | 1303 |
| MVar9 | (register, 0x4040, 4) | ? | — | 1431 | 1609 | 178 |
| MVar9 | (register, 0x40a8, 4) | ? | — | 475 | 1609 | 1134 |
| MVar9 | (register, 0x40a8, 4) | ? | — | 1609 | 1613 | 4 |
| MVar9 | (register, 0x40a8, 4) | ? | — | 1609 | 1612 | 3 |
| MVar9 | (register, 0x40a8, 4) | ? | — | 1609 | 1611 | 2 |
| MVar9 | (register, 0x40a8, 4) | ? | — | 1609 | 1610 | 1 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 363 | 378 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 391 | 426 | 35 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 345 | 363 | 18 |
| bUserStorage | (register, 0x4008, 1) | ? | — | 61 | 61 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| bUserStorage | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pKVar8 | (register, 0x40d8, 8) | 0x451498 | PTRADD@0x45149c |
| pcVar6 | (unique, 0x100002e4, 8) | 0x4512cc | INT_NOTEQUAL@0x4512cc, LOAD@0x4512e8, CALL@0x4512f8, CALL@0x451314 |
| pcVar6 | (register, 0x40d8, 8) | 0x45132c | CALL@0x451334, PTRADD@0x451354, PTRADD@0x451344 |
| bVar3 | (register, 0x4000, 1) | 0x451510 | COPY@0x45153c |
| uVar13 | (register, 0x40b0, 8) | 0x45132c | INT_ADD@0x45133c |
| OVar12 | (register, 0x40b0, 4) | 0x451358 | STORE@0x4514a0 |
| uVar11 | (register, 0x40c8, 8) | 0x451498 | PTRADD@0x45149c |
| uVar11 | (register, 0x40c8, 8) | 0x451474 | MULTIEQUAL@0x451498 |
| MVar9 | (register, 0x40a8, 4) | 0x4513e0 | STORE@0x4514bc |

### SSA Def-Use Graph

Nodes: 51 | Edges: 133

## Decompiler AST

Nodes: 578 | Edges: 577

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x451250 | — |
| block_1 | BlockNode | B1 | 0x451290 | — |
| block_2 | BlockNode | B2 | 0x451288 | — |
| block_3 | BlockNode | B3 | 0x45129c | — |
| block_4 | BlockNode | B4 | 0x451500 | — |
| block_5 | BlockNode | B5 | 0x4512b8 | — |
| block_6 | BlockNode | B6 | 0x4512cc | — |
| block_7 | BlockNode | B7 | 0x4512e8 | — |
| block_8 | BlockNode | B8 | 0x4512f0 | — |
| block_9 | BlockNode | B9 | 0x451300 | — |
| block_10 | BlockNode | B10 | 0x451320 | — |
| block_11 | BlockNode | B11 | 0x45132c | — |
| block_12 | BlockNode | B12 | 0x451354 | — |
| block_13 | BlockNode | B13 | 0x45133c | — |
| block_14 | BlockNode | B14 | 0x45134c | — |
| block_15 | BlockNode | B15 | 0x451358 | — |
| block_16 | BlockNode | B16 | 0x4513c4 | — |
| block_17 | BlockNode | B17 | 0x451368 | — |
| block_18 | BlockNode | B18 | 0x4513cc | — |
| block_19 | BlockNode | B19 | 0x45137c | — |
| block_20 | BlockNode | B20 | 0x4513d4 | — |
| block_21 | BlockNode | B21 | 0x451390 | — |
| block_22 | BlockNode | B22 | 0x4513dc | — |
| block_23 | BlockNode | B23 | 0x4513a4 | — |
| block_24 | BlockNode | B24 | 0x4513bc | — |
| block_25 | BlockNode | B25 | 0x4513e0 | — |
| block_26 | BlockNode | B26 | 0x4513f0 | — |
| block_27 | BlockNode | B27 | 0x451494 | — |
| block_28 | BlockNode | B28 | 0x451420 | — |
| block_29 | BlockNode | B29 | 0x451454 | — |
| block_30 | BlockNode | B30 | 0x451474 | — |
| block_31 | BlockNode | B31 | 0x451498 | — |
| block_32 | BlockNode | B32 | 0x4514cc | — |
| block_33 | BlockNode | B33 | 0x4514dc | — |
| block_34 | BlockNode | B34 | 0x451510 | — |
| block_35 | BlockNode | B35 | 0x451540 | — |
| block_36 | BlockNode | B36 | 0x451520 | — |
| stmt_0 | StmtNode | call | 0x451270 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x451274 | 1 |
| expr_3 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100000c6, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x451274 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x451274 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033a, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x451284 | 4 |
| expr_9 | ExprNode | None (ram, 0x451290, 1), (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | call | 0x451288 | 5 |
| expr_11 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x451288 | 6 |
| expr_13 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x451288 | 7 |
| expr_15 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x45128c | 8 |
| expr_17 | ExprNode | None (ram, 0x45129c, 1) | — | — |
| stmt_18 | StmtNode | call | 0x451298 | 9 |
| expr_19 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000133, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x451298 | 10 |
| expr_21 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x26d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x451298 | 11 |
| expr_23 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x26d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x451298 | 12 |
| expr_25 | ExprNode | (unique, 0x10000133, 8) (const, 0x815ab2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45129c | 13 |
| expr_27 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45129c | 14 |
| expr_29 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4512ac | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000163, 8), (unique, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x4512ac | 16 |
| expr_33 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4512ac | 17 |
| expr_35 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4512ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000163, 8) (const, 0x83aaa3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4512ac | 19 |
| expr_39 | ExprNode | (unique, 0x10000173, 8) (const, 0x83e378, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4512b4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4512b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x451500, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | store | 0x4512c0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4512c0 | 23 |
| expr_47 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4512c0 | 24 |
| expr_49 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4512c0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4512c0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4512c4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4512c4 | 28 |
| expr_57 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4512c4 | 29 |
| expr_59 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4512cc | 30 |
| expr_61 | ExprNode | (unique, 0x100002e3, 1) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4512cc | 31 |
| expr_63 | ExprNode | None (ram, 0x4514dc, 1), (unique, 0x100002e3, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4512cc | 32 |
| expr_65 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4512cc | 33 |
| expr_67 | ExprNode | (unique, 0x100002ec, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4512cc | 34 |
| expr_69 | ExprNode | (unique, 0x100002f0, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4512e8 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002e4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4512ec | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4512ec | 37 |
| expr_75 | ExprNode | None (ram, 0x4514cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4512f8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (unique, 0x100002e4, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x4512f8 | 39 |
| expr_79 | ExprNode | (ram, 0x9be734, 4) (unique, 0x100002ec, 4), (const, 0x7c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4512f8 | 40 |
| expr_81 | ExprNode | (ram, 0x9be738, 8) (unique, 0x100002f0, 8), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4512fc | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4512fc | 42 |
| expr_85 | ExprNode | None (ram, 0x4514cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x451300 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x451304 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x451308 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_92 | StmtNode | call | 0x451314 | 46 |
| expr_93 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x100002e4, 8), (unique, 0x10000193, 8), (u... | — | — |
| stmt_94 | StmtNode | assignment | 0x451314 | 47 |
| expr_95 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x451314 | 48 |
| expr_97 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x97, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x451314 | 49 |
| expr_99 | ExprNode | (unique, 0x10000193, 8) (const, 0x857c6b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x451318 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (ram, 0x9be734, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x45131c | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be734, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x45131c | 52 |
| expr_105 | ExprNode | None (ram, 0x45134c, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x451324 | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x451328 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be738, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x45132c | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x45132c | 56 |
| expr_113 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x45132c | 57 |
| expr_115 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x45132c | 58 |
| expr_117 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x45132c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_120 | StmtNode | call | 0x451334 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x451334 | 61 |
| expr_123 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0xb0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x451334 | 62 |
| expr_125 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0xb0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x451338 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x451338 | 64 |
| expr_129 | ExprNode | None (ram, 0x451354, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x45133c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x451340 | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x451344 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x451348 | 68 |
| expr_137 | ExprNode | None (ram, 0x45132c, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x45134c | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 4) (const, 0x64, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x45134c | 70 |
| expr_141 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x45134c | 71 |
| expr_143 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x451350 | 72 |
| expr_145 | ExprNode | None (ram, 0x451358, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x451354 | 73 |
| expr_147 | ExprNode | (unique, 0x10000342, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_148 | StmtNode | load | 0x451354 | 74 |
| expr_149 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x451354 | 75 |
| expr_151 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x451354 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000342, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x451358 | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x49100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x451358 | 78 |
| expr_157 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x451358 | 79 |
| expr_159 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x451358 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_162 | StmtNode | call | 0x451360 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_164 | StmtNode | assignment | 0x451360 | 82 |
| expr_165 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0xd7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x451360 | 83 |
| expr_167 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0xd7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x451360 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013b, 8) (const, 0x83aa7b, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x451364 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x451364 | 86 |
| expr_173 | ExprNode | None (ram, 0x4513c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x45136c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_176 | StmtNode | call | 0x451374 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_178 | StmtNode | assignment | 0x451374 | 89 |
| expr_179 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0xea, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x451374 | 90 |
| expr_181 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0xea, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x451374 | 91 |
| expr_183 | ExprNode | (unique, 0x10000143, 8) (const, 0x83aa83, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x451378 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x451378 | 93 |
| expr_187 | ExprNode | None (ram, 0x4513cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x451380 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_190 | StmtNode | call | 0x451388 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_192 | StmtNode | assignment | 0x451388 | 96 |
| expr_193 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0xfd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x451388 | 97 |
| expr_195 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0xfd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x451388 | 98 |
| expr_197 | ExprNode | (unique, 0x1000014b, 8) (const, 0x83aa8b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x45138c | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x45138c | 100 |
| expr_201 | ExprNode | None (ram, 0x4513d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x451394 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_204 | StmtNode | call | 0x45139c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_206 | StmtNode | assignment | 0x45139c | 103 |
| expr_207 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x110, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x45139c | 104 |
| expr_209 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x110, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x45139c | 105 |
| expr_211 | ExprNode | (unique, 0x10000153, 8) (const, 0x83aa93, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4513a0 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4513a0 | 107 |
| expr_215 | ExprNode | None (ram, 0x4513dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4513a8 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_218 | StmtNode | call | 0x4513b0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_220 | StmtNode | assignment | 0x4513b0 | 110 |
| expr_221 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x123, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4513b0 | 111 |
| expr_223 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x123, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4513b0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000015b, 8) (const, 0x83aa9b, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4513b4 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4513bc | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4513bc | 115 |
| expr_231 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4513bc | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4513c4 | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4513c8 | 118 |
| expr_237 | ExprNode | None (ram, 0x4513e0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4513cc | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4513d0 | 120 |
| expr_241 | ExprNode | None (ram, 0x4513e0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4513d4 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4513d8 | 122 |
| expr_245 | ExprNode | None (ram, 0x4513e0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4513dc | 123 |
| expr_247 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4513e0 | 124 |
| expr_249 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_250 | StmtNode | assignment | 0x4513e0 | 125 |
| expr_251 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)... | — | — |
| stmt_252 | StmtNode | assignment | 0x4513e0 | 126 |
| expr_253 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8)... | — | — |
| stmt_254 | StmtNode | assignment | 0x4513e0 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_256 | StmtNode | call | 0x4513e4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x32cc20, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4513e4 | 129 |
| expr_259 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x13d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4513e4 | 130 |
| expr_261 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x13d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4513ec | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4513ec | 132 |
| expr_265 | ExprNode | None (ram, 0x4514cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4513f4 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_268 | StmtNode | call | 0x451404 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_270 | StmtNode | assignment | 0x451404 | 135 |
| expr_271 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x154, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x451404 | 136 |
| expr_273 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x154, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x451404 | 137 |
| expr_275 | ExprNode | (unique, 0x1000016b, 8) (const, 0x83b2d8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x451408 | 138 |
| expr_277 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_278 | StmtNode | load | 0x451408 | 139 |
| expr_279 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x451408 | 140 |
| expr_281 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x451408 | 141 |
| expr_283 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x451408 | 142 |
| expr_285 | ExprNode | (unique, 0x1000021b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x451408 | 143 |
| expr_287 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x451408 | 144 |
| expr_289 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x45140c | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x451414 | 146 |
| expr_293 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x451418 | 147 |
| expr_295 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x45141c | 148 |
| expr_297 | ExprNode | None (ram, 0x451494, 1), (register, 0x105, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x451424 | 149 |
| expr_299 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x451438 | 150 |
| expr_301 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x451438 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x451440 | 152 |
| expr_305 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x451440 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x14, 8) | — | — |
| stmt_308 | StmtNode | call | 0x451444 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x451444 | 155 |
| expr_311 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x190, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x451444 | 156 |
| expr_313 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x190, 4) | — | — |
| stmt_314 | StmtNode | load | 0x451448 | 157 |
| expr_315 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x451448 | 158 |
| expr_317 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x451448 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x451450 | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x451450 | 161 |
| expr_323 | ExprNode | None (ram, 0x451474, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x451458 | 162 |
| expr_325 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x14, 8) | — | — |
| stmt_326 | StmtNode | call | 0x451464 | 163 |
| expr_327 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (regis... | — | — |
| stmt_328 | StmtNode | assignment | 0x451464 | 164 |
| expr_329 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1a2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x451464 | 165 |
| expr_331 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1a2, 4) | — | — |
| stmt_332 | StmtNode | call | 0x45146c | 166 |
| expr_333 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40d0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x45146c | 167 |
| expr_335 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1a5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x45146c | 168 |
| expr_337 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1a5, 4) | — | — |
| stmt_338 | StmtNode | load | 0x451470 | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x451470 | 170 |
| expr_341 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x451470 | 171 |
| expr_343 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x451470 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | store | 0x451474 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x22f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x451474 | 174 |
| expr_349 | ExprNode | (register, 0x40c8, 8) (unique, 0x48200, 8), (register, 0x40c8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x451474 | 175 |
| expr_351 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1aa, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x451474 | 176 |
| expr_353 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x451474 | 177 |
| expr_355 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1aa, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x451474 | 178 |
| expr_357 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x451474 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x451474 | 180 |
| expr_361 | ExprNode | (unique, 0x1000025b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | store | 0x451478 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x451478 | 182 |
| expr_365 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1ac, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x451478 | 183 |
| expr_367 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1ac, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x451478 | 184 |
| expr_369 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x451478 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000263, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x451490 | 186 |
| expr_373 | ExprNode | None (ram, 0x451498, 1) | — | — |
| stmt_374 | StmtNode | load | 0x451494 | 187 |
| expr_375 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x451494 | 188 |
| expr_377 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x451494 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x451498 | 190 |
| expr_381 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x48200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x451498 | 191 |
| expr_383 | ExprNode | (register, 0x40d8, 8) (register, 0x4000, 8), (register, 0x40d8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x451498 | 192 |
| expr_385 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x451498 | 193 |
| expr_387 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x45149c | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_390 | StmtNode | store | 0x4514a0 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (register, 0x40b0, 4) | — | — |
| stmt_392 | StmtNode | store | 0x4514a0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4514a0 | 197 |
| expr_395 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1c2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4514a0 | 198 |
| expr_397 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1c4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4514a0 | 199 |
| expr_399 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1c2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4514a0 | 200 |
| expr_401 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1c4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4514a0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4514a0 | 202 |
| expr_405 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | store | 0x4514a4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4514a4 | 204 |
| expr_409 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1c7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4514a4 | 205 |
| expr_411 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1c7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4514a4 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | store | 0x4514ac | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffc96, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4514ac | 208 |
| expr_417 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1cd, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4514ac | 209 |
| expr_419 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1cd, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4514ac | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xb, 8) | — | — |
| stmt_422 | StmtNode | store | 0x4514b4 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034a, 8), (stack, 0xfffffffffffffc94, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x4514b4 | 212 |
| expr_425 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1d3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4514b4 | 213 |
| expr_427 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1d3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4514b4 | 214 |
| expr_429 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4514b4 | 215 |
| expr_431 | ExprNode | (unique, 0x1000034a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_432 | StmtNode | store | 0x4514bc | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4) | — | — |
| stmt_434 | StmtNode | store | 0x4514bc | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4514bc | 218 |
| expr_437 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1db, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4514bc | 219 |
| expr_439 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1dd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4514bc | 220 |
| expr_441 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1db, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4514bc | 221 |
| expr_443 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1dd, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4514bc | 222 |
| expr_445 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4514bc | 223 |
| expr_447 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | load | 0x4514c0 | 224 |
| expr_449 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4514c0 | 225 |
| expr_451 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4514c0 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c3, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4514c4 | 227 |
| expr_455 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_456 | StmtNode | store | 0x4514c8 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4514c8 | 229 |
| expr_459 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1e9, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4514c8 | 230 |
| expr_461 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1e9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x451270 | (unique, 0x100000c6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000c6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x451274 | (unique, 0x1000033a, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x1000033a, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 2 | 0x451274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x451274 | (unique, 0xc200, 8) = cast((unique, 0x1000033a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033a, 8) | inferred |
| 4 | 0x451284 | if ((register, 0x4008, 1)) goto (ram, 0x451290, 1) |  | (ram, 0x451290, 1), (register, 0x4008, 1) | inferred |
| 5 | 0x451288 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 6 | 0x451288 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x3f, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x3f, 4) | inferred |
| 7 | 0x451288 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x3f, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x3f, 4) | inferred |
| 8 | 0x45128c | branch((ram, 0x45129c, 1)) |  | (ram, 0x45129c, 1) | inferred |
| 9 | 0x451298 | (ram, 0x319540, 8)((unique, 0x10000133, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000133, 8) | inferred |
| 10 | 0x451298 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x26d, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x26d, 4) | inferred |
| 11 | 0x451298 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x26d, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x26d, 4) | inferred |
| 12 | 0x451298 | (unique, 0x10000133, 8) = copy((const, 0x815ab2, 8)) | (unique, 0x10000133, 8) | (const, 0x815ab2, 8) | inferred |
| 13 | 0x45129c | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 14 | 0x45129c | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 15 | 0x4512ac | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000163, 8), (unique, 0x10000173, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000163, 8), (unique, 0x10000173, 8) | inferred |
| 16 | 0x4512ac | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x52, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x52, 4) | inferred |
| 17 | 0x4512ac | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x52, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x52, 4) | inferred |
| 18 | 0x4512ac | (unique, 0x10000163, 8) = copy((const, 0x83aaa3, 8)) | (unique, 0x10000163, 8) | (const, 0x83aaa3, 8) | inferred |
| 19 | 0x4512ac | (unique, 0x10000173, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000173, 8) | (const, 0x83e378, 8) | inferred |
| 20 | 0x4512b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4512b4 | if ((unique, 0x31600, 1)) goto (ram, 0x451500, 1) |  | (ram, 0x451500, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4512c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 23 | 0x4512c0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x5b, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x5b, 4) | inferred |
| 24 | 0x4512c0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x5b, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x5b, 4) | inferred |
| 25 | 0x4512c0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4512c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4512c4 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x4512c4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x5d, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x5d, 4) | inferred |
| 29 | 0x4512c4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x5d, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x5d, 4) | inferred |
| 30 | 0x4512cc | (unique, 0x100002e3, 1) = int_notequal((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 1) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4512cc | if ((unique, 0x100002e3, 1)) goto (ram, 0x4514dc, 1) |  | (ram, 0x4514dc, 1), (unique, 0x100002e3, 1) | inferred |
| 32 | 0x4512cc | (unique, 0x100002e4, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x4512cc | (unique, 0x100002ec, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (unique, 0x100002ec, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 34 | 0x4512cc | (unique, 0x100002f0, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (unique, 0x100002f0, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 35 | 0x4512e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 36 | 0x4512ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x4512ec | if ((unique, 0x31500, 1)) goto (ram, 0x4514cc, 1) |  | (ram, 0x4514cc, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4512f8 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((unique, 0x100002e4, 8), (const, 0x3b, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (unique, 0x100002e4, 8), (const, 0x3b, 4) | inferred |
| 39 | 0x4512f8 | (ram, 0x9be734, 4) = indirect((unique, 0x100002ec, 4), (const, 0x7c, 4)) | (ram, 0x9be734, 4) | (unique, 0x100002ec, 4), (const, 0x7c, 4) | inferred |
| 40 | 0x4512f8 | (ram, 0x9be738, 8) = indirect((unique, 0x100002f0, 8), (const, 0x7c, 4)) | (ram, 0x9be738, 8) | (unique, 0x100002f0, 8), (const, 0x7c, 4) | inferred |
| 41 | 0x4512fc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4512fc | if ((unique, 0x31400, 1)) goto (ram, 0x4514cc, 1) |  | (ram, 0x4514cc, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x451300 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 44 | 0x451304 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 45 | 0x451308 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 46 | 0x451314 | (ram, 0x31cbd0, 8)((unique, 0x100002e4, 8), (unique, 0x10000193, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x100002e4, 8), (unique, 0x10000193, 8... | inferred |
| 47 | 0x451314 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x97, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x97, 4) | inferred |
| 48 | 0x451314 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x97, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x97, 4) | inferred |
| 49 | 0x451314 | (unique, 0x10000193, 8) = copy((const, 0x857c6b, 8)) | (unique, 0x10000193, 8) | (const, 0x857c6b, 8) | inferred |
| 50 | 0x451318 | (register, 0x40a8, 8) = int_zext((ram, 0x9be734, 4)) | (register, 0x40a8, 8) | (ram, 0x9be734, 4) | inferred |
| 51 | 0x45131c | (unique, 0x31500, 1) = int_notequal((ram, 0x9be734, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be734, 4), (const, 0x0, 4) | inferred |
| 52 | 0x45131c | if ((unique, 0x31500, 1)) goto (ram, 0x45134c, 1) |  | (ram, 0x45134c, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x451324 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x451328 | (unique, 0x23700, 8) = ptrsub((ram, 0x9be738, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0x9be738, 8), (const, 0x4, 8) | inferred |
| 55 | 0x45132c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x45132c | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x45132c | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 58 | 0x45132c | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 59 | 0x45132c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 60 | 0x451334 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (register, 0x40d8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x40d8, 8) | inferred |
| 61 | 0x451334 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xb0, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xb0, 4) | inferred |
| 62 | 0x451334 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xb0, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xb0, 4) | inferred |
| 63 | 0x451338 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x451338 | if ((unique, 0x31500, 1)) goto (ram, 0x451354, 1) |  | (ram, 0x451354, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x45133c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 66 | 0x451340 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 67 | 0x451344 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 68 | 0x451348 | if ((register, 0x105, 1)) goto (ram, 0x45132c, 1) |  | (ram, 0x45132c, 1), (register, 0x105, 1) | inferred |
| 69 | 0x45134c | (register, 0x40b0, 4) = copy((const, 0x64, 4)) | (register, 0x40b0, 4) | (const, 0x64, 4) | inferred |
| 70 | 0x45134c | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 71 | 0x45134c | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 72 | 0x451350 | branch((ram, 0x451358, 1)) |  | (ram, 0x451358, 1) | inferred |
| 73 | 0x451354 | (unique, 0x10000342, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x10000342, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 74 | 0x451354 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 75 | 0x451354 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x451354 | (unique, 0xcb00, 8) = cast((unique, 0x10000342, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000342, 8) | inferred |
| 77 | 0x451358 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x49100, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x49100, 4) | inferred |
| 78 | 0x451358 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 79 | 0x451358 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 80 | 0x451358 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 81 | 0x451360 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000013b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000013b, 8) | inferred |
| 82 | 0x451360 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xd7, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xd7, 4) | inferred |
| 83 | 0x451360 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xd7, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xd7, 4) | inferred |
| 84 | 0x451360 | (unique, 0x1000013b, 8) = copy((const, 0x83aa7b, 8)) | (unique, 0x1000013b, 8) | (const, 0x83aa7b, 8) | inferred |
| 85 | 0x451364 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 86 | 0x451364 | if ((unique, 0x31500, 1)) goto (ram, 0x4513c4, 1) |  | (ram, 0x4513c4, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x45136c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 88 | 0x451374 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000143, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000143, 8) | inferred |
| 89 | 0x451374 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xea, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xea, 4) | inferred |
| 90 | 0x451374 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xea, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xea, 4) | inferred |
| 91 | 0x451374 | (unique, 0x10000143, 8) = copy((const, 0x83aa83, 8)) | (unique, 0x10000143, 8) | (const, 0x83aa83, 8) | inferred |
| 92 | 0x451378 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 93 | 0x451378 | if ((unique, 0x31500, 1)) goto (ram, 0x4513cc, 1) |  | (ram, 0x4513cc, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x451380 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 95 | 0x451388 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000014b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000014b, 8) | inferred |
| 96 | 0x451388 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xfd, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xfd, 4) | inferred |
| 97 | 0x451388 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xfd, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xfd, 4) | inferred |
| 98 | 0x451388 | (unique, 0x1000014b, 8) = copy((const, 0x83aa8b, 8)) | (unique, 0x1000014b, 8) | (const, 0x83aa8b, 8) | inferred |
| 99 | 0x45138c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x45138c | if ((unique, 0x31500, 1)) goto (ram, 0x4513d4, 1) |  | (ram, 0x4513d4, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x451394 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 102 | 0x45139c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000153, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000153, 8) | inferred |
| 103 | 0x45139c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x110, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x110, 4) | inferred |
| 104 | 0x45139c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x110, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x110, 4) | inferred |
| 105 | 0x45139c | (unique, 0x10000153, 8) = copy((const, 0x83aa93, 8)) | (unique, 0x10000153, 8) | (const, 0x83aa93, 8) | inferred |
| 106 | 0x4513a0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x4513a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4513dc, 1) |  | (ram, 0x4513dc, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x4513a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 109 | 0x4513b0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000015b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000015b, 8) | inferred |
| 110 | 0x4513b0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x123, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x123, 4) | inferred |
| 111 | 0x4513b0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x123, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x123, 4) | inferred |
| 112 | 0x4513b0 | (unique, 0x1000015b, 8) = copy((const, 0x83aa9b, 8)) | (unique, 0x1000015b, 8) | (const, 0x83aa9b, 8) | inferred |
| 113 | 0x4513b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 114 | 0x4513bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x4513bc | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 116 | 0x4513bc | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 117 | 0x4513c4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x4513c8 | branch((ram, 0x4513e0, 1)) |  | (ram, 0x4513e0, 1) | inferred |
| 119 | 0x4513cc | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 120 | 0x4513d0 | branch((ram, 0x4513e0, 1)) |  | (ram, 0x4513e0, 1) | inferred |
| 121 | 0x4513d4 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 122 | 0x4513d8 | branch((ram, 0x4513e0, 1)) |  | (ram, 0x4513e0, 1) | inferred |
| 123 | 0x4513dc | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 124 | 0x4513e0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 125 | 0x4513e0 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0... | inferred |
| 126 | 0x4513e0 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0... | inferred |
| 127 | 0x4513e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 128 | 0x4513e4 | (register, 0x4000, 4) = (ram, 0x32cc20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32cc20, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x4513e4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x13d, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x13d, 4) | inferred |
| 130 | 0x4513e4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x13d, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x13d, 4) | inferred |
| 131 | 0x4513ec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x4513ec | if ((unique, 0x31500, 1)) goto (ram, 0x4514cc, 1) |  | (ram, 0x4514cc, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x4513f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 134 | 0x451404 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000016b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000016b, 8) | inferred |
| 135 | 0x451404 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x154, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x154, 4) | inferred |
| 136 | 0x451404 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x154, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x154, 4) | inferred |
| 137 | 0x451404 | (unique, 0x1000016b, 8) = copy((const, 0x83b2d8, 8)) | (unique, 0x1000016b, 8) | (const, 0x83b2d8, 8) | inferred |
| 138 | 0x451408 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 139 | 0x451408 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 140 | 0x451408 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 141 | 0x451408 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 142 | 0x451408 | (unique, 0x1000021b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 143 | 0x451408 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 144 | 0x451408 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | inferred |
| 145 | 0x45140c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 146 | 0x451414 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 147 | 0x451418 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 148 | 0x45141c | if ((register, 0x105, 1)) goto (ram, 0x451494, 1) |  | (ram, 0x451494, 1), (register, 0x105, 1) | inferred |
| 149 | 0x451424 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 150 | 0x451438 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 151 | 0x451438 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 152 | 0x451440 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 153 | 0x451440 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x14, 8) | inferred |
| 154 | 0x451444 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x451444 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x190, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x190, 4) | inferred |
| 156 | 0x451444 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x190, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x190, 4) | inferred |
| 157 | 0x451448 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x451448 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 159 | 0x451448 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x8, 8) | inferred |
| 160 | 0x451450 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 161 | 0x451450 | if ((unique, 0x31600, 1)) goto (ram, 0x451474, 1) |  | (ram, 0x451474, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x451458 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x14, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x14, 8) | inferred |
| 163 | 0x451464 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (... | inferred |
| 164 | 0x451464 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1a2, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1a2, 4) | inferred |
| 165 | 0x451464 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1a2, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1a2, 4) | inferred |
| 166 | 0x45146c | (ram, 0x32dd10, 8)((register, 0x40d0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40d0, 8) | inferred |
| 167 | 0x45146c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1a5, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1a5, 4) | inferred |
| 168 | 0x45146c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1a5, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1a5, 4) | inferred |
| 169 | 0x451470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x451470 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 171 | 0x451470 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 172 | 0x451470 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x4, 8) | inferred |
| 173 | 0x451474 | *((unique, 0x1000025b, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x22f00, 4) | exact |
| 174 | 0x451474 | (register, 0x40c8, 8) = phi((unique, 0x48200, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x48200, 8), (register, 0x40c8, 8) | inferred |
| 175 | 0x451474 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1aa, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1aa, 4) | inferred |
| 176 | 0x451474 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 177 | 0x451474 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1aa, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1aa, 4) | inferred |
| 178 | 0x451474 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 179 | 0x451474 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 180 | 0x451474 | (unique, 0x1000025b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x451478 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 182 | 0x451478 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1ac, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1ac, 4) | inferred |
| 183 | 0x451478 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1ac, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1ac, 4) | inferred |
| 184 | 0x451478 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 185 | 0x451478 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 186 | 0x451490 | branch((ram, 0x451498, 1)) |  | (ram, 0x451498, 1) | inferred |
| 187 | 0x451494 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x451494 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 189 | 0x451494 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 190 | 0x451498 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x48200, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x48200, 8) | inferred |
| 191 | 0x451498 | (register, 0x40d8, 8) = phi((register, 0x4000, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x4000, 8), (register, 0x40d8, 8) | inferred |
| 192 | 0x451498 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 193 | 0x451498 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 194 | 0x45149c | (register, 0x4040, 8) = ptradd((register, 0x40d8, 8), (register, 0x40c8, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (register, 0x40d8, 8), (register, 0x40c8, 8), (const, 0x14, 8) | inferred |
| 195 | 0x4514a0 | *((unique, 0x1000028b, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (register, 0x40b0, 4) | exact |
| 196 | 0x4514a0 | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 197 | 0x4514a0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1c2, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1c2, 4) | inferred |
| 198 | 0x4514a0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1c4, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1c4, 4) | inferred |
| 199 | 0x4514a0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1c2, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1c2, 4) | inferred |
| 200 | 0x4514a0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1c4, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1c4, 4) | inferred |
| 201 | 0x4514a0 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4514a0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 203 | 0x4514a4 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 204 | 0x4514a4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1c7, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1c7, 4) | inferred |
| 205 | 0x4514a4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1c7, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1c7, 4) | inferred |
| 206 | 0x4514a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 207 | 0x4514ac | *((unique, 0xbc00, 8)) = (stack, 0xfffffffffffffc96, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffc96, 1) | exact |
| 208 | 0x4514ac | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1cd, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1cd, 4) | inferred |
| 209 | 0x4514ac | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1cd, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1cd, 4) | inferred |
| 210 | 0x4514ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xb, 8) | inferred |
| 211 | 0x4514b4 | *((unique, 0x1000034a, 8)) = (stack, 0xfffffffffffffc94, 2) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (stack, 0xfffffffffffff... | exact |
| 212 | 0x4514b4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1d3, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1d3, 4) | inferred |
| 213 | 0x4514b4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1d3, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1d3, 4) | inferred |
| 214 | 0x4514b4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 215 | 0x4514b4 | (unique, 0x1000034a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000034a, 8) | (unique, 0xcb00, 8) | inferred |
| 216 | 0x4514bc | *((unique, 0xef00, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4) | exact |
| 217 | 0x4514bc | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 218 | 0x4514bc | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1db, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1db, 4) | inferred |
| 219 | 0x4514bc | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1dd, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1dd, 4) | inferred |
| 220 | 0x4514bc | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1db, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1db, 4) | inferred |
| 221 | 0x4514bc | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1dd, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1dd, 4) | inferred |
| 222 | 0x4514bc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 223 | 0x4514bc | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 224 | 0x4514c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x4514c0 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 226 | 0x4514c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8), (const, 0x4, 8) | inferred |
| 227 | 0x4514c4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 228 | 0x4514c8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 229 | 0x4514c8 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1e9, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1e9, 4) | inferred |
| 230 | 0x4514c8 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1e9, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1e9, 4) | inferred |
| 231 | 0x4514c8 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 232 | 0x4514c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d3, 8), (const, 0x4, 8) | inferred |
| 233 | 0x4514cc | (ram, 0x9be734, 4) = phi((unique, 0x100002ec, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (unique, 0x100002ec, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (r... | inferred |
| 234 | 0x4514cc | (ram, 0x9be738, 8) = phi((unique, 0x100002f0, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (unique, 0x100002f0, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (r... | inferred |
| 235 | 0x4514d0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 236 | 0x4514d0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1ec, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1ec, 4) | inferred |
| 237 | 0x4514d0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1ec, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1ec, 4) | inferred |
| 238 | 0x4514e4 | (ram, 0x319540, 8)((unique, 0x1000017b, 8)) |  | (ram, 0x319540, 8), (unique, 0x1000017b, 8) | inferred |
| 239 | 0x4514e4 | (ram, 0x9be734, 4) = indirect((unique, 0x100002ec, 4), (const, 0x1f9, 4)) | (ram, 0x9be734, 4) | (unique, 0x100002ec, 4), (const, 0x1f9, 4) | inferred |
| 240 | 0x4514e4 | (ram, 0x9be738, 8) = indirect((unique, 0x100002f0, 8), (const, 0x1f9, 4)) | (ram, 0x9be738, 8) | (unique, 0x100002f0, 8), (const, 0x1f9, 4) | inferred |
| 241 | 0x4514e4 | (unique, 0x1000017b, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000017b, 8) | (const, 0x856ffd, 8) | inferred |
| 242 | 0x4514ec | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 243 | 0x4514ec | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1fc, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1fc, 4) | inferred |
| 244 | 0x4514ec | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1fc, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1fc, 4) | inferred |
| 245 | 0x4514f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 246 | 0x4514fc | branch((ram, 0x451510, 1)) |  | (ram, 0x451510, 1) | inferred |
| 247 | 0x451508 | (ram, 0x319540, 8)((unique, 0x10000183, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000183, 8) | inferred |
| 248 | 0x451508 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x261, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x261, 4) | inferred |
| 249 | 0x451508 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x261, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x261, 4) | inferred |
| 250 | 0x451508 | (unique, 0x10000183, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000183, 8) | (const, 0x856ffd, 8) | inferred |
| 251 | 0x45150c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 252 | 0x451510 | (unique, 0x10000352, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x10000352, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 253 | 0x451510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x451510 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 255 | 0x451510 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 256 | 0x451510 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 257 | 0x451510 | (unique, 0xc200, 8) = cast((unique, 0x10000352, 8)) | (unique, 0xc200, 8) | (unique, 0x10000352, 8) | inferred |
| 258 | 0x451518 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 259 | 0x45151c | if ((register, 0x108, 1)) goto (ram, 0x451540, 1) |  | (ram, 0x451540, 1), (register, 0x108, 1) | inferred |
| 260 | 0x45153c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 261 | 0x45153c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 262 | 0x45153c | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 263 | 0x45153c | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 264 | 0x451540 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 265 | 0x451540 | return  |  | (const, 0x1, 4) | inferred |
| 266 | 0x451540 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x246, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x246, 4) | inferred |
| 267 | 0x451540 | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 268 | 0x451540 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x246, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x246, 4) | inferred |
| 269 | 0x451540 | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -904 | local_388 | undefined8 | local | 0 | 0 | 0 |
| -892 | local_37c | undefined4 | local | 0 | 0 | 0 |
| -888 | local_378 | undefined8 | local | 0 | 0 | 0 |
| -876 | local_36c | undefined2 | local | 0 | 0 | 0 |
| -874 | local_36a | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x451250\n0x451284"]
    BB1["Block 1\n0x451290\n0x451298"]
    BB2["Block 2\n0x451288\n0x45128c"]
    BB3["Block 3\n0x45129c\n0x4512b4"]
    BB4["Block 4\n0x451500\n0x45150c"]
    BB5["Block 5\n0x4512b8\n0x4512cc"]
    BB6["Block 6\n0x4512cc\n0x4512cc"]
    BB7["Block 7\n0x4512e8\n0x4512ec"]
    BB8["Block 8\n0x4512f0\n0x4512fc"]
    BB9["Block 9\n0x451300\n0x45131c"]
    BB10["Block 10\n0x451320\n0x451328"]
    BB11["Block 11\n0x45132c\n0x451338"]
    BB12["Block 12\n0x451354\n0x451354"]
    BB13["Block 13\n0x45133c\n0x451348"]
    BB14["Block 14\n0x45134c\n0x451350"]
    BB15["Block 15\n0x451358\n0x451364"]
    BB16["Block 16\n0x4513c4\n0x4513c8"]
    BB17["Block 17\n0x451368\n0x451378"]
    BB18["Block 18\n0x4513cc\n0x4513d0"]
    BB19["Block 19\n0x45137c\n0x45138c"]
    BB20["Block 20\n0x4513d4\n0x4513d8"]
    BB21["Block 21\n0x451390\n0x4513a0"]
    BB22["Block 22\n0x4513dc\n0x4513dc"]
    BB23["Block 23\n0x4513a4\n0x4513bc"]
    BB24["Block 24\n0x4513bc\n0x4513bc"]
    BB25["Block 25\n0x4513e0\n0x4513ec"]
    BB26["Block 26\n0x4513f0\n0x45141c"]
    BB27["Block 27\n0x451494\n0x451494"]
    BB28["Block 28\n0x451420\n0x451450"]
    BB29["Block 29\n0x451454\n0x451470"]
    BB30["Block 30\n0x451474\n0x451490"]
    BB31["Block 31\n0x451498\n0x4514c8"]
    BB32["Block 32\n0x4514cc\n0x4514d8"]
    BB33["Block 33\n0x4514dc\n0x4514fc"]
    BB34["Block 34\n0x451510\n0x45151c"]
    BB35["Block 35\n0x451540\n0x451540"]
    BB36["Block 36\n0x451520\n0x45153c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB34
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB33
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB32
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB6
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x451250 | 0x451284 | 0 | 2 |
| 1 | 0x451290 | 0x451298 | 1 | 1 |
| 2 | 0x451288 | 0x45128c | 1 | 1 |
| 3 | 0x45129c | 0x4512b4 | 2 | 2 |
| 4 | 0x451500 | 0x45150c | 1 | 1 |
| 5 | 0x4512b8 | 0x4512cc | 1 | 1 |
| 6 | 0x4512cc | 0x4512cc | 2 | 2 |
| 7 | 0x4512e8 | 0x4512ec | 1 | 2 |
| 8 | 0x4512f0 | 0x4512fc | 1 | 2 |
| 9 | 0x451300 | 0x45131c | 1 | 2 |
| 10 | 0x451320 | 0x451328 | 1 | 1 |
| 11 | 0x45132c | 0x451338 | 2 | 2 |
| 12 | 0x451354 | 0x451354 | 1 | 1 |
| 13 | 0x45133c | 0x451348 | 1 | 2 |
| 14 | 0x45134c | 0x451350 | 2 | 1 |
| 15 | 0x451358 | 0x451364 | 2 | 2 |
| 16 | 0x4513c4 | 0x4513c8 | 1 | 1 |
| 17 | 0x451368 | 0x451378 | 1 | 2 |
| 18 | 0x4513cc | 0x4513d0 | 1 | 1 |
| 19 | 0x45137c | 0x45138c | 1 | 2 |
| 20 | 0x4513d4 | 0x4513d8 | 1 | 1 |
| 21 | 0x451390 | 0x4513a0 | 1 | 2 |
| 22 | 0x4513dc | 0x4513dc | 1 | 1 |
| 23 | 0x4513a4 | 0x4513bc | 1 | 2 |
| 24 | 0x4513bc | 0x4513bc | 1 | 1 |
| 25 | 0x4513e0 | 0x4513ec | 6 | 2 |
| 26 | 0x4513f0 | 0x45141c | 1 | 2 |
| 27 | 0x451494 | 0x451494 | 1 | 1 |
| 28 | 0x451420 | 0x451450 | 1 | 2 |
| 29 | 0x451454 | 0x451470 | 1 | 1 |
| 30 | 0x451474 | 0x451490 | 2 | 1 |
| 31 | 0x451498 | 0x4514c8 | 2 | 1 |
| 32 | 0x4514cc | 0x4514d8 | 4 | 1 |
| 33 | 0x4514dc | 0x4514fc | 1 | 1 |
| 34 | 0x451510 | 0x45151c | 2 | 2 |
| 35 | 0x451540 | 0x451540 | 1 | 0 |
| 36 | 0x451520 | 0x45153c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x451250\n0x451287"]
    BB1["Block 1\n0x451288\n0x45128f"]
    BB2["Block 2\n0x451290\n0x45129b"]
    BB3["Block 3\n0x45129c\n0x4512b7"]
    BB4["Block 4\n0x4512b8\n0x4512cf"]
    BB5["Block 5\n0x4512d0\n0x4512e7"]
    BB6["Block 6\n0x4512e8\n0x4512ef"]
    BB7["Block 7\n0x4512f0\n0x4512ff"]
    BB8["Block 8\n0x451300\n0x451313"]
    BB9["Block 9\n0x451314\n0x45131f"]
    BB10["Block 10\n0x451320\n0x45132b"]
    BB11["Block 11\n0x45132c\n0x45133b"]
    BB12["Block 12\n0x45133c\n0x45134b"]
    BB13["Block 13\n0x45134c\n0x451353"]
    BB14["Block 14\n0x451354\n0x451357"]
    BB15["Block 15\n0x451358\n0x451367"]
    BB16["Block 16\n0x451368\n0x45137b"]
    BB17["Block 17\n0x45137c\n0x45138f"]
    BB18["Block 18\n0x451390\n0x4513a3"]
    BB19["Block 19\n0x4513a4\n0x4513c3"]
    BB20["Block 20\n0x4513c4\n0x4513cb"]
    BB21["Block 21\n0x4513cc\n0x4513d3"]
    BB22["Block 22\n0x4513d4\n0x4513db"]
    BB23["Block 23\n0x4513dc\n0x4513df"]
    BB24["Block 24\n0x4513e0\n0x4513ef"]
    BB25["Block 25\n0x4513f0\n0x45141f"]
    BB26["Block 26\n0x451420\n0x451453"]
    BB27["Block 27\n0x451454\n0x451473"]
    BB28["Block 28\n0x451474\n0x451493"]
    BB29["Block 29\n0x451494\n0x451497"]
    BB30["Block 30\n0x451498\n0x4514cb"]
    BB31["Block 31\n0x4514cc\n0x4514db"]
    BB32["Block 32\n0x4514dc\n0x4514ff"]
    BB33["Block 33\n0x451500\n0x45150f"]
    BB34["Block 34\n0x451510\n0x45151f"]
    BB35["Block 35\n0x451520\n0x45153f"]
    BB36["Block 36\n0x451540\n0x451543"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB33
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB31
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB31
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB6
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x451250 | 0x451287 | 14 |
| 1 | 0x451288 | 0x45128f | 2 |
| 2 | 0x451290 | 0x45129b | 3 |
| 3 | 0x45129c | 0x4512b7 | 7 |
| 4 | 0x4512b8 | 0x4512cf | 6 |
| 5 | 0x4512d0 | 0x4512e7 | 6 |
| 6 | 0x4512e8 | 0x4512ef | 2 |
| 7 | 0x4512f0 | 0x4512ff | 4 |
| 8 | 0x451300 | 0x451313 | 5 |
| 9 | 0x451314 | 0x45131f | 3 |
| 10 | 0x451320 | 0x45132b | 3 |
| 11 | 0x45132c | 0x45133b | 4 |
| 12 | 0x45133c | 0x45134b | 4 |
| 13 | 0x45134c | 0x451353 | 2 |
| 14 | 0x451354 | 0x451357 | 1 |
| 15 | 0x451358 | 0x451367 | 4 |
| 16 | 0x451368 | 0x45137b | 5 |
| 17 | 0x45137c | 0x45138f | 5 |
| 18 | 0x451390 | 0x4513a3 | 5 |
| 19 | 0x4513a4 | 0x4513c3 | 8 |
| 20 | 0x4513c4 | 0x4513cb | 2 |
| 21 | 0x4513cc | 0x4513d3 | 2 |
| 22 | 0x4513d4 | 0x4513db | 2 |
| 23 | 0x4513dc | 0x4513df | 1 |
| 24 | 0x4513e0 | 0x4513ef | 4 |
| 25 | 0x4513f0 | 0x45141f | 12 |
| 26 | 0x451420 | 0x451453 | 13 |
| 27 | 0x451454 | 0x451473 | 8 |
| 28 | 0x451474 | 0x451493 | 8 |
| 29 | 0x451494 | 0x451497 | 1 |
| 30 | 0x451498 | 0x4514cb | 13 |
| 31 | 0x4514cc | 0x4514db | 4 |
| 32 | 0x4514dc | 0x4514ff | 9 |
| 33 | 0x451500 | 0x45150f | 4 |
| 34 | 0x451510 | 0x45151f | 4 |
| 35 | 0x451520 | 0x45153f | 8 |
| 36 | 0x451540 | 0x451543 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 9 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 15 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 26 | 31 |
| 7 | 32 |
| 6 | 33 |
| 3 | 34 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | bUserStorage | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x32cc20, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000034a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadMappingsFromDisk["LoadMappingsFromDisk"]
    LoadMappingsFromDisk_caller["LoadMappingsFromDisk"]
    LoadMappingsFromDisk_caller --> LoadMappingsFromDisk
    None_callee[""]
    LoadMappingsFromDisk -->|"call"| None_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    LoadMappingsFromDisk -->|"call"| SetDirMyDocuments_callee
    SetDir_callee["SetDir"]
    LoadMappingsFromDisk -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadMappingsFromDisk -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadMappingsFromDisk -->|"call"| LoadLine_callee
    strchr_callee["strchr"]
    LoadMappingsFromDisk -->|"call"| strchr_callee
    sscanf_callee["sscanf"]
    LoadMappingsFromDisk -->|"call"| sscanf_callee
    strcasecmp_callee["strcasecmp"]
    LoadMappingsFromDisk -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadMappingsFromDisk -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadMappingsFromDisk -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadMappingsFromDisk -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadMappingsFromDisk -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadMappingsFromDisk -->|"call"| strcasecmp_callee
    GetMappingByName_callee["GetMappingByName"]
    LoadMappingsFromDisk -->|"call"| GetMappingByName_callee
    strcasecmp_callee["strcasecmp"]
    LoadMappingsFromDisk -->|"call"| strcasecmp_callee
    malloc_callee["malloc"]
    LoadMappingsFromDisk -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    LoadMappingsFromDisk -->|"call"| memcpy_callee
    free_callee["free"]
    LoadMappingsFromDisk -->|"call"| free_callee
    LoadLine_callee["LoadLine"]
    LoadMappingsFromDisk -->|"call"| LoadLine_callee
    SetDir_callee["SetDir"]
    LoadMappingsFromDisk -->|"call"| SetDir_callee
    CloseFile_callee["CloseFile"]
    LoadMappingsFromDisk -->|"call"| CloseFile_callee
    SetDir_callee["SetDir"]
    LoadMappingsFromDisk -->|"call"| SetDir_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadMappingsFromDisk -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x324380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x451270` | No | No |  |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x451288` | No | Yes | SetDirMyDocuments |
| `SetDir` | `CFileMgr` | `0x319540` | `0x451298` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x4512ac` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x4512c4` | No | Yes | LoadLine |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x4512f8` | No | Yes | strchr |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x451314` | No | Yes | sscanf |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x451334` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x451360` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x451374` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x451388` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x45139c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4513b0` | No | Yes | strcasecmp |
| `GetMappingByName` | `CHID` | `0x32cc20` | `0x4513e4` | No | Yes | GetMappingByName |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x451404` | No | Yes | strcasecmp |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x451444` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x451464` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45146c` | No | Yes | free |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x4514d0` | No | Yes | LoadLine |
| `SetDir` | `CFileMgr` | `0x319540` | `0x4514e4` | No | Yes | SetDir |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x4514ec` | No | Yes | CloseFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x451508` | No | Yes | SetDir |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x451540` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943270` | — | — | DATA | No | Yes |
| `0x32438c` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | COMPUTED_CALL | Yes | Yes |
| `0x86e628` | — | — | INDIRECTION | No | Yes |
| `0x8a6b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | WRITE | Yes | Yes |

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
