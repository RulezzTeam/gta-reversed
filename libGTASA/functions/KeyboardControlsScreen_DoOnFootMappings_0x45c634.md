_Part 1 of 2_ | [Next part](KeyboardControlsScreen_DoOnFootMappings_0x45c634_2.md)

---

# Function: `DoOnFootMappings`

> **Qualified Name:** `KeyboardControlsScreen::DoOnFootMappings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45c634` |
| **Signature** | `void DoOnFootMappings(KeyboardControlsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1442 |
| **Body Range** | `0x45c634` .. `0x45dcbb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2391
DWARF DIE: 2d5689
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoOnFootMappings(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45c634
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void DoOnFootMappings(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: OSArray @ 0x326d60 | OSArray<int>
 * CALLEE: WhitelistAdd @ 0x32e180 | KeyboardControlsScreen
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: MappingStruct * | MappingStruct
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: undefined8[32] | undefined8[32
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: int * | int
 * TYPE: long | long
 * TYPE: /DWARF/LIBArray.h/OSArray<int>
pack()
Structure OSArray<int> {
   0   uint   4   numAlloced   ""
    | /DWARF/LIBArray.h/OSArray<int>
pack()
Structure OSArray<int> {
   0   uint   4   numAlloced   ""
   4   uint   4   numEntries   ""
   8   int *   8   dataPtr   ""
}
Length: 16 Alignment: 8
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* MobileMenu.cpp:2391
   DWARF DIE: 2d5689
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoOnFootMappings(KeyboardControlsScreen * this) */

void __thiscall KeyboardControlsScreen::DoOnFootMappings(KeyboardControlsScreen *this)

{
  uint uVar1;
  long lVar2;
  int *__ptr;
  MenuSelection *toAdd;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  MappingStruct *pMVar6;
  MappingStruct *pMVar7;
  undefined8[32] local_280 [32];
  ulonglong local_180;
  uint local_80;
  byte local_7c;
  OSArray<int> local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline void Clear(OSArray<MappingStruct> * this)
                       Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???] */
  if ((this->m_MappingStructs).numEntries != 0) {
    uVar3 = 0;
    do {
      pMVar6 = (this->m_MappingStructs).dataPtr;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
      __ptr = pMVar6[uVar3].m_Whitelist.dataPtr;
      pMVar6[uVar3].m_Whitelist.numEntries = 0;
      if (__ptr != (int *)0x0) {
        free(__ptr);
        pMVar6[uVar3].m_Whitelist.dataPtr = (int *)0x0;
      }
      pMVar6[uVar3].m_Whitelist.numAlloced = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (this->m_MappingStructs).numEntries);
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  (this->m_MappingStructs).numEntries = 0;
  (this->super_SelectScreen).items.numEntries = 0;
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x504d4b5f424f4d;
  local_180 = 0x3735585f424f4d;
  local_80 = 0x1f;
  local_7c = 1;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced == 0) {
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc(0x860);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    uVar4 = 0;
    if (pMVar7 != (MappingStruct *)0x0) {
      free(pMVar7);
      uVar4 = (ulong)(this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = 4;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
    uVar4 = 0;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar4,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar4].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x4c4d4b5f424f4d;
  local_180 = 0x3535585f424f4d;
  local_80 = 0x1e;
  local_7c = 1;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x424d4b5f424f4d;
  local_180 = 0x3835585f424f4d;
  local_80 = 0x1f;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x524d4b5f424f4d;
  local_180 = 0x3635585f424f4d;
  local_80 = 0x1e;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x54414b5f424f4d;
  local_180 = 0x3030585f424f4d;
  local_80 = 1;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x43454b5f424f4d;
  local_180 = 0x3130585f424f4d;
  local_80 = 5;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x50534b5f424f4d;
  local_180 = 0x3230585f424f4d;
  local_80 = 2;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x554a4b5f424f4d;
  local_180 = 0x3330585f424f4d;
  local_80 = 3;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x57504b5f424f4d;
  local_180 = 0x3430585f424f4d;
  local_80 = 0x10;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x574e4b5f424f4d;
  local_180 = 0x3530585f424f4d;
  local_80 = 0xf;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x52434b5f424f4d;
  local_180 = 0x3630585f424f4d;
  local_80 = 4;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x43434b5f424f4d;
  local_180 = 0x3730585f424f4d;
  local_80 = 9;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x46434b5f424f4d;
  local_180 = 0x3830585f424f4d;
  local_80 = 10;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x54534b5f424f4d;
  local_180 = 0x3930585f424f4d;
  local_80 = 0xe;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x424c4b5f424f4d;
  local_180 = 0x3031585f424f4d;
  local_80 = 0x12;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x41544b5f424f4d;
  local_180 = 0x3131585f424f4d;
  local_80 = 0x24;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x495a4b5f424f4d;
  local_180 = 0x3231585f424f4d;
  local_80 = 0x22;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x4f5a4b5f424f4d;
  local_180 = 0x3331585f424f4d;
  local_80 = 0x23;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x48504b5f424f4d;
  local_180 = 0x3431585f424f4d;
  local_80 = 0x34;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x534d4b5f424f4d;
  local_180 = 0x3531585f424f4d;
  local_80 = 0x16;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x52474b5f424f4d;
  local_180 = 0x3931585f424f4d;
  local_80 = 0x2a;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  uVar3 = (this->m_MappingStructs).numEntries + 1;
  (this->m_MappingStructs).numEntries = uVar3;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    uVar3 = (this->m_MappingStructs).numEntries;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, char * pszTag, char *
                       pszHelpTag, HIDMapping Mapping, bool bNegate) */
                    /* Begin: inline void OSArray(OSArray<int> * this) */
  local_78.dataPtr = (int *)0x0;
  local_78.numAlloced = 0;
  local_78.numEntries = 0;
  local_280[0] = 0x49474b5f424f4d;
  local_180 = 0x3032585f424f4d;
  local_80 = 0x2b;
  local_7c = 0;
                    /* Begin: inline uint Add(OSArray<MappingStruct> * this, MappingStruct * Item)
                       Begin: inline void CheckSize(OSArray<MappingStruct> * this, uint neededSize)
                        */
  if ((this->m_MappingStructs).numAlloced < uVar3 + 1) {
    uVar1 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingStruct> * this, uint newSize)
                       Unresolved local var: MappingStruct * newPtr@[???] */
    pMVar6 = malloc((ulong)uVar1 * 0x218);
    pMVar7 = (this->m_MappingStructs).dataPtr;
    if (pMVar7 != (MappingStruct *)0x0) {
      memcpy(pMVar6,pMVar7,(ulong)uVar3 * 0x218);
      free(pMVar7);
      uVar3 = (this->m_MappingStructs).numEntries;
    }
    (this->m_MappingStructs).numAlloced = uVar1;
    (this->m_MappingStructs).dataPtr = pMVar6;
  }
  else {
    pMVar6 = (this->m_MappingStructs).dataPtr;
  }
                    /* Begin: inline void MappingStruct(MappingStruct * this, MappingStruct * ) */
  memcpy(pMVar6 + uVar3,local_280,0x205);
  OSArray<int>::OSArray(&pMVar6[uVar3].m_Whitelist,&local_78);
  (this->m_MappingStructs).numEntries = (this->m_MappingStructs).numEntries + 1;
                    /* Begin: inline void ~MappingStruct(MappingStruct * this)
                       Begin: inline void ~OSArray(OSArray<int> * this)
                       Begin: inline void Dealloc(OSArray<int> * this) */
  local_78._0_8_ = local_78._0_8_ & 0xffffffff;
  if (local_78.dataPtr != (int *)0x0) {
    free(local_78.dataPtr);
    local_78.dataPtr = (int *)0x0;
  }
  WhitelistAdd(this,HID_MAPPING_CAMERA_CLOSER,HID_MAPPING_WEAPON_ZOOM_IN);
  WhitelistAdd(this,HID_MAPPING_CAMERA_FARTHER,HID_MAPPING_WEAPON_ZOOM_OUT);
  WhitelistAdd(this,HID_MAPPING_PHONE,HID_MAPPING_GANG_RECRUIT);
  WhitelistAdd(this,HID_MAPPING_MISSION_START_AND_CANCEL,HID_MAPPING_GANG_IGNORE);
                    /* Begin: lexical_block_68
                       Unresolved local var: int ndx@[???] */
  if ((this->m_MappingStructs).numEntries != 0) {
    lVar5 = 0;
    uVar4 = 0;
    do {
      toAdd = operator_new(0x20);
      pMVar6 = (this->m_MappingStructs).dataPtr;
                    /* Begin: inline void KeyboardMappingSelection(KeyboardMappingSelection * this,
                       char * tag, _func_void_SelectScreen_ptr_int32 * selectFunction, int withData)
                        */
      toAdd->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925ee0;
      toAdd->tag = pMVar6->m_szTag + lVar5;
      toAdd[1]._vptr_MenuSelection = (_func_int **)OnSelectKey;
      *(undefined4 *)&toAdd[1].tag = 0;
      SelectScreen::AddItem(&this->super_SelectScreen,toAdd);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x218;
    } while (uVar4 < (this->m_MappingStructs).numEntries);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x45c650` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x45c654` | **CALLOTHER** | `(unique, 0x100004e3, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x45c658` | **INT_ADD** | `(unique, 0x1000206b, 8)` | `(unique, 0x100004e3, 8), (const, 0x28, 8)` | Integer addition |
| 24 | `0x45c658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x45c658` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000206b, 8)` | Type cast without changing bit representation |
| 26 | `0x45c664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x45c664` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x45c664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x45c668` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x45c668` | **CBRANCH** | `` | `(ram, 0x45c6b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x45c66c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x45c674` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x45c674` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x45c674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x45c674` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x45c674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x45c678` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x45c67c` | **INT_ZEXT** | `(unique, 0x10000bbb, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x45c67c` | **INT_ZEXT** | `(unique, 0x10000bc3, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x45c67c` | **INT_ZEXT** | `(unique, 0x10000bcb, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x45c680` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x45c680` | **PTRADD** | `(unique, 0x10000bd3, 8)` | `(register, 0x40a8, 8), (unique, 0x10000bbb, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x45c680` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000bd3, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x45c680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bdb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x45c684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x45c684` | **PTRADD** | `(unique, 0x10000beb, 8)` | `(register, 0x40a8, 8), (unique, 0x10000bc3, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x45c684` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(unique, 0x10000beb, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x45c684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x45c688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x45c688` | **CBRANCH** | `` | `(ram, 0x45c69c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x45c68c` | **PTRADD** | `(unique, 0x10000c03, 8)` | `(register, 0x40a8, 8), (unique, 0x10000bcb, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x45c68c` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(unique, 0x10000c03, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x45c68c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x45c690` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x45c690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x45c694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x45c69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x45c6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c33, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x45c6a0` | **PTRADD** | `(unique, 0x10000c23, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x45c6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c23, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x45c6a0` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x45c6a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x45c6a4` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x45c6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x45c6a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x45c6ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 67 | `0x45c6b0` | **CBRANCH** | `` | `(ram, 0x45c674, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 68 | `0x45c6b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x45c6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x45c6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x45c6e8` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x45c6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c53, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x45c6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x45c6ec` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x45c6ec` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(unique, 0x10000c63, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x45c6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b73, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x45c6f0` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x45c6f0` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 79 | `0x45c6f0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x45c6f0` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x45c6f4` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x504d4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 82 | `0x45c6f8` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3735585f424f4d, 8)` | Direct copy/assignment of a value |
| 83 | `0x45c6fc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 84 | `0x45c700` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x45c704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c7b, 8)` | Load value from memory address |
| 86 | `0x45c704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x45c704` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x45c708` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x45c708` | **CBRANCH** | `` | `(ram, 0x45c718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x45c70c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x45c70c` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x45c70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x45c710` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x45c714` | **BRANCH** | `` | `(ram, 0x45c744, 1)` | Unconditional jump to target address |
| 95 | `0x45c71c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x860, 8)` | Direct function call |
| 96 | `0x45c71c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x45c71c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x45c71c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x45c71c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x45c71c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x45c71c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x45c71c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x45c720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x45c720` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x45c720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c93, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x45c728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x45c728` | **CBRANCH** | `` | `(ram, 0x45c738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x45c728` | **COPY** | `(unique, 0x10000aa3, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x45c730` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 110 | `0x45c730` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x45c730` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x45c730` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x45c730` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x45c730` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x45c730` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x45c730` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x45c734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x45c734` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x45c734` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x45c734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x45c738` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000aa3, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x45c738` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x45c738` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x45c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x45c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x45c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x45c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x45c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x45c73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cbb, 8), (const, 0x4, 4)` | Store value to memory address |
| 130 | `0x45c73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x45c73c` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x45c740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 133 | `0x45c740` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x45c740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x45c744` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x45c744` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x45c744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x45c744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x45c744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x45c744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x45c744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x45c744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x45c744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x45c748` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x45c75c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 146 | `0x45c75c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x45c75c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x45c75c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x45c75c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x45c75c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x45c75c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x45c75c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x45c760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x45c768` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 155 | `0x45c768` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x45c768` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x45c768` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x45c768` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x45c768` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x45c768` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x45c768` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x45c76c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x45c76c` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x45c76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x45c770` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x45c774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 167 | `0x45c774` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x45c774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x45c77c` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 170 | `0x45c780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x45c780` | **CBRANCH** | `` | `(ram, 0x45c790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x45c784` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 173 | `0x45c784` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x45c784` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x45c784` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x45c784` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45c784` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x45c784` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x45c784` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x45c78c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x45c78c` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x45c78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x45c790` | **MULTIEQUAL** | `(unique, 0x100005d3, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x45c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x45c7a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x45c7c0` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 187 | `0x45c7c0` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 188 | `0x45c7c0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x45c7c0` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 190 | `0x45c7c4` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x4c4d4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 191 | `0x45c7c8` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3535585f424f4d, 8)` | Direct copy/assignment of a value |
| 192 | `0x45c7cc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 193 | `0x45c7d0` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 194 | `0x45c7d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d23, 8)` | Load value from memory address |
| 195 | `0x45c7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x45c7d4` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x45c7d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100005d3, 4), (const, 0x1, 4)` | Integer addition |
| 198 | `0x45c7dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 199 | `0x45c7e0` | **CBRANCH** | `` | `(ram, 0x45c83c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 200 | `0x45c7e8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 201 | `0x45c7f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 202 | `0x45c7f8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 203 | `0x45c800` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x45c800` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 205 | `0x45c804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x45c804` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x45c804` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x45c804` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x45c804` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x45c804` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x45c804` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x45c804` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x45c808` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x45c808` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x45c808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x45c810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x45c810` | **CBRANCH** | `` | `(ram, 0x45c830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x45c814` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100005d3, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x45c814` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 220 | `0x45c820` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 221 | `0x45c820` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x45c820` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x45c820` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x45c820` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x45c820` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x45c820` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x45c820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x45c828` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 229 | `0x45c828` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x45c828` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x45c828` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x45c828` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x45c828` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x45c828` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x45c828` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x45c82c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x45c82c` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x45c82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x45c830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d53, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 240 | `0x45c830` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100005d3, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x45c830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x45c830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x45c830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x45c830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x45c830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x45c830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x45c830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x45c830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x45c830` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x45c834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 251 | `0x45c834` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x45c834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x45c838` | **BRANCH** | `` | `(ram, 0x45c840, 1)` | Unconditional jump to target address |
| 254 | `0x45c83c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x45c83c` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x45c83c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x45c840` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x45c840` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100005d3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x45c840` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x45c840` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x45c840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x45c840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x45c840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x45c840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x45c840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x45c844` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 267 | `0x45c844` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x45c858` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 269 | `0x45c858` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x45c858` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x45c858` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x45c858` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x45c858` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x45c858` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x45c858` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x45c85c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x45c864` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 278 | `0x45c864` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x45c864` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x45c864` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x45c864` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x45c864` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x45c864` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x45c864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x45c868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x45c868` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x45c868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x45c86c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 289 | `0x45c870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 290 | `0x45c870` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x45c870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d9b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x45c878` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 293 | `0x45c87c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x45c87c` | **CBRANCH** | `` | `(ram, 0x45c88c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 295 | `0x45c880` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 296 | `0x45c880` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x45c880` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x45c880` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x45c880` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x45c880` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x45c880` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x45c880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x45c888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x45c888` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x45c888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x45c88c` | **MULTIEQUAL** | `(unique, 0x1000060b, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x45c88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x45c8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x45c8b8` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 310 | `0x45c8b8` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 311 | `0x45c8b8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x45c8b8` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x45c8bc` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x424d4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 314 | `0x45c8c0` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3835585f424f4d, 8)` | Direct copy/assignment of a value |
| 315 | `0x45c8c4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 316 | `0x45c8c8` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 317 | `0x45c8cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dcb, 8)` | Load value from memory address |
| 318 | `0x45c8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x45c8cc` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x45c8d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000060b, 4), (const, 0x1, 4)` | Integer addition |
| 321 | `0x45c8d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 322 | `0x45c8d8` | **CBRANCH** | `` | `(ram, 0x45c934, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 323 | `0x45c8e0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 324 | `0x45c8f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 325 | `0x45c8f0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 326 | `0x45c8f8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x45c8f8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 328 | `0x45c8fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 329 | `0x45c8fc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x45c8fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x45c8fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x45c8fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x45c8fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x45c8fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x45c8fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x45c900` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x45c900` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x45c900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x45c908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 340 | `0x45c908` | **CBRANCH** | `` | `(ram, 0x45c928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 341 | `0x45c90c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000060b, 4)` | Zero-extend integer to a larger bit-width |
| 342 | `0x45c90c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 343 | `0x45c918` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 344 | `0x45c918` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x45c918` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x45c918` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x45c918` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x45c918` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x45c918` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x45c918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x45c920` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 352 | `0x45c920` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x45c920` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x45c920` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x45c920` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x45c920` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x45c920` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x45c920` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x45c924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x45c924` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x45c924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x45c928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dfb, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 363 | `0x45c928` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000060b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x45c928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x45c928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x45c928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x45c928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x45c928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x45c928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x45c928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x45c928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x45c928` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x45c92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 374 | `0x45c92c` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x45c92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x45c930` | **BRANCH** | `` | `(ram, 0x45c938, 1)` | Unconditional jump to target address |
| 377 | `0x45c934` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x45c934` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x45c934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x45c938` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x45c938` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000060b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x45c938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x45c938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x45c938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x45c938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x45c938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x45c938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x45c938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x45c93c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 390 | `0x45c93c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x45c950` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 392 | `0x45c950` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x45c950` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x45c950` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x45c950` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x45c950` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x45c950` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x45c950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x45c954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x45c95c` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 401 | `0x45c95c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x45c95c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x45c95c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x45c95c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x45c95c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x45c95c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x45c95c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x45c960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x45c960` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x45c960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e33, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x45c964` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 412 | `0x45c968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 413 | `0x45c968` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x45c968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e43, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x45c970` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 416 | `0x45c974` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 417 | `0x45c974` | **CBRANCH** | `` | `(ram, 0x45c984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 418 | `0x45c978` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 419 | `0x45c978` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x45c978` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x45c978` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x45c978` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x45c978` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x45c978` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x45c978` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x45c980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x45c980` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x45c980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e53, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x45c984` | **MULTIEQUAL** | `(unique, 0x10000643, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x45c984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x45c99c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x45c9b0` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 433 | `0x45c9b0` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 434 | `0x45c9b0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 435 | `0x45c9b0` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 436 | `0x45c9b4` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x524d4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 437 | `0x45c9b8` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3635585f424f4d, 8)` | Direct copy/assignment of a value |
| 438 | `0x45c9bc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 439 | `0x45c9c0` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 440 | `0x45c9c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e73, 8)` | Load value from memory address |
| 441 | `0x45c9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x45c9c4` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x45c9c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000643, 4), (const, 0x1, 4)` | Integer addition |
| 444 | `0x45c9cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 445 | `0x45c9d0` | **CBRANCH** | `` | `(ram, 0x45ca2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 446 | `0x45c9d8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 447 | `0x45c9e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 448 | `0x45c9e8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 449 | `0x45c9f0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 450 | `0x45c9f0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 451 | `0x45c9f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 452 | `0x45c9f4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x45c9f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x45c9f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x45c9f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x45c9f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x45c9f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x45c9f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x45c9f8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x45c9f8` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x45c9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x45ca00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 463 | `0x45ca00` | **CBRANCH** | `` | `(ram, 0x45ca20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 464 | `0x45ca04` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000643, 4)` | Zero-extend integer to a larger bit-width |
| 465 | `0x45ca04` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 466 | `0x45ca10` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 467 | `0x45ca10` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x45ca10` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x45ca10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x45ca10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x45ca10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x45ca10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x45ca10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x45ca18` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 475 | `0x45ca18` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x45ca18` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x45ca18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x45ca18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x45ca18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x45ca18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x45ca18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x45ca1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x45ca1c` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x45ca1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x45ca20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea3, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 486 | `0x45ca20` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000643, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x45ca20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x45ca20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x45ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x45ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x45ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x45ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x45ca20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x45ca20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x45ca20` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x45ca24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 497 | `0x45ca24` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x45ca24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x45ca28` | **BRANCH** | `` | `(ram, 0x45ca30, 1)` | Unconditional jump to target address |
| 500 | `0x45ca2c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x45ca2c` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x45ca2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ebb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x45ca30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x45ca30` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000643, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x45ca30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x45ca30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x45ca30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x45ca30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x45ca30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x45ca30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x45ca30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x45ca34` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 513 | `0x45ca34` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x45ca48` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 515 | `0x45ca48` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x45ca48` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x45ca48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x45ca48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x45ca48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x45ca48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x45ca48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x45ca4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x45ca54` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 524 | `0x45ca54` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x45ca54` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x45ca54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x45ca54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x45ca54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x45ca54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x45ca54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x45ca58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 532 | `0x45ca58` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x45ca58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000edb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x45ca5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 535 | `0x45ca60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 536 | `0x45ca60` | **PTRSUB** | `(unique, 0x10000eeb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x45ca60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eeb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x45ca68` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 539 | `0x45ca6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 540 | `0x45ca6c` | **CBRANCH** | `` | `(ram, 0x45ca7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 541 | `0x45ca70` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 542 | `0x45ca70` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x45ca70` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x45ca70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x45ca70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x45ca70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x45ca70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x45ca70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x45ca78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 550 | `0x45ca78` | **PTRSUB** | `(unique, 0x10000efb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x45ca78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x45ca7c` | **MULTIEQUAL** | `(unique, 0x1000067b, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x45ca7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x45ca94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x45caa8` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 556 | `0x45caa8` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 557 | `0x45caa8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 558 | `0x45caa8` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 559 | `0x45caac` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x54414b5f424f4d, 8)` | Direct copy/assignment of a value |
| 560 | `0x45cab0` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3030585f424f4d, 8)` | Direct copy/assignment of a value |
| 561 | `0x45cab4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 562 | `0x45cab8` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 563 | `0x45cabc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f1b, 8)` | Load value from memory address |
| 564 | `0x45cabc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x45cabc` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x45cac0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000067b, 4), (const, 0x1, 4)` | Integer addition |
| 567 | `0x45cac4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 568 | `0x45cac8` | **CBRANCH** | `` | `(ram, 0x45cb24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 569 | `0x45cad0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 570 | `0x45cae0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 571 | `0x45cae0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 572 | `0x45cae8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 573 | `0x45cae8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 574 | `0x45caec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 575 | `0x45caec` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x45caec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x45caec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x45caec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x45caec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x45caec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x45caec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x45caf0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x45caf0` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x45caf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x45caf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 586 | `0x45caf8` | **CBRANCH** | `` | `(ram, 0x45cb18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 587 | `0x45cafc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000067b, 4)` | Zero-extend integer to a larger bit-width |
| 588 | `0x45cafc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 589 | `0x45cb08` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 590 | `0x45cb08` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x45cb08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x45cb08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x45cb08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x45cb08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x45cb08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x45cb08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x45cb10` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 598 | `0x45cb10` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x45cb10` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x45cb10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x45cb10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x45cb10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x45cb10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x45cb10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x45cb14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 606 | `0x45cb14` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x45cb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f33, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x45cb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f4b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 609 | `0x45cb18` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000067b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x45cb18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x45cb18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x45cb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x45cb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x45cb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x45cb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x45cb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x45cb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x45cb18` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x45cb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 620 | `0x45cb1c` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x45cb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f53, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x45cb20` | **BRANCH** | `` | `(ram, 0x45cb28, 1)` | Unconditional jump to target address |
| 623 | `0x45cb24` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x45cb24` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x45cb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x45cb28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x45cb28` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000067b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x45cb28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x45cb28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x45cb28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x45cb28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x45cb28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x45cb28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x45cb28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x45cb2c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 636 | `0x45cb2c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x45cb40` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 638 | `0x45cb40` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x45cb40` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x45cb40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x45cb40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x45cb40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x45cb40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x45cb40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x45cb44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x45cb4c` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 647 | `0x45cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x45cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x45cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x45cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x45cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x45cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x45cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x45cb50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 655 | `0x45cb50` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x45cb50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f83, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x45cb54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 658 | `0x45cb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 659 | `0x45cb58` | **PTRSUB** | `(unique, 0x10000f93, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x45cb58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f93, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x45cb60` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 662 | `0x45cb64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 663 | `0x45cb64` | **CBRANCH** | `` | `(ram, 0x45cb74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 664 | `0x45cb68` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 665 | `0x45cb68` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x45cb68` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x45cb68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x45cb68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x45cb68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x45cb68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x45cb68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x45cb70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 673 | `0x45cb70` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x45cb70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x45cb74` | **MULTIEQUAL** | `(unique, 0x100006b3, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x45cb74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x45cb8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x45cba0` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 679 | `0x45cba0` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 680 | `0x45cba0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 681 | `0x45cba0` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 682 | `0x45cba4` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x43454b5f424f4d, 8)` | Direct copy/assignment of a value |
| 683 | `0x45cba8` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3130585f424f4d, 8)` | Direct copy/assignment of a value |
| 684 | `0x45cbac` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 685 | `0x45cbb0` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 686 | `0x45cbb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc3, 8)` | Load value from memory address |
| 687 | `0x45cbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x45cbb4` | **PTRSUB** | `(unique, 0x10000fc3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x45cbb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100006b3, 4), (const, 0x1, 4)` | Integer addition |
| 690 | `0x45cbbc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 691 | `0x45cbc0` | **CBRANCH** | `` | `(ram, 0x45cc1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 692 | `0x45cbc8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 693 | `0x45cbd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 694 | `0x45cbd8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 695 | `0x45cbe0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 696 | `0x45cbe0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 697 | `0x45cbe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 698 | `0x45cbe4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x45cbe4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x45cbe4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x45cbe4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x45cbe4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x45cbe4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x45cbe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x45cbe8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 706 | `0x45cbe8` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x45cbe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fcb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x45cbf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 709 | `0x45cbf0` | **CBRANCH** | `` | `(ram, 0x45cc10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 710 | `0x45cbf4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100006b3, 4)` | Zero-extend integer to a larger bit-width |
| 711 | `0x45cbf4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 712 | `0x45cc00` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 713 | `0x45cc00` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x45cc00` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x45cc00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x45cc00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x45cc00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x45cc00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x45cc00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x45cc08` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 721 | `0x45cc08` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x45cc08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x45cc08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x45cc08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x45cc08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x45cc08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x45cc08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x45cc0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 729 | `0x45cc0c` | **PTRSUB** | `(unique, 0x10000fdb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x45cc0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fdb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x45cc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff3, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 732 | `0x45cc10` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100006b3, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x45cc10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x45cc10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x45cc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x45cc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x45cc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x45cc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x45cc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x45cc10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x45cc10` | **PTRSUB** | `(unique, 0x10000ff3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x45cc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 743 | `0x45cc14` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x45cc14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ffb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x45cc18` | **BRANCH** | `` | `(ram, 0x45cc20, 1)` | Unconditional jump to target address |
| 746 | `0x45cc1c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 747 | `0x45cc1c` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x45cc1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000100b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x45cc20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x45cc20` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100006b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x45cc20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x45cc20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x45cc20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x45cc20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x45cc20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x45cc20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x45cc20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x45cc24` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 759 | `0x45cc24` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x45cc38` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 761 | `0x45cc38` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x45cc38` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x45cc38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x45cc38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x45cc38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x45cc38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x45cc38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x45cc3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x45cc44` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 770 | `0x45cc44` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x45cc44` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x45cc44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x45cc44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x45cc44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x45cc44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x45cc44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x45cc48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 778 | `0x45cc48` | **PTRSUB** | `(unique, 0x1000102b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x45cc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000102b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x45cc4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 781 | `0x45cc50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 782 | `0x45cc50` | **PTRSUB** | `(unique, 0x1000103b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x45cc50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000103b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x45cc58` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 785 | `0x45cc5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 786 | `0x45cc5c` | **CBRANCH** | `` | `(ram, 0x45cc6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 787 | `0x45cc60` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 788 | `0x45cc60` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x45cc60` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x45cc60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x45cc60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x45cc60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x45cc60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x45cc60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x45cc68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x45cc68` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x45cc68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000104b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x45cc6c` | **MULTIEQUAL** | `(unique, 0x100006eb, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x45cc6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x45cc84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x45cc98` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 802 | `0x45cc98` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 803 | `0x45cc98` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 804 | `0x45cc98` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 805 | `0x45cc9c` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x50534b5f424f4d, 8)` | Direct copy/assignment of a value |
| 806 | `0x45cca0` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3230585f424f4d, 8)` | Direct copy/assignment of a value |
| 807 | `0x45cca4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 808 | `0x45cca8` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 809 | `0x45ccac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000106b, 8)` | Load value from memory address |
| 810 | `0x45ccac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x45ccac` | **PTRSUB** | `(unique, 0x1000106b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x45ccb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100006eb, 4), (const, 0x1, 4)` | Integer addition |
| 813 | `0x45ccb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 814 | `0x45ccb8` | **CBRANCH** | `` | `(ram, 0x45cd14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 815 | `0x45ccc0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 816 | `0x45ccd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 817 | `0x45ccd0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 818 | `0x45ccd8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 819 | `0x45ccd8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 820 | `0x45ccdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 821 | `0x45ccdc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x45ccdc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x45ccdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x45ccdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x45ccdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x45ccdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x45ccdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x45cce0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 829 | `0x45cce0` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x45cce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x45cce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 832 | `0x45cce8` | **CBRANCH** | `` | `(ram, 0x45cd08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 833 | `0x45ccec` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100006eb, 4)` | Zero-extend integer to a larger bit-width |
| 834 | `0x45ccec` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 835 | `0x45ccf8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 836 | `0x45ccf8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x45ccf8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x45ccf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x45ccf8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x45ccf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x45ccf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x45ccf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x45cd00` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 844 | `0x45cd00` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x45cd00` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x45cd00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x45cd00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x45cd00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x45cd00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x45cd00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x45cd04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 852 | `0x45cd04` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x45cd04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001083, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x45cd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000109b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 855 | `0x45cd08` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100006eb, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x45cd08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x45cd08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x45cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x45cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x45cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x45cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x45cd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x45cd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x45cd08` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x45cd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 866 | `0x45cd0c` | **PTRSUB** | `(unique, 0x100010a3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x45cd0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x45cd10` | **BRANCH** | `` | `(ram, 0x45cd18, 1)` | Unconditional jump to target address |
| 869 | `0x45cd14` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 870 | `0x45cd14` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x45cd14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x45cd18` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x45cd18` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100006eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x45cd18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x45cd18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x45cd18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x45cd18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x45cd18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x45cd18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x45cd18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x45cd1c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 882 | `0x45cd1c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x45cd30` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 884 | `0x45cd30` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x45cd30` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x45cd30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x45cd30` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x45cd30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x45cd30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x45cd30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x45cd34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x45cd3c` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 893 | `0x45cd3c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x45cd3c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x45cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x45cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x45cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x45cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x45cd3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x45cd40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 901 | `0x45cd40` | **PTRSUB** | `(unique, 0x100010d3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x45cd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x45cd44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 904 | `0x45cd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 905 | `0x45cd48` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x45cd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x45cd50` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 908 | `0x45cd54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 909 | `0x45cd54` | **CBRANCH** | `` | `(ram, 0x45cd64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 910 | `0x45cd58` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 911 | `0x45cd58` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x45cd58` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x45cd58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x45cd58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x45cd58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x45cd58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x45cd58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x45cd60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 919 | `0x45cd60` | **PTRSUB** | `(unique, 0x100010f3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x45cd60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x45cd64` | **MULTIEQUAL** | `(unique, 0x10000723, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x45cd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x45cd7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x45cd90` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 925 | `0x45cd90` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 926 | `0x45cd90` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 927 | `0x45cd90` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 928 | `0x45cd94` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x554a4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 929 | `0x45cd98` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3330585f424f4d, 8)` | Direct copy/assignment of a value |
| 930 | `0x45cd9c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 931 | `0x45cda0` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 932 | `0x45cda4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001113, 8)` | Load value from memory address |
| 933 | `0x45cda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x45cda4` | **PTRSUB** | `(unique, 0x10001113, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x45cda8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000723, 4), (const, 0x1, 4)` | Integer addition |
| 936 | `0x45cdac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 937 | `0x45cdb0` | **CBRANCH** | `` | `(ram, 0x45ce0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 938 | `0x45cdb8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 939 | `0x45cdc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 940 | `0x45cdc8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 941 | `0x45cdd0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 942 | `0x45cdd0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 943 | `0x45cdd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 944 | `0x45cdd4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x45cdd4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x45cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x45cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x45cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x45cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x45cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x45cdd8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 952 | `0x45cdd8` | **PTRSUB** | `(unique, 0x1000111b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x45cdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000111b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x45cde0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 955 | `0x45cde0` | **CBRANCH** | `` | `(ram, 0x45ce00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 956 | `0x45cde4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000723, 4)` | Zero-extend integer to a larger bit-width |
| 957 | `0x45cde4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 958 | `0x45cdf0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 959 | `0x45cdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x45cdf0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x45cdf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x45cdf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x45cdf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x45cdf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x45cdf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x45cdf8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 967 | `0x45cdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x45cdf8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x45cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x45cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x45cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x45cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x45cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x45cdfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 975 | `0x45cdfc` | **PTRSUB** | `(unique, 0x1000112b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x45cdfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000112b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x45ce00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001143, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 978 | `0x45ce00` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000723, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x45ce00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x45ce00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x45ce00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x45ce00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x45ce00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x45ce00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x45ce00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x45ce00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x45ce00` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x45ce04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 989 | `0x45ce04` | **PTRSUB** | `(unique, 0x1000114b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x45ce04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000114b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x45ce08` | **BRANCH** | `` | `(ram, 0x45ce10, 1)` | Unconditional jump to target address |
| 992 | `0x45ce0c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 993 | `0x45ce0c` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x45ce0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000115b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x45ce10` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x45ce10` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000723, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x45ce10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x45ce10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x45ce10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x45ce10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x45ce10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x45ce10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x45ce10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x45ce14` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1005 | `0x45ce14` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x45ce28` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1007 | `0x45ce28` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x45ce28` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x45ce28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x45ce28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x45ce28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x45ce28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x45ce28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x45ce2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x45ce34` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1016 | `0x45ce34` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x45ce34` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x45ce34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x45ce34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x45ce34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x45ce34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x45ce34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x45ce38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1024 | `0x45ce38` | **PTRSUB** | `(unique, 0x1000117b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x45ce38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000117b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x45ce3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1027 | `0x45ce40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1028 | `0x45ce40` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x45ce40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000118b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x45ce48` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1031 | `0x45ce4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1032 | `0x45ce4c` | **CBRANCH** | `` | `(ram, 0x45ce5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x45ce50` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1034 | `0x45ce50` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x45ce50` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x45ce50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x45ce50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x45ce50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x45ce50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x45ce50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x45ce58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1042 | `0x45ce58` | **PTRSUB** | `(unique, 0x1000119b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x45ce58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000119b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x45ce5c` | **MULTIEQUAL** | `(unique, 0x1000075b, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x45ce5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x45ce74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x45ce88` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1048 | `0x45ce88` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1049 | `0x45ce88` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1050 | `0x45ce88` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1051 | `0x45ce8c` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x57504b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1052 | `0x45ce90` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3430585f424f4d, 8)` | Direct copy/assignment of a value |
| 1053 | `0x45ce94` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 1054 | `0x45ce98` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1055 | `0x45ce9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100011bb, 8)` | Load value from memory address |
| 1056 | `0x45ce9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x45ce9c` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x45cea0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000075b, 4), (const, 0x1, 4)` | Integer addition |
| 1059 | `0x45cea4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1060 | `0x45cea8` | **CBRANCH** | `` | `(ram, 0x45cf04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x45ceb0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1062 | `0x45cec0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1063 | `0x45cec0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1064 | `0x45cec8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1065 | `0x45cec8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1066 | `0x45cecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1067 | `0x45cecc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x45cecc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x45cecc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x45cecc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x45cecc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x45cecc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x45cecc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x45ced0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1075 | `0x45ced0` | **PTRSUB** | `(unique, 0x100011c3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x45ced0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x45ced8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1078 | `0x45ced8` | **CBRANCH** | `` | `(ram, 0x45cef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x45cedc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000075b, 4)` | Zero-extend integer to a larger bit-width |
| 1080 | `0x45cedc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1081 | `0x45cee8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1082 | `0x45cee8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x45cee8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x45cee8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x45cee8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x45cee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x45cee8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x45cee8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x45cef0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1090 | `0x45cef0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x45cef0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x45cef0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x45cef0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x45cef0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x45cef0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x45cef0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x45cef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1098 | `0x45cef4` | **PTRSUB** | `(unique, 0x100011d3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x45cef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x45cef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011eb, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1101 | `0x45cef8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000075b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x45cef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x45cef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x45cef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x45cef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x45cef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x45cef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x45cef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x45cef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x45cef8` | **PTRSUB** | `(unique, 0x100011eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x45cefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1112 | `0x45cefc` | **PTRSUB** | `(unique, 0x100011f3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x45cefc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x45cf00` | **BRANCH** | `` | `(ram, 0x45cf08, 1)` | Unconditional jump to target address |
| 1115 | `0x45cf04` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1116 | `0x45cf04` | **PTRSUB** | `(unique, 0x10001203, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x45cf04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x45cf08` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x45cf08` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000075b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x45cf08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x45cf08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x45cf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x45cf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x45cf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x45cf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x45cf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x45cf0c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1128 | `0x45cf0c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x45cf20` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1130 | `0x45cf20` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x45cf20` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x45cf20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x45cf20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x45cf20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x45cf20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x45cf20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x45cf24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x45cf2c` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1139 | `0x45cf2c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x45cf2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x45cf2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x45cf2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x45cf2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x45cf2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x45cf2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x45cf30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1147 | `0x45cf30` | **PTRSUB** | `(unique, 0x10001223, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x45cf30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x45cf34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1150 | `0x45cf38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1151 | `0x45cf38` | **PTRSUB** | `(unique, 0x10001233, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x45cf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001233, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x45cf40` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1154 | `0x45cf44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1155 | `0x45cf44` | **CBRANCH** | `` | `(ram, 0x45cf54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1156 | `0x45cf48` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1157 | `0x45cf48` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x45cf48` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x45cf48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x45cf48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x45cf48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x45cf48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x45cf48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x45cf50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1165 | `0x45cf50` | **PTRSUB** | `(unique, 0x10001243, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x45cf50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001243, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x45cf54` | **MULTIEQUAL** | `(unique, 0x10000793, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x45cf54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x45cf6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x45cf80` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1171 | `0x45cf80` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1172 | `0x45cf80` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1173 | `0x45cf80` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1174 | `0x45cf84` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x574e4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1175 | `0x45cf88` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3530585f424f4d, 8)` | Direct copy/assignment of a value |
| 1176 | `0x45cf8c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 1177 | `0x45cf90` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1178 | `0x45cf94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001263, 8)` | Load value from memory address |
| 1179 | `0x45cf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x45cf94` | **PTRSUB** | `(unique, 0x10001263, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x45cf98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000793, 4), (const, 0x1, 4)` | Integer addition |
| 1182 | `0x45cf9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1183 | `0x45cfa0` | **CBRANCH** | `` | `(ram, 0x45cffc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1184 | `0x45cfa8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1185 | `0x45cfb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1186 | `0x45cfb8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1187 | `0x45cfc0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1188 | `0x45cfc0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1189 | `0x45cfc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1190 | `0x45cfc4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x45cfc4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x45cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x45cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x45cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x45cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x45cfc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x45cfc8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1198 | `0x45cfc8` | **PTRSUB** | `(unique, 0x1000126b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x45cfc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000126b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x45cfd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1201 | `0x45cfd0` | **CBRANCH** | `` | `(ram, 0x45cff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x45cfd4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000793, 4)` | Zero-extend integer to a larger bit-width |
| 1203 | `0x45cfd4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1204 | `0x45cfe0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1205 | `0x45cfe0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x45cfe0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x45cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x45cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x45cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x45cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x45cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x45cfe8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1213 | `0x45cfe8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x45cfe8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x45cfe8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x45cfe8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x45cfe8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x45cfe8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x45cfe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x45cfec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1221 | `0x45cfec` | **PTRSUB** | `(unique, 0x1000127b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x45cfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000127b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x45cff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001293, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1224 | `0x45cff0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000793, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x45cff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x45cff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x45cff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x45cff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x45cff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x45cff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x45cff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x45cff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x45cff0` | **PTRSUB** | `(unique, 0x10001293, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x45cff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1235 | `0x45cff4` | **PTRSUB** | `(unique, 0x1000129b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x45cff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000129b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x45cff8` | **BRANCH** | `` | `(ram, 0x45d000, 1)` | Unconditional jump to target address |
| 1238 | `0x45cffc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1239 | `0x45cffc` | **PTRSUB** | `(unique, 0x100012ab, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x45cffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x45d000` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x45d000` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000793, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x45d000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x45d000` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x45d000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x45d000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x45d000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x45d000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x45d000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x45d004` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1251 | `0x45d004` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x45d018` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1253 | `0x45d018` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x45d018` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x45d018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x45d018` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x45d018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x45d018` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x45d018` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x45d01c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x45d024` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1262 | `0x45d024` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x45d024` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x45d024` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x45d024` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x45d024` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x45d024` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x45d024` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x45d028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1270 | `0x45d028` | **PTRSUB** | `(unique, 0x100012cb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x45d028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x45d02c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1273 | `0x45d030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1274 | `0x45d030` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x45d030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x45d038` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1277 | `0x45d03c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1278 | `0x45d03c` | **CBRANCH** | `` | `(ram, 0x45d04c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x45d040` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1280 | `0x45d040` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x45d040` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x45d040` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x45d040` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x45d040` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x45d040` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x45d040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x45d048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1288 | `0x45d048` | **PTRSUB** | `(unique, 0x100012eb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x45d048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x45d04c` | **MULTIEQUAL** | `(unique, 0x100007cb, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x45d04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x45d064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x45d078` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1294 | `0x45d078` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1295 | `0x45d078` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1296 | `0x45d078` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1297 | `0x45d07c` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x52434b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1298 | `0x45d080` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3630585f424f4d, 8)` | Direct copy/assignment of a value |
| 1299 | `0x45d084` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1300 | `0x45d088` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1301 | `0x45d08c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000130b, 8)` | Load value from memory address |
| 1302 | `0x45d08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x45d08c` | **PTRSUB** | `(unique, 0x1000130b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x45d090` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100007cb, 4), (const, 0x1, 4)` | Integer addition |
| 1305 | `0x45d094` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1306 | `0x45d098` | **CBRANCH** | `` | `(ram, 0x45d0f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1307 | `0x45d0a0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1308 | `0x45d0b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1309 | `0x45d0b0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1310 | `0x45d0b8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1311 | `0x45d0b8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1312 | `0x45d0bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1313 | `0x45d0bc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x45d0bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x45d0bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x45d0bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x45d0bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x45d0bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x45d0bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x45d0c0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1321 | `0x45d0c0` | **PTRSUB** | `(unique, 0x10001313, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x45d0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x45d0c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1324 | `0x45d0c8` | **CBRANCH** | `` | `(ram, 0x45d0e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x45d0cc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100007cb, 4)` | Zero-extend integer to a larger bit-width |
| 1326 | `0x45d0cc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1327 | `0x45d0d8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1328 | `0x45d0d8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x45d0d8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x45d0d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x45d0d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x45d0d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x45d0d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x45d0d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x45d0e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1336 | `0x45d0e0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x45d0e0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x45d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x45d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x45d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x45d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x45d0e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x45d0e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1344 | `0x45d0e4` | **PTRSUB** | `(unique, 0x10001323, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x45d0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001323, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x45d0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000133b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1347 | `0x45d0e8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100007cb, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x45d0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x45d0e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x45d0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x45d0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x45d0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x45d0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x45d0e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x45d0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x45d0e8` | **PTRSUB** | `(unique, 0x1000133b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x45d0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1358 | `0x45d0ec` | **PTRSUB** | `(unique, 0x10001343, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x45d0ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001343, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x45d0f0` | **BRANCH** | `` | `(ram, 0x45d0f8, 1)` | Unconditional jump to target address |
| 1361 | `0x45d0f4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1362 | `0x45d0f4` | **PTRSUB** | `(unique, 0x10001353, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x45d0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001353, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x45d0f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x45d0f8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100007cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x45d0f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x45d0f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x45d0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x45d0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x45d0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x45d0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x45d0f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x45d0fc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1374 | `0x45d0fc` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x45d110` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1376 | `0x45d110` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x45d110` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x45d110` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x45d110` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x45d110` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x45d110` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x45d110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x45d114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x45d11c` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1385 | `0x45d11c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x45d11c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x45d11c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x45d11c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x45d11c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x45d11c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x45d11c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x45d120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1393 | `0x45d120` | **PTRSUB** | `(unique, 0x10001373, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x45d120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x45d124` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1396 | `0x45d128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1397 | `0x45d128` | **PTRSUB** | `(unique, 0x10001383, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x45d128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001383, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x45d130` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1400 | `0x45d134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1401 | `0x45d134` | **CBRANCH** | `` | `(ram, 0x45d144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1402 | `0x45d138` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1403 | `0x45d138` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x45d138` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x45d138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x45d138` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x45d138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x45d138` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x45d138` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x45d140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1411 | `0x45d140` | **PTRSUB** | `(unique, 0x10001393, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x45d140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001393, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x45d144` | **MULTIEQUAL** | `(unique, 0x10000803, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x45d144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x45d15c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x45d170` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1417 | `0x45d170` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1418 | `0x45d170` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1419 | `0x45d170` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1420 | `0x45d174` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x43434b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1421 | `0x45d178` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3730585f424f4d, 8)` | Direct copy/assignment of a value |
| 1422 | `0x45d17c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 1423 | `0x45d180` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1424 | `0x45d184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b3, 8)` | Load value from memory address |
| 1425 | `0x45d184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x45d184` | **PTRSUB** | `(unique, 0x100013b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x45d188` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000803, 4), (const, 0x1, 4)` | Integer addition |
| 1428 | `0x45d18c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1429 | `0x45d190` | **CBRANCH** | `` | `(ram, 0x45d1ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x45d198` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1431 | `0x45d1a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1432 | `0x45d1a8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1433 | `0x45d1b0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1434 | `0x45d1b0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1435 | `0x45d1b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1436 | `0x45d1b4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x45d1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x45d1b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x45d1b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x45d1b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x45d1b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x45d1b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x45d1b8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1444 | `0x45d1b8` | **PTRSUB** | `(unique, 0x100013bb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x45d1b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x45d1c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1447 | `0x45d1c0` | **CBRANCH** | `` | `(ram, 0x45d1e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1448 | `0x45d1c4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000803, 4)` | Zero-extend integer to a larger bit-width |
| 1449 | `0x45d1c4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1450 | `0x45d1d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1451 | `0x45d1d0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x45d1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x45d1d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x45d1d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x45d1d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x45d1d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x45d1d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x45d1d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1459 | `0x45d1d8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x45d1d8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x45d1d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x45d1d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x45d1d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x45d1d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x45d1d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x45d1dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1467 | `0x45d1dc` | **PTRSUB** | `(unique, 0x100013cb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x45d1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x45d1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e3, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1470 | `0x45d1e0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000803, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x45d1e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x45d1e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x45d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x45d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x45d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x45d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x45d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x45d1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x45d1e0` | **PTRSUB** | `(unique, 0x100013e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x45d1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1481 | `0x45d1e4` | **PTRSUB** | `(unique, 0x100013eb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x45d1e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x45d1e8` | **BRANCH** | `` | `(ram, 0x45d1f0, 1)` | Unconditional jump to target address |
| 1484 | `0x45d1ec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1485 | `0x45d1ec` | **PTRSUB** | `(unique, 0x100013fb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x45d1ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x45d1f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x45d1f0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000803, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x45d1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x45d1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x45d1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x45d1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x45d1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x45d1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x45d1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x45d1f4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1497 | `0x45d1f4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1498 | `0x45d208` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1499 | `0x45d208` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x45d208` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x45d208` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x45d208` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x45d208` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x45d208` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x45d208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x45d20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x45d214` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1508 | `0x45d214` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x45d214` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x45d214` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x45d214` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x45d214` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x45d214` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x45d214` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x45d218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1516 | `0x45d218` | **PTRSUB** | `(unique, 0x1000141b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x45d218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000141b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x45d21c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1519 | `0x45d220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1520 | `0x45d220` | **PTRSUB** | `(unique, 0x1000142b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x45d220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000142b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x45d228` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1523 | `0x45d22c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1524 | `0x45d22c` | **CBRANCH** | `` | `(ram, 0x45d23c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1525 | `0x45d230` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1526 | `0x45d230` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x45d230` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x45d230` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x45d230` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x45d230` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x45d230` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x45d230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x45d238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1534 | `0x45d238` | **PTRSUB** | `(unique, 0x1000143b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x45d238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000143b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x45d23c` | **MULTIEQUAL** | `(unique, 0x1000083b, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x45d23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x45d254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x45d268` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1540 | `0x45d268` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1541 | `0x45d268` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1542 | `0x45d268` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1543 | `0x45d26c` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x46434b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1544 | `0x45d270` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3830585f424f4d, 8)` | Direct copy/assignment of a value |
| 1545 | `0x45d274` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 1546 | `0x45d278` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1547 | `0x45d27c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000145b, 8)` | Load value from memory address |
| 1548 | `0x45d27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x45d27c` | **PTRSUB** | `(unique, 0x1000145b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x45d280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000083b, 4), (const, 0x1, 4)` | Integer addition |
| 1551 | `0x45d284` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1552 | `0x45d288` | **CBRANCH** | `` | `(ram, 0x45d2e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1553 | `0x45d290` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1554 | `0x45d2a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1555 | `0x45d2a0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1556 | `0x45d2a8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1557 | `0x45d2a8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1558 | `0x45d2ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1559 | `0x45d2ac` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x45d2ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x45d2ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x45d2ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x45d2ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x45d2ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x45d2ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x45d2b0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1567 | `0x45d2b0` | **PTRSUB** | `(unique, 0x10001463, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x45d2b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001463, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x45d2b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1570 | `0x45d2b8` | **CBRANCH** | `` | `(ram, 0x45d2d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1571 | `0x45d2bc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000083b, 4)` | Zero-extend integer to a larger bit-width |
| 1572 | `0x45d2bc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1573 | `0x45d2c8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1574 | `0x45d2c8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x45d2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x45d2c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x45d2c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x45d2c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x45d2c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x45d2c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x45d2d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1582 | `0x45d2d0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x45d2d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x45d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x45d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x45d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x45d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x45d2d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x45d2d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1590 | `0x45d2d4` | **PTRSUB** | `(unique, 0x10001473, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x45d2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001473, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x45d2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000148b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1593 | `0x45d2d8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000083b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x45d2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x45d2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x45d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x45d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x45d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x45d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x45d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x45d2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x45d2d8` | **PTRSUB** | `(unique, 0x1000148b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x45d2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1604 | `0x45d2dc` | **PTRSUB** | `(unique, 0x10001493, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x45d2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001493, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x45d2e0` | **BRANCH** | `` | `(ram, 0x45d2e8, 1)` | Unconditional jump to target address |
| 1607 | `0x45d2e4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1608 | `0x45d2e4` | **PTRSUB** | `(unique, 0x100014a3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x45d2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x45d2e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x45d2e8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000083b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x45d2e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x45d2e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x45d2e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x45d2e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x45d2e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x45d2e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x45d2e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x45d2ec` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1620 | `0x45d2ec` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1621 | `0x45d300` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1622 | `0x45d300` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x45d300` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x45d300` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x45d300` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x45d300` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x45d300` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x45d300` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x45d304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x45d30c` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1631 | `0x45d30c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x45d30c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x45d30c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x45d30c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x45d30c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x45d30c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x45d30c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x45d310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1639 | `0x45d310` | **PTRSUB** | `(unique, 0x100014c3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x45d310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x45d314` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1642 | `0x45d318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1643 | `0x45d318` | **PTRSUB** | `(unique, 0x100014d3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x45d318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x45d320` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1646 | `0x45d324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1647 | `0x45d324` | **CBRANCH** | `` | `(ram, 0x45d334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1648 | `0x45d328` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1649 | `0x45d328` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x45d328` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x45d328` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x45d328` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x45d328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x45d328` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x45d328` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x45d330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1657 | `0x45d330` | **PTRSUB** | `(unique, 0x100014e3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x45d330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x45d334` | **MULTIEQUAL** | `(unique, 0x10000873, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x45d334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x45d34c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x45d360` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1663 | `0x45d360` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1664 | `0x45d360` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1665 | `0x45d360` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1666 | `0x45d364` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x54534b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1667 | `0x45d368` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3930585f424f4d, 8)` | Direct copy/assignment of a value |
| 1668 | `0x45d36c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 1669 | `0x45d370` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1670 | `0x45d374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001503, 8)` | Load value from memory address |
| 1671 | `0x45d374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x45d374` | **PTRSUB** | `(unique, 0x10001503, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x45d378` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000873, 4), (const, 0x1, 4)` | Integer addition |
| 1674 | `0x45d37c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1675 | `0x45d380` | **CBRANCH** | `` | `(ram, 0x45d3dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1676 | `0x45d388` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1677 | `0x45d398` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1678 | `0x45d398` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1679 | `0x45d3a0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1680 | `0x45d3a0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1681 | `0x45d3a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1682 | `0x45d3a4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x45d3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x45d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x45d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x45d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x45d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x45d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x45d3a8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1690 | `0x45d3a8` | **PTRSUB** | `(unique, 0x1000150b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x45d3a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000150b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x45d3b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1693 | `0x45d3b0` | **CBRANCH** | `` | `(ram, 0x45d3d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1694 | `0x45d3b4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000873, 4)` | Zero-extend integer to a larger bit-width |
| 1695 | `0x45d3b4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1696 | `0x45d3c0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1697 | `0x45d3c0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x45d3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x45d3c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x45d3c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x45d3c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x45d3c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x45d3c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x45d3c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1705 | `0x45d3c8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x45d3c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x45d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x45d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x45d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x45d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x45d3c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x45d3cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1713 | `0x45d3cc` | **PTRSUB** | `(unique, 0x1000151b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x45d3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000151b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x45d3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001533, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1716 | `0x45d3d0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000873, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x45d3d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x45d3d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x45d3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x45d3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x45d3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x45d3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x45d3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x45d3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x45d3d0` | **PTRSUB** | `(unique, 0x10001533, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x45d3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1727 | `0x45d3d4` | **PTRSUB** | `(unique, 0x1000153b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x45d3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000153b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x45d3d8` | **BRANCH** | `` | `(ram, 0x45d3e0, 1)` | Unconditional jump to target address |
| 1730 | `0x45d3dc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1731 | `0x45d3dc` | **PTRSUB** | `(unique, 0x1000154b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x45d3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000154b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x45d3e0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x45d3e0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000873, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x45d3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x45d3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x45d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x45d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x45d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x45d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x45d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x45d3e4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1743 | `0x45d3e4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1744 | `0x45d3f8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1745 | `0x45d3f8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x45d3f8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x45d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x45d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x45d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x45d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x45d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x45d3fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x45d404` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1754 | `0x45d404` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x45d404` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x45d404` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x45d404` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x45d404` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x45d404` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x45d404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x45d408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1762 | `0x45d408` | **PTRSUB** | `(unique, 0x1000156b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x45d408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000156b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x45d40c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1765 | `0x45d410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1766 | `0x45d410` | **PTRSUB** | `(unique, 0x1000157b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x45d410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000157b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x45d418` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1769 | `0x45d41c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1770 | `0x45d41c` | **CBRANCH** | `` | `(ram, 0x45d42c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1771 | `0x45d420` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1772 | `0x45d420` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x45d420` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x45d420` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x45d420` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x45d420` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x45d420` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x45d420` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x45d428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1780 | `0x45d428` | **PTRSUB** | `(unique, 0x1000158b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x45d428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000158b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x45d42c` | **MULTIEQUAL** | `(unique, 0x100008ab, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x45d42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x45d444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x45d458` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1786 | `0x45d458` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1787 | `0x45d458` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1788 | `0x45d458` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1789 | `0x45d45c` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x424c4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1790 | `0x45d460` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3031585f424f4d, 8)` | Direct copy/assignment of a value |
| 1791 | `0x45d464` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 1792 | `0x45d468` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1793 | `0x45d46c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015ab, 8)` | Load value from memory address |
| 1794 | `0x45d46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x45d46c` | **PTRSUB** | `(unique, 0x100015ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x45d470` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100008ab, 4), (const, 0x1, 4)` | Integer addition |
| 1797 | `0x45d474` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1798 | `0x45d478` | **CBRANCH** | `` | `(ram, 0x45d4d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1799 | `0x45d480` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1800 | `0x45d490` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1801 | `0x45d490` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1802 | `0x45d498` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1803 | `0x45d498` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1804 | `0x45d49c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1805 | `0x45d49c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x45d49c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x45d49c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x45d49c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x45d49c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x45d49c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x45d49c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x45d4a0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1813 | `0x45d4a0` | **PTRSUB** | `(unique, 0x100015b3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x45d4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x45d4a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1816 | `0x45d4a8` | **CBRANCH** | `` | `(ram, 0x45d4c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1817 | `0x45d4ac` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100008ab, 4)` | Zero-extend integer to a larger bit-width |
| 1818 | `0x45d4ac` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1819 | `0x45d4b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1820 | `0x45d4b8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x45d4b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x45d4b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x45d4b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x45d4b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x45d4b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x45d4b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x45d4c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1828 | `0x45d4c0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x45d4c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x45d4c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x45d4c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x45d4c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x45d4c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x45d4c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x45d4c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1836 | `0x45d4c4` | **PTRSUB** | `(unique, 0x100015c3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x45d4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x45d4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015db, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1839 | `0x45d4c8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100008ab, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x45d4c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x45d4c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x45d4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x45d4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x45d4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x45d4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x45d4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x45d4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x45d4c8` | **PTRSUB** | `(unique, 0x100015db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x45d4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1850 | `0x45d4cc` | **PTRSUB** | `(unique, 0x100015e3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x45d4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x45d4d0` | **BRANCH** | `` | `(ram, 0x45d4d8, 1)` | Unconditional jump to target address |
| 1853 | `0x45d4d4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1854 | `0x45d4d4` | **PTRSUB** | `(unique, 0x100015f3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x45d4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x45d4d8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x45d4d8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100008ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x45d4d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x45d4d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x45d4d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x45d4d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x45d4d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x45d4d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x45d4d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x45d4dc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1866 | `0x45d4dc` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1867 | `0x45d4f0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1868 | `0x45d4f0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x45d4f0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x45d4f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x45d4f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x45d4f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x45d4f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x45d4f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x45d4f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x45d4fc` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1877 | `0x45d4fc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x45d4fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x45d4fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x45d4fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x45d4fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x45d4fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x45d4fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x45d500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1885 | `0x45d500` | **PTRSUB** | `(unique, 0x10001613, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x45d500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001613, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x45d504` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1888 | `0x45d508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1889 | `0x45d508` | **PTRSUB** | `(unique, 0x10001623, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x45d508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001623, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x45d510` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1892 | `0x45d514` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1893 | `0x45d514` | **CBRANCH** | `` | `(ram, 0x45d524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1894 | `0x45d518` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1895 | `0x45d518` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x45d518` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x45d518` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x45d518` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x45d518` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x45d518` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x45d518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x45d520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1903 | `0x45d520` | **PTRSUB** | `(unique, 0x10001633, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x45d520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001633, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x45d524` | **MULTIEQUAL** | `(unique, 0x100008e3, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x45d524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x45d53c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x45d550` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1909 | `0x45d550` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1910 | `0x45d550` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1911 | `0x45d550` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1912 | `0x45d554` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x41544b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1913 | `0x45d558` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3131585f424f4d, 8)` | Direct copy/assignment of a value |
| 1914 | `0x45d55c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 1915 | `0x45d560` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1916 | `0x45d564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001653, 8)` | Load value from memory address |
| 1917 | `0x45d564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x45d564` | **PTRSUB** | `(unique, 0x10001653, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x45d568` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100008e3, 4), (const, 0x1, 4)` | Integer addition |
| 1920 | `0x45d56c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1921 | `0x45d570` | **CBRANCH** | `` | `(ram, 0x45d5cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1922 | `0x45d578` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1923 | `0x45d588` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1924 | `0x45d588` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1925 | `0x45d590` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1926 | `0x45d590` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1927 | `0x45d594` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1928 | `0x45d594` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x45d594` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x45d594` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x45d594` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x45d594` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x45d594` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x45d594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x45d598` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1936 | `0x45d598` | **PTRSUB** | `(unique, 0x1000165b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x45d598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000165b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x45d5a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1939 | `0x45d5a0` | **CBRANCH** | `` | `(ram, 0x45d5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1940 | `0x45d5a4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100008e3, 4)` | Zero-extend integer to a larger bit-width |
| 1941 | `0x45d5a4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1942 | `0x45d5b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1943 | `0x45d5b0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x45d5b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x45d5b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x45d5b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x45d5b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x45d5b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x45d5b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x45d5b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1951 | `0x45d5b8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x45d5b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x45d5b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x45d5b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x45d5b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x45d5b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x45d5b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x45d5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1959 | `0x45d5bc` | **PTRSUB** | `(unique, 0x1000166b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x45d5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000166b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x45d5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001683, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1962 | `0x45d5c0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100008e3, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x45d5c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x45d5c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x45d5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x45d5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x45d5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x45d5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x45d5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x45d5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x45d5c0` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x45d5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1973 | `0x45d5c4` | **PTRSUB** | `(unique, 0x1000168b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x45d5c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000168b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x45d5c8` | **BRANCH** | `` | `(ram, 0x45d5d0, 1)` | Unconditional jump to target address |
| 1976 | `0x45d5cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1977 | `0x45d5cc` | **PTRSUB** | `(unique, 0x1000169b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x45d5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000169b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x45d5d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x45d5d0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100008e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x45d5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x45d5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x45d5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x45d5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x45d5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x45d5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x45d5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x45d5d4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1989 | `0x45d5d4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1990 | `0x45d5e8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1991 | `0x45d5e8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x45d5e8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x45d5e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x45d5e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x45d5e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x45d5e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x45d5e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x45d5ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x45d5f4` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2000 | `0x45d5f4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x45d5f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x45d5f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x45d5f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x45d5f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x45d5f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x45d5f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x45d5f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2008 | `0x45d5f8` | **PTRSUB** | `(unique, 0x100016bb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x45d5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2010 | `0x45d5fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2011 | `0x45d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2012 | `0x45d600` | **PTRSUB** | `(unique, 0x100016cb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x45d600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x45d608` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2015 | `0x45d60c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2016 | `0x45d60c` | **CBRANCH** | `` | `(ram, 0x45d61c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2017 | `0x45d610` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2018 | `0x45d610` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x45d610` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x45d610` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x45d610` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x45d610` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x45d610` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x45d610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x45d618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2026 | `0x45d618` | **PTRSUB** | `(unique, 0x100016db, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x45d618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x45d61c` | **MULTIEQUAL** | `(unique, 0x1000091b, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x45d61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x45d634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x45d648` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2032 | `0x45d648` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2033 | `0x45d648` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2034 | `0x45d648` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2035 | `0x45d64c` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x495a4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2036 | `0x45d650` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3231585f424f4d, 8)` | Direct copy/assignment of a value |
| 2037 | `0x45d654` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 2038 | `0x45d658` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2039 | `0x45d65c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016fb, 8)` | Load value from memory address |
| 2040 | `0x45d65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x45d65c` | **PTRSUB** | `(unique, 0x100016fb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x45d660` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000091b, 4), (const, 0x1, 4)` | Integer addition |
| 2043 | `0x45d664` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2044 | `0x45d668` | **CBRANCH** | `` | `(ram, 0x45d6c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2045 | `0x45d670` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2046 | `0x45d680` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2047 | `0x45d680` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2048 | `0x45d688` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2049 | `0x45d688` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2050 | `0x45d68c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2051 | `0x45d68c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x45d68c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x45d68c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x45d68c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x45d68c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x45d68c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x45d68c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x45d690` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2059 | `0x45d690` | **PTRSUB** | `(unique, 0x10001703, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x45d690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001703, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x45d698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2062 | `0x45d698` | **CBRANCH** | `` | `(ram, 0x45d6b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2063 | `0x45d69c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000091b, 4)` | Zero-extend integer to a larger bit-width |
| 2064 | `0x45d69c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2065 | `0x45d6a8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2066 | `0x45d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x45d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x45d6a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x45d6a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x45d6a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x45d6a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x45d6a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x45d6b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2074 | `0x45d6b0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x45d6b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x45d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x45d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x45d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x45d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x45d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x45d6b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2082 | `0x45d6b4` | **PTRSUB** | `(unique, 0x10001713, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x45d6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001713, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2084 | `0x45d6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000172b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2085 | `0x45d6b8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000091b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x45d6b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x45d6b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x45d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x45d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x45d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x45d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x45d6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x45d6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x45d6b8` | **PTRSUB** | `(unique, 0x1000172b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x45d6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2096 | `0x45d6bc` | **PTRSUB** | `(unique, 0x10001733, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x45d6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001733, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x45d6c0` | **BRANCH** | `` | `(ram, 0x45d6c8, 1)` | Unconditional jump to target address |
| 2099 | `0x45d6c4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2100 | `0x45d6c4` | **PTRSUB** | `(unique, 0x10001743, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x45d6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001743, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x45d6c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x45d6c8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000091b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x45d6c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x45d6c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x45d6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x45d6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x45d6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x45d6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x45d6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x45d6cc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2112 | `0x45d6cc` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2113 | `0x45d6e0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2114 | `0x45d6e0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x45d6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x45d6e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x45d6e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x45d6e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x45d6e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x45d6e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x45d6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x45d6ec` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2123 | `0x45d6ec` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x45d6ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x45d6ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x45d6ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x45d6ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x45d6ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x45d6ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x45d6f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2131 | `0x45d6f0` | **PTRSUB** | `(unique, 0x10001763, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x45d6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001763, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x45d6f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2134 | `0x45d6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2135 | `0x45d6f8` | **PTRSUB** | `(unique, 0x10001773, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2136 | `0x45d6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001773, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x45d700` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2138 | `0x45d704` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2139 | `0x45d704` | **CBRANCH** | `` | `(ram, 0x45d714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2140 | `0x45d708` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2141 | `0x45d708` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x45d708` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x45d708` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x45d708` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x45d708` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x45d708` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x45d708` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x45d710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2149 | `0x45d710` | **PTRSUB** | `(unique, 0x10001783, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x45d710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001783, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x45d714` | **MULTIEQUAL** | `(unique, 0x10000953, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x45d714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x45d72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x45d740` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2155 | `0x45d740` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2156 | `0x45d740` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2157 | `0x45d740` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2158 | `0x45d744` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x4f5a4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2159 | `0x45d748` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3331585f424f4d, 8)` | Direct copy/assignment of a value |
| 2160 | `0x45d74c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| 2161 | `0x45d750` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2162 | `0x45d754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017a3, 8)` | Load value from memory address |
| 2163 | `0x45d754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2164 | `0x45d754` | **PTRSUB** | `(unique, 0x100017a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x45d758` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000953, 4), (const, 0x1, 4)` | Integer addition |
| 2166 | `0x45d75c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2167 | `0x45d760` | **CBRANCH** | `` | `(ram, 0x45d7bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2168 | `0x45d768` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2169 | `0x45d778` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2170 | `0x45d778` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2171 | `0x45d780` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2172 | `0x45d780` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2173 | `0x45d784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2174 | `0x45d784` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x45d784` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x45d784` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x45d784` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x45d784` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x45d784` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x45d784` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x45d788` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2182 | `0x45d788` | **PTRSUB** | `(unique, 0x100017ab, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x45d788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x45d790` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2185 | `0x45d790` | **CBRANCH** | `` | `(ram, 0x45d7b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2186 | `0x45d794` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000953, 4)` | Zero-extend integer to a larger bit-width |
| 2187 | `0x45d794` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2188 | `0x45d7a0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2189 | `0x45d7a0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x45d7a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x45d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x45d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x45d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x45d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x45d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x45d7a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2197 | `0x45d7a8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x45d7a8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x45d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x45d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x45d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x45d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x45d7a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x45d7ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2205 | `0x45d7ac` | **PTRSUB** | `(unique, 0x100017bb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x45d7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x45d7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017d3, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2208 | `0x45d7b0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000953, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x45d7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x45d7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x45d7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x45d7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x45d7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x45d7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x45d7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x45d7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x45d7b0` | **PTRSUB** | `(unique, 0x100017d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x45d7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2219 | `0x45d7b4` | **PTRSUB** | `(unique, 0x100017db, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x45d7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x45d7b8` | **BRANCH** | `` | `(ram, 0x45d7c0, 1)` | Unconditional jump to target address |
| 2222 | `0x45d7bc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2223 | `0x45d7bc` | **PTRSUB** | `(unique, 0x100017eb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x45d7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x45d7c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x45d7c0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000953, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x45d7c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x45d7c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x45d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x45d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x45d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x45d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x45d7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x45d7c4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2235 | `0x45d7c4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2236 | `0x45d7d8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2237 | `0x45d7d8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x45d7d8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x45d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x45d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x45d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x45d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x45d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x45d7dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x45d7e4` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2246 | `0x45d7e4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x45d7e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x45d7e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x45d7e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x45d7e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x45d7e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x45d7e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x45d7e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2254 | `0x45d7e8` | **PTRSUB** | `(unique, 0x1000180b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x45d7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000180b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x45d7ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2257 | `0x45d7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2258 | `0x45d7f0` | **PTRSUB** | `(unique, 0x1000181b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x45d7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000181b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x45d7f8` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2261 | `0x45d7fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2262 | `0x45d7fc` | **CBRANCH** | `` | `(ram, 0x45d80c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2263 | `0x45d800` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2264 | `0x45d800` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x45d800` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x45d800` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x45d800` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x45d800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x45d800` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x45d800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x45d808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2272 | `0x45d808` | **PTRSUB** | `(unique, 0x1000182b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x45d808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000182b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x45d80c` | **MULTIEQUAL** | `(unique, 0x1000098b, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x45d80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x45d824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x45d838` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2278 | `0x45d838` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2279 | `0x45d838` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2280 | `0x45d838` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2281 | `0x45d83c` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x48504b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2282 | `0x45d840` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3431585f424f4d, 8)` | Direct copy/assignment of a value |
| 2283 | `0x45d844` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| 2284 | `0x45d848` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2285 | `0x45d84c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000184b, 8)` | Load value from memory address |
| 2286 | `0x45d84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2287 | `0x45d84c` | **PTRSUB** | `(unique, 0x1000184b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x45d850` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000098b, 4), (const, 0x1, 4)` | Integer addition |
| 2289 | `0x45d854` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2290 | `0x45d858` | **CBRANCH** | `` | `(ram, 0x45d8b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2291 | `0x45d860` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2292 | `0x45d870` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2293 | `0x45d870` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2294 | `0x45d878` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2295 | `0x45d878` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2296 | `0x45d87c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2297 | `0x45d87c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x45d87c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x45d87c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x45d87c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x45d87c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x45d87c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x45d87c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x45d880` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2305 | `0x45d880` | **PTRSUB** | `(unique, 0x10001853, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x45d880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001853, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x45d888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2308 | `0x45d888` | **CBRANCH** | `` | `(ram, 0x45d8a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2309 | `0x45d88c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000098b, 4)` | Zero-extend integer to a larger bit-width |
| 2310 | `0x45d88c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2311 | `0x45d898` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2312 | `0x45d898` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x45d898` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x45d898` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x45d898` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x45d898` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x45d898` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x45d898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x45d8a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2320 | `0x45d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x45d8a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x45d8a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x45d8a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x45d8a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x45d8a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x45d8a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x45d8a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2328 | `0x45d8a4` | **PTRSUB** | `(unique, 0x10001863, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x45d8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001863, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x45d8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000187b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2331 | `0x45d8a8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000098b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x45d8a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x45d8a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x45d8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x45d8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x45d8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x45d8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x45d8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x45d8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x45d8a8` | **PTRSUB** | `(unique, 0x1000187b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x45d8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2342 | `0x45d8ac` | **PTRSUB** | `(unique, 0x10001883, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x45d8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001883, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x45d8b0` | **BRANCH** | `` | `(ram, 0x45d8b8, 1)` | Unconditional jump to target address |
| 2345 | `0x45d8b4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2346 | `0x45d8b4` | **PTRSUB** | `(unique, 0x10001893, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x45d8b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001893, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x45d8b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x45d8b8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000098b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x45d8b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x45d8b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x45d8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x45d8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x45d8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x45d8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x45d8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x45d8bc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2358 | `0x45d8bc` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2359 | `0x45d8d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2360 | `0x45d8d0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x45d8d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x45d8d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x45d8d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x45d8d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x45d8d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x45d8d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x45d8d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x45d8dc` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2369 | `0x45d8dc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x45d8dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x45d8dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x45d8dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x45d8dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x45d8dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x45d8dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x45d8e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2377 | `0x45d8e0` | **PTRSUB** | `(unique, 0x100018b3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2378 | `0x45d8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2379 | `0x45d8e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2380 | `0x45d8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2381 | `0x45d8e8` | **PTRSUB** | `(unique, 0x100018c3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x45d8e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x45d8f0` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2384 | `0x45d8f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2385 | `0x45d8f4` | **CBRANCH** | `` | `(ram, 0x45d904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2386 | `0x45d8f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2387 | `0x45d8f8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x45d8f8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x45d8f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x45d8f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x45d8f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x45d8f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x45d8f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x45d900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2395 | `0x45d900` | **PTRSUB** | `(unique, 0x100018d3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2396 | `0x45d900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2397 | `0x45d904` | **MULTIEQUAL** | `(unique, 0x100009c3, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x45d904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x45d91c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x45d930` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2401 | `0x45d930` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2402 | `0x45d930` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2403 | `0x45d930` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2404 | `0x45d934` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x534d4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2405 | `0x45d938` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3531585f424f4d, 8)` | Direct copy/assignment of a value |
| 2406 | `0x45d93c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 2407 | `0x45d940` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2408 | `0x45d944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100018f3, 8)` | Load value from memory address |
| 2409 | `0x45d944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x45d944` | **PTRSUB** | `(unique, 0x100018f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x45d948` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100009c3, 4), (const, 0x1, 4)` | Integer addition |
| 2412 | `0x45d94c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2413 | `0x45d950` | **CBRANCH** | `` | `(ram, 0x45d9ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2414 | `0x45d958` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2415 | `0x45d968` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2416 | `0x45d968` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2417 | `0x45d970` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2418 | `0x45d970` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2419 | `0x45d974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2420 | `0x45d974` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x45d974` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x45d974` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x45d974` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x45d974` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x45d974` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x45d974` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x45d978` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2428 | `0x45d978` | **PTRSUB** | `(unique, 0x100018fb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x45d978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2430 | `0x45d980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2431 | `0x45d980` | **CBRANCH** | `` | `(ram, 0x45d9a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2432 | `0x45d984` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100009c3, 4)` | Zero-extend integer to a larger bit-width |
| 2433 | `0x45d984` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2434 | `0x45d990` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2435 | `0x45d990` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x45d990` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x45d990` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x45d990` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x45d990` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x45d990` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x45d990` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x45d998` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2443 | `0x45d998` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x45d998` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x45d998` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x45d998` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x45d998` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x45d998` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x45d998` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x45d99c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2451 | `0x45d99c` | **PTRSUB** | `(unique, 0x1000190b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x45d99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000190b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2453 | `0x45d9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001923, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2454 | `0x45d9a0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100009c3, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x45d9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x45d9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x45d9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x45d9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x45d9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x45d9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x45d9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x45d9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x45d9a0` | **PTRSUB** | `(unique, 0x10001923, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2464 | `0x45d9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2465 | `0x45d9a4` | **PTRSUB** | `(unique, 0x1000192b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2466 | `0x45d9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000192b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x45d9a8` | **BRANCH** | `` | `(ram, 0x45d9b0, 1)` | Unconditional jump to target address |
| 2468 | `0x45d9ac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2469 | `0x45d9ac` | **PTRSUB** | `(unique, 0x1000193b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2470 | `0x45d9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000193b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x45d9b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x45d9b0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100009c3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x45d9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x45d9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x45d9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x45d9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x45d9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x45d9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x45d9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x45d9b4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2481 | `0x45d9b4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2482 | `0x45d9c8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2483 | `0x45d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x45d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x45d9c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x45d9c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x45d9c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x45d9c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x45d9c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x45d9cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x45d9d4` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2492 | `0x45d9d4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x45d9d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x45d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x45d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x45d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x45d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x45d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x45d9d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2500 | `0x45d9d8` | **PTRSUB** | `(unique, 0x1000195b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x45d9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000195b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x45d9dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2503 | `0x45d9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2504 | `0x45d9e0` | **PTRSUB** | `(unique, 0x1000196b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2505 | `0x45d9e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000196b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2506 | `0x45d9e8` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2507 | `0x45d9ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2508 | `0x45d9ec` | **CBRANCH** | `` | `(ram, 0x45d9fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2509 | `0x45d9f0` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2510 | `0x45d9f0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x45d9f0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x45d9f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x45d9f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x45d9f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x45d9f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x45d9f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x45d9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2518 | `0x45d9f8` | **PTRSUB** | `(unique, 0x1000197b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2519 | `0x45d9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000197b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x45d9fc` | **MULTIEQUAL** | `(unique, 0x100009fb, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x45d9fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x45da14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x45da28` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2524 | `0x45da28` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2525 | `0x45da28` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2526 | `0x45da28` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2527 | `0x45da2c` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x52474b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2528 | `0x45da30` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3931585f424f4d, 8)` | Direct copy/assignment of a value |
| 2529 | `0x45da34` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 2530 | `0x45da38` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2531 | `0x45da3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000199b, 8)` | Load value from memory address |
| 2532 | `0x45da3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2533 | `0x45da3c` | **PTRSUB** | `(unique, 0x1000199b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2534 | `0x45da40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100009fb, 4), (const, 0x1, 4)` | Integer addition |
| 2535 | `0x45da44` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2536 | `0x45da48` | **CBRANCH** | `` | `(ram, 0x45daa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2537 | `0x45da50` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2538 | `0x45da60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2539 | `0x45da60` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2540 | `0x45da68` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2541 | `0x45da68` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2542 | `0x45da6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2543 | `0x45da6c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x45da6c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x45da6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x45da6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x45da6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x45da6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x45da6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x45da70` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2551 | `0x45da70` | **PTRSUB** | `(unique, 0x100019a3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2552 | `0x45da70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2553 | `0x45da78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2554 | `0x45da78` | **CBRANCH** | `` | `(ram, 0x45da98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2555 | `0x45da7c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100009fb, 4)` | Zero-extend integer to a larger bit-width |
| 2556 | `0x45da7c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2557 | `0x45da88` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2558 | `0x45da88` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x45da88` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x45da88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x45da88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x45da88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x45da88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x45da88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x45da90` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2566 | `0x45da90` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x45da90` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x45da90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x45da90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x45da90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x45da90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x45da90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x45da94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2574 | `0x45da94` | **PTRSUB** | `(unique, 0x100019b3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2575 | `0x45da94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x45da98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019cb, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2577 | `0x45da98` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100009fb, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x45da98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x45da98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x45da98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x45da98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x45da98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x45da98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x45da98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x45da98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x45da98` | **PTRSUB** | `(unique, 0x100019cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2587 | `0x45da9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2588 | `0x45da9c` | **PTRSUB** | `(unique, 0x100019d3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x45da9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2590 | `0x45daa0` | **BRANCH** | `` | `(ram, 0x45daa8, 1)` | Unconditional jump to target address |
| 2591 | `0x45daa4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2592 | `0x45daa4` | **PTRSUB** | `(unique, 0x100019e3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x45daa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x45daa8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x45daa8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100009fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x45daa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x45daa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x45daa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x45daa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x45daa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x45daa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x45daa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x45daac` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2604 | `0x45daac` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2605 | `0x45dac0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2606 | `0x45dac0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x45dac0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x45dac0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x45dac0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x45dac0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x45dac0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x45dac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x45dac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x45dacc` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2615 | `0x45dacc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x45dacc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x45dacc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x45dacc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x45dacc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x45dacc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x45dacc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x45dad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2623 | `0x45dad0` | **PTRSUB** | `(unique, 0x10001a03, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x45dad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x45dad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2626 | `0x45dad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2627 | `0x45dad8` | **PTRSUB** | `(unique, 0x10001a13, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2628 | `0x45dad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a13, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x45dae0` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2630 | `0x45dae4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2631 | `0x45dae4` | **CBRANCH** | `` | `(ram, 0x45daf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2632 | `0x45dae8` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2633 | `0x45dae8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x45dae8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x45dae8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x45dae8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x45dae8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x45dae8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x45dae8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x45daf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2641 | `0x45daf0` | **PTRSUB** | `(unique, 0x10001a23, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x45daf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a23, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x45daf4` | **MULTIEQUAL** | `(unique, 0x10000a33, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x45daf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x45db0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x45db20` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2647 | `0x45db20` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2648 | `0x45db20` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2649 | `0x45db20` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2650 | `0x45db24` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x49474b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2651 | `0x45db28` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3032585f424f4d, 8)` | Direct copy/assignment of a value |
| 2652 | `0x45db2c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 2653 | `0x45db30` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2654 | `0x45db34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a43, 8)` | Load value from memory address |
| 2655 | `0x45db34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2656 | `0x45db34` | **PTRSUB** | `(unique, 0x10001a43, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2657 | `0x45db38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000a33, 4), (const, 0x1, 4)` | Integer addition |
| 2658 | `0x45db3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2659 | `0x45db40` | **CBRANCH** | `` | `(ram, 0x45db9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2660 | `0x45db48` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2661 | `0x45db58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2662 | `0x45db58` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2663 | `0x45db60` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2664 | `0x45db60` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2665 | `0x45db64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2666 | `0x45db64` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x45db64` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x45db64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x45db64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x45db64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x45db64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x45db64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x45db68` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2674 | `0x45db68` | **PTRSUB** | `(unique, 0x10001a4b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2675 | `0x45db68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2676 | `0x45db70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2677 | `0x45db70` | **CBRANCH** | `` | `(ram, 0x45db90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2678 | `0x45db74` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000a33, 4)` | Zero-extend integer to a larger bit-width |
| 2679 | `0x45db74` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2680 | `0x45db80` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2681 | `0x45db80` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x45db80` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x45db80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x45db80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x45db80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x45db80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x45db80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x45db88` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2689 | `0x45db88` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x45db88` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x45db88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x45db88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x45db88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x45db88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x45db88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x45db8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2697 | `0x45db8c` | **PTRSUB** | `(unique, 0x10001a5b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2698 | `0x45db8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a5b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2699 | `0x45db90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a73, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2700 | `0x45db90` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000a33, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x45db90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x45db90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x45db90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x45db90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x45db90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x45db90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x45db90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x45db90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x45db90` | **PTRSUB** | `(unique, 0x10001a73, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2710 | `0x45db94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2711 | `0x45db94` | **PTRSUB** | `(unique, 0x10001a7b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2712 | `0x45db94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2713 | `0x45db98` | **BRANCH** | `` | `(ram, 0x45dba0, 1)` | Unconditional jump to target address |
| 2714 | `0x45db9c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2715 | `0x45db9c` | **PTRSUB** | `(unique, 0x10001a8b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2716 | `0x45db9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2717 | `0x45dba0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x45dba0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000a33, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x45dba0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x45dba0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x45dba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x45dba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x45dba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x45dba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x45dba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x45dba4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2727 | `0x45dba4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2728 | `0x45dbb4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2729 | `0x45dbb4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x45dbb4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x45dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x45dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x45dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x45dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x45dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x45dbb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2737 | `0x45dbc0` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2738 | `0x45dbc0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x45dbc0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x45dbc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x45dbc0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x45dbc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x45dbc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x45dbc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x45dbc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2746 | `0x45dbc4` | **PTRSUB** | `(unique, 0x10001aab, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2747 | `0x45dbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001aab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x45dbc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2749 | `0x45dbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2750 | `0x45dbcc` | **PTRSUB** | `(unique, 0x10001abb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x45dbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001abb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2752 | `0x45dbd4` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2753 | `0x45dbd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2754 | `0x45dbd8` | **CBRANCH** | `` | `(ram, 0x45dbe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2755 | `0x45dbdc` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2756 | `0x45dbdc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x45dbdc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x45dbdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x45dbdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x45dbdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x45dbdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x45dbdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x45dbe0` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2764 | `0x45dbe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x45dbe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x45dbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x45dbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x45dbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x45dbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x45dbe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x45dbf0` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0x9, 4), (const, 0...` | Direct function call |
| 2772 | `0x45dbf0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x45dbf0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x45dbf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x45dbf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x45dbf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x45dbf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x45dbf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x45dc00` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0xa, 4), (const, 0...` | Direct function call |
| 2780 | `0x45dc00` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x45dc00` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x45dc00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x45dc00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x45dc00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x45dc00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x45dc00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x45dc10` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0x34, 4), (const, ...` | Direct function call |
| 2788 | `0x45dc10` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x45dc10` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x45dc10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x45dc10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x45dc10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x45dc10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x45dc10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x45dc20` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 2796 | `0x45dc20` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x45dc20` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x45dc20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x45dc20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x45dc20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x45dc20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x45dc20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x45dc24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2804 | `0x45dc24` | **PTRSUB** | `(unique, 0x10001acb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2805 | `0x45dc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001acb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2806 | `0x45dc28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2807 | `0x45dc28` | **CBRANCH** | `` | `(ram, 0x45dc88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2808 | `0x45dc38` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2809 | `0x45dc3c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2810 | `0x45dc48` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x45dc48` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x45dc48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x45dc48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x45dc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x45dc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x45dc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x45dc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x45dc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x45dc4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 2820 | `0x45dc4c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x45dc4c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x45dc4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x45dc4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x45dc4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x45dc4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x45dc4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x45dc50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2828 | `0x45dc50` | **PTRSUB** | `(unique, 0x10001adb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2829 | `0x45dc50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001adb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2830 | `0x45dc60` | **PTRSUB** | `(unique, 0x10001aeb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x45dc60` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001aeb, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2832 | `0x45dc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001afb, 8), (unique, 0x10002073, 8)` | Store value to memory address |
| 2833 | `0x45dc64` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(const, 0x0, 8), (const, 0x925ee0, 8)` | Pointer subtraction or struct field offset access |
| 2834 | `0x45dc64` | **PTRSUB** | `(unique, 0x10001afb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2835 | `0x45dc64` | **CAST** | `(unique, 0x10002073, 8)` | `(unique, 0x10000ab3, 8)` | Type cast without changing bit representation |
| 2836 | `0x45dc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2837 | `0x45dc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b13, 8), (unique, 0x1000207b, 8)` | Store value to memory address |
| 2838 | `0x45dc68` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(const, 0x0, 8), (const, 0x457c50, 8)` | Pointer subtraction or struct field offset access |
| 2839 | `0x45dc68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2840 | `0x45dc68` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2841 | `0x45dc68` | **PTRSUB** | `(unique, 0x10001b13, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2842 | `0x45dc68` | **CAST** | `(unique, 0x1000207b, 8)` | `(unique, 0x10000aab, 8)` | Type cast without changing bit representation |
| 2843 | `0x45dc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002083, 8), (const, 0x0, 4)` | Store value to memory address |
| 2844 | `0x45dc6c` | **PTRADD** | `(unique, 0x10001b1b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2845 | `0x45dc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x45dc6c` | **CAST** | `(unique, 0x10002083, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2847 | `0x45dc70` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000208b, 8), (register, 0x4000, 8)` | Direct function call |
| 2848 | `0x45dc70` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x45dc70` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x45dc70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x45dc70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x45dc70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x45dc70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x45dc70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x45dc70` | **PTRSUB** | `(unique, 0x1000208b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2856 | `0x45dc74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2857 | `0x45dc74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2858 | `0x45dc74` | **PTRSUB** | `(unique, 0x10001b2b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2859 | `0x45dc74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b2b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2860 | `0x45dc78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 2861 | `0x45dc7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x218, 8)` | Integer addition |
| 2862 | `0x45dc80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 2863 | `0x45dc84` | **CBRANCH** | `` | `(ram, 0x45dc48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2864 | `0x45dc88` | **INT_ADD** | `(unique, 0x10002093, 8)` | `(unique, 0x100004e3, 8), (const, 0x28, 8)` | Integer addition |
| 2865 | `0x45dc88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2866 | `0x45dc88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x45dc88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x45dc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x45dc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x45dc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x45dc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x45dc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x45dc88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002093, 8)` | Type cast without changing bit representation |
| 2874 | `0x45dc90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 2875 | `0x45dc94` | **CBRANCH** | `` | `(ram, 0x45dcb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2876 | `0x45dcb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2877 | `0x45dcb8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2878 | `0x45dcb8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2879 | `0x45dcb8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x45dcb8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x45dcb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x45dcb8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x45dcb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x45dcb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x45dcb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMVar7 | (register, 0x4040, 8) | ? | — | 3643 | 3649 | 6 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 299 | 312 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 454 | 467 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 609 | 622 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 762 | 775 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 915 | 928 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 1068 | 1081 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 1223 | 1236 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 1376 | 1389 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 1531 | 1544 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 1684 | 1697 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 1837 | 1850 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 1990 | 2003 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 2145 | 2158 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 2298 | 2311 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 2451 | 2464 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 2604 | 2617 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 2757 | 2770 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 2910 | 2923 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 3063 | 3076 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 3216 | 3229 | 13 |
| pMVar7 | (register, 0x40b0, 8) | ? | — | 3369 | 3382 | 13 |
| this | (register, 0x4000, 8) | ? | — | 3439 | 14790 | 11351 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 155 | 10965 | 10810 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10760 | 10964 | 204 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10761 | 10964 | 203 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10964 | 10965 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10762 | 10965 | 203 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10762 | 10763 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10763 | 10764 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10764 | 10764 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 254 | 10962 | 10708 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10765 | 10961 | 196 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10766 | 10767 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10767 | 10961 | 194 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10961 | 10962 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10768 | 10962 | 194 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10768 | 10769 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10769 | 10770 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10770 | 10770 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 409 | 10959 | 10550 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10771 | 10958 | 187 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10772 | 10773 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10773 | 10958 | 185 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10958 | 10959 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10774 | 10959 | 185 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10774 | 10775 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10775 | 10776 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10776 | 10776 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 564 | 10956 | 10392 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10777 | 10955 | 178 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10778 | 10779 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10779 | 10955 | 176 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10955 | 10956 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10780 | 10956 | 176 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10780 | 10781 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10781 | 10782 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10782 | 10782 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 717 | 10953 | 10236 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10783 | 10952 | 169 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10784 | 10785 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10785 | 10952 | 167 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10952 | 10953 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10786 | 10953 | 167 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10786 | 10787 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10787 | 10788 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10788 | 10788 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 870 | 10950 | 10080 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10789 | 10949 | 160 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10790 | 10791 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10791 | 10949 | 158 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10949 | 10950 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10792 | 10950 | 158 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10792 | 10793 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10793 | 10794 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10794 | 10794 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1023 | 10947 | 9924 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10795 | 10946 | 151 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10796 | 10797 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10797 | 10946 | 149 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10946 | 10947 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10798 | 10947 | 149 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10798 | 10799 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10799 | 10800 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10800 | 10800 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1178 | 10944 | 9766 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10801 | 10943 | 142 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10802 | 10803 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10803 | 10943 | 140 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10943 | 10944 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10804 | 10944 | 140 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10804 | 10805 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10805 | 10806 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10806 | 10806 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1331 | 10941 | 9610 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10807 | 10940 | 133 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10808 | 10809 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10809 | 10940 | 131 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10940 | 10941 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10810 | 10941 | 131 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10810 | 10811 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10811 | 10812 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10812 | 10812 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1486 | 10938 | 9452 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10813 | 10937 | 124 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10814 | 10815 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10815 | 10937 | 122 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10937 | 10938 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10816 | 10938 | 122 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10816 | 10817 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10817 | 10818 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10818 | 10818 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1639 | 10935 | 9296 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10819 | 10934 | 115 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10820 | 10821 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10821 | 10934 | 113 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10934 | 10935 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10822 | 10935 | 113 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10822 | 10823 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10823 | 10824 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10824 | 10824 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1792 | 10932 | 9140 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10825 | 10931 | 106 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10826 | 10827 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10827 | 10931 | 104 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10931 | 10932 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10828 | 10932 | 104 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10828 | 10829 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10829 | 10830 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10830 | 10830 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1945 | 10929 | 8984 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10831 | 10928 | 97 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10832 | 10833 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10833 | 10928 | 95 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10928 | 10929 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10834 | 10929 | 95 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10834 | 10835 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10835 | 10836 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10836 | 10836 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2100 | 10926 | 8826 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10837 | 10925 | 88 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10838 | 10839 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10839 | 10925 | 86 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10925 | 10926 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10840 | 10926 | 86 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10840 | 10841 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10841 | 10842 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10842 | 10842 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2253 | 10923 | 8670 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10843 | 10922 | 79 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10844 | 10845 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10845 | 10922 | 77 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10922 | 10923 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10846 | 10923 | 77 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10846 | 10847 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10847 | 10848 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10848 | 10848 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2406 | 10920 | 8514 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10849 | 10919 | 70 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10850 | 10851 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10851 | 10919 | 68 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10919 | 10920 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10852 | 10920 | 68 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10852 | 10853 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10853 | 10854 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10854 | 10854 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2559 | 10917 | 8358 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10855 | 10916 | 61 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10856 | 10857 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10857 | 10916 | 59 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10916 | 10917 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10858 | 10917 | 59 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10858 | 10859 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10859 | 10860 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10860 | 10860 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2712 | 10914 | 8202 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10861 | 10913 | 52 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10862 | 10863 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10863 | 10913 | 50 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10913 | 10914 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10864 | 10914 | 50 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10864 | 10865 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10865 | 10866 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10866 | 10866 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2865 | 10911 | 8046 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10867 | 10910 | 43 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10868 | 10869 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10869 | 10910 | 41 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10910 | 10911 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10870 | 10911 | 41 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10870 | 10871 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10871 | 10872 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10872 | 10872 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 3018 | 10908 | 7890 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10873 | 10907 | 34 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10874 | 10875 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10875 | 10907 | 32 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10907 | 10908 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10876 | 10908 | 32 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10876 | 10877 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10877 | 10878 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10878 | 10878 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 3171 | 10905 | 7734 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10879 | 10904 | 25 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10880 | 10881 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10881 | 10904 | 23 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10904 | 10905 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10882 | 10905 | 23 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10882 | 10883 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10883 | 10884 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10884 | 10884 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 3324 | 10902 | 7578 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10885 | 10901 | 16 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10886 | 10887 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10887 | 10901 | 14 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10901 | 10902 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10888 | 10902 | 14 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10888 | 10889 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10889 | 10900 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10890 | 10900 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10891 | 10900 | 9 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10891 | 10892 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10892 | 10893 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10893 | 10894 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10894 | 10899 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10895 | 10899 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10895 | 10896 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10896 | 10899 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10897 | 10898 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 10897 | 10897 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 152 | 10755 | 10603 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10550 | 10754 | 204 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10551 | 10754 | 203 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10754 | 10755 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10552 | 10755 | 203 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10552 | 10553 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10553 | 10554 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10554 | 10554 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 251 | 10752 | 10501 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10555 | 10751 | 196 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10556 | 10557 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10557 | 10751 | 194 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10751 | 10752 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10558 | 10752 | 194 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10558 | 10559 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10559 | 10560 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10560 | 10560 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 405 | 10749 | 10344 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10561 | 10748 | 187 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10562 | 10563 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10563 | 10748 | 185 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10748 | 10749 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10564 | 10749 | 185 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10564 | 10565 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10565 | 10566 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10566 | 10566 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 560 | 10746 | 10186 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10567 | 10745 | 178 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10568 | 10569 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10569 | 10745 | 176 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10745 | 10746 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10570 | 10746 | 176 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10570 | 10571 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10571 | 10572 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10572 | 10572 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 713 | 10743 | 10030 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10573 | 10742 | 169 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10574 | 10575 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10575 | 10742 | 167 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10742 | 10743 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10576 | 10743 | 167 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10576 | 10577 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10577 | 10578 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10578 | 10578 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 866 | 10740 | 9874 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10579 | 10739 | 160 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10580 | 10581 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10581 | 10739 | 158 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10739 | 10740 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10582 | 10740 | 158 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10582 | 10583 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10583 | 10584 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10584 | 10584 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1019 | 10737 | 9718 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10585 | 10736 | 151 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10586 | 10587 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10587 | 10736 | 149 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10736 | 10737 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10588 | 10737 | 149 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10588 | 10589 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10589 | 10590 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10590 | 10590 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1174 | 10734 | 9560 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10591 | 10733 | 142 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10592 | 10593 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10593 | 10733 | 140 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10733 | 10734 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10594 | 10734 | 140 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10594 | 10595 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10595 | 10596 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10596 | 10596 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1327 | 10731 | 9404 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10597 | 10730 | 133 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10598 | 10599 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10599 | 10730 | 131 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10730 | 10731 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10600 | 10731 | 131 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10600 | 10601 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10601 | 10602 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10602 | 10602 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1482 | 10728 | 9246 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10603 | 10727 | 124 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10604 | 10605 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10605 | 10727 | 122 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10727 | 10728 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10606 | 10728 | 122 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10606 | 10607 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10607 | 10608 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10608 | 10608 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1635 | 10725 | 9090 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10609 | 10724 | 115 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10610 | 10611 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10611 | 10724 | 113 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10724 | 10725 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10612 | 10725 | 113 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10612 | 10613 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10613 | 10614 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10614 | 10614 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1788 | 10722 | 8934 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10615 | 10721 | 106 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10616 | 10617 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10617 | 10721 | 104 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10721 | 10722 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10618 | 10722 | 104 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10618 | 10619 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10619 | 10620 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10620 | 10620 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1941 | 10719 | 8778 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10621 | 10718 | 97 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10622 | 10623 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10623 | 10718 | 95 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10718 | 10719 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10624 | 10719 | 95 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10624 | 10625 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10625 | 10626 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10626 | 10626 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2096 | 10716 | 8620 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10627 | 10715 | 88 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10628 | 10629 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10629 | 10715 | 86 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10715 | 10716 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10630 | 10716 | 86 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10630 | 10631 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10631 | 10632 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10632 | 10632 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2249 | 10713 | 8464 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10633 | 10712 | 79 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10634 | 10635 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10635 | 10712 | 77 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10712 | 10713 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10636 | 10713 | 77 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10636 | 10637 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10637 | 10638 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10638 | 10638 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2402 | 10710 | 8308 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10639 | 10709 | 70 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10640 | 10641 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10641 | 10709 | 68 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10709 | 10710 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10642 | 10710 | 68 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10642 | 10643 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10643 | 10644 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10644 | 10644 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2555 | 10707 | 8152 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10645 | 10706 | 61 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10646 | 10647 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10647 | 10706 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10706 | 10707 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10648 | 10707 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10648 | 10649 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10649 | 10650 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10650 | 10650 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2708 | 10704 | 7996 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10651 | 10703 | 52 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10652 | 10653 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10653 | 10703 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10703 | 10704 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10654 | 10704 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10654 | 10655 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10655 | 10656 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10656 | 10656 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2861 | 10701 | 7840 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10657 | 10700 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10658 | 10659 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10659 | 10700 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10700 | 10701 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10660 | 10701 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10660 | 10661 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10661 | 10662 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10662 | 10662 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3014 | 10698 | 7684 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10663 | 10697 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10664 | 10665 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10665 | 10697 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10697 | 10698 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10666 | 10698 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10666 | 10667 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10667 | 10668 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10668 | 10668 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3167 | 10695 | 7528 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10669 | 10694 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10670 | 10671 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10671 | 10694 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10694 | 10695 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10672 | 10695 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10672 | 10673 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10673 | 10674 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10674 | 10674 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3320 | 10692 | 7372 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10675 | 10691 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10676 | 10677 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10677 | 10691 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10691 | 10692 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10678 | 10692 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10678 | 10679 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10679 | 10690 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10680 | 10690 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10681 | 10690 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10681 | 10682 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10682 | 10683 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10683 | 10684 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10684 | 10689 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10685 | 10689 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10685 | 10686 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10686 | 10689 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10687 | 10688 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 10687 | 10687 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 150 | 10545 | 10395 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10340 | 10544 | 204 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10341 | 10544 | 203 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10544 | 10545 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10342 | 10545 | 203 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10342 | 10343 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10343 | 10344 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10344 | 10344 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 249 | 10542 | 10293 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10345 | 10541 | 196 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10346 | 10347 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10347 | 10541 | 194 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10541 | 10542 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10348 | 10542 | 194 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10348 | 10349 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10349 | 10350 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10350 | 10350 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 403 | 10539 | 10136 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10351 | 10538 | 187 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10352 | 10353 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10353 | 10538 | 185 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10538 | 10539 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10354 | 10539 | 185 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10354 | 10355 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10355 | 10356 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10356 | 10356 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 558 | 10536 | 9978 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10357 | 10535 | 178 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10358 | 10359 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10359 | 10535 | 176 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10535 | 10536 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10360 | 10536 | 176 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10360 | 10361 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10361 | 10362 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10362 | 10362 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 711 | 10533 | 9822 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10363 | 10532 | 169 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10364 | 10365 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10365 | 10532 | 167 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10532 | 10533 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10366 | 10533 | 167 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10366 | 10367 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10367 | 10368 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10368 | 10368 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 864 | 10530 | 9666 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10369 | 10529 | 160 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10370 | 10371 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10371 | 10529 | 158 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10529 | 10530 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10372 | 10530 | 158 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10372 | 10373 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10373 | 10374 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10374 | 10374 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1017 | 10527 | 9510 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10375 | 10526 | 151 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10376 | 10377 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10377 | 10526 | 149 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10526 | 10527 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10378 | 10527 | 149 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10378 | 10379 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10379 | 10380 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 10380 | 10380 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 1172 | 10524 | 9352 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45c738 | MULTIEQUAL@0x45c744 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45c744 | INDIRECT@0x45c75c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45c830 | MULTIEQUAL@0x45c840 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45c840 | INDIRECT@0x45c858 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45c928 | MULTIEQUAL@0x45c938 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45c938 | INDIRECT@0x45c950 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ca20 | MULTIEQUAL@0x45ca30 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ca30 | INDIRECT@0x45ca48 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45cb18 | MULTIEQUAL@0x45cb28 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45cb28 | INDIRECT@0x45cb40 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45cc10 | MULTIEQUAL@0x45cc20 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45cc20 | INDIRECT@0x45cc38 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45cd08 | MULTIEQUAL@0x45cd18 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45cd18 | INDIRECT@0x45cd30 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ce00 | MULTIEQUAL@0x45ce10 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ce10 | INDIRECT@0x45ce28 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45cef8 | MULTIEQUAL@0x45cf08 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45cf08 | INDIRECT@0x45cf20 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45cff0 | MULTIEQUAL@0x45d000 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d000 | INDIRECT@0x45d018 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d0e8 | MULTIEQUAL@0x45d0f8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d0f8 | INDIRECT@0x45d110 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d1e0 | MULTIEQUAL@0x45d1f0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d1f0 | INDIRECT@0x45d208 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d2d8 | MULTIEQUAL@0x45d2e8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d2e8 | INDIRECT@0x45d300 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d3d0 | MULTIEQUAL@0x45d3e0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d3e0 | INDIRECT@0x45d3f8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d4c8 | MULTIEQUAL@0x45d4d8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d4d8 | INDIRECT@0x45d4f0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d5c0 | MULTIEQUAL@0x45d5d0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d5d0 | INDIRECT@0x45d5e8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d6b8 | MULTIEQUAL@0x45d6c8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d6c8 | INDIRECT@0x45d6e0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d7b0 | MULTIEQUAL@0x45d7c0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d7c0 | INDIRECT@0x45d7d8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d8a8 | MULTIEQUAL@0x45d8b8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d8b8 | INDIRECT@0x45d8d0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d9a0 | MULTIEQUAL@0x45d9b0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45d9b0 | INDIRECT@0x45d9c8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45da98 | MULTIEQUAL@0x45daa8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45daa8 | INDIRECT@0x45dac0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45db90 | MULTIEQUAL@0x45dba0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45dba0 | INDIRECT@0x45dbb4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45dbe4 | INDIRECT@0x45dbf0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45dc48 | INDIRECT@0x45dc4c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45dc88 | INDIRECT@0x45dcb8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45c738 | MULTIEQUAL@0x45c744 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45c744 | INDIRECT@0x45c75c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45c830 | MULTIEQUAL@0x45c840 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45c840 | INDIRECT@0x45c858 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45c928 | MULTIEQUAL@0x45c938 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45c938 | INDIRECT@0x45c950 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45ca20 | MULTIEQUAL@0x45ca30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45ca30 | INDIRECT@0x45ca48 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45cb18 | MULTIEQUAL@0x45cb28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45cb28 | INDIRECT@0x45cb40 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45cc10 | MULTIEQUAL@0x45cc20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45cc20 | INDIRECT@0x45cc38 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45cd08 | MULTIEQUAL@0x45cd18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45cd18 | INDIRECT@0x45cd30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45ce00 | MULTIEQUAL@0x45ce10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45ce10 | INDIRECT@0x45ce28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45cef8 | MULTIEQUAL@0x45cf08 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45cf08 | INDIRECT@0x45cf20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45cff0 | MULTIEQUAL@0x45d000 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d000 | INDIRECT@0x45d018 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d0e8 | MULTIEQUAL@0x45d0f8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d0f8 | INDIRECT@0x45d110 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d1e0 | MULTIEQUAL@0x45d1f0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d1f0 | INDIRECT@0x45d208 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d2d8 | MULTIEQUAL@0x45d2e8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d2e8 | INDIRECT@0x45d300 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d3d0 | MULTIEQUAL@0x45d3e0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d3e0 | INDIRECT@0x45d3f8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d4c8 | MULTIEQUAL@0x45d4d8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d4d8 | INDIRECT@0x45d4f0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d5c0 | MULTIEQUAL@0x45d5d0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d5d0 | INDIRECT@0x45d5e8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d6b8 | MULTIEQUAL@0x45d6c8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d6c8 | INDIRECT@0x45d6e0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d7b0 | MULTIEQUAL@0x45d7c0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d7c0 | INDIRECT@0x45d7d8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d8a8 | MULTIEQUAL@0x45d8b8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d8b8 | INDIRECT@0x45d8d0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d9a0 | MULTIEQUAL@0x45d9b0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45d9b0 | INDIRECT@0x45d9c8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45da98 | MULTIEQUAL@0x45daa8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45daa8 | INDIRECT@0x45dac0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45db90 | MULTIEQUAL@0x45dba0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45dba0 | INDIRECT@0x45dbb4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45dbe4 | INDIRECT@0x45dbf0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45dc48 | INDIRECT@0x45dc4c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x45dc88 | INDIRECT@0x45dcb8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45c738 | MULTIEQUAL@0x45c744 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45c744 | INDIRECT@0x45c75c |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45c830 | MULTIEQUAL@0x45c840 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45c840 | INDIRECT@0x45c858 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45c928 | MULTIEQUAL@0x45c938 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45c938 | INDIRECT@0x45c950 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45ca20 | MULTIEQUAL@0x45ca30 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45ca30 | INDIRECT@0x45ca48 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45cb18 | MULTIEQUAL@0x45cb28 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45cb28 | INDIRECT@0x45cb40 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45cc10 | MULTIEQUAL@0x45cc20 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45cc20 | INDIRECT@0x45cc38 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45cd08 | MULTIEQUAL@0x45cd18 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45cd18 | INDIRECT@0x45cd30 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45ce00 | MULTIEQUAL@0x45ce10 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45ce10 | INDIRECT@0x45ce28 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45cef8 | MULTIEQUAL@0x45cf08 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45cf08 | INDIRECT@0x45cf20 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45cff0 | MULTIEQUAL@0x45d000 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d000 | INDIRECT@0x45d018 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d0e8 | MULTIEQUAL@0x45d0f8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d0f8 | INDIRECT@0x45d110 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d1e0 | MULTIEQUAL@0x45d1f0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d1f0 | INDIRECT@0x45d208 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d2d8 | MULTIEQUAL@0x45d2e8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d2e8 | INDIRECT@0x45d300 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d3d0 | MULTIEQUAL@0x45d3e0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d3e0 | INDIRECT@0x45d3f8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d4c8 | MULTIEQUAL@0x45d4d8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d4d8 | INDIRECT@0x45d4f0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d5c0 | MULTIEQUAL@0x45d5d0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d5d0 | INDIRECT@0x45d5e8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d6b8 | MULTIEQUAL@0x45d6c8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d6c8 | INDIRECT@0x45d6e0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d7b0 | MULTIEQUAL@0x45d7c0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d7c0 | INDIRECT@0x45d7d8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d8a8 | MULTIEQUAL@0x45d8b8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d8b8 | INDIRECT@0x45d8d0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d9a0 | MULTIEQUAL@0x45d9b0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45d9b0 | INDIRECT@0x45d9c8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45da98 | MULTIEQUAL@0x45daa8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45daa8 | INDIRECT@0x45dac0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45db90 | MULTIEQUAL@0x45dba0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45dba0 | INDIRECT@0x45dbb4 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45dbe4 | INDIRECT@0x45dbf0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45dc48 | INDIRECT@0x45dc4c |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x45dc88 | INDIRECT@0x45dcb8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45c738 | MULTIEQUAL@0x45c744 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45c744 | INDIRECT@0x45c75c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45c830 | MULTIEQUAL@0x45c840 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45c840 | INDIRECT@0x45c858 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45c928 | MULTIEQUAL@0x45c938 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45c938 | INDIRECT@0x45c950 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ca20 | MULTIEQUAL@0x45ca30 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ca30 | INDIRECT@0x45ca48 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45cb18 | MULTIEQUAL@0x45cb28 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45cb28 | INDIRECT@0x45cb40 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45cc10 | MULTIEQUAL@0x45cc20 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45cc20 | INDIRECT@0x45cc38 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45cd08 | MULTIEQUAL@0x45cd18 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45cd18 | INDIRECT@0x45cd30 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ce00 | MULTIEQUAL@0x45ce10 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ce10 | INDIRECT@0x45ce28 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45cef8 | MULTIEQUAL@0x45cf08 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45cf08 | INDIRECT@0x45cf20 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45cff0 | MULTIEQUAL@0x45d000 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d000 | INDIRECT@0x45d018 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d0e8 | MULTIEQUAL@0x45d0f8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d0f8 | INDIRECT@0x45d110 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d1e0 | MULTIEQUAL@0x45d1f0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d1f0 | INDIRECT@0x45d208 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d2d8 | MULTIEQUAL@0x45d2e8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d2e8 | INDIRECT@0x45d300 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d3d0 | MULTIEQUAL@0x45d3e0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d3e0 | INDIRECT@0x45d3f8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d4c8 | MULTIEQUAL@0x45d4d8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d4d8 | INDIRECT@0x45d4f0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d5c0 | MULTIEQUAL@0x45d5d0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d5d0 | INDIRECT@0x45d5e8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d6b8 | MULTIEQUAL@0x45d6c8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d6c8 | INDIRECT@0x45d6e0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d7b0 | MULTIEQUAL@0x45d7c0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d7c0 | INDIRECT@0x45d7d8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d8a8 | MULTIEQUAL@0x45d8b8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d8b8 | INDIRECT@0x45d8d0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d9a0 | MULTIEQUAL@0x45d9b0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45d9b0 | INDIRECT@0x45d9c8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45da98 | MULTIEQUAL@0x45daa8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45daa8 | INDIRECT@0x45dac0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45db90 | MULTIEQUAL@0x45dba0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45dba0 | INDIRECT@0x45dbb4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45dbe4 | INDIRECT@0x45dbf0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45dc48 | INDIRECT@0x45dc4c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45dc88 | INDIRECT@0x45dcb8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c674 | INDIRECT@0x45c690, MULTIEQUAL@0x45c69c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c69c | MULTIEQUAL@0x45c674, MULTIEQUAL@0x45c6b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c6b4 | INDIRECT@0x45c71c, MULTIEQUAL@0x45c744 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c738 | MULTIEQUAL@0x45c744 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c744 | INDIRECT@0x45c75c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c790 | INDIRECT@0x45c804, MULTIEQUAL@0x45c840 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c830 | MULTIEQUAL@0x45c840 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c840 | INDIRECT@0x45c858 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c88c | INDIRECT@0x45c8fc, MULTIEQUAL@0x45c938 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c928 | MULTIEQUAL@0x45c938 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c938 | INDIRECT@0x45c950 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45c984 | INDIRECT@0x45c9f4, MULTIEQUAL@0x45ca30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45ca20 | MULTIEQUAL@0x45ca30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45ca30 | INDIRECT@0x45ca48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45ca7c | INDIRECT@0x45caec, MULTIEQUAL@0x45cb28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cb18 | MULTIEQUAL@0x45cb28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cb28 | INDIRECT@0x45cb40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cb74 | INDIRECT@0x45cbe4, MULTIEQUAL@0x45cc20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cc10 | MULTIEQUAL@0x45cc20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cc20 | INDIRECT@0x45cc38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cc6c | INDIRECT@0x45ccdc, MULTIEQUAL@0x45cd18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cd08 | MULTIEQUAL@0x45cd18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cd18 | INDIRECT@0x45cd30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cd64 | INDIRECT@0x45cdd4, MULTIEQUAL@0x45ce10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45ce00 | MULTIEQUAL@0x45ce10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45ce10 | INDIRECT@0x45ce28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45ce5c | INDIRECT@0x45cecc, MULTIEQUAL@0x45cf08 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cef8 | MULTIEQUAL@0x45cf08 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cf08 | INDIRECT@0x45cf20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cf54 | INDIRECT@0x45cfc4, MULTIEQUAL@0x45d000 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45cff0 | MULTIEQUAL@0x45d000 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d000 | INDIRECT@0x45d018 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d04c | INDIRECT@0x45d0bc, MULTIEQUAL@0x45d0f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d0e8 | MULTIEQUAL@0x45d0f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d0f8 | INDIRECT@0x45d110 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d144 | INDIRECT@0x45d1b4, MULTIEQUAL@0x45d1f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d1e0 | MULTIEQUAL@0x45d1f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d1f0 | INDIRECT@0x45d208 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d23c | INDIRECT@0x45d2ac, MULTIEQUAL@0x45d2e8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d2d8 | MULTIEQUAL@0x45d2e8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d2e8 | INDIRECT@0x45d300 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d334 | INDIRECT@0x45d3a4, MULTIEQUAL@0x45d3e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d3d0 | MULTIEQUAL@0x45d3e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d3e0 | INDIRECT@0x45d3f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d42c | INDIRECT@0x45d49c, MULTIEQUAL@0x45d4d8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d4c8 | MULTIEQUAL@0x45d4d8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d4d8 | INDIRECT@0x45d4f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d524 | INDIRECT@0x45d594, MULTIEQUAL@0x45d5d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d5c0 | MULTIEQUAL@0x45d5d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d5d0 | INDIRECT@0x45d5e8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d61c | INDIRECT@0x45d68c, MULTIEQUAL@0x45d6c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d6b8 | MULTIEQUAL@0x45d6c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d6c8 | INDIRECT@0x45d6e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d714 | INDIRECT@0x45d784, MULTIEQUAL@0x45d7c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d7b0 | MULTIEQUAL@0x45d7c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d7c0 | INDIRECT@0x45d7d8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d80c | INDIRECT@0x45d87c, MULTIEQUAL@0x45d8b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d8a8 | MULTIEQUAL@0x45d8b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d8b8 | INDIRECT@0x45d8d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d904 | INDIRECT@0x45d974, MULTIEQUAL@0x45d9b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d9a0 | MULTIEQUAL@0x45d9b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d9b0 | INDIRECT@0x45d9c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45d9fc | INDIRECT@0x45da6c, MULTIEQUAL@0x45daa8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45da98 | MULTIEQUAL@0x45daa8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45daa8 | INDIRECT@0x45dac0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45daf4 | INDIRECT@0x45db64, MULTIEQUAL@0x45dba0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45db90 | MULTIEQUAL@0x45dba0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45dba0 | INDIRECT@0x45dbb4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45dbe4 | INDIRECT@0x45dbf0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45dc48 | INDIRECT@0x45dc4c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45dc88 | INT_EQUAL@0x45dc90, INDIRECT@0x45dcb8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45c738 | MULTIEQUAL@0x45c744 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45c744 | INDIRECT@0x45c75c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45c830 | MULTIEQUAL@0x45c840 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45c840 | INDIRECT@0x45c858 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45c928 | MULTIEQUAL@0x45c938 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45c938 | INDIRECT@0x45c950 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45ca20 | MULTIEQUAL@0x45ca30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45ca30 | INDIRECT@0x45ca48 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45cb18 | MULTIEQUAL@0x45cb28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45cb28 | INDIRECT@0x45cb40 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45cc10 | MULTIEQUAL@0x45cc20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45cc20 | INDIRECT@0x45cc38 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45cd08 | MULTIEQUAL@0x45cd18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45cd18 | INDIRECT@0x45cd30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45ce00 | MULTIEQUAL@0x45ce10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45ce10 | INDIRECT@0x45ce28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45cef8 | MULTIEQUAL@0x45cf08 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45cf08 | INDIRECT@0x45cf20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45cff0 | MULTIEQUAL@0x45d000 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d000 | INDIRECT@0x45d018 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d0e8 | MULTIEQUAL@0x45d0f8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d0f8 | INDIRECT@0x45d110 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d1e0 | MULTIEQUAL@0x45d1f0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d1f0 | INDIRECT@0x45d208 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d2d8 | MULTIEQUAL@0x45d2e8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d2e8 | INDIRECT@0x45d300 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d3d0 | MULTIEQUAL@0x45d3e0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d3e0 | INDIRECT@0x45d3f8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d4c8 | MULTIEQUAL@0x45d4d8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d4d8 | INDIRECT@0x45d4f0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d5c0 | MULTIEQUAL@0x45d5d0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d5d0 | INDIRECT@0x45d5e8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d6b8 | MULTIEQUAL@0x45d6c8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d6c8 | INDIRECT@0x45d6e0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d7b0 | MULTIEQUAL@0x45d7c0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d7c0 | INDIRECT@0x45d7d8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d8a8 | MULTIEQUAL@0x45d8b8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d8b8 | INDIRECT@0x45d8d0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d9a0 | MULTIEQUAL@0x45d9b0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45d9b0 | INDIRECT@0x45d9c8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45da98 | MULTIEQUAL@0x45daa8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45daa8 | INDIRECT@0x45dac0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45db90 | MULTIEQUAL@0x45dba0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45dba0 | INDIRECT@0x45dbb4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45dbe4 | INDIRECT@0x45dbf0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45dc48 | INDIRECT@0x45dc4c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x45dc88 | INDIRECT@0x45dcb8 |
| pMVar6 | (register, 0x40a8, 8) | 0x45c744 | PTRADD@0x45c748 |
| pMVar6 | (register, 0x40a8, 8) | 0x45c840 | PTRADD@0x45c844 |
| pMVar6 | (register, 0x40a8, 8) | 0x45c938 | PTRADD@0x45c93c |
| pMVar6 | (register, 0x40a8, 8) | 0x45ca30 | PTRADD@0x45ca34 |
| pMVar6 | (register, 0x40a8, 8) | 0x45cb28 | PTRADD@0x45cb2c |
| pMVar6 | (register, 0x40a8, 8) | 0x45cc20 | PTRADD@0x45cc24 |
| pMVar6 | (register, 0x40a8, 8) | 0x45cd18 | PTRADD@0x45cd1c |
| pMVar6 | (register, 0x40a8, 8) | 0x45ce10 | PTRADD@0x45ce14 |
| pMVar6 | (register, 0x40a8, 8) | 0x45cf08 | PTRADD@0x45cf0c |
| pMVar6 | (register, 0x40a8, 8) | 0x45d000 | PTRADD@0x45d004 |
| pMVar6 | (register, 0x40a8, 8) | 0x45d0f8 | PTRADD@0x45d0fc |
| pMVar6 | (register, 0x40a8, 8) | 0x45d1f0 | PTRADD@0x45d1f4 |
| pMVar6 | (register, 0x40a8, 8) | 0x45d2e8 | PTRADD@0x45d2ec |
| pMVar6 | (register, 0x40a8, 8) | 0x45d3e0 | PTRADD@0x45d3e4 |
| pMVar6 | (register, 0x40a8, 8) | 0x45d4d8 | PTRADD@0x45d4dc |
| pMVar6 | (register, 0x40a8, 8) | 0x45d5d0 | PTRADD@0x45d5d4 |
| pMVar6 | (register, 0x40a8, 8) | 0x45d6c8 | PTRADD@0x45d6cc |
| pMVar6 | (register, 0x40a8, 8) | 0x45d7c0 | PTRADD@0x45d7c4 |
| pMVar6 | (register, 0x40a8, 8) | 0x45d8b8 | PTRADD@0x45d8bc |
| pMVar6 | (register, 0x40a8, 8) | 0x45d9b0 | PTRADD@0x45d9b4 |
| pMVar6 | (register, 0x40a8, 8) | 0x45daa8 | PTRADD@0x45daac |
| pMVar6 | (register, 0x40a8, 8) | 0x45dba0 | PTRADD@0x45dba4 |
| lVar5 | (register, 0x40a0, 8) | 0x45dc48 | PTRADD@0x45dc60, INT_ADD@0x45dc7c |
| uVar4 | (register, 0x4040, 8) | 0x45c744 | PTRADD@0x45c748 |
| uVar4 | (register, 0x4040, 8) | 0x45c738 | MULTIEQUAL@0x45c744 |
| uVar4 | (register, 0x40a8, 8) | 0x45dc48 | INT_ADD@0x45dc78 |
| uVar3 | (unique, 0x100005d3, 4) | 0x45c790 | INT_ADD@0x45c7d8, INT_ZEXT@0x45c814, MULTIEQUAL@0x45c830, MULTIEQUAL@0x45c840 |
| uVar3 | (unique, 0x1000060b, 4) | 0x45c88c | INT_ADD@0x45c8d0, INT_ZEXT@0x45c90c, MULTIEQUAL@0x45c928, MULTIEQUAL@0x45c938 |
| uVar3 | (unique, 0x10000643, 4) | 0x45c984 | INT_ADD@0x45c9c8, INT_ZEXT@0x45ca04, MULTIEQUAL@0x45ca20, MULTIEQUAL@0x45ca30 |
| uVar3 | (unique, 0x1000067b, 4) | 0x45ca7c | INT_ADD@0x45cac0, INT_ZEXT@0x45cafc, MULTIEQUAL@0x45cb18, MULTIEQUAL@0x45cb28 |
| uVar3 | (unique, 0x100006b3, 4) | 0x45cb74 | INT_ADD@0x45cbb8, INT_ZEXT@0x45cbf4, MULTIEQUAL@0x45cc10, MULTIEQUAL@0x45cc20 |
| uVar3 | (unique, 0x100006eb, 4) | 0x45cc6c | INT_ADD@0x45ccb0, INT_ZEXT@0x45ccec, MULTIEQUAL@0x45cd08, MULTIEQUAL@0x45cd18 |
| uVar3 | (unique, 0x10000723, 4) | 0x45cd64 | INT_ADD@0x45cda8, INT_ZEXT@0x45cde4, MULTIEQUAL@0x45ce00, MULTIEQUAL@0x45ce10 |
| uVar3 | (unique, 0x1000075b, 4) | 0x45ce5c | INT_ADD@0x45cea0, INT_ZEXT@0x45cedc, MULTIEQUAL@0x45cef8, MULTIEQUAL@0x45cf08 |
| uVar3 | (unique, 0x10000793, 4) | 0x45cf54 | INT_ADD@0x45cf98, INT_ZEXT@0x45cfd4, MULTIEQUAL@0x45cff0, MULTIEQUAL@0x45d000 |
| uVar3 | (unique, 0x100007cb, 4) | 0x45d04c | INT_ADD@0x45d090, INT_ZEXT@0x45d0cc, MULTIEQUAL@0x45d0e8, MULTIEQUAL@0x45d0f8 |
| uVar3 | (unique, 0x10000803, 4) | 0x45d144 | INT_ADD@0x45d188, INT_ZEXT@0x45d1c4, MULTIEQUAL@0x45d1e0, MULTIEQUAL@0x45d1f0 |
| uVar3 | (unique, 0x1000083b, 4) | 0x45d23c | INT_ADD@0x45d280, INT_ZEXT@0x45d2bc, MULTIEQUAL@0x45d2d8, MULTIEQUAL@0x45d2e8 |
| uVar3 | (unique, 0x10000873, 4) | 0x45d334 | INT_ADD@0x45d378, INT_ZEXT@0x45d3b4, MULTIEQUAL@0x45d3d0, MULTIEQUAL@0x45d3e0 |
| uVar3 | (unique, 0x100008ab, 4) | 0x45d42c | INT_ADD@0x45d470, INT_ZEXT@0x45d4ac, MULTIEQUAL@0x45d4c8, MULTIEQUAL@0x45d4d8 |
| uVar3 | (unique, 0x100008e3, 4) | 0x45d524 | INT_ADD@0x45d568, INT_ZEXT@0x45d5a4, MULTIEQUAL@0x45d5c0, MULTIEQUAL@0x45d5d0 |
| uVar3 | (unique, 0x1000091b, 4) | 0x45d61c | INT_ADD@0x45d660, INT_ZEXT@0x45d69c, MULTIEQUAL@0x45d6b8, MULTIEQUAL@0x45d6c8 |
| uVar3 | (unique, 0x10000953, 4) | 0x45d714 | INT_ADD@0x45d758, INT_ZEXT@0x45d794, MULTIEQUAL@0x45d7b0, MULTIEQUAL@0x45d7c0 |
| uVar3 | (unique, 0x1000098b, 4) | 0x45d80c | INT_ADD@0x45d850, INT_ZEXT@0x45d88c, MULTIEQUAL@0x45d8a8, MULTIEQUAL@0x45d8b8 |
| uVar3 | (unique, 0x100009c3, 4) | 0x45d904 | INT_ADD@0x45d948, INT_ZEXT@0x45d984, MULTIEQUAL@0x45d9a0, MULTIEQUAL@0x45d9b0 |
| uVar3 | (unique, 0x100009fb, 4) | 0x45d9fc | INT_ADD@0x45da40, INT_ZEXT@0x45da7c, MULTIEQUAL@0x45da98, MULTIEQUAL@0x45daa8 |
| uVar3 | (unique, 0x10000a33, 4) | 0x45daf4 | INT_ADD@0x45db38, INT_ZEXT@0x45db74, MULTIEQUAL@0x45db90, MULTIEQUAL@0x45dba0 |
| uVar3 | (register, 0x4040, 4) | 0x45c674 | INT_ZEXT@0x45c678, INT_ZEXT@0x45c67c, INT_ZEXT@0x45c67c, INT_ZEXT@0x45c67c, INT_ADD@0x4... |
| uVar3 | (register, 0x40c0, 4) | 0x45c840 | INT_ZEXT@0x45c844 |
| uVar3 | (register, 0x40c0, 4) | 0x45c830 | MULTIEQUAL@0x45c840 |
| uVar3 | (register, 0x40c0, 4) | 0x45c938 | INT_ZEXT@0x45c93c |
| uVar3 | (register, 0x40c0, 4) | 0x45c928 | MULTIEQUAL@0x45c938 |
| uVar3 | (register, 0x40c0, 4) | 0x45ca30 | INT_ZEXT@0x45ca34 |
| uVar3 | (register, 0x40c0, 4) | 0x45ca20 | MULTIEQUAL@0x45ca30 |
| uVar3 | (register, 0x40c0, 4) | 0x45cb28 | INT_ZEXT@0x45cb2c |
| uVar3 | (register, 0x40c0, 4) | 0x45cb18 | MULTIEQUAL@0x45cb28 |
| uVar3 | (register, 0x40c0, 4) | 0x45cc20 | INT_ZEXT@0x45cc24 |
| uVar3 | (register, 0x40c0, 4) | 0x45cc10 | MULTIEQUAL@0x45cc20 |
| uVar3 | (register, 0x40c0, 4) | 0x45cd18 | INT_ZEXT@0x45cd1c |
| uVar3 | (register, 0x40c0, 4) | 0x45cd08 | MULTIEQUAL@0x45cd18 |
| uVar3 | (register, 0x40c0, 4) | 0x45ce10 | INT_ZEXT@0x45ce14 |
| uVar3 | (register, 0x40c0, 4) | 0x45ce00 | MULTIEQUAL@0x45ce10 |
| uVar3 | (register, 0x40c0, 4) | 0x45cf08 | INT_ZEXT@0x45cf0c |
| uVar3 | (register, 0x40c0, 4) | 0x45cef8 | MULTIEQUAL@0x45cf08 |
| uVar3 | (register, 0x40c0, 4) | 0x45d000 | INT_ZEXT@0x45d004 |
| uVar3 | (register, 0x40c0, 4) | 0x45cff0 | MULTIEQUAL@0x45d000 |
| uVar3 | (register, 0x40c0, 4) | 0x45d0f8 | INT_ZEXT@0x45d0fc |
| uVar3 | (register, 0x40c0, 4) | 0x45d0e8 | MULTIEQUAL@0x45d0f8 |
| uVar3 | (register, 0x40c0, 4) | 0x45d1f0 | INT_ZEXT@0x45d1f4 |
| uVar3 | (register, 0x40c0, 4) | 0x45d1e0 | MULTIEQUAL@0x45d1f0 |
| uVar3 | (register, 0x40c0, 4) | 0x45d2e8 | INT_ZEXT@0x45d2ec |
| uVar3 | (register, 0x40c0, 4) | 0x45d2d8 | MULTIEQUAL@0x45d2e8 |
| uVar3 | (register, 0x40c0, 4) | 0x45d3e0 | INT_ZEXT@0x45d3e4 |
| uVar3 | (register, 0x40c0, 4) | 0x45d3d0 | MULTIEQUAL@0x45d3e0 |
| uVar3 | (register, 0x40c0, 4) | 0x45d4d8 | INT_ZEXT@0x45d4dc |
| uVar3 | (register, 0x40c0, 4) | 0x45d4c8 | MULTIEQUAL@0x45d4d8 |
| uVar3 | (register, 0x40c0, 4) | 0x45d5d0 | INT_ZEXT@0x45d5d4 |
| uVar3 | (register, 0x40c0, 4) | 0x45d5c0 | MULTIEQUAL@0x45d5d0 |
| uVar3 | (register, 0x40c0, 4) | 0x45d6c8 | INT_ZEXT@0x45d6cc |
| uVar3 | (register, 0x40c0, 4) | 0x45d6b8 | MULTIEQUAL@0x45d6c8 |
| uVar3 | (register, 0x40c0, 4) | 0x45d7c0 | INT_ZEXT@0x45d7c4 |
| uVar3 | (register, 0x40c0, 4) | 0x45d7b0 | MULTIEQUAL@0x45d7c0 |
| uVar3 | (register, 0x40c0, 4) | 0x45d8b8 | INT_ZEXT@0x45d8bc |
| uVar3 | (register, 0x40c0, 4) | 0x45d8a8 | MULTIEQUAL@0x45d8b8 |
| uVar3 | (register, 0x40c0, 4) | 0x45d9b0 | INT_ZEXT@0x45d9b4 |
| uVar3 | (register, 0x40c0, 4) | 0x45d9a0 | MULTIEQUAL@0x45d9b0 |
| uVar3 | (register, 0x40c0, 4) | 0x45daa8 | INT_ZEXT@0x45daac |
| uVar3 | (register, 0x40c0, 4) | 0x45da98 | MULTIEQUAL@0x45daa8 |
| uVar3 | (register, 0x40c0, 4) | 0x45dba0 | INT_ZEXT@0x45dba4 |
| uVar3 | (register, 0x40c0, 4) | 0x45db90 | MULTIEQUAL@0x45dba0 |

### SSA Def-Use Graph

Nodes: 1523 | Edges: 3657

## Decompiler AST

Nodes: 5938 | Edges: 5937

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45c634 | — |
| block_1 | BlockNode | B1 | 0x45c66c | — |
| block_2 | BlockNode | B2 | 0x45c674 | — |
| block_3 | BlockNode | B3 | 0x45c68c | — |
| block_4 | BlockNode | B4 | 0x45c69c | — |
| block_5 | BlockNode | B5 | 0x45c6b4 | — |
| block_6 | BlockNode | B6 | 0x45c718 | — |
| block_7 | BlockNode | B7 | 0x45c72c | — |
| block_8 | BlockNode | B8 | 0x45c738 | — |
| block_9 | BlockNode | B9 | 0x45c70c | — |
| block_10 | BlockNode | B10 | 0x45c744 | — |
| block_11 | BlockNode | B11 | 0x45c784 | — |
| block_12 | BlockNode | B12 | 0x45c790 | — |
| block_13 | BlockNode | B13 | 0x45c83c | — |
| block_14 | BlockNode | B14 | 0x45c7e4 | — |
| block_15 | BlockNode | B15 | 0x45c814 | — |
| block_16 | BlockNode | B16 | 0x45c830 | — |
| block_17 | BlockNode | B17 | 0x45c840 | — |
| block_18 | BlockNode | B18 | 0x45c880 | — |
| block_19 | BlockNode | B19 | 0x45c88c | — |
| block_20 | BlockNode | B20 | 0x45c934 | — |
| block_21 | BlockNode | B21 | 0x45c8dc | — |
| block_22 | BlockNode | B22 | 0x45c90c | — |
| block_23 | BlockNode | B23 | 0x45c928 | — |
| block_24 | BlockNode | B24 | 0x45c938 | — |
| block_25 | BlockNode | B25 | 0x45c978 | — |
| block_26 | BlockNode | B26 | 0x45c984 | — |
| block_27 | BlockNode | B27 | 0x45ca2c | — |
| block_28 | BlockNode | B28 | 0x45c9d4 | — |
| block_29 | BlockNode | B29 | 0x45ca04 | — |
| block_30 | BlockNode | B30 | 0x45ca20 | — |
| block_31 | BlockNode | B31 | 0x45ca30 | — |
| block_32 | BlockNode | B32 | 0x45ca70 | — |
| block_33 | BlockNode | B33 | 0x45ca7c | — |
| block_34 | BlockNode | B34 | 0x45cb24 | — |
| block_35 | BlockNode | B35 | 0x45cacc | — |
| block_36 | BlockNode | B36 | 0x45cafc | — |
| block_37 | BlockNode | B37 | 0x45cb18 | — |
| block_38 | BlockNode | B38 | 0x45cb28 | — |
| block_39 | BlockNode | B39 | 0x45cb68 | — |
| block_40 | BlockNode | B40 | 0x45cb74 | — |
| block_41 | BlockNode | B41 | 0x45cc1c | — |
| block_42 | BlockNode | B42 | 0x45cbc4 | — |
| block_43 | BlockNode | B43 | 0x45cbf4 | — |
| block_44 | BlockNode | B44 | 0x45cc10 | — |
| block_45 | BlockNode | B45 | 0x45cc20 | — |
| block_46 | BlockNode | B46 | 0x45cc60 | — |
| block_47 | BlockNode | B47 | 0x45cc6c | — |
| block_48 | BlockNode | B48 | 0x45cd14 | — |
| block_49 | BlockNode | B49 | 0x45ccbc | — |
| block_50 | BlockNode | B50 | 0x45ccec | — |
| block_51 | BlockNode | B51 | 0x45cd08 | — |
| block_52 | BlockNode | B52 | 0x45cd18 | — |
| block_53 | BlockNode | B53 | 0x45cd58 | — |
| block_54 | BlockNode | B54 | 0x45cd64 | — |
| block_55 | BlockNode | B55 | 0x45ce0c | — |
| block_56 | BlockNode | B56 | 0x45cdb4 | — |
| block_57 | BlockNode | B57 | 0x45cde4 | — |
| block_58 | BlockNode | B58 | 0x45ce00 | — |
| block_59 | BlockNode | B59 | 0x45ce10 | — |
| block_60 | BlockNode | B60 | 0x45ce50 | — |
| block_61 | BlockNode | B61 | 0x45ce5c | — |
| block_62 | BlockNode | B62 | 0x45cf04 | — |
| block_63 | BlockNode | B63 | 0x45ceac | — |
| block_64 | BlockNode | B64 | 0x45cedc | — |
| block_65 | BlockNode | B65 | 0x45cef8 | — |
| block_66 | BlockNode | B66 | 0x45cf08 | — |
| block_67 | BlockNode | B67 | 0x45cf48 | — |
| block_68 | BlockNode | B68 | 0x45cf54 | — |
| block_69 | BlockNode | B69 | 0x45cffc | — |
| block_70 | BlockNode | B70 | 0x45cfa4 | — |
| block_71 | BlockNode | B71 | 0x45cfd4 | — |
| block_72 | BlockNode | B72 | 0x45cff0 | — |
| block_73 | BlockNode | B73 | 0x45d000 | — |
| block_74 | BlockNode | B74 | 0x45d040 | — |
| block_75 | BlockNode | B75 | 0x45d04c | — |
| block_76 | BlockNode | B76 | 0x45d0f4 | — |
| block_77 | BlockNode | B77 | 0x45d09c | — |
| block_78 | BlockNode | B78 | 0x45d0cc | — |
| block_79 | BlockNode | B79 | 0x45d0e8 | — |
| block_80 | BlockNode | B80 | 0x45d0f8 | — |
| block_81 | BlockNode | B81 | 0x45d138 | — |
| block_82 | BlockNode | B82 | 0x45d144 | — |
| block_83 | BlockNode | B83 | 0x45d1ec | — |
| block_84 | BlockNode | B84 | 0x45d194 | — |
| block_85 | BlockNode | B85 | 0x45d1c4 | — |
| block_86 | BlockNode | B86 | 0x45d1e0 | — |
| block_87 | BlockNode | B87 | 0x45d1f0 | — |
| block_88 | BlockNode | B88 | 0x45d230 | — |
| block_89 | BlockNode | B89 | 0x45d23c | — |
| block_90 | BlockNode | B90 | 0x45d2e4 | — |
| block_91 | BlockNode | B91 | 0x45d28c | — |
| block_92 | BlockNode | B92 | 0x45d2bc | — |
| block_93 | BlockNode | B93 | 0x45d2d8 | — |
| block_94 | BlockNode | B94 | 0x45d2e8 | — |
| block_95 | BlockNode | B95 | 0x45d328 | — |
| block_96 | BlockNode | B96 | 0x45d334 | — |
| block_97 | BlockNode | B97 | 0x45d3dc | — |
| block_98 | BlockNode | B98 | 0x45d384 | — |
| block_99 | BlockNode | B99 | 0x45d3b4 | — |
| block_100 | BlockNode | B100 | 0x45d3d0 | — |
| block_101 | BlockNode | B101 | 0x45d3e0 | — |
| block_102 | BlockNode | B102 | 0x45d420 | — |
| block_103 | BlockNode | B103 | 0x45d42c | — |
| block_104 | BlockNode | B104 | 0x45d4d4 | — |
| block_105 | BlockNode | B105 | 0x45d47c | — |
| block_106 | BlockNode | B106 | 0x45d4ac | — |
| block_107 | BlockNode | B107 | 0x45d4c8 | — |
| block_108 | BlockNode | B108 | 0x45d4d8 | — |
| block_109 | BlockNode | B109 | 0x45d518 | — |
| block_110 | BlockNode | B110 | 0x45d524 | — |
| block_111 | BlockNode | B111 | 0x45d5cc | — |
| block_112 | BlockNode | B112 | 0x45d574 | — |
| block_113 | BlockNode | B113 | 0x45d5a4 | — |
| block_114 | BlockNode | B114 | 0x45d5c0 | — |
| block_115 | BlockNode | B115 | 0x45d5d0 | — |
| block_116 | BlockNode | B116 | 0x45d610 | — |
| block_117 | BlockNode | B117 | 0x45d61c | — |
| block_118 | BlockNode | B118 | 0x45d6c4 | — |
| block_119 | BlockNode | B119 | 0x45d66c | — |
| block_120 | BlockNode | B120 | 0x45d69c | — |
| block_121 | BlockNode | B121 | 0x45d6b8 | — |
| block_122 | BlockNode | B122 | 0x45d6c8 | — |
| block_123 | BlockNode | B123 | 0x45d708 | — |
| block_124 | BlockNode | B124 | 0x45d714 | — |
| block_125 | BlockNode | B125 | 0x45d7bc | — |
| block_126 | BlockNode | B126 | 0x45d764 | — |
| block_127 | BlockNode | B127 | 0x45d794 | — |
| block_128 | BlockNode | B128 | 0x45d7b0 | — |
| block_129 | BlockNode | B129 | 0x45d7c0 | — |
| block_130 | BlockNode | B130 | 0x45d800 | — |
| block_131 | BlockNode | B131 | 0x45d80c | — |
| block_132 | BlockNode | B132 | 0x45d8b4 | — |
| block_133 | BlockNode | B133 | 0x45d85c | — |
| block_134 | BlockNode | B134 | 0x45d88c | — |
| block_135 | BlockNode | B135 | 0x45d8a8 | — |
| block_136 | BlockNode | B136 | 0x45d8b8 | — |
| block_137 | BlockNode | B137 | 0x45d8f8 | — |
| block_138 | BlockNode | B138 | 0x45d904 | — |
| block_139 | BlockNode | B139 | 0x45d9ac | — |
| block_140 | BlockNode | B140 | 0x45d954 | — |
| block_141 | BlockNode | B141 | 0x45d984 | — |
| block_142 | BlockNode | B142 | 0x45d9a0 | — |
| block_143 | BlockNode | B143 | 0x45d9b0 | — |
| block_144 | BlockNode | B144 | 0x45d9f0 | — |
| block_145 | BlockNode | B145 | 0x45d9fc | — |
| block_146 | BlockNode | B146 | 0x45daa4 | — |
| block_147 | BlockNode | B147 | 0x45da4c | — |
| block_148 | BlockNode | B148 | 0x45da7c | — |
| block_149 | BlockNode | B149 | 0x45da98 | — |
| block_150 | BlockNode | B150 | 0x45daa8 | — |
| block_151 | BlockNode | B151 | 0x45dae8 | — |
| block_152 | BlockNode | B152 | 0x45daf4 | — |
| block_153 | BlockNode | B153 | 0x45db9c | — |
| block_154 | BlockNode | B154 | 0x45db44 | — |
| block_155 | BlockNode | B155 | 0x45db74 | — |
| block_156 | BlockNode | B156 | 0x45db90 | — |
| block_157 | BlockNode | B157 | 0x45dba0 | — |
| block_158 | BlockNode | B158 | 0x45dbdc | — |
| block_159 | BlockNode | B159 | 0x45dbe4 | — |
| block_160 | BlockNode | B160 | 0x45dc2c | — |
| block_161 | BlockNode | B161 | 0x45dc48 | — |
| block_162 | BlockNode | B162 | 0x45dc88 | — |
| block_163 | BlockNode | B163 | 0x45dcb8 | — |
| block_164 | BlockNode | B164 | 0x45dc98 | — |
| stmt_0 | StmtNode | assignment | 0x45c650 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45c650 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45c650 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45c650 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45c650 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45c650 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45c650 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x45c650 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x45c650 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x45c650 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x45c650 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45c650 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45c650 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45c650 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x45c650 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45c650 | 15 |
| expr_31 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45c650 | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45c650 | 17 |
| expr_35 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45c650 | 18 |
| expr_37 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45c650 | 19 |
| expr_39 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x45c650 | 20 |
| expr_41 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45c650 | 21 |
| expr_43 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_44 | StmtNode | call | 0x45c654 | 22 |
| expr_45 | ExprNode | (unique, 0x100004e3, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x45c658 | 23 |
| expr_47 | ExprNode | (unique, 0x1000206b, 8) (unique, 0x100004e3, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x45c658 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45c658 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000206b, 8) | — | — |
| stmt_52 | StmtNode | load | 0x45c664 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45c664 | 27 |
| expr_55 | ExprNode | (unique, 0x10000b6b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x45c664 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b6b, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45c668 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x45c668 | 30 |
| expr_61 | ExprNode | None (ram, 0x45c6b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x45c66c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x45c674 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45c674 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45c674 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x45c674 | 35 |
| expr_71 | ExprNode | (unique, 0x10000b7b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x45c674 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b7b, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45c678 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45c67c | 38 |
| expr_77 | ExprNode | (unique, 0x10000bbb, 8) (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x45c67c | 39 |
| expr_79 | ExprNode | (unique, 0x10000bc3, 8) (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45c67c | 40 |
| expr_81 | ExprNode | (unique, 0x10000bcb, 8) (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | load | 0x45c680 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45c680 | 42 |
| expr_85 | ExprNode | (unique, 0x10000bd3, 8) (register, 0x40a8, 8), (unique, 0x10000bbb, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x45c680 | 43 |
| expr_87 | ExprNode | (unique, 0x10000bdb, 8) (unique, 0x10000bd3, 8), (const, 0x208, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x45c680 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000bdb, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x45c684 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x45c684 | 46 |
| expr_93 | ExprNode | (unique, 0x10000beb, 8) (register, 0x40a8, 8), (unique, 0x10000bc3, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x45c684 | 47 |
| expr_95 | ExprNode | (unique, 0x10000bf3, 8) (unique, 0x10000beb, 8), (const, 0x208, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x45c684 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bf3, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x45c688 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x45c688 | 50 |
| expr_101 | ExprNode | None (ram, 0x45c69c, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x45c68c | 51 |
| expr_103 | ExprNode | (unique, 0x10000c03, 8) (register, 0x40a8, 8), (unique, 0x10000bcb, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x45c68c | 52 |
| expr_105 | ExprNode | (unique, 0x10000c0b, 8) (unique, 0x10000c03, 8), (const, 0x208, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x45c68c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c0b, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x45c690 | 54 |
| expr_109 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x45c690 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4e, 4) | — | — |
| stmt_112 | StmtNode | store | 0x45c694 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x45c69c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | store | 0x45c6a0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c33, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x45c6a0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000c23, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_120 | StmtNode | assignment | 0x45c6a0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c23, 8), (const, 0x208, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x45c6a0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000c33, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x45c6a4 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x45c6a4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000c3b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45c6a4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c3b, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x45c6a8 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x45c6ac | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x45c6b0 | 67 |
| expr_135 | ExprNode | None (ram, 0x45c674, 1), (register, 0x105, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x45c6b4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x45c6e4 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_140 | StmtNode | store | 0x45c6e8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x45c6e8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000c53, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x45c6e8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c53, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | store | 0x45c6ec | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x45c6ec | 74 |
| expr_149 | ExprNode | (unique, 0x10000c63, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x45c6ec | 75 |
| expr_151 | ExprNode | (unique, 0x10001b73, 8) (unique, 0x10000c63, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x45c6ec | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001b73, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x45c6f0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x45c6f0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x45c6f0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x45c6f0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x45c6f4 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffd80, 8) (const, 0x504d4b5f424f4d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x45c6f8 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe80, 8) (const, 0x3735585f424f4d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x45c6fc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x1f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x45c700 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff84, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | load | 0x45c704 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000c7b, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x45c704 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x45c704 | 87 |
| expr_175 | ExprNode | (unique, 0x10000c7b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x45c708 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x45c708 | 89 |
| expr_179 | ExprNode | None (ram, 0x45c718, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | load | 0x45c70c | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x45c70c | 91 |
| expr_183 | ExprNode | (unique, 0x10000c83, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x45c70c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c83, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x45c710 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x45c714 | 94 |
| expr_189 | ExprNode | None (ram, 0x45c744, 1) | — | — |
| stmt_190 | StmtNode | call | 0x45c71c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x860, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x45c71c | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0xe39, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x45c71c | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xe39, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45c71c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe39, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45c71c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xe39, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x45c71c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe39, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x45c71c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe39, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x45c71c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe39, 4) | — | — |
| stmt_206 | StmtNode | load | 0x45c720 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x45c720 | 104 |
| expr_209 | ExprNode | (unique, 0x10000c93, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x45c720 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c93, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x45c728 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x45c728 | 107 |
| expr_215 | ExprNode | None (ram, 0x45c738, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x45c728 | 108 |
| expr_217 | ExprNode | (unique, 0x10000aa3, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x45c730 | 109 |
| expr_219 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x45c730 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0xe41, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x45c730 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xe41, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x45c730 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe41, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45c730 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xe41, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45c730 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe41, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x45c730 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe41, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x45c730 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe41, 4) | — | — |
| stmt_234 | StmtNode | load | 0x45c734 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x45c734 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x45c734 | 119 |
| expr_239 | ExprNode | (unique, 0x10000ca3, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x45c734 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ca3, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x45c738 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x10000aa3, 8), (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x45c738 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x45c738 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x45c738 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x45c738 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x45c738 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x45c738 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x45c738 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | store | 0x45c73c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cbb, 8), (const, 0x4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x45c73c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x45c73c | 131 |
| expr_263 | ExprNode | (unique, 0x10000cbb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x45c740 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x45c740 | 133 |
| expr_267 | ExprNode | (unique, 0x10000cc3, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x45c740 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cc3, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x45c744 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x45c744 | 136 |
| expr_273 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x45c744 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x45c744 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x45c744 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x45c744 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x45c744 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x45c744 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x45c744 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x45c748 | 144 |
| expr_289 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | call | 0x45c75c | 145 |
| expr_291 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x45c75c | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0xb0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x45c75c | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xb0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x45c75c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x45c75c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xb0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x45c75c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x45c75c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x45c75c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x45c760 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x208, 8) | — | — |
| stmt_308 | StmtNode | call | 0x45c768 | 154 |
| expr_309 | ExprNode | None (ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x45c768 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0xba, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x45c768 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xba, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x45c768 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xba, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x45c768 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xba, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x45c768 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xba, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45c768 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xba, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x45c768 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xba, 4) | — | — |
| stmt_324 | StmtNode | load | 0x45c76c | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x45c76c | 163 |
| expr_327 | ExprNode | (unique, 0x10000ce3, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x45c76c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ce3, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x45c770 | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | store | 0x45c774 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 1 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 2 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 3 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 4 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 5 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 6 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 7 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 8 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 9 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 10 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 11 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 12 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 13 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 14 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 15 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 16 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 17 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 18 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 19 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 20 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 21 | 0x45c650 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 22 | 0x45c654 | (unique, 0x100004e3, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100004e3, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 23 | 0x45c658 | (unique, 0x1000206b, 8) = (unique, 0x100004e3, 8) + (const, 0x28, 8) | (unique, 0x1000206b, 8) | (unique, 0x100004e3, 8), (const, 0x28, 8) | exact |
| 24 | 0x45c658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x45c658 | (unique, 0xc200, 8) = cast((unique, 0x1000206b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000206b, 8) | inferred |
| 26 | 0x45c664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x45c664 | (unique, 0x10000b6b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000b6b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 28 | 0x45c664 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b6b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b6b, 8), (const, 0x4, 8) | inferred |
| 29 | 0x45c668 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x45c668 | if ((unique, 0x31500, 1)) goto (ram, 0x45c6b4, 1) |  | (ram, 0x45c6b4, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x45c66c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x45c674 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x45c674 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x45c674 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 35 | 0x45c674 | (unique, 0x10000b7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000b7b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 36 | 0x45c674 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b7b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b7b, 8), (const, 0x8, 8) | inferred |
| 37 | 0x45c678 | (register, 0x40b0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 38 | 0x45c67c | (unique, 0x10000bbb, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000bbb, 8) | (register, 0x4040, 4) | inferred |
| 39 | 0x45c67c | (unique, 0x10000bc3, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000bc3, 8) | (register, 0x4040, 4) | inferred |
| 40 | 0x45c67c | (unique, 0x10000bcb, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000bcb, 8) | (register, 0x4040, 4) | inferred |
| 41 | 0x45c680 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x45c680 | (unique, 0x10000bd3, 8) = ptradd((register, 0x40a8, 8), (unique, 0x10000bbb, 8), (const, 0x218, 8)) | (unique, 0x10000bd3, 8) | (register, 0x40a8, 8), (unique, 0x10000bbb, 8), (const, 0x218, 8) | inferred |
| 43 | 0x45c680 | (unique, 0x10000bdb, 8) = ptrsub((unique, 0x10000bd3, 8), (const, 0x208, 8)) | (unique, 0x10000bdb, 8) | (unique, 0x10000bd3, 8), (const, 0x208, 8) | inferred |
| 44 | 0x45c680 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bdb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bdb, 8), (const, 0x8, 8) | inferred |
| 45 | 0x45c684 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 46 | 0x45c684 | (unique, 0x10000beb, 8) = ptradd((register, 0x40a8, 8), (unique, 0x10000bc3, 8), (const, 0x218, 8)) | (unique, 0x10000beb, 8) | (register, 0x40a8, 8), (unique, 0x10000bc3, 8), (const, 0x218, 8) | inferred |
| 47 | 0x45c684 | (unique, 0x10000bf3, 8) = ptrsub((unique, 0x10000beb, 8), (const, 0x208, 8)) | (unique, 0x10000bf3, 8) | (unique, 0x10000beb, 8), (const, 0x208, 8) | inferred |
| 48 | 0x45c684 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bf3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bf3, 8), (const, 0x4, 8) | inferred |
| 49 | 0x45c688 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x45c688 | if ((unique, 0x31600, 1)) goto (ram, 0x45c69c, 1) |  | (ram, 0x45c69c, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x45c68c | (unique, 0x10000c03, 8) = ptradd((register, 0x40a8, 8), (unique, 0x10000bcb, 8), (const, 0x218, 8)) | (unique, 0x10000c03, 8) | (register, 0x40a8, 8), (unique, 0x10000bcb, 8), (const, 0x218, 8) | inferred |
| 52 | 0x45c68c | (unique, 0x10000c0b, 8) = ptrsub((unique, 0x10000c03, 8), (const, 0x208, 8)) | (unique, 0x10000c0b, 8) | (unique, 0x10000c03, 8), (const, 0x208, 8) | inferred |
| 53 | 0x45c68c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c0b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c0b, 8), (const, 0x8, 8) | inferred |
| 54 | 0x45c690 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x45c690 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4e, 4) | inferred |
| 56 | 0x45c694 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 57 | 0x45c69c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 58 | 0x45c6a0 | *((unique, 0x10000c33, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c33, 8), (const, 0x0, 4) | exact |
| 59 | 0x45c6a0 | (unique, 0x10000c23, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x218, 8)) | (unique, 0x10000c23, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x218, 8) | inferred |
| 60 | 0x45c6a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c23, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c23, 8), (const, 0x208, 8) | inferred |
| 61 | 0x45c6a0 | (unique, 0x10000c33, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c33, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x45c6a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x45c6a4 | (unique, 0x10000c3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000c3b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 64 | 0x45c6a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c3b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c3b, 8), (const, 0x4, 8) | inferred |
| 65 | 0x45c6a8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 66 | 0x45c6ac | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x45c6b0 | if ((register, 0x105, 1)) goto (ram, 0x45c674, 1) |  | (ram, 0x45c674, 1), (register, 0x105, 1) | inferred |
| 68 | 0x45c6b4 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 69 | 0x45c6e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 70 | 0x45c6e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 71 | 0x45c6e8 | (unique, 0x10000c53, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000c53, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 72 | 0x45c6e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c53, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c53, 8), (const, 0x4, 8) | inferred |
| 73 | 0x45c6ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 74 | 0x45c6ec | (unique, 0x10000c63, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c63, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x45c6ec | (unique, 0x10001b73, 8) = ptrsub((unique, 0x10000c63, 8), (const, 0x20, 8)) | (unique, 0x10001b73, 8) | (unique, 0x10000c63, 8), (const, 0x20, 8) | inferred |
| 76 | 0x45c6ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10001b73, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001b73, 8), (const, 0x4, 8) | inferred |
| 77 | 0x45c6f0 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x45c6f0 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 79 | 0x45c6f0 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x45c6f0 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x45c6f4 | (stack, 0xfffffffffffffd80, 8) = copy((const, 0x504d4b5f424f4d, 8)) | (stack, 0xfffffffffffffd80, 8) | (const, 0x504d4b5f424f4d, 8) | inferred |
| 82 | 0x45c6f8 | (stack, 0xfffffffffffffe80, 8) = copy((const, 0x3735585f424f4d, 8)) | (stack, 0xfffffffffffffe80, 8) | (const, 0x3735585f424f4d, 8) | inferred |
| 83 | 0x45c6fc | (stack, 0xffffffffffffff80, 4) = copy((const, 0x1f, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x1f, 4) | inferred |
| 84 | 0x45c700 | (stack, 0xffffffffffffff84, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff84, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x45c704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000c7b, 8) | exact |
| 86 | 0x45c704 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 87 | 0x45c704 | (unique, 0x10000c7b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000c7b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x45c708 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 89 | 0x45c708 | if ((unique, 0x31500, 1)) goto (ram, 0x45c718, 1) |  | (ram, 0x45c718, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x45c70c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x45c70c | (unique, 0x10000c83, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000c83, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 92 | 0x45c70c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c83, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c83, 8), (const, 0x8, 8) | inferred |
| 93 | 0x45c710 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x45c714 | branch((ram, 0x45c744, 1)) |  | (ram, 0x45c744, 1) | inferred |
| 95 | 0x45c71c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x860, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x860, 8) | inferred |
| 96 | 0x45c71c | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0xe39, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0xe39, 4) | inferred |
| 97 | 0x45c71c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xe39, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xe39, 4) | inferred |
| 98 | 0x45c71c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe39, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe39, 4) | inferred |
| 99 | 0x45c71c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xe39, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xe39, 4) | inferred |
| 100 | 0x45c71c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe39, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe39, 4) | inferred |
| 101 | 0x45c71c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe39, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe39, 4) | inferred |
| 102 | 0x45c71c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe39, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe39, 4) | inferred |
| 103 | 0x45c720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x45c720 | (unique, 0x10000c93, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000c93, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 105 | 0x45c720 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c93, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c93, 8), (const, 0x8, 8) | inferred |
| 106 | 0x45c728 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x45c728 | if ((unique, 0x31600, 1)) goto (ram, 0x45c738, 1) |  | (ram, 0x45c738, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x45c728 | (unique, 0x10000aa3, 8) = copy((const, 0x0, 8)) | (unique, 0x10000aa3, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x45c730 | (ram, 0x32dd10, 8)((register, 0x4040, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4040, 8) | inferred |
| 110 | 0x45c730 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0xe41, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0xe41, 4) | inferred |
| 111 | 0x45c730 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xe41, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xe41, 4) | inferred |
| 112 | 0x45c730 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe41, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe41, 4) | inferred |
| 113 | 0x45c730 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xe41, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xe41, 4) | inferred |
| 114 | 0x45c730 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe41, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe41, 4) | inferred |
| 115 | 0x45c730 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe41, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe41, 4) | inferred |
| 116 | 0x45c730 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe41, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe41, 4) | inferred |
| 117 | 0x45c734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x45c734 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 119 | 0x45c734 | (unique, 0x10000ca3, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000ca3, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 120 | 0x45c734 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ca3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ca3, 8), (const, 0x4, 8) | inferred |
| 121 | 0x45c738 | (register, 0x4040, 8) = phi((unique, 0x10000aa3, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000aa3, 8), (register, 0x4040, 8) | inferred |
| 122 | 0x45c738 | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8) | inferred |
| 123 | 0x45c738 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 124 | 0x45c738 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 125 | 0x45c738 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 126 | 0x45c738 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 127 | 0x45c738 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 128 | 0x45c738 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 129 | 0x45c73c | *((unique, 0x10000cbb, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cbb, 8), (const, 0x4, 4) | exact |
| 130 | 0x45c73c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 131 | 0x45c73c | (unique, 0x10000cbb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000cbb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x45c740 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 133 | 0x45c740 | (unique, 0x10000cc3, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000cc3, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 134 | 0x45c740 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cc3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cc3, 8), (const, 0x8, 8) | inferred |
| 135 | 0x45c744 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 136 | 0x45c744 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x45c744 | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8) | inferred |
| 138 | 0x45c744 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 139 | 0x45c744 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 140 | 0x45c744 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 141 | 0x45c744 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 142 | 0x45c744 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 143 | 0x45c744 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 144 | 0x45c748 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x218, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 145 | 0x45c75c | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (register, 0x8, 8), (const, 0x205, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (con... | inferred |
| 146 | 0x45c75c | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0xb0, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0xb0, 4) | inferred |
| 147 | 0x45c75c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xb0, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xb0, 4) | inferred |
| 148 | 0x45c75c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | inferred |
| 149 | 0x45c75c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xb0, 4) | inferred |
| 150 | 0x45c75c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb0, 4) | inferred |
| 151 | 0x45c75c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb0, 4) | inferred |
| 152 | 0x45c75c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | inferred |
| 153 | 0x45c760 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 154 | 0x45c768 | (ram, 0x326d60, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x45c768 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0xba, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0xba, 4) | inferred |
| 156 | 0x45c768 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xba, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xba, 4) | inferred |
| 157 | 0x45c768 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xba, 4) | inferred |
| 158 | 0x45c768 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xba, 4) | inferred |
| 159 | 0x45c768 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xba, 4) | inferred |
| 160 | 0x45c768 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xba, 4) | inferred |
| 161 | 0x45c768 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xba, 4) | inferred |
| 162 | 0x45c76c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x45c76c | (unique, 0x10000ce3, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000ce3, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 164 | 0x45c76c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ce3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ce3, 8), (const, 0x4, 8) | inferred |
| 165 | 0x45c770 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 166 | 0x45c774 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 167 | 0x45c774 | (unique, 0x10000cf3, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000cf3, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 168 | 0x45c774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cf3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cf3, 8), (const, 0x4, 8) | inferred |
| 169 | 0x45c77c | (stack, 0xffffffffffffff88, 8) = int_and((stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8) | inferred |
| 170 | 0x45c780 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 171 | 0x45c780 | if ((unique, 0x31600, 1)) goto (ram, 0x45c790, 1) |  | (ram, 0x45c790, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x45c784 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff90, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 173 | 0x45c784 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0xcf, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0xcf, 4) | inferred |
| 174 | 0x45c784 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xcf, 4) | inferred |
| 175 | 0x45c784 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xcf, 4) | inferred |
| 176 | 0x45c784 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xcf, 4) | inferred |
| 177 | 0x45c784 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xcf, 4) | inferred |
| 178 | 0x45c784 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xcf, 4) | inferred |
| 179 | 0x45c784 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcf, 4) | inferred |
| 180 | 0x45c78c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x45c78c | (unique, 0x10000d03, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000d03, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 182 | 0x45c78c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d03, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d03, 8), (const, 0x4, 8) | inferred |
| 183 | 0x45c790 | (unique, 0x100005d3, 4) = phi((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100005d3, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 184 | 0x45c790 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 185 | 0x45c7a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 186 | 0x45c7c0 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 187 | 0x45c7c0 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 188 | 0x45c7c0 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x45c7c0 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 190 | 0x45c7c4 | (stack, 0xfffffffffffffd80, 8) = copy((const, 0x4c4d4b5f424f4d, 8)) | (stack, 0xfffffffffffffd80, 8) | (const, 0x4c4d4b5f424f4d, 8) | inferred |
| 191 | 0x45c7c8 | (stack, 0xfffffffffffffe80, 8) = copy((const, 0x3535585f424f4d, 8)) | (stack, 0xfffffffffffffe80, 8) | (const, 0x3535585f424f4d, 8) | inferred |
| 192 | 0x45c7cc | (stack, 0xffffffffffffff80, 4) = copy((const, 0x1e, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x1e, 4) | inferred |
| 193 | 0x45c7d0 | (stack, 0xffffffffffffff84, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff84, 1) | (const, 0x1, 1) | inferred |
| 194 | 0x45c7d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d23, 8) | exact |
| 195 | 0x45c7d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 196 | 0x45c7d4 | (unique, 0x10000d23, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d23, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x45c7d8 | (unique, 0x22f00, 4) = (unique, 0x100005d3, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100005d3, 4), (const, 0x1, 4) | exact |
| 198 | 0x45c7dc | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 199 | 0x45c7e0 | if ((register, 0x105, 1)) goto (ram, 0x45c83c, 1) |  | (ram, 0x45c83c, 1), (register, 0x105, 1) | inferred |
| 200 | 0x45c7e8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 201 | 0x45c7f8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 202 | 0x45c7f8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 203 | 0x45c800 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 204 | 0x45c800 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x218, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x218, 8) | inferred |
| 205 | 0x45c804 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x45c804 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x129, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x129, 4) | inferred |
| 207 | 0x45c804 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x129, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x129, 4) | inferred |
| 208 | 0x45c804 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x129, 4) | inferred |
| 209 | 0x45c804 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x129, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x129, 4) | inferred |
| 210 | 0x45c804 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x129, 4) | inferred |
| 211 | 0x45c804 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x129, 4) | inferred |
| 212 | 0x45c804 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x129, 4) | inferred |
| 213 | 0x45c808 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x45c808 | (unique, 0x10000d2b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000d2b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 215 | 0x45c808 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d2b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d2b, 8), (const, 0x8, 8) | inferred |
| 216 | 0x45c810 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 217 | 0x45c810 | if ((unique, 0x31600, 1)) goto (ram, 0x45c830, 1) |  | (ram, 0x45c830, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x45c814 | (unique, 0x85000, 8) = int_zext((unique, 0x100005d3, 4)) | (unique, 0x85000, 8) | (unique, 0x100005d3, 4) | inferred |
| 219 | 0x45c814 | (register, 0x4010, 8) = int_mult((unique, 0x85000, 8), (const, 0x218, 8)) | (register, 0x4010, 8) | (unique, 0x85000, 8), (const, 0x218, 8) | inferred |
| 220 | 0x45c820 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 221 | 0x45c820 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x135, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x135, 4) | inferred |
| 222 | 0x45c820 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x135, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x135, 4) | inferred |
| 223 | 0x45c820 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x135, 4) | inferred |
| 224 | 0x45c820 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x135, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x135, 4) | inferred |
| 225 | 0x45c820 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x135, 4) | inferred |
| 226 | 0x45c820 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x135, 4) | inferred |
| 227 | 0x45c820 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x135, 4) | inferred |
| 228 | 0x45c828 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 229 | 0x45c828 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x138, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x138, 4) | inferred |
| 230 | 0x45c828 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x138, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x138, 4) | inferred |
| 231 | 0x45c828 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x138, 4) | inferred |
| 232 | 0x45c828 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x138, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x138, 4) | inferred |
| 233 | 0x45c828 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x138, 4) | inferred |
| 234 | 0x45c828 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x138, 4) | inferred |
| 235 | 0x45c828 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x138, 4) | inferred |
| 236 | 0x45c82c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x45c82c | (unique, 0x10000d3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000d3b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 238 | 0x45c82c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d3b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d3b, 8), (const, 0x4, 8) | inferred |
| 239 | 0x45c830 | *((unique, 0x10000d53, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d53, 8), (unique, 0x22f00, 4) | exact |
| 240 | 0x45c830 | (register, 0x40c0, 4) = phi((unique, 0x100005d3, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x100005d3, 4), (unique, 0x48f00, 4) | inferred |
| 241 | 0x45c830 | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8) | inferred |
| 242 | 0x45c830 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 243 | 0x45c830 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 244 | 0x45c830 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 245 | 0x45c830 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 246 | 0x45c830 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 247 | 0x45c830 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 248 | 0x45c830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 249 | 0x45c830 | (unique, 0x10000d53, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d53, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x45c834 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 251 | 0x45c834 | (unique, 0x10000d5b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000d5b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 252 | 0x45c834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d5b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d5b, 8), (const, 0x8, 8) | inferred |
| 253 | 0x45c838 | branch((ram, 0x45c840, 1)) |  | (ram, 0x45c840, 1) | inferred |
| 254 | 0x45c83c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x45c83c | (unique, 0x10000d6b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000d6b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 256 | 0x45c83c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d6b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d6b, 8), (const, 0x8, 8) | inferred |
| 257 | 0x45c840 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 258 | 0x45c840 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x100005d3, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x100005d3, 4) | inferred |
| 259 | 0x45c840 | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8) | inferred |
| 260 | 0x45c840 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 261 | 0x45c840 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 262 | 0x45c840 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 263 | 0x45c840 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 264 | 0x45c840 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 265 | 0x45c840 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 266 | 0x45c844 | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 267 | 0x45c844 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8) | inferred |
| 268 | 0x45c858 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (register, 0x8, 8), (const, 0x205, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (con... | inferred |
| 269 | 0x45c858 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x14b, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x14b, 4) | inferred |
| 270 | 0x45c858 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x14b, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x14b, 4) | inferred |
| 271 | 0x45c858 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14b, 4) | inferred |
| 272 | 0x45c858 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x14b, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x14b, 4) | inferred |
| 273 | 0x45c858 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x14b, 4) | inferred |
| 274 | 0x45c858 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x14b, 4) | inferred |
| 275 | 0x45c858 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14b, 4) | inferred |
| 276 | 0x45c85c | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 277 | 0x45c864 | (ram, 0x326d60, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 278 | 0x45c864 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x155, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x155, 4) | inferred |
| 279 | 0x45c864 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x155, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x155, 4) | inferred |
| 280 | 0x45c864 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x155, 4) | inferred |
| 281 | 0x45c864 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x155, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x155, 4) | inferred |
| 282 | 0x45c864 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x155, 4) | inferred |
| 283 | 0x45c864 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x155, 4) | inferred |
| 284 | 0x45c864 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x155, 4) | inferred |
| 285 | 0x45c868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x45c868 | (unique, 0x10000d8b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000d8b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 287 | 0x45c868 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d8b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d8b, 8), (const, 0x4, 8) | inferred |
| 288 | 0x45c86c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 289 | 0x45c870 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 290 | 0x45c870 | (unique, 0x10000d9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000d9b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 291 | 0x45c870 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d9b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d9b, 8), (const, 0x4, 8) | inferred |
| 292 | 0x45c878 | (stack, 0xffffffffffffff88, 8) = int_and((stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8) | inferred |
| 293 | 0x45c87c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 294 | 0x45c87c | if ((unique, 0x31600, 1)) goto (ram, 0x45c88c, 1) |  | (ram, 0x45c88c, 1), (unique, 0x31600, 1) | inferred |
| 295 | 0x45c880 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff90, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 296 | 0x45c880 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x16a, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x16a, 4) | inferred |
| 297 | 0x45c880 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x16a, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x16a, 4) | inferred |
| 298 | 0x45c880 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16a, 4) | inferred |
| 299 | 0x45c880 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x16a, 4) | inferred |
| 300 | 0x45c880 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x16a, 4) | inferred |
| 301 | 0x45c880 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16a, 4) | inferred |
| 302 | 0x45c880 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16a, 4) | inferred |
| 303 | 0x45c888 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x45c888 | (unique, 0x10000dab, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000dab, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 305 | 0x45c888 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dab, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dab, 8), (const, 0x4, 8) | inferred |
| 306 | 0x45c88c | (unique, 0x1000060b, 4) = phi((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000060b, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 307 | 0x45c88c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 308 | 0x45c8a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 309 | 0x45c8b8 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 310 | 0x45c8b8 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 311 | 0x45c8b8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x45c8b8 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x45c8bc | (stack, 0xfffffffffffffd80, 8) = copy((const, 0x424d4b5f424f4d, 8)) | (stack, 0xfffffffffffffd80, 8) | (const, 0x424d4b5f424f4d, 8) | inferred |
| 314 | 0x45c8c0 | (stack, 0xfffffffffffffe80, 8) = copy((const, 0x3835585f424f4d, 8)) | (stack, 0xfffffffffffffe80, 8) | (const, 0x3835585f424f4d, 8) | inferred |
| 315 | 0x45c8c4 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x1f, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x1f, 4) | inferred |
| 316 | 0x45c8c8 | (stack, 0xffffffffffffff84, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff84, 1) | (const, 0x0, 1) | inferred |
| 317 | 0x45c8cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dcb, 8) | exact |
| 318 | 0x45c8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 319 | 0x45c8cc | (unique, 0x10000dcb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000dcb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x45c8d0 | (unique, 0x22f00, 4) = (unique, 0x1000060b, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000060b, 4), (const, 0x1, 4) | exact |
| 321 | 0x45c8d4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 322 | 0x45c8d8 | if ((register, 0x105, 1)) goto (ram, 0x45c934, 1) |  | (ram, 0x45c934, 1), (register, 0x105, 1) | inferred |
| 323 | 0x45c8e0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 324 | 0x45c8f0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 325 | 0x45c8f0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 326 | 0x45c8f8 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 327 | 0x45c8f8 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x218, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x218, 8) | inferred |
| 328 | 0x45c8fc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x45c8fc | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x1c4, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x1c4, 4) | inferred |
| 330 | 0x45c8fc | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1c4, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1c4, 4) | inferred |
| 331 | 0x45c8fc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4) | inferred |
| 332 | 0x45c8fc | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x1c4, 4) | inferred |
| 333 | 0x45c8fc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c4, 4) | inferred |
| 334 | 0x45c8fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1c4, 4) | inferred |
| 335 | 0x45c8fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4) | inferred |
| 336 | 0x45c900 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x45c900 | (unique, 0x10000dd3, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000dd3, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 338 | 0x45c900 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dd3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dd3, 8), (const, 0x8, 8) | inferred |
| 339 | 0x45c908 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 340 | 0x45c908 | if ((unique, 0x31600, 1)) goto (ram, 0x45c928, 1) |  | (ram, 0x45c928, 1), (unique, 0x31600, 1) | inferred |
| 341 | 0x45c90c | (unique, 0x85000, 8) = int_zext((unique, 0x1000060b, 4)) | (unique, 0x85000, 8) | (unique, 0x1000060b, 4) | inferred |
| 342 | 0x45c90c | (register, 0x4010, 8) = int_mult((unique, 0x85000, 8), (const, 0x218, 8)) | (register, 0x4010, 8) | (unique, 0x85000, 8), (const, 0x218, 8) | inferred |
| 343 | 0x45c918 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 344 | 0x45c918 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x1d0, 4) | inferred |
| 345 | 0x45c918 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1d0, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1d0, 4) | inferred |
| 346 | 0x45c918 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d0, 4) | inferred |
| 347 | 0x45c918 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x1d0, 4) | inferred |
| 348 | 0x45c918 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1d0, 4) | inferred |
| 349 | 0x45c918 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1d0, 4) | inferred |
| 350 | 0x45c918 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4) | inferred |
| 351 | 0x45c920 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 352 | 0x45c920 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x1d3, 4) | inferred |
| 353 | 0x45c920 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1d3, 4) | inferred |
| 354 | 0x45c920 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4) | inferred |
| 355 | 0x45c920 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x1d3, 4) | inferred |
| 356 | 0x45c920 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1d3, 4) | inferred |
| 357 | 0x45c920 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1d3, 4) | inferred |
| 358 | 0x45c920 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d3, 4) | inferred |
| 359 | 0x45c924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x45c924 | (unique, 0x10000de3, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000de3, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 361 | 0x45c924 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000de3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000de3, 8), (const, 0x4, 8) | inferred |
| 362 | 0x45c928 | *((unique, 0x10000dfb, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dfb, 8), (unique, 0x22f00, 4) | exact |
| 363 | 0x45c928 | (register, 0x40c0, 4) = phi((unique, 0x1000060b, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x1000060b, 4), (unique, 0x48f00, 4) | inferred |
| 364 | 0x45c928 | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8) | inferred |
| 365 | 0x45c928 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 366 | 0x45c928 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 367 | 0x45c928 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 368 | 0x45c928 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 369 | 0x45c928 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 370 | 0x45c928 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 371 | 0x45c928 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 372 | 0x45c928 | (unique, 0x10000dfb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000dfb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 373 | 0x45c92c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 374 | 0x45c92c | (unique, 0x10000e03, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000e03, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 375 | 0x45c92c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e03, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e03, 8), (const, 0x8, 8) | inferred |
| 376 | 0x45c930 | branch((ram, 0x45c938, 1)) |  | (ram, 0x45c938, 1) | inferred |
| 377 | 0x45c934 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x45c934 | (unique, 0x10000e13, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000e13, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 379 | 0x45c934 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e13, 8), (const, 0x8, 8) | inferred |
| 380 | 0x45c938 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 381 | 0x45c938 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x1000060b, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x1000060b, 4) | inferred |
| 382 | 0x45c938 | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8) | inferred |
| 383 | 0x45c938 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 384 | 0x45c938 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 385 | 0x45c938 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 386 | 0x45c938 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 387 | 0x45c938 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 388 | 0x45c938 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 389 | 0x45c93c | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 390 | 0x45c93c | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8) | inferred |
| 391 | 0x45c950 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (register, 0x8, 8), (const, 0x205, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (con... | inferred |
| 392 | 0x45c950 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x1e6, 4) | inferred |
| 393 | 0x45c950 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1e6, 4) | inferred |
| 394 | 0x45c950 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e6, 4) | inferred |
| 395 | 0x45c950 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x1e6, 4) | inferred |
| 396 | 0x45c950 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1e6, 4) | inferred |
| 397 | 0x45c950 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1e6, 4) | inferred |
| 398 | 0x45c950 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e6, 4) | inferred |
| 399 | 0x45c954 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 400 | 0x45c95c | (ram, 0x326d60, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 401 | 0x45c95c | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x1f0, 4) | inferred |
| 402 | 0x45c95c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x1f0, 4) | inferred |
| 403 | 0x45c95c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f0, 4) | inferred |
| 404 | 0x45c95c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x1f0, 4) | inferred |
| 405 | 0x45c95c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1f0, 4) | inferred |
| 406 | 0x45c95c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1f0, 4) | inferred |
| 407 | 0x45c95c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f0, 4) | inferred |
| 408 | 0x45c960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x45c960 | (unique, 0x10000e33, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000e33, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 410 | 0x45c960 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e33, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e33, 8), (const, 0x4, 8) | inferred |
| 411 | 0x45c964 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 412 | 0x45c968 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 413 | 0x45c968 | (unique, 0x10000e43, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000e43, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 414 | 0x45c968 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e43, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e43, 8), (const, 0x4, 8) | inferred |
| 415 | 0x45c970 | (stack, 0xffffffffffffff88, 8) = int_and((stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8) | inferred |
| 416 | 0x45c974 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 417 | 0x45c974 | if ((unique, 0x31600, 1)) goto (ram, 0x45c984, 1) |  | (ram, 0x45c984, 1), (unique, 0x31600, 1) | inferred |
| 418 | 0x45c978 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff90, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 419 | 0x45c978 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x205, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x205, 4) | inferred |
| 420 | 0x45c978 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x205, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x205, 4) | inferred |
| 421 | 0x45c978 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x205, 4) | inferred |
| 422 | 0x45c978 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x205, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x205, 4) | inferred |
| 423 | 0x45c978 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x205, 4) | inferred |
| 424 | 0x45c978 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x205, 4) | inferred |
| 425 | 0x45c978 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x205, 4) | inferred |
| 426 | 0x45c980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x45c980 | (unique, 0x10000e53, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000e53, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 428 | 0x45c980 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e53, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e53, 8), (const, 0x4, 8) | inferred |
| 429 | 0x45c984 | (unique, 0x10000643, 4) = phi((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000643, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 430 | 0x45c984 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 431 | 0x45c99c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 432 | 0x45c9b0 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 433 | 0x45c9b0 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 434 | 0x45c9b0 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 435 | 0x45c9b0 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 436 | 0x45c9b4 | (stack, 0xfffffffffffffd80, 8) = copy((const, 0x524d4b5f424f4d, 8)) | (stack, 0xfffffffffffffd80, 8) | (const, 0x524d4b5f424f4d, 8) | inferred |
| 437 | 0x45c9b8 | (stack, 0xfffffffffffffe80, 8) = copy((const, 0x3635585f424f4d, 8)) | (stack, 0xfffffffffffffe80, 8) | (const, 0x3635585f424f4d, 8) | inferred |
| 438 | 0x45c9bc | (stack, 0xffffffffffffff80, 4) = copy((const, 0x1e, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x1e, 4) | inferred |
| 439 | 0x45c9c0 | (stack, 0xffffffffffffff84, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff84, 1) | (const, 0x0, 1) | inferred |
| 440 | 0x45c9c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e73, 8) | exact |
| 441 | 0x45c9c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 442 | 0x45c9c4 | (unique, 0x10000e73, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e73, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x45c9c8 | (unique, 0x22f00, 4) = (unique, 0x10000643, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000643, 4), (const, 0x1, 4) | exact |
| 444 | 0x45c9cc | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 445 | 0x45c9d0 | if ((register, 0x105, 1)) goto (ram, 0x45ca2c, 1) |  | (ram, 0x45ca2c, 1), (register, 0x105, 1) | inferred |
| 446 | 0x45c9d8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 447 | 0x45c9e8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 448 | 0x45c9e8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 449 | 0x45c9f0 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 450 | 0x45c9f0 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x218, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x218, 8) | inferred |
| 451 | 0x45c9f4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 452 | 0x45c9f4 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x25f, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x25f, 4) | inferred |
| 453 | 0x45c9f4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x25f, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x25f, 4) | inferred |
| 454 | 0x45c9f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x25f, 4) | inferred |
| 455 | 0x45c9f4 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x25f, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x25f, 4) | inferred |
| 456 | 0x45c9f4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x25f, 4) | inferred |
| 457 | 0x45c9f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x25f, 4) | inferred |
| 458 | 0x45c9f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x25f, 4) | inferred |
| 459 | 0x45c9f8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x45c9f8 | (unique, 0x10000e7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000e7b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 461 | 0x45c9f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e7b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e7b, 8), (const, 0x8, 8) | inferred |
| 462 | 0x45ca00 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 463 | 0x45ca00 | if ((unique, 0x31600, 1)) goto (ram, 0x45ca20, 1) |  | (ram, 0x45ca20, 1), (unique, 0x31600, 1) | inferred |
| 464 | 0x45ca04 | (unique, 0x85000, 8) = int_zext((unique, 0x10000643, 4)) | (unique, 0x85000, 8) | (unique, 0x10000643, 4) | inferred |
| 465 | 0x45ca04 | (register, 0x4010, 8) = int_mult((unique, 0x85000, 8), (const, 0x218, 8)) | (register, 0x4010, 8) | (unique, 0x85000, 8), (const, 0x218, 8) | inferred |
| 466 | 0x45ca10 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 467 | 0x45ca10 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x26b, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x26b, 4) | inferred |
| 468 | 0x45ca10 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x26b, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x26b, 4) | inferred |
| 469 | 0x45ca10 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x26b, 4) | inferred |
| 470 | 0x45ca10 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x26b, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x26b, 4) | inferred |
| 471 | 0x45ca10 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x26b, 4) | inferred |
| 472 | 0x45ca10 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x26b, 4) | inferred |
| 473 | 0x45ca10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x26b, 4) | inferred |
| 474 | 0x45ca18 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 475 | 0x45ca18 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x26e, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x26e, 4) | inferred |
| 476 | 0x45ca18 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x26e, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x26e, 4) | inferred |
| 477 | 0x45ca18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x26e, 4) | inferred |
| 478 | 0x45ca18 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x26e, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x26e, 4) | inferred |
| 479 | 0x45ca18 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x26e, 4) | inferred |
| 480 | 0x45ca18 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x26e, 4) | inferred |
| 481 | 0x45ca18 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x26e, 4) | inferred |
| 482 | 0x45ca1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x45ca1c | (unique, 0x10000e8b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000e8b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 484 | 0x45ca1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e8b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e8b, 8), (const, 0x4, 8) | inferred |
| 485 | 0x45ca20 | *((unique, 0x10000ea3, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ea3, 8), (unique, 0x22f00, 4) | exact |
| 486 | 0x45ca20 | (register, 0x40c0, 4) = phi((unique, 0x10000643, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x10000643, 4), (unique, 0x48f00, 4) | inferred |
| 487 | 0x45ca20 | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8) | inferred |
| 488 | 0x45ca20 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 489 | 0x45ca20 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 490 | 0x45ca20 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 491 | 0x45ca20 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 492 | 0x45ca20 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 493 | 0x45ca20 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 494 | 0x45ca20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 495 | 0x45ca20 | (unique, 0x10000ea3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ea3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x45ca24 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 497 | 0x45ca24 | (unique, 0x10000eab, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000eab, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 498 | 0x45ca24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000eab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000eab, 8), (const, 0x8, 8) | inferred |
| 499 | 0x45ca28 | branch((ram, 0x45ca30, 1)) |  | (ram, 0x45ca30, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 165 | **Edges:** 235

```mermaid
flowchart TD
    BB0["Block 0\n0x45c634\n0x45c668"]
    BB1["Block 1\n0x45c66c\n0x45c670"]
    BB2["Block 2\n0x45c674\n0x45c688"]
    BB3["Block 3\n0x45c68c\n0x45c694"]
    BB4["Block 4\n0x45c69c\n0x45c6b0"]
    BB5["Block 5\n0x45c6b4\n0x45c708"]
    BB6["Block 6\n0x45c718\n0x45c728"]
    BB7["Block 7\n0x45c72c\n0x45c734"]
    BB8["Block 8\n0x45c738\n0x45c740"]
    BB9["Block 9\n0x45c70c\n0x45c714"]
    BB10["Block 10\n0x45c744\n0x45c780"]
    BB11["Block 11\n0x45c784\n0x45c78c"]
    BB12["Block 12\n0x45c790\n0x45c7e0"]
    BB13["Block 13\n0x45c83c\n0x45c83c"]
    BB14["Block 14\n0x45c7e4\n0x45c810"]
    BB15["Block 15\n0x45c814\n0x45c82c"]
    BB16["Block 16\n0x45c830\n0x45c838"]
    BB17["Block 17\n0x45c840\n0x45c87c"]
    BB18["Block 18\n0x45c880\n0x45c888"]
    BB19["Block 19\n0x45c88c\n0x45c8d8"]
    BB20["Block 20\n0x45c934\n0x45c934"]
    BB21["Block 21\n0x45c8dc\n0x45c908"]
    BB22["Block 22\n0x45c90c\n0x45c924"]
    BB23["Block 23\n0x45c928\n0x45c930"]
    BB24["Block 24\n0x45c938\n0x45c974"]
    BB25["Block 25\n0x45c978\n0x45c980"]
    BB26["Block 26\n0x45c984\n0x45c9d0"]
    BB27["Block 27\n0x45ca2c\n0x45ca2c"]
    BB28["Block 28\n0x45c9d4\n0x45ca00"]

---

[Next part →](KeyboardControlsScreen_DoOnFootMappings_0x45c634_2.md)